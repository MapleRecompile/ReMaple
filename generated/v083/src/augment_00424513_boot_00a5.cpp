#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a506dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a506ddu, 5u, 0xaef195b8ull, 0x0ull);
    c->r[0] = 0xaef195u;  /* 00a506dd MOV EAX,0xaef195 */
    s3_instruction(c, 0x00a506e2u, 5u, 0x104b1e8ull, 0x0ull);
    {   /* 00a506e2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa506e7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a506e7u);
    s3_instruction(c, 0x00a506e7u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00a506e7 SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x00a506eau, 1u, 0x53ull, 0x0ull);
    {   /* 00a506ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a506ebu, 1u, 0x56ull, 0x0ull);
    {   /* 00a506eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a506ecu, 1u, 0x57ull, 0x0ull);
    {   /* 00a506ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a506edu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a506ed MOV EBX,ECX */
    s3_instruction(c, 0x00a506efu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a506ef XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a506f1u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a506f1 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a506f4u, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 00a506f4 MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00a506f6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a506f6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a506f9u, 3u, 0x8738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x8u);  /* 00a506f9 LEA ESI,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00a506fcu, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 00a506fc MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x00a506ffu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a506ff MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a50702u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a50702 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a50704u, 3u, 0xc7b89ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[7]));  /* 00a50704 MOV dword ptr [EBX + 0xc],EDI */
    s3_instruction(c, 0x00a50707u, 3u, 0x107b89ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[7]));  /* 00a50707 MOV dword ptr [EBX + 0x10],EDI */
    s3_instruction(c, 0x00a5070au, 4u, 0xff144b83ull, 0x0ull);
    {   /* 00a5070a OR dword ptr [EBX + 0x14],0xffffffff */
        uint32_t ad_ = (c->r[3] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5070eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a5070e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a50711u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 00a50711 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50716u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50717u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a50717 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a5071bu, 5u, 0xffd4e0e5e8ull, 0x0ull);
    {   /* 00a5071b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50720u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a50720u);
    s3_instruction(c, 0x00a50720u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50720 MOV ECX,EAX */
    s3_instruction(c, 0x00a50722u, 5u, 0xff9b5b4fe8ull, 0x0ull);
    {   /* 00a50722 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50727u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00a50727u);
    s3_instruction(c, 0x00a50727u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a50727 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a50729u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50729 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5072au, 1u, 0x56ull, 0x0ull);
    {   /* 00a5072a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5072bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5072b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5072cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a5072c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a50730u, 5u, 0xff9b30e4e8ull, 0x0ull);
    {   /* 00a50730 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50735u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x00a50735u);
    s3_instruction(c, 0x00a50735u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a50735 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a50738u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a50738 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a5073bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a5073b CMP EAX,EDI */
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
    s3_instruction(c, 0x00a5073du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a5073d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a50741u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5074d; }  /* 00a50741 JE 0xa5074d */
    s3_instruction(c, 0x00a50743u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a50743 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a50746u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50747u, 5u, 0xff9b2c5be8ull, 0x0ull);
    {   /* 00a50747 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5074cu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00a5074cu);
    s3_instruction(c, 0x00a5074cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a5074c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a5074d: ;
    s3_instruction(c, 0x00a5074du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00a5074d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50752u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a50752 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a50755u, 5u, 0xff9b282be8ull, 0x0ull);
    {   /* 00a50755 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5075au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a5075au);
    s3_instruction(c, 0x00a5075au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00a5075a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5075fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a5075f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a50762u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a50762 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a50766u, 5u, 0xff9b281ae8ull, 0x0ull);
    {   /* 00a50766 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5076bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a5076bu);
    s3_instruction(c, 0x00a5076bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00a5076b CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00a5076du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a5076d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a50771u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5077d; }  /* 00a50771 JNE 0xa5077d */
    s3_instruction(c, 0x00a50773u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a50773 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50778u, 5u, 0xf667e8ull, 0x0ull);
    {   /* 00a50778 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5077du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a5077du);
L_00a5077d: ;
    s3_instruction(c, 0x00a5077du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a5077d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a5077fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a5077f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a50782u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a50782 MOV EDI,ESP */
    s3_instruction(c, 0x00a50784u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00a50784 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a50787u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50787 MOVSD */
    s3_instruction(c, 0x00a50788u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50788 MOVSD */
    s3_instruction(c, 0x00a50789u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a50789 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5078bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a5078b MOVSD */
    s3_instruction(c, 0x00a5078cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a5078c MOVSD */
    s3_instruction(c, 0x00a5078du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a5078d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a50790u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a50790 MOV EDI,ESP */
    s3_instruction(c, 0x00a50792u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00a50792 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a50795u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50795 MOVSD */
    s3_instruction(c, 0x00a50796u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50796 MOVSD */
    s3_instruction(c, 0x00a50797u, 2u, 0x6a6aull, 0x0ull);
    {   /* 00a50797 PUSH 0x6a */
        uint32_t v_ = 0x6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50799u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50799 MOVSD */
    s3_instruction(c, 0x00a5079au, 5u, 0xa568ull, 0x0ull);
    {   /* 00a5079a PUSH 0xa5 */
        uint32_t v_ = 0xa5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5079fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5079f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507a0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a507a0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a507a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a507a3 MOVSD */
    s3_instruction(c, 0x00a507a4u, 3u, 0x2c51ffull, 0x0ull);
    {   /* 00a507a4 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0xa507a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a507a7u);
    s3_instruction(c, 0x00a507a7u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a507a7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a507a9u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a507a9 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a507abu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a507bb; }  /* 00a507ab JGE 0xa507bb */
    s3_instruction(c, 0x00a507adu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00a507ad PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507b2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a507b2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507b5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a507b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507b6u, 5u, 0xf637e8ull, 0x0ull);
    {   /* 00a507b6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa507bbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a507bbu);
L_00a507bb: ;
    s3_instruction(c, 0x00a507bbu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a507bb LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a507beu, 1u, 0x50ull, 0x0ull);
    {   /* 00a507be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507bfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a507bf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a507c3u, 5u, 0xff9b2155e8ull, 0x0ull);
    {   /* 00a507c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa507c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a507c8u);
    s3_instruction(c, 0x00a507c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a507c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a507cau, 1u, 0x59ull, 0x0ull);
    {   /* 00a507ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a507cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a507d3; }  /* 00a507cb JGE 0xa507d3 */
    s3_instruction(c, 0x00a507cdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a507cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507ceu, 5u, 0xf611e8ull, 0x0ull);
    {   /* 00a507ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa507d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a507d3u);
L_00a507d3: ;
    s3_instruction(c, 0x00a507d3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a507d3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a507d6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a507d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507d7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a507d7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a507dbu, 5u, 0xff9b213de8ull, 0x0ull);
    {   /* 00a507db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa507e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a507e0u);
    s3_instruction(c, 0x00a507e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a507e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a507e2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a507e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a507e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a507eb; }  /* 00a507e3 JGE 0xa507eb */
    s3_instruction(c, 0x00a507e5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a507e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507e6u, 5u, 0xf5f9e8ull, 0x0ull);
    {   /* 00a507e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa507ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a507ebu);
L_00a507eb: ;
    s3_instruction(c, 0x00a507ebu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00a507eb MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00a507f0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a507f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507f1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a507f1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a507f4u, 5u, 0xff9b278ce8ull, 0x0ull);
    {   /* 00a507f4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa507f9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a507f9u);
    s3_instruction(c, 0x00a507f9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a507f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a507fau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a507fa LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a507fdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a507fd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a50801u, 5u, 0xff9b277fe8ull, 0x0ull);
    {   /* 00a50801 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50806u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a50806u);
    s3_instruction(c, 0x00a50806u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50806 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50807u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50807 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50808u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a50808 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5080bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5080b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5080cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a5080c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a5080fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5080f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50810u, 1u, 0x51ull, 0x0ull);
    {   /* 00a50810 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50811u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a50811 MOV ECX,ESP */
    s3_instruction(c, 0x00a50813u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00a50813 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00a50816u, 5u, 0xb4058068ull, 0x0ull);
    {   /* 00a50816 PUSH 0xb40580 */
        uint32_t v_ = 0xb40580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5081bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a5081b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a5081fu, 5u, 0xff9b2b5ee8ull, 0x0ull);
    {   /* 00a5081f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50824u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00a50824u);
    s3_instruction(c, 0x00a50824u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00a50824 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a50827u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50828u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a50828 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a5082cu, 5u, 0xff9b5c41e8ull, 0x0ull);
    {   /* 00a5082c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50831u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00a50831u);
    s3_instruction(c, 0x00a50831u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50831 MOV ECX,EAX */
    s3_instruction(c, 0x00a50833u, 5u, 0xff9b1e48e8ull, 0x0ull);
    {   /* 00a50833 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50838u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00a50838u);
    s3_instruction(c, 0x00a50838u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50838 MOV ECX,EAX */
    s3_instruction(c, 0x00a5083au, 5u, 0xff9b3254e8ull, 0x0ull);
    {   /* 00a5083a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5083fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00a5083fu);
    s3_instruction(c, 0x00a5083fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a5083f MOV ECX,EAX */
    s3_instruction(c, 0x00a50841u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a50841 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a50845u, 5u, 0xff9b2a68e8ull, 0x0ull);
    {   /* 00a50845 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5084au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00a5084au);
    s3_instruction(c, 0x00a5084au, 2u, 0xc73bull, 0x0ull);
    {   /* 00a5084a CMP EAX,EDI */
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
    s3_instruction(c, 0x00a5084cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a5084c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a5084fu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00a5084f MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00a50852u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50871; }  /* 00a50852 JE 0xa50871 */
    s3_instruction(c, 0x00a50854u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a50854 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a50857u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50858u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a50858 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a5085bu, 5u, 0xff9cdcc7e8ull, 0x0ull);
    {   /* 00a5085b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50860u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00a50860u);
    s3_instruction(c, 0x00a50860u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a50860 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a50862u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50871; }  /* 00a50862 JGE 0xa50871 */
    s3_instruction(c, 0x00a50864u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00a50864 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00a50869u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50871; }  /* 00a50869 JE 0xa50871 */
    s3_instruction(c, 0x00a5086bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5086b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5086cu, 5u, 0xf573e8ull, 0x0ull);
    {   /* 00a5086c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50871u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50871u);
L_00a50871: ;
    s3_instruction(c, 0x00a50871u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00a50871 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a50874u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50875u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a50875 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a50879u, 5u, 0xff9b209fe8ull, 0x0ull);
    {   /* 00a50879 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa5087eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a5087eu);
    s3_instruction(c, 0x00a5087eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a5087e CMP EAX,EDI */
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
    s3_instruction(c, 0x00a50880u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50880 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50881u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50889; }  /* 00a50881 JGE 0xa50889 */
    s3_instruction(c, 0x00a50883u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50883 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50884u, 5u, 0xf55be8ull, 0x0ull);
    {   /* 00a50884 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50889u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50889u);
L_00a50889: ;
    s3_instruction(c, 0x00a50889u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a50889 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a5088cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5088c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5088du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a5088d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a50891u, 5u, 0xff9b2087e8ull, 0x0ull);
    {   /* 00a50891 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa50896u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a50896u);
    s3_instruction(c, 0x00a50896u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a50896 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a50898u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50898 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50899u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a508a1; }  /* 00a50899 JGE 0xa508a1 */
    s3_instruction(c, 0x00a5089bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5089b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5089cu, 5u, 0xf543e8ull, 0x0ull);
    {   /* 00a5089c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa508a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a508a1u);
L_00a508a1: ;
    s3_instruction(c, 0x00a508a1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a508a1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a508a4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a508a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508a5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a508a5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a508a9u, 5u, 0xff9b206fe8ull, 0x0ull);
    {   /* 00a508a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa508aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a508aeu);
    s3_instruction(c, 0x00a508aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a508ae CMP EAX,EDI */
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
    s3_instruction(c, 0x00a508b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a508b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a508b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a508b9; }  /* 00a508b1 JGE 0xa508b9 */
    s3_instruction(c, 0x00a508b3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a508b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508b4u, 5u, 0xf52be8ull, 0x0ull);
    {   /* 00a508b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa508b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a508b9u);
L_00a508b9: ;
    s3_instruction(c, 0x00a508b9u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00a508b9 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00a508bcu, 2u, 0x6e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5092c; }  /* 00a508bc JE 0xa5092c */
    s3_instruction(c, 0x00a508beu, 2u, 0x36aull, 0x0ull);
    {   /* 00a508be PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508c0u, 5u, 0xff68ull, 0x0ull);
    {   /* 00a508c0 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508c5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a508c5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a508c8u, 5u, 0xff9b26dee8ull, 0x0ull);
    {   /* 00a508c8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa508cdu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a508cdu);
    s3_instruction(c, 0x00a508cdu, 3u, 0x87b39ull, 0x0ull);
    {   /* 00a508cd CMP dword ptr [EBX + 0x8],EDI */
        uint32_t ad_ = (c->r[3] + 0x8u);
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
    s3_instruction(c, 0x00a508d0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a508d0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a508d4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a508e0; }  /* 00a508d4 JNE 0xa508e0 */
    s3_instruction(c, 0x00a508d6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a508d6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508dbu, 5u, 0xf504e8ull, 0x0ull);
    {   /* 00a508db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa508e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a508e0u);
L_00a508e0: ;
    s3_instruction(c, 0x00a508e0u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00a508e0 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00a508e3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a508e3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a508e5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a508e5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a508e8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a508e8 MOV EDI,ESP */
    s3_instruction(c, 0x00a508eau, 3u, 0x875ffull, 0x0ull);
    {   /* 00a508ea PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508edu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00a508ed LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a508f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a508f0 MOVSD */
    s3_instruction(c, 0x00a508f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a508f1 MOVSD */
    s3_instruction(c, 0x00a508f2u, 2u, 0x6aull, 0x0ull);
    {   /* 00a508f2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a508f4 MOVSD */
    s3_instruction(c, 0x00a508f5u, 2u, 0x6aull, 0x0ull);
    {   /* 00a508f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508f7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a508f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a508f8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a508f8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00a508fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a508fb MOVSD */
    s3_instruction(c, 0x00a508fcu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00a508fc CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0xa50902u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a50902u);
    s3_instruction(c, 0x00a50902u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50902 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50904u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50914; }  /* 00a50904 JGE 0xa50914 */
    s3_instruction(c, 0x00a50906u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00a50906 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5090bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a5090b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5090eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5090e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5090fu, 5u, 0xf4dee8ull, 0x0ull);
    {   /* 00a5090f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50914u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a50914u);
L_00a50914: ;
    s3_instruction(c, 0x00a50914u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00a50914 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a50917u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50918u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a50918 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a5091cu, 5u, 0xff9b1ffce8ull, 0x0ull);
    {   /* 00a5091c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa50921u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a50921u);
    s3_instruction(c, 0x00a50921u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50921 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50923u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50923 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50924u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a5092c; }  /* 00a50924 JGE 0xa5092c */
    s3_instruction(c, 0x00a50926u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50926 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50927u, 5u, 0xf4b8e8ull, 0x0ull);
    {   /* 00a50927 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5092cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a5092cu);
L_00a5092c: ;
    s3_instruction(c, 0x00a5092cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a5092c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5092fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a5092f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50931u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50931 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50932u, 5u, 0xfff39dd0e8ull, 0x0ull);
    {   /* 00a50932 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50937u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00a50937u);
    s3_instruction(c, 0x00a50937u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50937 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50938u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50938 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50939u, 2u, 0x30ffull, 0x0ull);
    {   /* 00a50939 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5093bu, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 00a5093b LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00a5093eu, 5u, 0xff9d7f94e8ull, 0x0ull);
    {   /* 00a5093e CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50943u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00a50943u);
    s3_instruction(c, 0x00a50943u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a50943 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a50946u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50946 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50948u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50950; }  /* 00a50948 JE 0xa50950 */
    s3_instruction(c, 0x00a5094au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a5094a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5094cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5094c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5094du, 3u, 0x851ffull, 0x0ull);
    {   /* 00a5094d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa50950u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a50950u);
L_00a50950: ;
    s3_instruction(c, 0x00a50950u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a50950 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a50953u, 2u, 0x36aull, 0x0ull);
    {   /* 00a50953 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50955u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50956u, 5u, 0xfff39dace8ull, 0x0ull);
    {   /* 00a50956 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5095bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00a5095bu);
    s3_instruction(c, 0x00a5095bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a5095b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a5095cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a5095c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a5095du, 2u, 0x30ffull, 0x0ull);
    {   /* 00a5095d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5095fu, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 00a5095f LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00a50962u, 5u, 0xff9d7f70e8ull, 0x0ull);
    {   /* 00a50962 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50967u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00a50967u);
    s3_instruction(c, 0x00a50967u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a50967 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5096au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5096a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5096cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50974; }  /* 00a5096c JE 0xa50974 */
    s3_instruction(c, 0x00a5096eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a5096e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a50970u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50971u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a50971 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa50974u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a50974u);
L_00a50974: ;
    s3_instruction(c, 0x00a50974u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a50974 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a50977u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50977 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50979u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a50979 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a5097du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50985; }  /* 00a5097d JE 0xa50985 */
    s3_instruction(c, 0x00a5097fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a5097f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a50981u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50982u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a50982 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa50985u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a50985u);
L_00a50985: ;
    s3_instruction(c, 0x00a50985u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a50985 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a50988u, 1u, 0x5full, 0x0ull);
    {   /* 00a50988 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a50989u, 1u, 0x5eull, 0x0ull);
    {   /* 00a50989 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5098au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a5098a MOV EAX,EBX */
    s3_instruction(c, 0x00a5098cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5098c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a50993u, 1u, 0x5bull, 0x0ull);
    {   /* 00a50993 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a50994u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a50994 LEAVE */
    s3_instruction(c, 0x00a50995u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a50995 RET 0x4 */
}
void fn_00a50998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50998u, 1u, 0x53ull, 0x0ull);
    {   /* 00a50998 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50999u, 1u, 0x55ull, 0x0ull);
    {   /* 00a50999 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5099au, 1u, 0x56ull, 0x0ull);
    {   /* 00a5099a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5099bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5099b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5099cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a5099c MOV EBX,ECX */
    s3_instruction(c, 0x00a5099eu, 5u, 0xffa23da9e8ull, 0x0ull);
    {   /* 00a5099e CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa509a3u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a509a3u);
    s3_instruction(c, 0x00a509a3u, 4u, 0x14246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x14u));  /* 00a509a3 MOV EBP,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00a509a7u, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 00a509a7 MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x00a509aau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a509aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a509acu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a509b2; }  /* 00a509ac JNE 0xa509b2 */
    s3_instruction(c, 0x00a509aeu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a509ae XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a509b0u, 2u, 0x3ebull, 0x0ull);
    goto L_00a509b5;  /* 00a509b0 JMP 0xa509b5 */
L_00a509b2: ;
    s3_instruction(c, 0x00a509b2u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00a509b2 MOV EDI,dword ptr [EAX + -0x4] */
L_00a509b5: ;
    s3_instruction(c, 0x00a509b5u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a509b5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a509b7u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a509b7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a509b9u, 2u, 0x1c76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a509d7; }  /* 00a509b9 JBE 0xa509d7 */
L_00a509bb: ;
    s3_instruction(c, 0x00a509bbu, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 00a509bb MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x00a509beu, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 00a509be LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00a509c1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a509c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a509c2u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a509c2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a509c4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a509c4 MOV ECX,EBX */
    s3_instruction(c, 0x00a509c6u, 5u, 0xffa2c162e8ull, 0x0ull);
    {   /* 00a509c6 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa509cbu);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a509cbu);
    s3_instruction(c, 0x00a509cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a509cb MOV ECX,EAX */
    s3_instruction(c, 0x00a509cdu, 5u, 0xff9c77f7e8ull, 0x0ull);
    {   /* 00a509cd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa509d2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a509d2u);
    s3_instruction(c, 0x00a509d2u, 1u, 0x46ull, 0x0ull);
    {   /* 00a509d2 INC ESI */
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
    s3_instruction(c, 0x00a509d3u, 2u, 0xf73bull, 0x0ull);
    {   /* 00a509d3 CMP ESI,EDI */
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
    s3_instruction(c, 0x00a509d5u, 2u, 0xe472ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a509bb; }  /* 00a509d5 JB 0xa509bb */
L_00a509d7: ;
    s3_instruction(c, 0x00a509d7u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00a509d7 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00a509dau, 6u, 0xb4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xb4u));  /* 00a509da MOV ECX,dword ptr [EAX + 0xb4] */
    s3_instruction(c, 0x00a509e0u, 3u, 0xfbc783ull, 0x0ull);
    {   /* 00a509e0 ADD EDI,-0x5 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x00a509e3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a509e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a509e4u, 5u, 0xffa873c3e8ull, 0x0ull);
    {   /* 00a509e4 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0xa509e9u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x00a509e9u);
    s3_instruction(c, 0x00a509e9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a509e9 MOV ECX,EBX */
    s3_instruction(c, 0x00a509ebu, 5u, 0x35ee8ull, 0x0ull);
    {   /* 00a509eb CALL 0xa50d4e */
        c->r[4] -= 4; wr32(c->r[4], 0xa509f0u);
        CALL_FN(00a50d4e);
    }
    s3_verify_return(c, 0x00a509f0u);
    s3_instruction(c, 0x00a509f0u, 1u, 0x5full, 0x0ull);
    {   /* 00a509f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a509f1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a509f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a509f2u, 1u, 0x5dull, 0x0ull);
    {   /* 00a509f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a509f3u, 1u, 0x5bull, 0x0ull);
    {   /* 00a509f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a509f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a509f4 RET 0x4 */
}
void fn_00a509f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a509f7u, 5u, 0xaef1e0b8ull, 0x0ull);
    c->r[0] = 0xaef1e0u;  /* 00a509f7 MOV EAX,0xaef1e0 */
    s3_instruction(c, 0x00a509fcu, 5u, 0x10197e8ull, 0x0ull);
    {   /* 00a509fc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50a01u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a50a01u);
    s3_instruction(c, 0x00a50a01u, 3u, 0x54ec83ull, 0x0ull);
    {   /* 00a50a01 SUB ESP,0x54 */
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
    s3_instruction(c, 0x00a50a04u, 1u, 0x53ull, 0x0ull);
    {   /* 00a50a04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a05u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50a05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a06u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50a06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a07u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a50a07 MOV EBX,ECX */
    s3_instruction(c, 0x00a50a09u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a50a09 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50a0du, 2u, 0x36aull, 0x0ull);
    {   /* 00a50a0d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a0fu, 5u, 0xff68ull, 0x0ull);
    {   /* 00a50a0f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a14u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a50a14 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a50a17u, 5u, 0xff9b258fe8ull, 0x0ull);
    {   /* 00a50a17 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa50a1cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a50a1cu);
    s3_instruction(c, 0x00a50a1cu, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00a50a1c MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00a50a1fu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a50a1f MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00a50a22u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a50a22 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a50a25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50a25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50a27u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a50a27 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a50a2bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a50a3a; }  /* 00a50a2b JNE 0xa50a3a */
    s3_instruction(c, 0x00a50a2du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a50a2d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a32u, 5u, 0xf3ade8ull, 0x0ull);
    {   /* 00a50a32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50a37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50a37u);
    s3_instruction(c, 0x00a50a37u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a50a37 MOV EAX,dword ptr [EBP + 0x8] */
L_00a50a3a: ;
    s3_instruction(c, 0x00a50a3au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a50a3a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a50a3cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a50a3c SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a50a3fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00a50a3f MOV EDI,ESP */
    s3_instruction(c, 0x00a50a41u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a50a41 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a44u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00a50a44 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a50a47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50a47 MOVSD */
    s3_instruction(c, 0x00a50a48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50a48 MOVSD */
    s3_instruction(c, 0x00a50a49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50a49 MOVSD */
    s3_instruction(c, 0x00a50a4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a50a4a MOVSD */
    s3_instruction(c, 0x00a50a4bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a50a4b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50a4du, 1u, 0x56ull, 0x0ull);
    {   /* 00a50a4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a4eu, 5u, 0x16168ull, 0x0ull);
    {   /* 00a50a4e PUSH 0x161 */
        uint32_t v_ = 0x161u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a53u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50a53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a54u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a50a54 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a50a57u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00a50a57 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0xa50a5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a50a5du);
    s3_instruction(c, 0x00a50a5du, 2u, 0xc63bull, 0x0ull);
    {   /* 00a50a5d CMP EAX,ESI */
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
    s3_instruction(c, 0x00a50a5fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50a6f; }  /* 00a50a5f JGE 0xa50a6f */
    s3_instruction(c, 0x00a50a61u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00a50a61 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a66u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a50a66 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a69u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a6au, 5u, 0xf383e8ull, 0x0ull);
    {   /* 00a50a6a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50a6fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a50a6fu);
L_00a50a6f: ;
    s3_instruction(c, 0x00a50a6fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a50a6f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50a73u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a50a73 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a50a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a77u, 5u, 0xff9b1ea1e8ull, 0x0ull);
    {   /* 00a50a77 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa50a7cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a50a7cu);
    s3_instruction(c, 0x00a50a7cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a50a7c CMP EAX,ESI */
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
    s3_instruction(c, 0x00a50a7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a50a7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50a7fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50a87; }  /* 00a50a7f JGE 0xa50a87 */
    s3_instruction(c, 0x00a50a81u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50a81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50a82u, 5u, 0xf35de8ull, 0x0ull);
    {   /* 00a50a82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50a87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50a87u);
L_00a50a87: ;
    s3_instruction(c, 0x00a50a87u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a50a87 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a50a89u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a50a89 CMP EAX,ESI */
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
    s3_instruction(c, 0x00a50a8bu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a50a92; }  /* 00a50a8b JNE 0xa50a92 */
    s3_instruction(c, 0x00a50a8du, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00a50a8d MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00a50a90u, 2u, 0x6ebull, 0x0ull);
    goto L_00a50a98;  /* 00a50a90 JMP 0xa50a98 */
L_00a50a92: ;
    s3_instruction(c, 0x00a50a92u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a50a92 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a50a95u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a50a95 MOV dword ptr [EBP + -0x1c],EAX */
L_00a50a98: ;
    s3_instruction(c, 0x00a50a98u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a50a98 MOV ECX,EBX */
    s3_instruction(c, 0x00a50a9au, 5u, 0x2dfe8ull, 0x0ull);
    {   /* 00a50a9a CALL 0xa50d7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa50a9fu);
        CALL_FN(00a50d7e);
    }
    s3_verify_return(c, 0x00a50a9fu);
    s3_instruction(c, 0x00a50a9fu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00a50a9f MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00a50aa2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a50aa2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a50aa5u, 7u, 0x18ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x18u));  /* 00a50aa5 MOV dword ptr [EBP + -0x14],0x18 */
    s3_instruction(c, 0x00a50aacu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00a50aac MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00a50ab1u, 5u, 0x170beull, 0x0ull);
    c->r[6] = 0x170u;  /* 00a50ab1 MOV ESI,0x170 */
L_00a50ab6: ;
    s3_instruction(c, 0x00a50ab6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a50ab6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a50ab9u, 3u, 0xe4453bull, 0x0ull);
    {   /* 00a50ab9 CMP EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50abcu, 6u, 0x155830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a50c17; }  /* 00a50abc JAE 0xa50c17 */
    s3_instruction(c, 0x00a50ac2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a50ac2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a50ac5u, 3u, 0x14433bull, 0x0ull);
    {   /* 00a50ac5 CMP EAX,dword ptr [EBX + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50ac8u, 6u, 0x89850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a50b57; }  /* 00a50ac8 JNE 0xa50b57 */
    s3_instruction(c, 0x00a50aceu, 1u, 0x57ull, 0x0ull);
    {   /* 00a50ace PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50acfu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a50acf LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a50ad2u, 5u, 0xff9b24aee8ull, 0x0ull);
    {   /* 00a50ad2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50ad7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00a50ad7u);
    s3_instruction(c, 0x00a50ad7u, 2u, 0x36aull, 0x0ull);
    {   /* 00a50ad7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ad9u, 5u, 0xff68ull, 0x0ull);
    {   /* 00a50ad9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50adeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a50ade LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a50ae1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a50ae1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a50ae5u, 5u, 0xff9b24c1e8ull, 0x0ull);
    {   /* 00a50ae5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa50aeau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a50aeau);
    s3_instruction(c, 0x00a50aeau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a50aea LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a50aedu, 1u, 0x50ull, 0x0ull);
    {   /* 00a50aed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50aeeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a50aee LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a50af1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50af1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50af2u, 3u, 0x104b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10u);  /* 00a50af2 LEA ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00a50af5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a50af5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a50af9u, 5u, 0xff9d79a7e8ull, 0x0ull);
    {   /* 00a50af9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50afeu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00a50afeu);
    s3_instruction(c, 0x00a50afeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a50afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50affu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a50aff PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b02u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a50b02 MOV ECX,EBX */
    s3_instruction(c, 0x00a50b04u, 5u, 0xffea7ad7e8ull, 0x0ull);
    {   /* 00a50b04 CALL 0x8f85e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b09u);
        recomp_call(c, 0x8f85e0u);
    }
    s3_verify_return(c, 0x00a50b09u);
    s3_instruction(c, 0x00a50b09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50b09 MOV ECX,EAX */
    s3_instruction(c, 0x00a50b0bu, 5u, 0xff9d7716e8ull, 0x0ull);
    {   /* 00a50b0b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b10u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a50b10u);
    s3_instruction(c, 0x00a50b10u, 1u, 0x51ull, 0x0ull);
    {   /* 00a50b10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b11u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a50b11 MOV ECX,ESP */
    s3_instruction(c, 0x00a50b13u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00a50b13 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00a50b16u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b17u, 5u, 0xff9d4fc1e8ull, 0x0ull);
    {   /* 00a50b17 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b1cu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00a50b1cu);
    s3_instruction(c, 0x00a50b1cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a50b1c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b1fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a50b1f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a50b22u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50b22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b23u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a50b23 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a50b27u, 5u, 0xff9c3a4ae8ull, 0x0ull);
    {   /* 00a50b27 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b2cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00a50b2cu);
    s3_instruction(c, 0x00a50b2cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50b2c MOV ECX,EAX */
    s3_instruction(c, 0x00a50b2eu, 5u, 0xff9d6c7ae8ull, 0x0ull);
    {   /* 00a50b2e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b33u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00a50b33u);
    s3_instruction(c, 0x00a50b33u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a50b33 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a50b36u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b37u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a50b37 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a50b3bu, 5u, 0xff9b1ddde8ull, 0x0ull);
    {   /* 00a50b3b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b40u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a50b40u);
    s3_instruction(c, 0x00a50b40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50b40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50b42u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50b42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50b43u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50b4b; }  /* 00a50b43 JGE 0xa50b4b */
    s3_instruction(c, 0x00a50b45u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b46u, 5u, 0xf299e8ull, 0x0ull);
    {   /* 00a50b46 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b4bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50b4bu);
L_00a50b4b: ;
    s3_instruction(c, 0x00a50b4bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a50b4b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50b4fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a50b4f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a50b52u, 5u, 0x9be9ull, 0x0ull);
    goto L_00a50bf2;  /* 00a50b52 JMP 0xa50bf2 */
L_00a50b57: ;
    s3_instruction(c, 0x00a50b57u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a50b57 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a50b5au, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b5bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00a50b5b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0xa50b61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a50b61u);
    s3_instruction(c, 0x00a50b61u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a50b61 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a50b64u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50b64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b65u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b66u, 5u, 0xff9b2021e8ull, 0x0ull);
    {   /* 00a50b66 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b6bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00a50b6bu);
    s3_instruction(c, 0x00a50b6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50b6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50b6du, 1u, 0x59ull, 0x0ull);
    {   /* 00a50b6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50b6eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a50b6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50b6fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50b77; }  /* 00a50b6f JGE 0xa50b77 */
    s3_instruction(c, 0x00a50b71u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b72u, 5u, 0xf26de8ull, 0x0ull);
    {   /* 00a50b72 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b77u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50b77u);
L_00a50b77: ;
    s3_instruction(c, 0x00a50b77u, 2u, 0x36aull, 0x0ull);
    {   /* 00a50b77 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b79u, 5u, 0xff68ull, 0x0ull);
    {   /* 00a50b79 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b7eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a50b7e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a50b81u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a50b81 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a50b85u, 5u, 0xff9b2421e8ull, 0x0ull);
    {   /* 00a50b85 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b8au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00a50b8au);
    s3_instruction(c, 0x00a50b8au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a50b8a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a50b8du, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b8eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a50b8e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a50b91u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b92u, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 00a50b92 LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00a50b95u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a50b95 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a50b99u, 5u, 0xff9d7907e8ull, 0x0ull);
    {   /* 00a50b99 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50b9eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00a50b9eu);
    s3_instruction(c, 0x00a50b9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a50b9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50b9fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a50b9f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50ba2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a50ba2 MOV ECX,EBX */
    s3_instruction(c, 0x00a50ba4u, 5u, 0xffea7a37e8ull, 0x0ull);
    {   /* 00a50ba4 CALL 0x8f85e0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50ba9u);
        recomp_call(c, 0x8f85e0u);
    }
    s3_verify_return(c, 0x00a50ba9u);
    s3_instruction(c, 0x00a50ba9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50ba9 MOV ECX,EAX */
    s3_instruction(c, 0x00a50babu, 5u, 0xff9d7676e8ull, 0x0ull);
    {   /* 00a50bab CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50bb0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a50bb0u);
    s3_instruction(c, 0x00a50bb0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a50bb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50bb1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a50bb1 MOV ECX,ESP */
    s3_instruction(c, 0x00a50bb3u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00a50bb3 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00a50bb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50bb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50bb7u, 5u, 0xff9d4f21e8ull, 0x0ull);
    {   /* 00a50bb7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0xa50bbcu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00a50bbcu);
    s3_instruction(c, 0x00a50bbcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a50bbc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50bbfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a50bbf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a50bc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50bc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50bc3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a50bc3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a50bc7u, 5u, 0xff9c39aae8ull, 0x0ull);
    {   /* 00a50bc7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50bccu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00a50bccu);
    s3_instruction(c, 0x00a50bccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a50bcc MOV ECX,EAX */
    s3_instruction(c, 0x00a50bceu, 5u, 0xff9d6bdae8ull, 0x0ull);
    {   /* 00a50bce CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa50bd3u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00a50bd3u);
    s3_instruction(c, 0x00a50bd3u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a50bd3 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a50bd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50bd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50bd7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a50bd7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a50bdbu, 5u, 0xff9b1d3de8ull, 0x0ull);
    {   /* 00a50bdb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa50be0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a50be0u);
    s3_instruction(c, 0x00a50be0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50be0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50be2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50be2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50be3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50beb; }  /* 00a50be3 JGE 0xa50beb */
    s3_instruction(c, 0x00a50be5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50be5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50be6u, 5u, 0xf1f9e8ull, 0x0ull);
    {   /* 00a50be6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50bebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50bebu);
L_00a50beb: ;
    s3_instruction(c, 0x00a50bebu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a50beb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50befu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a50bef LEA EAX,dword ptr [EBP + -0x30] */
L_00a50bf2: ;
    s3_instruction(c, 0x00a50bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50bf3u, 5u, 0xff9b1d25e8ull, 0x0ull);
    {   /* 00a50bf3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0xa50bf8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00a50bf8u);
    s3_instruction(c, 0x00a50bf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50bf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50bfau, 1u, 0x59ull, 0x0ull);
    {   /* 00a50bfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a50bfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a50c03; }  /* 00a50bfb JGE 0xa50c03 */
    s3_instruction(c, 0x00a50bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a50bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50bfeu, 5u, 0xf1e1e8ull, 0x0ull);
    {   /* 00a50bfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50c03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a50c03u);
L_00a50c03: ;
    s3_instruction(c, 0x00a50c03u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00a50c03 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a50c06u, 4u, 0xfec4583ull, 0x0ull);
    {   /* 00a50c06 ADD dword ptr [EBP + -0x14],0xf */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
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
    s3_instruction(c, 0x00a50c0au, 3u, 0xf045ffull, 0x0ull);
    {   /* 00a50c0a INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a50c0du, 4u, 0x63ec7d83ull, 0x0ull);
    {   /* 00a50c0d CMP dword ptr [EBP + -0x14],0x63 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c11u, 6u, 0xfffffe9f820full, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a50ab6; }  /* 00a50c11 JB 0xa50ab6 */
L_00a50c17: ;
    s3_instruction(c, 0x00a50c17u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a50c17 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a50c1au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a50c1a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50c1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50c20u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50c28; }  /* 00a50c20 JE 0xa50c28 */
    s3_instruction(c, 0x00a50c22u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a50c22 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a50c24u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50c24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50c25u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a50c25 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa50c28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a50c28u);
L_00a50c28: ;
    s3_instruction(c, 0x00a50c28u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a50c28 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a50c2bu, 1u, 0x5full, 0x0ull);
    {   /* 00a50c2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a50c2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a50c2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50c2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a50c2d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a50c34u, 1u, 0x5bull, 0x0ull);
    {   /* 00a50c34 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a50c35u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a50c35 LEAVE */
    s3_instruction(c, 0x00a50c36u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a50c36 RET 0x4 */
}
void fn_00a50cf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50cf6u, 1u, 0x55ull, 0x0ull);
    {   /* 00a50cf6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50cf7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a50cf7 MOV EBP,ESP */
    s3_instruction(c, 0x00a50cf9u, 7u, 0x170087d81ull, 0x0ull);
    {   /* 00a50cf9 CMP dword ptr [EBP + 0x8],0x170 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50d00u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50d00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50d01u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a50d01 MOV EDI,ECX */
    s3_instruction(c, 0x00a50d03u, 2u, 0x3b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50d40; }  /* 00a50d03 JL 0xa50d40 */
    s3_instruction(c, 0x00a50d05u, 7u, 0x1e8087d81ull, 0x0ull);
    {   /* 00a50d05 CMP dword ptr [EBP + 0x8],0x1e8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50d0cu, 2u, 0x327full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a50d40; }  /* 00a50d0c JG 0xa50d40 */
    s3_instruction(c, 0x00a50d0eu, 4u, 0x180c7d83ull, 0x0ull);
    {   /* 00a50d0e CMP dword ptr [EBP + 0xc],0x18 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50d12u, 2u, 0x2c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50d40; }  /* 00a50d12 JL 0xa50d40 */
    s3_instruction(c, 0x00a50d14u, 4u, 0x630c7d83ull, 0x0ull);
    {   /* 00a50d14 CMP dword ptr [EBP + 0xc],0x63 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50d18u, 2u, 0x267full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a50d40; }  /* 00a50d18 JG 0xa50d40 */
    s3_instruction(c, 0x00a50d1au, 1u, 0x56ull, 0x0ull);
    {   /* 00a50d1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50d1bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a50d1b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50d1eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a50d1e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50d21u, 5u, 0x7be8ull, 0x0ull);
    {   /* 00a50d21 CALL 0xa50da1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50d26u);
        CALL_FN(00a50da1);
    }
    s3_verify_return(c, 0x00a50d26u);
    s3_instruction(c, 0x00a50d26u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a50d26 MOV ECX,EDI */
    s3_instruction(c, 0x00a50d28u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a50d28 MOV ESI,EAX */
    s3_instruction(c, 0x00a50d2au, 5u, 0x4fe8ull, 0x0ull);
    {   /* 00a50d2a CALL 0xa50d7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa50d2fu);
        CALL_FN(00a50d7e);
    }
    s3_verify_return(c, 0x00a50d2fu);
    s3_instruction(c, 0x00a50d2fu, 2u, 0xf02bull, 0x0ull);
    {   /* 00a50d2f SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00a50d31u, 1u, 0x5eull, 0x0ull);
    {   /* 00a50d31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50d32u, 2u, 0x1379ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00a50d47; }  /* 00a50d32 JNS 0xa50d47 */
    s3_instruction(c, 0x00a50d34u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a50d34 MOV ECX,EDI */
    s3_instruction(c, 0x00a50d36u, 5u, 0xbfe8ull, 0x0ull);
    {   /* 00a50d36 CALL 0xa50dfa */
        c->r[4] -= 4; wr32(c->r[4], 0xa50d3bu);
        CALL_FN(00a50dfa);
    }
    s3_verify_return(c, 0x00a50d3bu);
    s3_instruction(c, 0x00a50d3bu, 2u, 0x16aull, 0x0ull);
    {   /* 00a50d3b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50d3du, 1u, 0x58ull, 0x0ull);
    {   /* 00a50d3d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a50d3eu, 2u, 0x9ebull, 0x0ull);
    goto L_00a50d49;  /* 00a50d3e JMP 0xa50d49 */
L_00a50d40: ;
    s3_instruction(c, 0x00a50d40u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a50d40 MOV ECX,EDI */
    s3_instruction(c, 0x00a50d42u, 5u, 0xb3e8ull, 0x0ull);
    {   /* 00a50d42 CALL 0xa50dfa */
        c->r[4] -= 4; wr32(c->r[4], 0xa50d47u);
        CALL_FN(00a50dfa);
    }
    s3_verify_return(c, 0x00a50d47u);
L_00a50d47: ;
    s3_instruction(c, 0x00a50d47u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50d47 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50d49: ;
    s3_instruction(c, 0x00a50d49u, 1u, 0x5full, 0x0ull);
    {   /* 00a50d49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a50d4au, 1u, 0x5dull, 0x0ull);
    {   /* 00a50d4a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a50d4bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a50d4b RET 0x8 */
}
void fn_00a50d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50d4eu, 1u, 0x55ull, 0x0ull);
    {   /* 00a50d4e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50d4fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a50d4f MOV EBP,ESP */
    s3_instruction(c, 0x00a50d51u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a50d51 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a50d54u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00a50d54 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a50d57u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a50d57 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a50d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00a50d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50d5bu, 7u, 0x170f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x170u));  /* 00a50d5b MOV dword ptr [EBP + -0x10],0x170 */
    s3_instruction(c, 0x00a50d62u, 7u, 0x18f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x18u));  /* 00a50d62 MOV dword ptr [EBP + -0xc],0x18 */
    s3_instruction(c, 0x00a50d69u, 7u, 0x1e8f845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x1e8u));  /* 00a50d69 MOV dword ptr [EBP + -0x8],0x1e8 */
    s3_instruction(c, 0x00a50d70u, 7u, 0x63fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x63u));  /* 00a50d70 MOV dword ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00a50d77u, 5u, 0xfff8f74de8ull, 0x0ull);
    {   /* 00a50d77 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50d7cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00a50d7cu);
    s3_instruction(c, 0x00a50d7cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a50d7c LEAVE */
    s3_instruction(c, 0x00a50d7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50d7d RET */
}
void fn_00a50d7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50d7eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a50d7e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a50d81u, 6u, 0xb4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xb4u));  /* 00a50d81 MOV EAX,dword ptr [EAX + 0xb4] */
    s3_instruction(c, 0x00a50d87u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00a50d87 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00a50d8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50d8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50d8cu, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50d9e; }  /* 00a50d8c JL 0xa50d9e */
    s3_instruction(c, 0x00a50d8eu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00a50d8e MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00a50d90u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a50d90 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50d92u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50d97; }  /* 00a50d92 JE 0xa50d97 */
    s3_instruction(c, 0x00a50d94u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00a50d94 MOV ECX,dword ptr [ECX + -0x4] */
L_00a50d97: ;
    s3_instruction(c, 0x00a50d97u, 3u, 0xfbc183ull, 0x0ull);
    {   /* 00a50d97 ADD ECX,-0x5 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffbu;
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
    s3_instruction(c, 0x00a50d9au, 2u, 0xc13bull, 0x0ull);
    {   /* 00a50d9a CMP EAX,ECX */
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
    s3_instruction(c, 0x00a50d9cu, 2u, 0x276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a50da0; }  /* 00a50d9c JBE 0xa50da0 */
L_00a50d9e: ;
    s3_instruction(c, 0x00a50d9eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a50d9e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50da0: ;
    s3_instruction(c, 0x00a50da0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50da0 RET */
}
void fn_00a50da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50da1u, 8u, 0x17004247c81ull, 0x0ull);
    {   /* 00a50da1 CMP dword ptr [ESP + 0x4],0x170 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50da9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50da9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50daau, 1u, 0x57ull, 0x0ull);
    {   /* 00a50daa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50dabu, 2u, 0x457cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50df2; }  /* 00a50dab JL 0xa50df2 */
    s3_instruction(c, 0x00a50dadu, 8u, 0x1e80c247c81ull, 0x0ull);
    {   /* 00a50dad CMP dword ptr [ESP + 0xc],0x1e8 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50db5u, 2u, 0x3b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a50df2; }  /* 00a50db5 JG 0xa50df2 */
    s3_instruction(c, 0x00a50db7u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00a50db7 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00a50dbbu, 3u, 0x18ff83ull, 0x0ull);
    {   /* 00a50dbb CMP EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50dbeu, 2u, 0x327cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50df2; }  /* 00a50dbe JL 0xa50df2 */
    s3_instruction(c, 0x00a50dc0u, 3u, 0x63ff83ull, 0x0ull);
    {   /* 00a50dc0 CMP EDI,0x63 */
        uint32_t a_ = c->r[7], b_ = 0x63u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50dc3u, 2u, 0x2d7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a50df2; }  /* 00a50dc3 JG 0xa50df2 */
    s3_instruction(c, 0x00a50dc5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a50dc5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a50dc7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a50dc7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50dc9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a50dcf; }  /* 00a50dc9 JNE 0xa50dcf */
    s3_instruction(c, 0x00a50dcbu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a50dcb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50dcdu, 2u, 0x3ebull, 0x0ull);
    goto L_00a50dd2;  /* 00a50dcd JMP 0xa50dd2 */
L_00a50dcf: ;
    s3_instruction(c, 0x00a50dcfu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a50dcf MOV ESI,dword ptr [EAX + -0x4] */
L_00a50dd2: ;
    s3_instruction(c, 0x00a50dd2u, 5u, 0xffffffa7e8ull, 0x0ull);
    {   /* 00a50dd2 CALL 0xa50d7e */
        c->r[4] -= 4; wr32(c->r[4], 0xa50dd7u);
        CALL_FN(00a50d7e);
    }
    s3_verify_return(c, 0x00a50dd7u);
    s3_instruction(c, 0x00a50dd7u, 2u, 0x196aull, 0x0ull);
    {   /* 00a50dd7 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50dd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a50dd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a50dda: ;
    s3_instruction(c, 0x00a50ddau, 2u, 0xc63bull, 0x0ull);
    {   /* 00a50dda CMP EAX,ESI */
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
    s3_instruction(c, 0x00a50ddcu, 2u, 0x1473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a50df2; }  /* 00a50ddc JAE 0xa50df2 */
    s3_instruction(c, 0x00a50ddeu, 2u, 0xf93bull, 0x0ull);
    {   /* 00a50dde CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50de0u, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a50de9; }  /* 00a50de0 JL 0xa50de9 */
    s3_instruction(c, 0x00a50de2u, 3u, 0xd518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xdu);  /* 00a50de2 LEA EDX,dword ptr [ECX + 0xd] */
    s3_instruction(c, 0x00a50de5u, 2u, 0xfa3bull, 0x0ull);
    {   /* 00a50de5 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50de7u, 2u, 0xc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a50df5; }  /* 00a50de7 JLE 0xa50df5 */
L_00a50de9: ;
    s3_instruction(c, 0x00a50de9u, 3u, 0xfc183ull, 0x0ull);
    {   /* 00a50de9 ADD ECX,0xf */
        uint32_t a_ = c->r[1], b_ = 0xfu;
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
    s3_instruction(c, 0x00a50decu, 1u, 0x40ull, 0x0ull);
    {   /* 00a50dec INC EAX */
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
    s3_instruction(c, 0x00a50dedu, 3u, 0x64f983ull, 0x0ull);
    {   /* 00a50ded CMP ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50df0u, 2u, 0xe872ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00a50dda; }  /* 00a50df0 JB 0xa50dda */
L_00a50df2: ;
    s3_instruction(c, 0x00a50df2u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a50df2 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a50df5: ;
    s3_instruction(c, 0x00a50df5u, 1u, 0x5full, 0x0ull);
    {   /* 00a50df5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a50df6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a50df6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50df7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a50df7 RET 0x8 */
}
void fn_00a50dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50dfau, 4u, 0xff144983ull, 0x0ull);
    {   /* 00a50dfa OR dword ptr [ECX + 0x14],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50dfeu, 5u, 0xffffff4be9ull, 0x0ull);
    TAIL_FN(00a50d4e); return;  /* 00a50dfe JMP 0xa50d4e */
}
void fn_00a50f01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50f01u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50f01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50f02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a50f02 MOV ESI,ECX */
    s3_instruction(c, 0x00a50f04u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a50f04 CALL 0xa50f25 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f09u);
        CALL_FN(00a50f25);
    }
    s3_verify_return(c, 0x00a50f09u);
    s3_instruction(c, 0x00a50f09u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a50f09 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50f0eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50f1e; }  /* 00a50f0e JE 0xa50f1e */
    s3_instruction(c, 0x00a50f10u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a50f10 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a50f13u, 1u, 0x50ull, 0x0ull);
    {   /* 00a50f13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50f14u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50f14 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50f19u, 5u, 0xff9b22cfe8ull, 0x0ull);
    {   /* 00a50f19 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f1eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a50f1eu);
L_00a50f1e: ;
    s3_instruction(c, 0x00a50f1eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a50f1e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a50f21u, 1u, 0x5eull, 0x0ull);
    {   /* 00a50f21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50f22u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a50f22 RET 0x4 */
}
void fn_00a50f25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50f25u, 5u, 0xaef2e6b8ull, 0x0ull);
    c->r[0] = 0xaef2e6u;  /* 00a50f25 MOV EAX,0xaef2e6 */
    s3_instruction(c, 0x00a50f2au, 5u, 0xfc69e8ull, 0x0ull);
    {   /* 00a50f2a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f2fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a50f2fu);
    s3_instruction(c, 0x00a50f2fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a50f2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50f30u, 1u, 0x56ull, 0x0ull);
    {   /* 00a50f30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50f31u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a50f31 MOV ESI,ECX */
    s3_instruction(c, 0x00a50f33u, 7u, 0xb40620f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb40620u));  /* 00a50f33 MOV dword ptr [ESI + -0x8],0xb40620 */
    s3_instruction(c, 0x00a50f3au, 7u, 0xb405d4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb405d4u));  /* 00a50f3a MOV dword ptr [ESI + -0x4],0xb405d4 */
    s3_instruction(c, 0x00a50f41u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50f41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50f42u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a50f42 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a50f45u, 6u, 0xb405d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb405d0u));  /* 00a50f45 MOV dword ptr [ESI],0xb405d0 */
    s3_instruction(c, 0x00a50f4bu, 6u, 0xb8be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xb8u));  /* 00a50f4b MOV EDI,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00a50f51u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a50f51 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50f53u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00a50f53 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a50f5au, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a50f6e; }  /* 00a50f5a JE 0xa50f6e */
    s3_instruction(c, 0x00a50f5cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a50f5c MOV ECX,EDI */
    s3_instruction(c, 0x00a50f5eu, 5u, 0x96e8ull, 0x0ull);
    {   /* 00a50f5e CALL 0xa50ff9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f63u);
        CALL_FN(00a50ff9);
    }
    s3_verify_return(c, 0x00a50f63u);
    s3_instruction(c, 0x00a50f63u, 1u, 0x57ull, 0x0ull);
    {   /* 00a50f63 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a50f64u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a50f64 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a50f69u, 5u, 0xff9b227fe8ull, 0x0ull);
    {   /* 00a50f69 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f6eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a50f6eu);
L_00a50f6e: ;
    s3_instruction(c, 0x00a50f6eu, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00a50f6e LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00a50f74u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a50f74 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a50f78u, 5u, 0xff9d79d4e8ull, 0x0ull);
    {   /* 00a50f78 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f7du);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x00a50f7du);
    s3_instruction(c, 0x00a50f7du, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00a50f7d LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00a50f83u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a50f83 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a50f87u, 5u, 0xffca4eece8ull, 0x0ull);
    {   /* 00a50f87 CALL 0x6f5e78 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f8cu);
        recomp_call(c, 0x6f5e78u);
    }
    s3_verify_return(c, 0x00a50f8cu);
    s3_instruction(c, 0x00a50f8cu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 00a50f8c LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00a50f92u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a50f92 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a50f96u, 5u, 0xffa22e54e8ull, 0x0ull);
    {   /* 00a50f96 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa50f9bu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a50f9bu);
    s3_instruction(c, 0x00a50f9bu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00a50f9b LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00a50fa1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a50fa1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a50fa5u, 5u, 0xff9d797be8ull, 0x0ull);
    {   /* 00a50fa5 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50faau);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a50faau);
    s3_instruction(c, 0x00a50faau, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00a50faa LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a50fb0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a50fb0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a50fb4u, 5u, 0xff9d796ce8ull, 0x0ull);
    {   /* 00a50fb4 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50fb9u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a50fb9u);
    s3_instruction(c, 0x00a50fb9u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00a50fb9 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a50fbfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a50fbf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a50fc3u, 5u, 0xff9d795de8ull, 0x0ull);
    {   /* 00a50fc3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50fc8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a50fc8u);
    s3_instruction(c, 0x00a50fc8u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a50fc8 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a50fcbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a50fcb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a50fcfu, 5u, 0xff9b530be8ull, 0x0ull);
    {   /* 00a50fcf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa50fd4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a50fd4u);
    s3_instruction(c, 0x00a50fd4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a50fd4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50fd8u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00a50fd8 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00a50fdbu, 5u, 0xff9b52ffe8ull, 0x0ull);
    {   /* 00a50fdb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa50fe0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a50fe0u);
    s3_instruction(c, 0x00a50fe0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a50fe0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a50fe4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a50fe4 MOV ECX,ESI */
    s3_instruction(c, 0x00a50fe6u, 5u, 0xff9d3438e8ull, 0x0ull);
    {   /* 00a50fe6 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0xa50febu);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x00a50febu);
    s3_instruction(c, 0x00a50febu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a50feb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a50feeu, 1u, 0x5full, 0x0ull);
    {   /* 00a50fee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a50fefu, 1u, 0x5eull, 0x0ull);
    {   /* 00a50fef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a50ff0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a50ff0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a50ff7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a50ff7 LEAVE */
    s3_instruction(c, 0x00a50ff8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a50ff8 RET */
}
void fn_00a50ff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a50ff9u, 5u, 0xaef30eb8ull, 0x0ull);
    c->r[0] = 0xaef30eu;  /* 00a50ff9 MOV EAX,0xaef30e */
    s3_instruction(c, 0x00a50ffeu, 5u, 0xfb95e8ull, 0x0ull);
    {   /* 00a50ffe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51003u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a51003u);
    s3_instruction(c, 0x00a51003u, 1u, 0x51ull, 0x0ull);
    {   /* 00a51003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51004u, 1u, 0x56ull, 0x0ull);
    {   /* 00a51004 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51005u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a51005 MOV ESI,ECX */
    s3_instruction(c, 0x00a51007u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a51007 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a5100au, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00a5100a MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a5100du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5100d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5100fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a5100f MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a51016u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5101e; }  /* 00a51016 JE 0xa5101e */
    s3_instruction(c, 0x00a51018u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a51018 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5101au, 1u, 0x50ull, 0x0ull);
    {   /* 00a5101a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5101bu, 3u, 0x851ffull, 0x0ull);
    {   /* 00a5101b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa5101eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5101eu);
L_00a5101e: ;
    s3_instruction(c, 0x00a5101eu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a5101e MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a51021u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a51021 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51023u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a51023 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a51027u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5102f; }  /* 00a51027 JE 0xa5102f */
    s3_instruction(c, 0x00a51029u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a51029 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5102bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5102b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5102cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00a5102c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa5102fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5102fu);
L_00a5102f: ;
    s3_instruction(c, 0x00a5102fu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a5102f MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a51032u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a51032 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51036u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a51036 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51038u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51040; }  /* 00a51038 JE 0xa51040 */
    s3_instruction(c, 0x00a5103au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a5103a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5103cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5103c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5103du, 3u, 0x851ffull, 0x0ull);
    {   /* 00a5103d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa51040u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a51040u);
L_00a51040: ;
    s3_instruction(c, 0x00a51040u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a51040 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51044u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a51044 MOV ECX,ESI */
    s3_instruction(c, 0x00a51046u, 5u, 0xffa23701e8ull, 0x0ull);
    {   /* 00a51046 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa5104bu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a5104bu);
    s3_instruction(c, 0x00a5104bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5104b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5104eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5104e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5104fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5104f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a51056u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a51056 LEAVE */
    s3_instruction(c, 0x00a51057u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51057 RET */
}
void fn_00a51058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51058u, 5u, 0xaef328b8ull, 0x0ull);
    c->r[0] = 0xaef328u;  /* 00a51058 MOV EAX,0xaef328 */
    s3_instruction(c, 0x00a5105du, 5u, 0xfb36e8ull, 0x0ull);
    {   /* 00a5105d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51062u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a51062u);
    s3_instruction(c, 0x00a51062u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a51062 SUB ESP,0xc */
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
    s3_instruction(c, 0x00a51065u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51065 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51066u, 1u, 0x56ull, 0x0ull);
    {   /* 00a51066 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51067u, 1u, 0x57ull, 0x0ull);
    {   /* 00a51067 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51068u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a51068 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5106bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5106b MOV ESI,ECX */
    s3_instruction(c, 0x00a5106du, 1u, 0x50ull, 0x0ull);
    {   /* 00a5106d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5106eu, 5u, 0xff9d4bd9e8ull, 0x0ull);
    {   /* 00a5106e CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0xa51073u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00a51073u);
    s3_instruction(c, 0x00a51073u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a51073 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51075u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00a51075 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00a51078u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a51078 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a5107bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51087; }  /* 00a5107b JNE 0xa51087 */
    s3_instruction(c, 0x00a5107du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00a5107d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51082u, 5u, 0xed5de8ull, 0x0ull);
    {   /* 00a51082 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51087u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00a51087u);
L_00a51087: ;
    s3_instruction(c, 0x00a51087u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00a51087 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5108au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a5108a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a5108cu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 00a5108c PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51091u, 5u, 0xbc68ull, 0x0ull);
    {   /* 00a51091 PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51096u, 5u, 0x20668ull, 0x0ull);
    {   /* 00a51096 PUSH 0x206 */
        uint32_t v_ = 0x206u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5109bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a5109b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5109cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a5109c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5109du, 1u, 0x57ull, 0x0ull);
    {   /* 00a5109d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5109eu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00a5109e CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0xa510a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a510a4u);
    s3_instruction(c, 0x00a510a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a510a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a510a6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a510b4; }  /* 00a510a6 JGE 0xa510b4 */
    s3_instruction(c, 0x00a510a8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00a510a8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a510adu, 1u, 0x57ull, 0x0ull);
    {   /* 00a510ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a510aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a510ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a510afu, 5u, 0xed3ee8ull, 0x0ull);
    {   /* 00a510af CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa510b4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00a510b4u);
L_00a510b4: ;
    s3_instruction(c, 0x00a510b4u, 6u, 0xc49e38ull, 0x0ull);
    {   /* 00a510b4 CMP byte ptr [ESI + 0xc4],BL */
        uint32_t ad_ = (c->r[6] + 0xc4u);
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
    s3_instruction(c, 0x00a510bau, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a510fe; }  /* 00a510ba JE 0xa510fe */
    s3_instruction(c, 0x00a510bcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a510bc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a510bfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a510bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a510c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a510c0 MOV ECX,ESI */
    s3_instruction(c, 0x00a510c2u, 5u, 0xff9d4b85e8ull, 0x0ull);
    {   /* 00a510c2 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0xa510c7u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00a510c7u);
    s3_instruction(c, 0x00a510c7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a510c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a510c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a510c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a510cbu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a510cb MOV EAX,ESP */
    s3_instruction(c, 0x00a510cdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a510cd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a510cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a510cf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a510d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a510d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a510d4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a510d4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a510d8u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a510d8 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a510dbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a510e3; }  /* 00a510db JE 0xa510e3 */
    s3_instruction(c, 0x00a510ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a510dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a510dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a510df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a510e0u, 3u, 0x451ffull, 0x0ull);
    {   /* 00a510e0 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0xa510e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a510e3u);
L_00a510e3: ;
    s3_instruction(c, 0x00a510e3u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 00a510e3 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00a510e9u, 5u, 0xfffff909e8ull, 0x0ull);
    {   /* 00a510e9 CALL 0xa509f7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa510eeu);
        CALL_FN(00a509f7);
    }
    s3_verify_return(c, 0x00a510eeu);
    s3_instruction(c, 0x00a510eeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a510ee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a510f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a510f1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a510f3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a510f3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a510f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a510fe; }  /* 00a510f6 JE 0xa510fe */
    s3_instruction(c, 0x00a510f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a510f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a510fau, 1u, 0x50ull, 0x0ull);
    {   /* 00a510fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a510fbu, 3u, 0x851ffull, 0x0ull);
    {   /* 00a510fb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa510feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a510feu);
L_00a510fe: ;
    s3_instruction(c, 0x00a510feu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a510fe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51101u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a51101 MOV ECX,ESI */
    s3_instruction(c, 0x00a51103u, 5u, 0xfff8f3fae8ull, 0x0ull);
    {   /* 00a51103 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51108u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00a51108u);
    s3_instruction(c, 0x00a51108u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a51108 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5110bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5110b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5110fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a5110f CMP EAX,EBX */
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
    s3_instruction(c, 0x00a51111u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51119; }  /* 00a51111 JE 0xa51119 */
    s3_instruction(c, 0x00a51113u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a51113 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a51115u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51116u, 3u, 0x851ffull, 0x0ull);
    {   /* 00a51116 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa51119u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a51119u);
L_00a51119: ;
    s3_instruction(c, 0x00a51119u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a51119 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5111cu, 1u, 0x5full, 0x0ull);
    {   /* 00a5111c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a5111du, 1u, 0x5eull, 0x0ull);
    {   /* 00a5111d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5111eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5111e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a51125u, 1u, 0x5bull, 0x0ull);
    {   /* 00a51125 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a51126u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a51126 LEAVE */
    s3_instruction(c, 0x00a51127u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a51127 RET 0x4 */
}
void fn_00a5112a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5112au, 5u, 0xaef395b8ull, 0x0ull);
    c->r[0] = 0xaef395u;  /* 00a5112a MOV EAX,0xaef395 */
    s3_instruction(c, 0x00a5112fu, 5u, 0xfa64e8ull, 0x0ull);
    {   /* 00a5112f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51134u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a51134u);
    s3_instruction(c, 0x00a51134u, 6u, 0x84ec81ull, 0x0ull);
    {   /* 00a51134 SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x00a5113au, 1u, 0x53ull, 0x0ull);
    {   /* 00a5113a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5113bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5113b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5113cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5113c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5113du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5113d MOV ESI,ECX */
    s3_instruction(c, 0x00a5113fu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00a5113f MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00a51144u, 2u, 0x186aull, 0x0ull);
    {   /* 00a51144 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51146u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a51146 MOV ECX,EDI */
    s3_instruction(c, 0x00a51148u, 5u, 0xff9b1f18e8ull, 0x0ull);
    {   /* 00a51148 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5114du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a5114du);
    TAIL_FN(00a5114d); return;
}
void fn_00a5114d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5114du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a5114d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a51150u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a51150 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51152u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a51152 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a51154u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a51154 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a51157u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51163; }  /* 00a51157 JE 0xa51163 */
    s3_instruction(c, 0x00a51159u, 1u, 0x56ull, 0x0ull);
    {   /* 00a51159 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5115au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a5115a MOV ECX,EAX */
    s3_instruction(c, 0x00a5115cu, 5u, 0xfffff57ce8ull, 0x0ull);
    {   /* 00a5115c CALL 0xa506dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa51161u);
        CALL_FN(00a506dd);
    }
    s3_verify_return(c, 0x00a51161u);
    s3_instruction(c, 0x00a51161u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51165;  /* 00a51161 JMP 0xa51165 */
L_00a51163: ;
    s3_instruction(c, 0x00a51163u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51163 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51165: ;
    s3_instruction(c, 0x00a51165u, 6u, 0xc08689ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[0]));  /* 00a51165 MOV dword ptr [ESI + 0xc0],EAX */
    s3_instruction(c, 0x00a5116bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a5116b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a5116eu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a5116e MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00a51171u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a51171 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a51174u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51174 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51176u, 5u, 0xb4073868ull, 0x0ull);
    {   /* 00a51176 PUSH 0xb40738 */
        uint32_t v_ = 0xb40738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5117bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a5117b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5117eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a5117e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a51185u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a51185 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a51188u, 5u, 0xff9caedfe8ull, 0x0ull);
    {   /* 00a51188 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0xa5118du);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00a5118du);
    s3_instruction(c, 0x00a5118du, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 00a5118d MOV EBX,0x5a4 */
    s3_instruction(c, 0x00a51192u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51192 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51193u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a51193 MOV ECX,EDI */
    s3_instruction(c, 0x00a51195u, 5u, 0xff9b1ecbe8ull, 0x0ull);
    {   /* 00a51195 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5119au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a5119au);
    s3_instruction(c, 0x00a5119au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a5119a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a5119du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5119d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5119fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a5119f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a511a3u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a511ae; }  /* 00a511a3 JE 0xa511ae */
    s3_instruction(c, 0x00a511a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a511a5 MOV ECX,EAX */
    s3_instruction(c, 0x00a511a7u, 5u, 0xff9d4738e8ull, 0x0ull);
    {   /* 00a511a7 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa511acu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00a511acu);
    s3_instruction(c, 0x00a511acu, 2u, 0x2ebull, 0x0ull);
    goto L_00a511b0;  /* 00a511ac JMP 0xa511b0 */
L_00a511ae: ;
    s3_instruction(c, 0x00a511aeu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a511ae XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a511b0: ;
    s3_instruction(c, 0x00a511b0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a511b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511b1u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00a511b1 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00a511b7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a511b7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a511bbu, 5u, 0xff9d733fe8ull, 0x0ull);
    {   /* 00a511bb CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0xa511c0u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00a511c0u);
    s3_instruction(c, 0x00a511c0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a511c0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a511c3u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a511c3 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a511c5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a511c5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a511c8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a511c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511c9u, 2u, 0x16aull, 0x0ull);
    {   /* 00a511c9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511cbu, 2u, 0x416aull, 0x0ull);
    {   /* 00a511cb PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511cdu, 5u, 0x12768ull, 0x0ull);
    {   /* 00a511cd PUSH 0x127 */
        uint32_t v_ = 0x127u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511d2u, 2u, 0x6aull, 0x0ull);
    {   /* 00a511d2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511d4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a511d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a511d5 MOV ECX,EAX */
    s3_instruction(c, 0x00a511d7u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00a511d7 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa511dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a511dau);
    s3_instruction(c, 0x00a511dau, 2u, 0xff6aull, 0x0ull);
    {   /* 00a511da PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511dcu, 5u, 0xb406f468ull, 0x0ull);
    {   /* 00a511dc PUSH 0xb406f4 */
        uint32_t v_ = 0xb406f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511e1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a511e1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a511e4u, 5u, 0xff9cae83e8ull, 0x0ull);
    {   /* 00a511e4 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0xa511e9u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00a511e9u);
    s3_instruction(c, 0x00a511e9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a511e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a511eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a511ea MOV ECX,EDI */
    s3_instruction(c, 0x00a511ecu, 5u, 0xff9b1e74e8ull, 0x0ull);
    {   /* 00a511ec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa511f1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a511f1u);
    s3_instruction(c, 0x00a511f1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a511f1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a511f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a511f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a511f6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a511f6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a511fau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51205; }  /* 00a511fa JE 0xa51205 */
    s3_instruction(c, 0x00a511fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a511fc MOV ECX,EAX */
    s3_instruction(c, 0x00a511feu, 5u, 0xff9d46e1e8ull, 0x0ull);
    {   /* 00a511fe CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51203u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00a51203u);
    s3_instruction(c, 0x00a51203u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51207;  /* 00a51203 JMP 0xa51207 */
L_00a51205: ;
    s3_instruction(c, 0x00a51205u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51205 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51207: ;
    s3_instruction(c, 0x00a51207u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00a51208); return;
}
void fn_00a51208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51208u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00a51208 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00a5120eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a5120e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a51212u, 5u, 0xff9d72e8e8ull, 0x0ull);
    {   /* 00a51212 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0xa51217u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00a51217u);
    s3_instruction(c, 0x00a51217u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a51217 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a5121au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a5121a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a5121cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a5121c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a5121fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5121f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51220u, 2u, 0x16aull, 0x0ull);
    {   /* 00a51220 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51222u, 5u, 0xa468ull, 0x0ull);
    {   /* 00a51222 PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51227u, 2u, 0x7c6aull, 0x0ull);
    {   /* 00a51227 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51229u, 2u, 0x16aull, 0x0ull);
    {   /* 00a51229 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5122bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5122b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5122cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a5122c MOV ECX,EAX */
    s3_instruction(c, 0x00a5122eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00a5122e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa51231u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a51231u);
    s3_instruction(c, 0x00a51231u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51231 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51233u, 5u, 0xb406a868ull, 0x0ull);
    {   /* 00a51233 PUSH 0xb406a8 */
        uint32_t v_ = 0xb406a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51238u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a51238 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5123bu, 5u, 0xff9cae2ce8ull, 0x0ull);
    {   /* 00a5123b CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0xa51240u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00a51240u);
    s3_instruction(c, 0x00a51240u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51240 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51241u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a51241 MOV ECX,EDI */
    s3_instruction(c, 0x00a51243u, 5u, 0xff9b1e1de8ull, 0x0ull);
    {   /* 00a51243 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51248u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a51248u);
    s3_instruction(c, 0x00a51248u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a51248 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a5124bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5124b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5124du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a5124d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a51251u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5125c; }  /* 00a51251 JE 0xa5125c */
    s3_instruction(c, 0x00a51253u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a51253 MOV ECX,EAX */
    s3_instruction(c, 0x00a51255u, 5u, 0xff9d468ae8ull, 0x0ull);
    {   /* 00a51255 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5125au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00a5125au);
    s3_instruction(c, 0x00a5125au, 2u, 0x2ebull, 0x0ull);
    goto L_00a5125e;  /* 00a5125a JMP 0xa5125e */
L_00a5125c: ;
    s3_instruction(c, 0x00a5125cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5125c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a5125e: ;
    s3_instruction(c, 0x00a5125eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5125e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5125fu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 00a5125f LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00a51265u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a51265 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a51269u, 5u, 0xff9d7291e8ull, 0x0ull);
    {   /* 00a51269 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0xa5126eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00a5126eu);
    s3_instruction(c, 0x00a5126eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a5126e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a51271u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a51271 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a51273u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a51273 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a51276u, 1u, 0x51ull, 0x0ull);
    {   /* 00a51276 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51277u, 2u, 0x16aull, 0x0ull);
    {   /* 00a51277 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51279u, 5u, 0xa468ull, 0x0ull);
    {   /* 00a51279 PUSH 0xa4 */
        uint32_t v_ = 0xa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5127eu, 5u, 0xb568ull, 0x0ull);
    {   /* 00a5127e PUSH 0xb5 */
        uint32_t v_ = 0xb5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51283u, 2u, 0x26aull, 0x0ull);
    {   /* 00a51283 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51285u, 1u, 0x5bull, 0x0ull);
    {   /* 00a51285 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a51286u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51286 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51287u, 1u, 0x56ull, 0x0ull);
    {   /* 00a51287 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51288u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a51288 MOV ECX,EAX */
    s3_instruction(c, 0x00a5128au, 3u, 0x2052ffull, 0x0ull);
    {   /* 00a5128a CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa5128du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5128du);
    s3_instruction(c, 0x00a5128du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a5128d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a51293u, 5u, 0xffa77ac7e8ull, 0x0ull);
    {   /* 00a51293 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0xa51298u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x00a51298u);
    s3_instruction(c, 0x00a51298u, 4u, 0xff944d83ull, 0x0ull);
    {   /* 00a51298 OR dword ptr [EBP + -0x6c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5129cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a5129c MOV EAX,EBX */
    s3_instruction(c, 0x00a5129eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a5129e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a512a0u, 3u, 0x9c4d21ull, 0x0ull);
    {   /* 00a512a0 AND dword ptr [EBP + -0x64],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
        uint32_t r_ = (rd32(ad_) & c->r[1]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a512a3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a512a3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a512a4u, 6u, 0xffffff748589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[0]));  /* 00a512a4 MOV dword ptr [EBP + -0x8c],EAX */
    s3_instruction(c, 0x00a512aau, 1u, 0x58ull, 0x0ull);
    {   /* 00a512aa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a512abu, 6u, 0xffffff788d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[1]));  /* 00a512ab MOV dword ptr [EBP + -0x88],ECX */
    s3_instruction(c, 0x00a512b1u, 5u, 0xb868ull, 0x0ull);
    {   /* 00a512b1 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a512b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a512b6 MOV ECX,EDI */
    s3_instruction(c, 0x00a512b8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a512b8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a512bcu, 6u, 0xffffff7c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[0]));  /* 00a512bc MOV dword ptr [EBP + -0x84],EAX */
    s3_instruction(c, 0x00a512c2u, 3u, 0x805d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[3]));  /* 00a512c2 MOV dword ptr [EBP + -0x80],EBX */
    TAIL_FN(00a512c5); return;
}
void fn_00a512c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a512c5u, 7u, 0xca045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0xcu));  /* 00a512c5 MOV dword ptr [EBP + -0x60],0xc */
    s3_instruction(c, 0x00a512ccu, 7u, 0xff0000008c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(0xff000000u));  /* 00a512cc MOV dword ptr [EBP + -0x74],0xff000000 */
    s3_instruction(c, 0x00a512d3u, 5u, 0xff9b1d8de8ull, 0x0ull);
    {   /* 00a512d3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa512d8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a512d8u);
    s3_instruction(c, 0x00a512d8u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a512d8 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a512dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a512db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a512ddu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a512dd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a512e1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a512ec; }  /* 00a512e1 JE 0xa512ec */
    s3_instruction(c, 0x00a512e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a512e3 MOV ECX,EAX */
    s3_instruction(c, 0x00a512e5u, 5u, 0xffa78988e8ull, 0x0ull);
    {   /* 00a512e5 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0xa512eau);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00a512eau);
    s3_instruction(c, 0x00a512eau, 2u, 0x2ebull, 0x0ull);
    goto L_00a512ee;  /* 00a512ea JMP 0xa512ee */
L_00a512ec: ;
    s3_instruction(c, 0x00a512ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a512ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a512ee: ;
    s3_instruction(c, 0x00a512eeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a512ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a512efu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00a512ef LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00a512f5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a512f5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a512f9u, 5u, 0xffa22658e8ull, 0x0ull);
    {   /* 00a512f9 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0xa512feu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x00a512feu);
    s3_instruction(c, 0x00a512feu, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00a512fe MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a51304u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a51304 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a51306u, 6u, 0xffffff70958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff70u);  /* 00a51306 LEA EDX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a5130cu, 1u, 0x52ull, 0x0ull);
    {   /* 00a5130c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5130du, 2u, 0xf6aull, 0x0ull);
    {   /* 00a5130d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5130fu, 5u, 0xf368ull, 0x0ull);
    {   /* 00a5130f PUSH 0xf3 */
        uint32_t v_ = 0xf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51314u, 2u, 0x426aull, 0x0ull);
    {   /* 00a51314 PUSH 0x42 */
        uint32_t v_ = 0x42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51316u, 2u, 0x2e6aull, 0x0ull);
    {   /* 00a51316 PUSH 0x2e */
        uint32_t v_ = 0x2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51318u, 2u, 0x36aull, 0x0ull);
    {   /* 00a51318 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5131au, 1u, 0x56ull, 0x0ull);
    {   /* 00a5131a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5131bu, 3u, 0x850ffull, 0x0ull);
    {   /* 00a5131b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa5131eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5131eu);
    s3_instruction(c, 0x00a5131eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a5131e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a51321u, 5u, 0xffa80d19e8ull, 0x0ull);
    {   /* 00a51321 CALL 0x4d203f */
        c->r[4] -= 4; wr32(c->r[4], 0xa51326u);
        recomp_call(c, 0x4d203fu);
    }
    s3_verify_return(c, 0x00a51326u);
    s3_instruction(c, 0x00a51326u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 00a51326 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5132au, 2u, 0x16aull, 0x0ull);
    {   /* 00a5132a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5132cu, 1u, 0x58ull, 0x0ull);
    {   /* 00a5132c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a5132du, 2u, 0x36aull, 0x0ull);
    {   /* 00a5132d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5132fu, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 00a5132f MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x00a51332u, 1u, 0x5bull, 0x0ull);
    {   /* 00a51332 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a51333u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51333 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51335u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00a51335 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5133au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a5133a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a5133du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a5133d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a51341u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00a51341 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00a51344u, 7u, 0x78d045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x78u));  /* 00a51344 MOV dword ptr [EBP + -0x30],0x78 */
    s3_instruction(c, 0x00a5134bu, 7u, 0x143d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x143u));  /* 00a5134b MOV dword ptr [EBP + -0x2c],0x143 */
    s3_instruction(c, 0x00a51352u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00a51352 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00a51355u, 7u, 0xeb845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0xeu));  /* 00a51355 MOV dword ptr [EBP + -0x48],0xe */
    s3_instruction(c, 0x00a5135cu, 5u, 0xff9c32b6e8ull, 0x0ull);
    {   /* 00a5135c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51361u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a51361u);
    s3_instruction(c, 0x00a51361u, 5u, 0xcc68ull, 0x0ull);
    {   /* 00a51361 PUSH 0xcc */
        uint32_t v_ = 0xccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51366u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a51366 MOV ECX,EDI */
    s3_instruction(c, 0x00a51368u, 5u, 0xff9b1cf8e8ull, 0x0ull);
    {   /* 00a51368 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5136du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a5136du);
    s3_instruction(c, 0x00a5136du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a5136d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a51370u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a51370 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51372u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a51372 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a51376u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51381; }  /* 00a51376 JE 0xa51381 */
    s3_instruction(c, 0x00a51378u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a51378 MOV ECX,EAX */
    s3_instruction(c, 0x00a5137au, 5u, 0xffa81c10e8ull, 0x0ull);
    {   /* 00a5137a CALL 0x4d2f8f */
        c->r[4] -= 4; wr32(c->r[4], 0xa5137fu);
        recomp_call(c, 0x4d2f8fu);
    }
    s3_verify_return(c, 0x00a5137fu);
    s3_instruction(c, 0x00a5137fu, 2u, 0x2ebull, 0x0ull);
    goto L_00a51383;  /* 00a5137f JMP 0xa51383 */
L_00a51381: ;
    s3_instruction(c, 0x00a51381u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51381 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51383: ;
    s3_instruction(c, 0x00a51383u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00a51384); return;
}
void fn_00a51384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51384u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00a51384 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00a5138au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a5138a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a5138eu, 5u, 0xffca4a0be8ull, 0x0ull);
    {   /* 00a5138e CALL 0x6f5d9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa51393u);
        recomp_call(c, 0x6f5d9eu);
    }
    s3_verify_return(c, 0x00a51393u);
    s3_instruction(c, 0x00a51393u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00a51393 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00a51399u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a51399 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a5139bu, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00a5139b LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a5139eu, 1u, 0x52ull, 0x0ull);
    {   /* 00a5139e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5139fu, 2u, 0x2d6aull, 0x0ull);
    {   /* 00a5139f PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513a1u, 5u, 0x14d68ull, 0x0ull);
    {   /* 00a513a1 PUSH 0x14d */
        uint32_t v_ = 0x14du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513a6u, 2u, 0x696aull, 0x0ull);
    {   /* 00a513a6 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513a8u, 2u, 0xd6aull, 0x0ull);
    {   /* 00a513a8 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513aau, 2u, 0x46aull, 0x0ull);
    {   /* 00a513aa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513acu, 1u, 0x56ull, 0x0ull);
    {   /* 00a513ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513adu, 3u, 0x850ffull, 0x0ull);
    {   /* 00a513ad CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0xa513b0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a513b0u);
    s3_instruction(c, 0x00a513b0u, 2u, 0x746aull, 0x0ull);
    {   /* 00a513b0 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513b2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a513b2 MOV ECX,EDI */
    s3_instruction(c, 0x00a513b4u, 5u, 0xff9b1cace8ull, 0x0ull);
    {   /* 00a513b4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa513b9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a513b9u);
    s3_instruction(c, 0x00a513b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a513b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a513bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a513bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a513beu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a513be MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a513c2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a513cd; }  /* 00a513c2 JE 0xa513cd */
    s3_instruction(c, 0x00a513c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a513c4 MOV ECX,EAX */
    s3_instruction(c, 0x00a513c6u, 5u, 0xffa85908e8ull, 0x0ull);
    {   /* 00a513c6 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa513cbu);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x00a513cbu);
    s3_instruction(c, 0x00a513cbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a513cf;  /* 00a513cb JMP 0xa513cf */
L_00a513cd: ;
    s3_instruction(c, 0x00a513cdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a513cd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a513cf: ;
    s3_instruction(c, 0x00a513cfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a513cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513d0u, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00a513d0 LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00a513d6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a513d6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a513dau, 5u, 0xff9d71b8e8ull, 0x0ull);
    {   /* 00a513da CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0xa513dfu);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x00a513dfu);
    s3_instruction(c, 0x00a513dfu, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00a513df MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a513e5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a513e5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a513e7u, 2u, 0x6aull, 0x0ull);
    {   /* 00a513e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513e9u, 2u, 0x5d6aull, 0x0ull);
    {   /* 00a513e9 PUSH 0x5d */
        uint32_t v_ = 0x5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513ebu, 2u, 0x76aull, 0x0ull);
    {   /* 00a513eb PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513edu, 5u, 0x1f268ull, 0x0ull);
    {   /* 00a513ed PUSH 0x1f2 */
        uint32_t v_ = 0x1f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513f2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a513f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513f3u, 2u, 0x16aull, 0x0ull);
    {   /* 00a513f3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513f5u, 2u, 0x56aull, 0x0ull);
    {   /* 00a513f5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513f7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a513f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a513f8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00a513f8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa513fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a513fbu);
    s3_instruction(c, 0x00a513fbu, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 00a513fb MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a51401u, 2u, 0x646aull, 0x0ull);
    {   /* 00a51401 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51403u, 1u, 0x5aull, 0x0ull);
    {   /* 00a51403 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00a51404u, 3u, 0x345089ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[2]));  /* 00a51404 MOV dword ptr [EAX + 0x34],EDX */
    s3_instruction(c, 0x00a51407u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00a51407 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a5140du, 1u, 0x52ull, 0x0ull);
    {   /* 00a5140d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5140eu, 5u, 0xffa86999e8ull, 0x0ull);
    {   /* 00a5140e CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0xa51413u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x00a51413u);
    s3_instruction(c, 0x00a51413u, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 00a51413 MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a51419u, 7u, 0xc496b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[6] + 0xc4u)));  /* 00a51419 MOVZX EDX,byte ptr [ESI + 0xc4] */
    s3_instruction(c, 0x00a51420u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00a51420 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a51423u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a51423 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a51425u, 1u, 0x52ull, 0x0ull);
    {   /* 00a51425 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51426u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00a51426 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0xa51429u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a51429u);
    s3_instruction(c, 0x00a51429u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a51429 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a5142cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a5142c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a51430u, 5u, 0xffca3981e8ull, 0x0ull);
    {   /* 00a51430 CALL 0x6f4db6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51435u);
        recomp_call(c, 0x6f4db6u);
    }
    s3_verify_return(c, 0x00a51435u);
    s3_instruction(c, 0x00a51435u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a51435 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a5143bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a5143b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a5143fu, 5u, 0xffa20712e8ull, 0x0ull);
    {   /* 00a5143f CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51444u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00a51444u);
    TAIL_FN(00a51444); return;
}
void fn_00a51444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51444u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a51444 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51448u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a51448 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a5144bu, 5u, 0xff9b120ee8ull, 0x0ull);
    {   /* 00a5144b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0xa51450u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00a51450u);
    s3_instruction(c, 0x00a51450u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a51450 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a51453u, 1u, 0x5full, 0x0ull);
    {   /* 00a51453 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a51454u, 1u, 0x5eull, 0x0ull);
    {   /* 00a51454 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a51455u, 1u, 0x5bull, 0x0ull);
    {   /* 00a51455 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a51456u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a51456 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a5145du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a5145d LEAVE */
    s3_instruction(c, 0x00a5145eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5145e RET 0x4 */
}
void fn_00a51461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51461u, 1u, 0x56ull, 0x0ull);
    {   /* 00a51461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51462u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a51462 MOV ESI,ECX */
    s3_instruction(c, 0x00a51464u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00a51464 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a51468u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a51468 MOV EAX,ECX */
    s3_instruction(c, 0x00a5146au, 3u, 0xe883ull, 0x0ull);
    {   /* 00a5146a SUB EAX,0x0 */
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
    s3_instruction(c, 0x00a5146du, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a514a4; }  /* 00a5146d JE 0xa514a4 */
    s3_instruction(c, 0x00a5146fu, 1u, 0x48ull, 0x0ull);
    {   /* 00a5146f DEC EAX */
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
    s3_instruction(c, 0x00a51470u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51499; }  /* 00a51470 JE 0xa51499 */
    s3_instruction(c, 0x00a51472u, 1u, 0x48ull, 0x0ull);
    {   /* 00a51472 DEC EAX */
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
    s3_instruction(c, 0x00a51473u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5148e; }  /* 00a51473 JE 0xa5148e */
    s3_instruction(c, 0x00a51475u, 3u, 0x1f983ull, 0x0ull);
    {   /* 00a51475 CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51478u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51484; }  /* 00a51478 JNE 0xa51484 */
    s3_instruction(c, 0x00a5147au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a5147a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a5147cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5147c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a5147d: ;
    s3_instruction(c, 0x00a5147du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a5147d MOV ECX,ESI */
    s3_instruction(c, 0x00a5147fu, 3u, 0x3450ffull, 0x0ull);
    {   /* 00a5147f CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0xa51482u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a51482u);
    s3_instruction(c, 0x00a51482u, 2u, 0x30ebull, 0x0ull);
    goto L_00a514b4;  /* 00a51482 JMP 0xa514b4 */
L_00a51484: ;
    s3_instruction(c, 0x00a51484u, 3u, 0x2f983ull, 0x0ull);
    {   /* 00a51484 CMP ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51487u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a514b4; }  /* 00a51487 JNE 0xa514b4 */
    s3_instruction(c, 0x00a51489u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a51489 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a5148bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a5148b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5148cu, 2u, 0xefebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a5147d;  /* 00a5148c JMP 0xa5147d */
L_00a5148e: ;
    s3_instruction(c, 0x00a5148eu, 2u, 0x26aull, 0x0ull);
    {   /* 00a5148e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a51490: ;
    s3_instruction(c, 0x00a51490u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a51490 MOV ECX,ESI */
    s3_instruction(c, 0x00a51492u, 5u, 0x414e8ull, 0x0ull);
    {   /* 00a51492 CALL 0xa518ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa51497u);
        CALL_FN(00a518ab);
    }
    s3_verify_return(c, 0x00a51497u);
    s3_instruction(c, 0x00a51497u, 2u, 0x1bebull, 0x0ull);
    goto L_00a514b4;  /* 00a51497 JMP 0xa514b4 */
L_00a51499: ;
    s3_instruction(c, 0x00a51499u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a51499 MOV ECX,ESI */
    s3_instruction(c, 0x00a5149bu, 5u, 0x2b8e8ull, 0x0ull);
    {   /* 00a5149b CALL 0xa51758 */
        c->r[4] -= 4; wr32(c->r[4], 0xa514a0u);
        CALL_FN(00a51758);
    }
    s3_verify_return(c, 0x00a514a0u);
    s3_instruction(c, 0x00a514a0u, 2u, 0x16aull, 0x0ull);
    {   /* 00a514a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514a2u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a51490;  /* 00a514a2 JMP 0xa51490 */
L_00a514a4: ;
    s3_instruction(c, 0x00a514a4u, 2u, 0x16aull, 0x0ull);
    {   /* 00a514a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a514a6 MOV ECX,ESI */
    s3_instruction(c, 0x00a514a8u, 5u, 0x423e8ull, 0x0ull);
    {   /* 00a514a8 CALL 0xa518d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa514adu);
        CALL_FN(00a518d0);
    }
    s3_verify_return(c, 0x00a514adu);
    s3_instruction(c, 0x00a514adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a514ad MOV ECX,ESI */
    s3_instruction(c, 0x00a514afu, 5u, 0x1f3e8ull, 0x0ull);
    {   /* 00a514af CALL 0xa516a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa514b4u);
        CALL_FN(00a516a7);
    }
    s3_verify_return(c, 0x00a514b4u);
L_00a514b4: ;
    s3_instruction(c, 0x00a514b4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a514b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a514b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a514b5 RET 0x4 */
}
void fn_00a514f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a514f8u, 1u, 0x55ull, 0x0ull);
    {   /* 00a514f8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514f9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a514f9 MOV EBP,ESP */
    s3_instruction(c, 0x00a514fbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a514fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a514fcu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00a514fc MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a514ffu, 1u, 0x56ull, 0x0ull);
    {   /* 00a514ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51500u, 1u, 0x57ull, 0x0ull);
    {   /* 00a51500 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51501u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00a51501 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a51504u, 1u, 0x57ull, 0x0ull);
    {   /* 00a51504 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51505u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a51505 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51508u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a51508 MOV ESI,ECX */
    s3_instruction(c, 0x00a5150au, 1u, 0x53ull, 0x0ull);
    {   /* 00a5150a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5150bu, 5u, 0xfff8ecd7e8ull, 0x0ull);
    {   /* 00a5150b CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51510u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00a51510u);
    s3_instruction(c, 0x00a51510u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a51510 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51512u, 2u, 0xc12bull, 0x0ull);
    {   /* 00a51512 SUB EAX,ECX */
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
    s3_instruction(c, 0x00a51514u, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51576; }  /* 00a51514 JE 0xa51576 */
    s3_instruction(c, 0x00a51516u, 1u, 0x48ull, 0x0ull);
    {   /* 00a51516 DEC EAX */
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
    s3_instruction(c, 0x00a51517u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51557; }  /* 00a51517 JE 0xa51557 */
    s3_instruction(c, 0x00a51519u, 1u, 0x48ull, 0x0ull);
    {   /* 00a51519 DEC EAX */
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
    s3_instruction(c, 0x00a5151au, 2u, 0x7a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51596; }  /* 00a5151a JNE 0xa51596 */
    s3_instruction(c, 0x00a5151cu, 2u, 0xf93bull, 0x0ull);
    {   /* 00a5151c CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5151eu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5153b; }  /* 00a5151e JE 0xa5153b */
    s3_instruction(c, 0x00a51520u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a51520 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a51522u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a51522 CMP EAX,ECX */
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
    s3_instruction(c, 0x00a51524u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5153b; }  /* 00a51524 JE 0xa5153b */
    s3_instruction(c, 0x00a51526u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00a51526 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a51529u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a51529 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a5152bu, 3u, 0x2850ffull, 0x0ull);
    {   /* 00a5152b CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0xa5152eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5152eu);
    s3_instruction(c, 0x00a5152eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5152e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51530u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51536; }  /* 00a51530 JE 0xa51536 */
L_00a51532: ;
    s3_instruction(c, 0x00a51532u, 2u, 0x26aull, 0x0ull);
    {   /* 00a51532 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51534u, 2u, 0x3debull, 0x0ull);
    goto L_00a51573;  /* 00a51534 JMP 0xa51573 */
L_00a51536: ;
    s3_instruction(c, 0x00a51536u, 3u, 0x2783ull, 0x0ull);
    {   /* 00a51536 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51539u, 2u, 0xf7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a51532;  /* 00a51539 JMP 0xa51532 */
L_00a5153b: ;
    s3_instruction(c, 0x00a5153bu, 2u, 0xd93bull, 0x0ull);
    {   /* 00a5153b CMP EBX,ECX */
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
    s3_instruction(c, 0x00a5153du, 2u, 0xf37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a51532; }  /* 00a5153d JL 0xa51532 */
    s3_instruction(c, 0x00a5153fu, 6u, 0x166fb81ull, 0x0ull);
    {   /* 00a5153f CMP EBX,0x166 */
        uint32_t a_ = c->r[3], b_ = 0x166u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51545u, 2u, 0xeb7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a51532; }  /* 00a51545 JG 0xa51532 */
    s3_instruction(c, 0x00a51547u, 3u, 0xc4d39ull, 0x0ull);
    {   /* 00a51547 CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a5154au, 2u, 0xe67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a51532; }  /* 00a5154a JL 0xa51532 */
    s3_instruction(c, 0x00a5154cu, 7u, 0xbc0c7d81ull, 0x0ull);
    {   /* 00a5154c CMP dword ptr [EBP + 0xc],0xbc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51553u, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a51571; }  /* 00a51553 JLE 0xa51571 */
    s3_instruction(c, 0x00a51555u, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a51532;  /* 00a51555 JMP 0xa51532 */
L_00a51557: ;
    s3_instruction(c, 0x00a51557u, 2u, 0xd93bull, 0x0ull);
    {   /* 00a51557 CMP EBX,ECX */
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
    s3_instruction(c, 0x00a51559u, 2u, 0x3b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a51596; }  /* 00a51559 JL 0xa51596 */
    s3_instruction(c, 0x00a5155bu, 6u, 0x166fb81ull, 0x0ull);
    {   /* 00a5155b CMP EBX,0x166 */
        uint32_t a_ = c->r[3], b_ = 0x166u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51561u, 2u, 0x337full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a51596; }  /* 00a51561 JG 0xa51596 */
    s3_instruction(c, 0x00a51563u, 3u, 0xc4d39ull, 0x0ull);
    {   /* 00a51563 CMP dword ptr [EBP + 0xc],ECX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a51566u, 2u, 0x2e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a51596; }  /* 00a51566 JL 0xa51596 */
    s3_instruction(c, 0x00a51568u, 7u, 0xbc0c7d81ull, 0x0ull);
    {   /* 00a51568 CMP dword ptr [EBP + 0xc],0xbc */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xbcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5156fu, 2u, 0x257full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a51596; }  /* 00a5156f JG 0xa51596 */
L_00a51571: ;
    s3_instruction(c, 0x00a51571u, 2u, 0x16aull, 0x0ull);
    {   /* 00a51571 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a51573: ;
    s3_instruction(c, 0x00a51573u, 1u, 0x58ull, 0x0ull);
    {   /* 00a51573 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a51574u, 2u, 0x22ebull, 0x0ull);
    goto L_00a51598;  /* 00a51574 JMP 0xa51598 */
L_00a51576: ;
    s3_instruction(c, 0x00a51576u, 7u, 0xc4be80ull, 0x0ull);
    {   /* 00a51576 CMP byte ptr [ESI + 0xc4],0x0 */
        uint32_t ad_ = (c->r[6] + 0xc4u);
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
    s3_instruction(c, 0x00a5157du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51596; }  /* 00a5157d JE 0xa51596 */
    s3_instruction(c, 0x00a5157fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a5157f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51582u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 00a51582 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00a51588u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51588 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51589u, 5u, 0xfffff768e8ull, 0x0ull);
    {   /* 00a51589 CALL 0xa50cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5158eu);
        CALL_FN(00a50cf6);
    }
    s3_verify_return(c, 0x00a5158eu);
    s3_instruction(c, 0x00a5158eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a5158e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51590u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51598; }  /* 00a51590 JNE 0xa51598 */
    s3_instruction(c, 0x00a51592u, 2u, 0x721ull, 0x0ull);
    {   /* 00a51592 AND dword ptr [EDI],EAX */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51594u, 2u, 0x2ebull, 0x0ull);
    goto L_00a51598;  /* 00a51594 JMP 0xa51598 */
L_00a51596: ;
    s3_instruction(c, 0x00a51596u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51596 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51598: ;
    s3_instruction(c, 0x00a51598u, 1u, 0x5full, 0x0ull);
    {   /* 00a51598 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a51599u, 1u, 0x5eull, 0x0ull);
    {   /* 00a51599 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5159au, 1u, 0x5bull, 0x0ull);
    {   /* 00a5159a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a5159bu, 1u, 0x5dull, 0x0ull);
    {   /* 00a5159b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5159cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a5159c RET 0xc */
}
void fn_00a5159f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5159fu, 1u, 0x55ull, 0x0ull);
    {   /* 00a5159f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a515a0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a515a0 MOV EBP,ESP */
    s3_instruction(c, 0x00a515a2u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00a515a2 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a515a6u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a515b4; }  /* 00a515a6 JNE 0xa515b4 */
    s3_instruction(c, 0x00a515a8u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 00a515a8 CMP dword ptr [EBP + 0x8],0xd */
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
    s3_instruction(c, 0x00a515acu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a515bf; }  /* 00a515ac JE 0xa515bf */
    s3_instruction(c, 0x00a515aeu, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 00a515ae CMP dword ptr [EBP + 0x8],0x1b */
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
    s3_instruction(c, 0x00a515b2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a515bf; }  /* 00a515b2 JE 0xa515bf */
L_00a515b4: ;
    s3_instruction(c, 0x00a515b4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a515b4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a515b7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a515b7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a515bau, 5u, 0xffa9c762e8ull, 0x0ull);
    {   /* 00a515ba CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0xa515bfu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00a515bfu);
L_00a515bf: ;
    s3_instruction(c, 0x00a515bfu, 1u, 0x5dull, 0x0ull);
    {   /* 00a515bf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a515c0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a515c0 RET 0x8 */
}
void fn_00a515c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a515c3u, 1u, 0x55ull, 0x0ull);
    {   /* 00a515c3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a515c4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a515c4 MOV EBP,ESP */
    s3_instruction(c, 0x00a515c6u, 4u, 0x5087d83ull, 0x0ull);
    {   /* 00a515c6 CMP dword ptr [EBP + 0x8],0x5 */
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
    s3_instruction(c, 0x00a515cau, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a515eb; }  /* 00a515ca JNE 0xa515eb */
    s3_instruction(c, 0x00a515ccu, 7u, 0x12c0c7d81ull, 0x0ull);
    {   /* 00a515cc CMP dword ptr [EBP + 0xc],0x12c */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a515d3u, 2u, 0x1672ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a515eb; }  /* 00a515d3 JB 0xa515eb */
    s3_instruction(c, 0x00a515d5u, 7u, 0x1300c7d81ull, 0x0ull);
    {   /* 00a515d5 CMP dword ptr [EBP + 0xc],0x130 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a515dcu, 2u, 0xd77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a515eb; }  /* 00a515dc JA 0xa515eb */
    s3_instruction(c, 0x00a515deu, 6u, 0xc0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xc0u));  /* 00a515de MOV ECX,dword ptr [ECX + 0xc0] */
    s3_instruction(c, 0x00a515e4u, 5u, 0xfffff765e8ull, 0x0ull);
    {   /* 00a515e4 CALL 0xa50d4e */
        c->r[4] -= 4; wr32(c->r[4], 0xa515e9u);
        CALL_FN(00a50d4e);
    }
    s3_verify_return(c, 0x00a515e9u);
    s3_instruction(c, 0x00a515e9u, 2u, 0xeebull, 0x0ull);
    goto L_00a515f9;  /* 00a515e9 JMP 0xa515f9 */
L_00a515eb: ;
    s3_instruction(c, 0x00a515ebu, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 00a515eb CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00a515efu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a515f9; }  /* 00a515ef JNE 0xa515f9 */
    s3_instruction(c, 0x00a515f1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a515f1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a515f4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a515f4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a515f6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00a515f6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0xa515f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a515f9u);
L_00a515f9: ;
    s3_instruction(c, 0x00a515f9u, 1u, 0x5dull, 0x0ull);
    {   /* 00a515f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a515fau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a515fa RET 0xc */
}
void fn_00a516a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a516a7u, 5u, 0xaef3d8b8ull, 0x0ull);
    c->r[0] = 0xaef3d8u;  /* 00a516a7 MOV EAX,0xaef3d8 */
    s3_instruction(c, 0x00a516acu, 5u, 0xf4e7e8ull, 0x0ull);
    {   /* 00a516ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa516b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a516b1u);
    s3_instruction(c, 0x00a516b1u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a516b1 SUB ESP,0xc */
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
    s3_instruction(c, 0x00a516b4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a516b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516b5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a516b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516b6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a516b6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a516b8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a516b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a516b9 MOV ESI,ECX */
    s3_instruction(c, 0x00a516bbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a516bb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a516beu, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00a516be MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a516c4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a516c4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a516c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a516c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516c8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a516c8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a516cbu, 5u, 0xffa1fc83e8ull, 0x0ull);
    {   /* 00a516cb CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0xa516d0u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00a516d0u);
    s3_instruction(c, 0x00a516d0u, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 00a516d0 LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a516d6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a516d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516d7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a516d7 MOV ECX,EDI */
    s3_instruction(c, 0x00a516d9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a516d9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a516ddu, 5u, 0xff9c6ae7e8ull, 0x0ull);
    {   /* 00a516dd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa516e2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a516e2u);
    s3_instruction(c, 0x00a516e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a516e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a516e5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a516e5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a516e8u, 5u, 0xff9b4bf2e8ull, 0x0ull);
    {   /* 00a516e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa516edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a516edu);
    s3_instruction(c, 0x00a516edu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a516ed LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a516f0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a516f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516f1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a516f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a516f2 MOV ECX,ESP */
    s3_instruction(c, 0x00a516f4u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a516f4 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a516f7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a516f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a516f8u, 5u, 0xff9d6b14e8ull, 0x0ull);
    {   /* 00a516f8 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa516fdu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a516fdu);
    s3_instruction(c, 0x00a516fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a516fd MOV ECX,ESI */
    s3_instruction(c, 0x00a516ffu, 5u, 0x1f8e8ull, 0x0ull);
    {   /* 00a516ff CALL 0xa518fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa51704u);
        CALL_FN(00a518fc);
    }
    s3_verify_return(c, 0x00a51704u);
    s3_instruction(c, 0x00a51704u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a51704 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51707u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51708u, 1u, 0x51ull, 0x0ull);
    {   /* 00a51708 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51709u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a51709 MOV ECX,ESP */
    s3_instruction(c, 0x00a5170bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a5170b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a5170eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5170e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5170fu, 5u, 0xff9d6afde8ull, 0x0ull);
    {   /* 00a5170f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51714u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a51714u);
    s3_instruction(c, 0x00a51714u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a51714 MOV ECX,ESI */
    s3_instruction(c, 0x00a51716u, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 00a51716 CALL 0xa519e3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5171bu);
        CALL_FN(00a519e3);
    }
    s3_verify_return(c, 0x00a5171bu);
    s3_instruction(c, 0x00a5171bu, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 00a5171b MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00a51721u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a51721 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51724u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51725u, 5u, 0xfffff26ee8ull, 0x0ull);
    {   /* 00a51725 CALL 0xa50998 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5172au);
        CALL_FN(00a50998);
    }
    s3_verify_return(c, 0x00a5172au);
    s3_instruction(c, 0x00a5172au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a5172a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5172du, 2u, 0xc33bull, 0x0ull);
    {   /* 00a5172d CMP EAX,EBX */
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
    s3_instruction(c, 0x00a5172fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51734; }  /* 00a5172f JE 0xa51734 */
    s3_instruction(c, 0x00a51731u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00a51731 MOV EBX,dword ptr [EAX + -0x4] */
L_00a51734: ;
    s3_instruction(c, 0x00a51734u, 6u, 0xb4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xb4u));  /* 00a51734 MOV ESI,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a5173au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5173a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5173eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a5173e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51741u, 3u, 0x345e89ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 00a51741 MOV dword ptr [ESI + 0x34],EBX */
    s3_instruction(c, 0x00a51744u, 5u, 0xffa23003e8ull, 0x0ull);
    {   /* 00a51744 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa51749u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a51749u);
    s3_instruction(c, 0x00a51749u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a51749 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5174cu, 1u, 0x5full, 0x0ull);
    {   /* 00a5174c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a5174du, 1u, 0x5eull, 0x0ull);
    {   /* 00a5174d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5174eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5174e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a51755u, 1u, 0x5bull, 0x0ull);
    {   /* 00a51755 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a51756u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a51756 LEAVE */
    s3_instruction(c, 0x00a51757u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a51757 RET */
}
void fn_00a51758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51758u, 5u, 0xaef3fcb8ull, 0x0ull);
    c->r[0] = 0xaef3fcu;  /* 00a51758 MOV EAX,0xaef3fc */
    s3_instruction(c, 0x00a5175du, 5u, 0xf436e8ull, 0x0ull);
    {   /* 00a5175d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51762u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a51762u);
    s3_instruction(c, 0x00a51762u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a51762 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a51765u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51765 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51766u, 1u, 0x56ull, 0x0ull);
    {   /* 00a51766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51767u, 1u, 0x57ull, 0x0ull);
    {   /* 00a51767 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51768u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a51768 MOV ESI,ECX */
    s3_instruction(c, 0x00a5176au, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00a5176a MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00a51770u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a51770 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51773u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51774u, 5u, 0xffa1fbdae8ull, 0x0ull);
    {   /* 00a51774 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51779u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x00a51779u);
    s3_instruction(c, 0x00a51779u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00a51779 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00a5177fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a5177f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51781u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51782u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a51782 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a51785u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00a51785 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00a51788u, 5u, 0xff9c6a3ce8ull, 0x0ull);
    {   /* 00a51788 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa5178du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a5178du);
    s3_instruction(c, 0x00a5178du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5178d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51791u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a51791 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51794u, 5u, 0xff9b4b46e8ull, 0x0ull);
    {   /* 00a51794 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa51799u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a51799u);
    s3_instruction(c, 0x00a51799u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00a51799 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00a5179fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a5179f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a517a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a517a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517a3u, 5u, 0xffca08dce8ull, 0x0ull);
    {   /* 00a517a3 CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0xa517a8u);
        recomp_call(c, 0x6f2084u);
    }
    s3_verify_return(c, 0x00a517a8u);
    s3_instruction(c, 0x00a517a8u, 6u, 0x84be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x84u);  /* 00a517a8 LEA EDI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a517aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a517ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517afu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a517af MOV ECX,EDI */
    s3_instruction(c, 0x00a517b1u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a517b1 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a517b8u, 5u, 0xff9c6a0ce8ull, 0x0ull);
    {   /* 00a517b8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa517bdu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a517bdu);
    s3_instruction(c, 0x00a517bdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a517bd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a517c1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a517c1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a517c4u, 5u, 0xff9b4b16e8ull, 0x0ull);
    {   /* 00a517c4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa517c9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a517c9u);
    s3_instruction(c, 0x00a517c9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a517c9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a517cbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a517cb CMP EAX,EBX */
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
    s3_instruction(c, 0x00a517cdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a517d4; }  /* 00a517cd JE 0xa517d4 */
    s3_instruction(c, 0x00a517cfu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a517cf MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a517d2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a517d6;  /* 00a517d2 JMP 0xa517d6 */
L_00a517d4: ;
    s3_instruction(c, 0x00a517d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a517d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a517d6: ;
    s3_instruction(c, 0x00a517d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a517d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a517d8u, 2u, 0x2a7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a51804; }  /* 00a517d8 JG 0xa51804 */
    s3_instruction(c, 0x00a517dau, 1u, 0x53ull, 0x0ull);
    {   /* 00a517da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517dbu, 2u, 0x16aull, 0x0ull);
    {   /* 00a517db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517ddu, 1u, 0x53ull, 0x0ull);
    {   /* 00a517dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517deu, 1u, 0x53ull, 0x0ull);
    {   /* 00a517de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517dfu, 1u, 0x51ull, 0x0ull);
    {   /* 00a517df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517e0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a517e0 MOV EAX,ESP */
    s3_instruction(c, 0x00a517e2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a517e2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a517e5u, 5u, 0x12fe68ull, 0x0ull);
    {   /* 00a517e5 PUSH 0x12fe */
        uint32_t v_ = 0x12feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517eau, 1u, 0x50ull, 0x0ull);
    {   /* 00a517ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a517ebu, 5u, 0xffd4d015e8ull, 0x0ull);
    {   /* 00a517eb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa517f0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a517f0u);
    s3_instruction(c, 0x00a517f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a517f0 MOV ECX,EAX */
    s3_instruction(c, 0x00a517f2u, 5u, 0xff9b4c5ee8ull, 0x0ull);
    {   /* 00a517f2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa517f7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a517f7u);
    s3_instruction(c, 0x00a517f7u, 5u, 0xfff41401e8ull, 0x0ull);
    {   /* 00a517f7 CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0xa517fcu);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00a517fcu);
    s3_instruction(c, 0x00a517fcu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a517fc ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a517ffu, 3u, 0x7f883ull, 0x0ull);
    {   /* 00a517ff CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51802u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5180c; }  /* 00a51802 JE 0xa5180c */
L_00a51804: ;
    s3_instruction(c, 0x00a51804u, 6u, 0xbe79181d39ull, 0x0ull);
    {   /* 00a51804 CMP dword ptr [0xbe7918],EBX */
        uint32_t ad_ = 0xbe7918u;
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
    s3_instruction(c, 0x00a5180au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51813; }  /* 00a5180a JNE 0xa51813 */
L_00a5180c: ;
    s3_instruction(c, 0x00a5180cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a5180c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5180eu, 5u, 0x89e9ull, 0x0ull);
    goto L_00a5189c;  /* 00a5180e JMP 0xa5189c */
L_00a51813: ;
    s3_instruction(c, 0x00a51813u, 5u, 0x9f68ull, 0x0ull);
    {   /* 00a51813 PUSH 0x9f */
        uint32_t v_ = 0x9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51818u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a51818 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5181bu, 5u, 0xffc9b1aee8ull, 0x0ull);
    {   /* 00a5181b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa51820u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a51820u);
    s3_instruction(c, 0x00a51820u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51820 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51821u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a51821 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a51824u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a51824 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a5182bu, 5u, 0xff9b4d19e8ull, 0x0ull);
    {   /* 00a5182b CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51830u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a51830u);
    s3_instruction(c, 0x00a51830u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51830 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51832u, 7u, 0xb8868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0xb8u))) & 0xffffu);  /* 00a51832 MOV AX,word ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00a51839u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a51839 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5183cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5183c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5183du, 5u, 0xff9d6732e8ull, 0x0ull);
    {   /* 00a5183d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51842u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a51842u);
    s3_instruction(c, 0x00a51842u, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 00a51842 PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51848u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a51848 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a5184bu, 5u, 0xff9b4d56e8ull, 0x0ull);
    {   /* 00a5184b CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51850u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a51850u);
    s3_instruction(c, 0x00a51850u, 1u, 0x51ull, 0x0ull);
    {   /* 00a51850 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51851u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a51851 MOV ECX,ESP */
    s3_instruction(c, 0x00a51853u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00a51853 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00a51856u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a51856 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51859u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a51859 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a5185bu, 5u, 0xff9c6969e8ull, 0x0ull);
    {   /* 00a5185b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51860u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a51860u);
    s3_instruction(c, 0x00a51860u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a51860 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a51863u, 5u, 0xffa1db67e8ull, 0x0ull);
    {   /* 00a51863 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa51868u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a51868u);
    s3_instruction(c, 0x00a51868u, 1u, 0x51ull, 0x0ull);
    {   /* 00a51868 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51869u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a51869 MOV ECX,ESP */
    s3_instruction(c, 0x00a5186bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a5186b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a5186eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5186e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5186fu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a5186f MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a51871u, 5u, 0xff9c6953e8ull, 0x0ull);
    {   /* 00a51871 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51876u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a51876u);
    s3_instruction(c, 0x00a51876u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a51876 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a51879u, 5u, 0xffa1db51e8ull, 0x0ull);
    {   /* 00a51879 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa5187eu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a5187eu);
    s3_instruction(c, 0x00a5187eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a5187e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a51884u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a51884 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a51887u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51887 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51888u, 5u, 0xffa44aeee8ull, 0x0ull);
    {   /* 00a51888 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa5188du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a5188du);
    s3_instruction(c, 0x00a5188du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5188d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51891u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a51891 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a51894u, 5u, 0xff9d7458e8ull, 0x0ull);
    {   /* 00a51894 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51899u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a51899u);
    s3_instruction(c, 0x00a51899u, 2u, 0x16aull, 0x0ull);
    {   /* 00a51899 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5189bu, 1u, 0x58ull, 0x0ull);
    {   /* 00a5189b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00a5189c: ;
    s3_instruction(c, 0x00a5189cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a5189c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5189fu, 1u, 0x5full, 0x0ull);
    {   /* 00a5189f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a518a0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a518a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a518a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a518a1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a518a8u, 1u, 0x5bull, 0x0ull);
    {   /* 00a518a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a518a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a518a9 LEAVE */
    s3_instruction(c, 0x00a518aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a518aa RET */
}
void fn_00a518ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a518abu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00a518ab PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a518afu, 5u, 0xff9d2bfde8ull, 0x0ull);
    {   /* 00a518af CALL 0x4244b1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa518b4u);
        recomp_call(c, 0x4244b1u);
    }
    s3_verify_return(c, 0x00a518b4u);
    s3_instruction(c, 0x00a518b4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a518b4 RET 0x4 */
}
void fn_00a518d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a518d0u, 4u, 0x424548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[4] + 0x4u))) & 0xffu);  /* 00a518d0 MOV DL,byte ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a518d4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a518d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a518d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a518d5 MOV ESI,ECX */
    s3_instruction(c, 0x00a518d7u, 6u, 0xc49688ull, 0x0ull);
    wr8((c->r[6] + 0xc4u), (uint8_t)((uint8_t)c->r[2]));  /* 00a518d7 MOV byte ptr [ESI + 0xc4],DL */
    s3_instruction(c, 0x00a518ddu, 6u, 0xb4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb4u));  /* 00a518dd MOV EAX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00a518e3u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 00a518e3 MOVZX EDX,DL */
    s3_instruction(c, 0x00a518e6u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00a518e6 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a518e9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a518e9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a518ebu, 1u, 0x52ull, 0x0ull);
    {   /* 00a518eb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a518ecu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00a518ec CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0xa518efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a518efu);
    s3_instruction(c, 0x00a518efu, 2u, 0x6aull, 0x0ull);
    {   /* 00a518ef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a518f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a518f1 MOV ECX,ESI */
    s3_instruction(c, 0x00a518f3u, 5u, 0xfff8ebd1e8ull, 0x0ull);
    {   /* 00a518f3 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa518f8u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00a518f8u);
    s3_instruction(c, 0x00a518f8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a518f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a518f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a518f9 RET 0x4 */
}
void fn_00a518fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a518fcu, 5u, 0xaef418b8ull, 0x0ull);
    c->r[0] = 0xaef418u;  /* 00a518fc MOV EAX,0xaef418 */
    s3_instruction(c, 0x00a51901u, 5u, 0xf292e8ull, 0x0ull);
    {   /* 00a51901 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51906u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a51906u);
    s3_instruction(c, 0x00a51906u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a51906 SUB ESP,0xc */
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
    s3_instruction(c, 0x00a51909u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51909 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5190au, 1u, 0x56ull, 0x0ull);
    {   /* 00a5190a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5190bu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00a5190b MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a51910u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a51910 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51912u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a51912 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a51914u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a51914 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a51917u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51920; }  /* 00a51917 JNE 0xa51920 */
L_00a51919: ;
    s3_instruction(c, 0x00a51919u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a51919 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5191bu, 5u, 0xa5e9ull, 0x0ull);
    goto L_00a519c5;  /* 00a5191b JMP 0xa519c5 */
L_00a51920: ;
    s3_instruction(c, 0x00a51920u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a51920 MOV ESI,EAX */
    s3_instruction(c, 0x00a51922u, 6u, 0x20a09e39ull, 0x0ull);
    {   /* 00a51922 CMP dword ptr [ESI + 0x20a0],EBX */
        uint32_t ad_ = (c->r[6] + 0x20a0u);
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
    s3_instruction(c, 0x00a51928u, 2u, 0xef74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a51919; }  /* 00a51928 JE 0xa51919 */
    s3_instruction(c, 0x00a5192au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a5192a MOV ECX,ESI */
    s3_instruction(c, 0x00a5192cu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a5192c MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a5192fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a5192f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a51932u, 5u, 0xffd92ab5e8ull, 0x0ull);
    {   /* 00a51932 CALL 0x7e43ec */
        c->r[4] -= 4; wr32(c->r[4], 0xa51937u);
        recomp_call(c, 0x7e43ecu);
    }
    s3_verify_return(c, 0x00a51937u);
    s3_instruction(c, 0x00a51937u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a51937 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51939u, 6u, 0x838e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a519c2; }  /* 00a51939 JLE 0xa519c2 */
    s3_instruction(c, 0x00a5193fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a5193f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51940u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a51940 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51942: ;
    s3_instruction(c, 0x00a51942u, 6u, 0x30088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3008u));  /* 00a51942 MOV ECX,dword ptr [ESI + 0x3008] */
    s3_instruction(c, 0x00a51948u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a51948 MOV EAX,EDI */
    s3_instruction(c, 0x00a5194au, 2u, 0x103ull, 0x0ull);
    {   /* 00a5194a ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00a5194cu, 2u, 0x1839ull, 0x0ull);
    {   /* 00a5194c CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a5194eu, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a519af; }  /* 00a5194e JE 0xa519af */
    s3_instruction(c, 0x00a51950u, 3u, 0x11488aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x11u))) & 0xffu);  /* 00a51950 MOV CL,byte ptr [EAX + 0x11] */
    s3_instruction(c, 0x00a51953u, 2u, 0xcb3aull, 0x0ull);
    {   /* 00a51953 CMP CL,BL */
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
    s3_instruction(c, 0x00a51955u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51966; }  /* 00a51955 JE 0xa51966 */
    s3_instruction(c, 0x00a51957u, 3u, 0x3f980ull, 0x0ull);
    {   /* 00a51957 CMP CL,0x3 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5195au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51966; }  /* 00a5195a JE 0xa51966 */
    s3_instruction(c, 0x00a5195cu, 3u, 0x4f980ull, 0x0ull);
    {   /* 00a5195c CMP CL,0x4 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5195fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51966; }  /* 00a5195f JE 0xa51966 */
    s3_instruction(c, 0x00a51961u, 3u, 0x2f980ull, 0x0ull);
    {   /* 00a51961 CMP CL,0x2 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51964u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a519af; }  /* 00a51964 JNE 0xa519af */
L_00a51966: ;
    s3_instruction(c, 0x00a51966u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51966 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51968u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a51968 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a5196bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5196b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5196cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a5196c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5196fu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a5196f MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a51972u, 5u, 0xff9c2ca0e8ull, 0x0ull);
    {   /* 00a51972 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51977u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a51977u);
    s3_instruction(c, 0x00a51977u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51977 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51978u, 1u, 0x53ull, 0x0ull);
    {   /* 00a51978 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51979u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a51979 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5197cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a5197c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a5197fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a5197f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a51983u, 5u, 0xffa15688e8ull, 0x0ull);
    {   /* 00a51983 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51988u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a51988u);
    s3_instruction(c, 0x00a51988u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a51988 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5198au, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a519a4; }  /* 00a5198a JL 0xa519a4 */
    s3_instruction(c, 0x00a5198cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a5198c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a5198fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a5198f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51992u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51993u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51993 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51995u, 5u, 0xffa2b193e8ull, 0x0ull);
    {   /* 00a51995 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa5199au);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a5199au);
    s3_instruction(c, 0x00a5199au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a5199a MOV ECX,EAX */
    s3_instruction(c, 0x00a5199cu, 5u, 0xff9c6828e8ull, 0x0ull);
    {   /* 00a5199c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa519a1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a519a1u);
    s3_instruction(c, 0x00a519a1u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00a519a1 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
L_00a519a4: ;
    s3_instruction(c, 0x00a519a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a519a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a519a7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a519a7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a519aau, 5u, 0xff9b4930e8ull, 0x0ull);
    {   /* 00a519aa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa519afu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a519afu);
L_00a519af: ;
    s3_instruction(c, 0x00a519afu, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a519af INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a519b2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a519b2 MOV ECX,ESI */
    s3_instruction(c, 0x00a519b4u, 3u, 0x27c783ull, 0x0ull);
    {   /* 00a519b4 ADD EDI,0x27 */
        uint32_t a_ = c->r[7], b_ = 0x27u;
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
    s3_instruction(c, 0x00a519b7u, 5u, 0xffd92a30e8ull, 0x0ull);
    {   /* 00a519b7 CALL 0x7e43ec */
        c->r[4] -= 4; wr32(c->r[4], 0xa519bcu);
        recomp_call(c, 0x7e43ecu);
    }
    s3_verify_return(c, 0x00a519bcu);
    s3_instruction(c, 0x00a519bcu, 3u, 0xec4539ull, 0x0ull);
    {   /* 00a519bc CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a519bfu, 2u, 0x817cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a51942; }  /* 00a519bf JL 0xa51942 */
    s3_instruction(c, 0x00a519c1u, 1u, 0x5full, 0x0ull);
    {   /* 00a519c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a519c2: ;
    s3_instruction(c, 0x00a519c2u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 00a519c2 MOV ESI,dword ptr [EBP + -0x18] */
L_00a519c5: ;
    s3_instruction(c, 0x00a519c5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a519c5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a519c9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a519c9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a519ccu, 5u, 0xff9b490ee8ull, 0x0ull);
    {   /* 00a519cc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa519d1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a519d1u);
    s3_instruction(c, 0x00a519d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a519d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a519d4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a519d4 MOV EAX,ESI */
    s3_instruction(c, 0x00a519d6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a519d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a519d7u, 1u, 0x5bull, 0x0ull);
    {   /* 00a519d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a519d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a519d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a519dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a519df LEAVE */
    s3_instruction(c, 0x00a519e0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a519e0 RET 0x8 */
}
void fn_00a519e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a519e3u, 5u, 0xaef434b8ull, 0x0ull);
    c->r[0] = 0xaef434u;  /* 00a519e3 MOV EAX,0xaef434 */
    s3_instruction(c, 0x00a519e8u, 5u, 0xf1abe8ull, 0x0ull);
    {   /* 00a519e8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa519edu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a519edu);
    s3_instruction(c, 0x00a519edu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00a519ed SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00a519f0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a519f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a519f1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a519f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a519f2u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00a519f2 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a519f7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a519f7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a519f9u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a519f9 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a519fbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a519fb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a519feu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51a07; }  /* 00a519fe JNE 0xa51a07 */
L_00a51a00: ;
    s3_instruction(c, 0x00a51a00u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a51a00 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51a02u, 5u, 0x92e9ull, 0x0ull);
    goto L_00a51a99;  /* 00a51a02 JMP 0xa51a99 */
L_00a51a07: ;
    s3_instruction(c, 0x00a51a07u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a51a07 MOV ESI,EAX */
    s3_instruction(c, 0x00a51a09u, 6u, 0x20a09e39ull, 0x0ull);
    {   /* 00a51a09 CMP dword ptr [ESI + 0x20a0],EBX */
        uint32_t ad_ = (c->r[6] + 0x20a0u);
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
    s3_instruction(c, 0x00a51a0fu, 2u, 0xef74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a51a00; }  /* 00a51a0f JE 0xa51a00 */
    s3_instruction(c, 0x00a51a11u, 6u, 0x30489e39ull, 0x0ull);
    {   /* 00a51a11 CMP dword ptr [ESI + 0x3048],EBX */
        uint32_t ad_ = (c->r[6] + 0x3048u);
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
    s3_instruction(c, 0x00a51a17u, 2u, 0xe774ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a51a00; }  /* 00a51a17 JE 0xa51a00 */
    s3_instruction(c, 0x00a51a19u, 1u, 0x57ull, 0x0ull);
    {   /* 00a51a19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a1au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a51a1a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a51a1du, 2u, 0xff33ull, 0x0ull);
    {   /* 00a51a1d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a51a1f: ;
    s3_instruction(c, 0x00a51a1fu, 6u, 0x3054868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3054u));  /* 00a51a1f MOV EAX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00a51a25u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a51a25 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a51a27u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a51a2d; }  /* 00a51a27 JNE 0xa51a2d */
    s3_instruction(c, 0x00a51a29u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a51a29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51a2bu, 2u, 0x3ebull, 0x0ull);
    goto L_00a51a30;  /* 00a51a2b JMP 0xa51a30 */
L_00a51a2d: ;
    s3_instruction(c, 0x00a51a2du, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a51a2d MOV EAX,dword ptr [EAX + -0x4] */
L_00a51a30: ;
    s3_instruction(c, 0x00a51a30u, 2u, 0xf83bull, 0x0ull);
    {   /* 00a51a30 CMP EDI,EAX */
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
    s3_instruction(c, 0x00a51a32u, 2u, 0x617dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a51a95; }  /* 00a51a32 JGE 0xa51a95 */
    s3_instruction(c, 0x00a51a34u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a51a34 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a51a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a38u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a51a38 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a51a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a51a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a3cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a51a3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a51a3d MOV ECX,ESI */
    s3_instruction(c, 0x00a51a3fu, 5u, 0xfffe7740e8ull, 0x0ull);
    {   /* 00a51a3f CALL 0xa39184 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51a44u);
        recomp_call(c, 0xa39184u);
    }
    s3_verify_return(c, 0x00a51a44u);
    s3_instruction(c, 0x00a51a44u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00a51a44 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00a51a47u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a51a92; }  /* 00a51a47 JE 0xa51a92 */
    s3_instruction(c, 0x00a51a49u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51a49 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a4bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a51a4b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a51a4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a51a4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a4fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a51a4f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51a52u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a51a52 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a51a55u, 5u, 0xff9c2bbde8ull, 0x0ull);
    {   /* 00a51a55 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51a5au);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a51a5au);
    s3_instruction(c, 0x00a51a5au, 1u, 0x53ull, 0x0ull);
    {   /* 00a51a5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a5bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a51a5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a5cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a51a5c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a5fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a51a5f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51a62u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a51a62 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a51a66u, 5u, 0xffa155a5e8ull, 0x0ull);
    {   /* 00a51a66 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51a6bu);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a51a6bu);
    s3_instruction(c, 0x00a51a6bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a51a6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51a6du, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a51a87; }  /* 00a51a6d JL 0xa51a87 */
    s3_instruction(c, 0x00a51a6fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a51a6f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a51a72u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a51a72 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51a75u, 1u, 0x50ull, 0x0ull);
    {   /* 00a51a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a76u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a51a76 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a51a78u, 5u, 0xffa2b0b0e8ull, 0x0ull);
    {   /* 00a51a78 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa51a7du);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a51a7du);
    s3_instruction(c, 0x00a51a7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a51a7d MOV ECX,EAX */
    s3_instruction(c, 0x00a51a7fu, 5u, 0xff9c6745e8ull, 0x0ull);
    {   /* 00a51a7f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa51a84u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a51a84u);
    s3_instruction(c, 0x00a51a84u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a51a84 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
L_00a51a87: ;
    s3_instruction(c, 0x00a51a87u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a51a87 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a51a8au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a51a8a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a51a8du, 5u, 0xff9b484de8ull, 0x0ull);
    {   /* 00a51a8d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa51a92u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a51a92u);
L_00a51a92: ;
    s3_instruction(c, 0x00a51a92u, 1u, 0x47ull, 0x0ull);
    {   /* 00a51a92 INC EDI */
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
    s3_instruction(c, 0x00a51a93u, 2u, 0x8aebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a51a1f;  /* 00a51a93 JMP 0xa51a1f */
L_00a51a95: ;
    s3_instruction(c, 0x00a51a95u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00a51a95 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a51a98u, 1u, 0x5full, 0x0ull);
    {   /* 00a51a98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a51a99: ;
    s3_instruction(c, 0x00a51a99u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a51a99 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a51a9du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a51a9d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a51aa0u, 5u, 0xff9b483ae8ull, 0x0ull);
    {   /* 00a51aa0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa51aa5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a51aa5u);
    s3_instruction(c, 0x00a51aa5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a51aa5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a51aa8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a51aa8 MOV EAX,ESI */
    s3_instruction(c, 0x00a51aaau, 1u, 0x5eull, 0x0ull);
    {   /* 00a51aaa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a51aabu, 1u, 0x5bull, 0x0ull);
    {   /* 00a51aab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a51aacu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a51aac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a51ab3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a51ab3 LEAVE */
    s3_instruction(c, 0x00a51ab4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a51ab4 RET 0x8 */
}
void fn_00a5300b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5300bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a5300b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5300cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5300c MOV ESI,ECX */
    s3_instruction(c, 0x00a5300eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00a5300e CALL 0xa5302f */
        c->r[4] -= 4; wr32(c->r[4], 0xa53013u);
        CALL_FN(00a5302f);
    }
    s3_verify_return(c, 0x00a53013u);
    s3_instruction(c, 0x00a53013u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a53013 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53018u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53028; }  /* 00a53018 JE 0xa53028 */
    s3_instruction(c, 0x00a5301au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a5301a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a5301du, 1u, 0x50ull, 0x0ull);
    {   /* 00a5301d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5301eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a5301e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a53023u, 5u, 0xff9b01c5e8ull, 0x0ull);
    {   /* 00a53023 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa53028u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a53028u);
L_00a53028: ;
    s3_instruction(c, 0x00a53028u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00a53028 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00a5302bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5302b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5302cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a5302c RET 0x4 */
}
void fn_00a5302f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5302fu, 5u, 0xaef4bcb8ull, 0x0ull);
    c->r[0] = 0xaef4bcu;  /* 00a5302f MOV EAX,0xaef4bc */
    s3_instruction(c, 0x00a53034u, 5u, 0xdb5fe8ull, 0x0ull);
    {   /* 00a53034 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53039u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a53039u);
    s3_instruction(c, 0x00a53039u, 1u, 0x51ull, 0x0ull);
    {   /* 00a53039 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5303au, 1u, 0x56ull, 0x0ull);
    {   /* 00a5303a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5303bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a5303b MOV ESI,ECX */
    s3_instruction(c, 0x00a5303du, 7u, 0xb407e0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb407e0u));  /* 00a5303d MOV dword ptr [ESI + -0x8],0xb407e0 */
    s3_instruction(c, 0x00a53044u, 7u, 0xb40794fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb40794u));  /* 00a53044 MOV dword ptr [ESI + -0x4],0xb40794 */
    s3_instruction(c, 0x00a5304bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a5304b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a5304eu, 6u, 0xb4079006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40790u));  /* 00a5304e MOV dword ptr [ESI],0xb40790 */
    s3_instruction(c, 0x00a53054u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00a53054 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00a5305au, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a5305a MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a53061u, 5u, 0xffa20d89e8ull, 0x0ull);
    {   /* 00a53061 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0xa53066u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00a53066u);
    s3_instruction(c, 0x00a53066u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00a53066 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00a5306cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a5306c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a53070u, 5u, 0xff9d58b0e8ull, 0x0ull);
    {   /* 00a53070 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53075u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a53075u);
    s3_instruction(c, 0x00a53075u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00a53075 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00a53078u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a53078 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a5307cu, 5u, 0xff9d58a4e8ull, 0x0ull);
    {   /* 00a5307c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53081u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00a53081u);
    s3_instruction(c, 0x00a53081u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a53081 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53085u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00a53085 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00a53088u, 5u, 0xff9b3252e8ull, 0x0ull);
    {   /* 00a53088 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa5308du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a5308du);
    s3_instruction(c, 0x00a5308du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a5308d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a53091u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a53091 MOV ECX,ESI */
    s3_instruction(c, 0x00a53093u, 5u, 0xff9d138be8ull, 0x0ull);
    {   /* 00a53093 CALL 0x424423 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53098u);
        recomp_call(c, 0x424423u);
    }
    s3_verify_return(c, 0x00a53098u);
    s3_instruction(c, 0x00a53098u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a53098 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a5309bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a5309b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a5309cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a5309c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a530a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a530a3 LEAVE */
    s3_instruction(c, 0x00a530a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a530a4 RET */
}
void fn_00a532f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a532f2u, 1u, 0x55ull, 0x0ull);
    {   /* 00a532f2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a532f3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a532f3 MOV EBP,ESP */
    s3_instruction(c, 0x00a532f5u, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00a532f5 TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a532f9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a532f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a532fau, 2u, 0x2c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a53328; }  /* 00a532fa JNE 0xa53328 */
    s3_instruction(c, 0x00a532fcu, 4u, 0xd087d83ull, 0x0ull);
    {   /* 00a532fc CMP dword ptr [EBP + 0x8],0xd */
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
    s3_instruction(c, 0x00a53300u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5330f; }  /* 00a53300 JE 0xa5330f */
    s3_instruction(c, 0x00a53302u, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 00a53302 CMP dword ptr [EBP + 0x8],0x1b */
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
    s3_instruction(c, 0x00a53306u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a53328; }  /* 00a53306 JNE 0xa53328 */
    s3_instruction(c, 0x00a53308u, 2u, 0x26aull, 0x0ull);
    {   /* 00a53308 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5330au, 3u, 0xfcc183ull, 0x0ull);
    {   /* 00a5330a ADD ECX,-0x4 */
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
    s3_instruction(c, 0x00a5330du, 2u, 0x12ebull, 0x0ull);
    goto L_00a53321;  /* 00a5330d JMP 0xa53321 */
L_00a5330f: ;
    s3_instruction(c, 0x00a5330fu, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 00a5330f LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00a53312u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a53312 MOV ECX,ESI */
    s3_instruction(c, 0x00a53314u, 5u, 0x66e8ull, 0x0ull);
    {   /* 00a53314 CALL 0xa5337f */
        c->r[4] -= 4; wr32(c->r[4], 0xa53319u);
        recomp_call(c, 0xa5337fu);
    }
    s3_verify_return(c, 0x00a53319u);
    s3_instruction(c, 0x00a53319u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a53319 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5331bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a53333; }  /* 00a5331b JE 0xa53333 */
    s3_instruction(c, 0x00a5331du, 2u, 0x16aull, 0x0ull);
    {   /* 00a5331d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5331fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a5331f MOV ECX,ESI */
L_00a53321: ;
    s3_instruction(c, 0x00a53321u, 5u, 0x18ae8ull, 0x0ull);
    {   /* 00a53321 CALL 0xa534b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53326u);
        recomp_call(c, 0xa534b0u);
    }
    s3_verify_return(c, 0x00a53326u);
    s3_instruction(c, 0x00a53326u, 2u, 0xbebull, 0x0ull);
    goto L_00a53333;  /* 00a53326 JMP 0xa53333 */
L_00a53328: ;
    s3_instruction(c, 0x00a53328u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a53328 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5332bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a5332b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5332eu, 5u, 0xffa9a9eee8ull, 0x0ull);
    {   /* 00a5332e CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0xa53333u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00a53333u);
L_00a53333: ;
    s3_instruction(c, 0x00a53333u, 1u, 0x5eull, 0x0ull);
    {   /* 00a53333 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a53334u, 1u, 0x5dull, 0x0ull);
    {   /* 00a53334 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a53335u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a53335 RET 0x8 */
}
