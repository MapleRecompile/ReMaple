#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00639708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00639708u, 5u, 0xa9d180b8ull, 0x0ull);
    c->r[0] = 0xa9d180u;  /* 00639708 MOV EAX,0xa9d180 */
    s3_instruction(c, 0x0063970du, 5u, 0x427486e8ull, 0x0ull);
    {   /* 0063970d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x639712u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00639712u);
    s3_instruction(c, 0x00639712u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00639712 SUB ESP,0x1c */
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
    s3_instruction(c, 0x00639715u, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 00639715 MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0063971au, 3u, 0x64408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x64u));  /* 0063971a MOV EAX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x0063971du, 1u, 0x53ull, 0x0ull);
    {   /* 0063971d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063971eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0063971e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639720u, 2u, 0xc32bull, 0x0ull);
    {   /* 00639720 SUB EAX,EBX */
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
    s3_instruction(c, 0x00639722u, 1u, 0x56ull, 0x0ull);
    {   /* 00639722 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639723u, 1u, 0x57ull, 0x0ull);
    {   /* 00639723 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639724u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00639724 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x00639727u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063975f; }  /* 00639727 JE 0x63975f */
    s3_instruction(c, 0x00639729u, 1u, 0x48ull, 0x0ull);
    {   /* 00639729 DEC EAX */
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
    s3_instruction(c, 0x0063972au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639749; }  /* 0063972a JE 0x639749 */
    s3_instruction(c, 0x0063972cu, 1u, 0x48ull, 0x0ull);
    {   /* 0063972c DEC EAX */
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
    s3_instruction(c, 0x0063972du, 6u, 0xe89989ull, 0x0ull);
    wr32((c->r[1] + 0xe8u), (uint32_t)(c->r[3]));  /* 0063972d MOV dword ptr [ECX + 0xe8],EBX */
    s3_instruction(c, 0x00639733u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063973d; }  /* 00639733 JE 0x63973d */
    s3_instruction(c, 0x00639735u, 6u, 0xec9989ull, 0x0ull);
    wr32((c->r[1] + 0xecu), (uint32_t)(c->r[3]));  /* 00639735 MOV dword ptr [ECX + 0xec],EBX */
    s3_instruction(c, 0x0063973bu, 2u, 0x36ebull, 0x0ull);
    goto L_00639773;  /* 0063973b JMP 0x639773 */
L_0063973d: ;
    s3_instruction(c, 0x0063973du, 10u, 0x1000000ec81c7ull, 0x0ull);
    wr32((c->r[1] + 0xecu), (uint32_t)(0x1u));  /* 0063973d MOV dword ptr [ECX + 0xec],0x1 */
    s3_instruction(c, 0x00639747u, 2u, 0x2aebull, 0x0ull);
    goto L_00639773;  /* 00639747 JMP 0x639773 */
L_00639749: ;
    s3_instruction(c, 0x00639749u, 10u, 0x1000000e881c7ull, 0x0ull);
    wr32((c->r[1] + 0xe8u), (uint32_t)(0x1u));  /* 00639749 MOV dword ptr [ECX + 0xe8],0x1 */
    s3_instruction(c, 0x00639753u, 10u, 0x2000000ec81c7ull, 0x0ull);
    wr32((c->r[1] + 0xecu), (uint32_t)(0x2u));  /* 00639753 MOV dword ptr [ECX + 0xec],0x2 */
    s3_instruction(c, 0x0063975du, 2u, 0x14ebull, 0x0ull);
    goto L_00639773;  /* 0063975d JMP 0x639773 */
L_0063975f: ;
    s3_instruction(c, 0x0063975fu, 10u, 0x2000000e881c7ull, 0x0ull);
    wr32((c->r[1] + 0xe8u), (uint32_t)(0x2u));  /* 0063975f MOV dword ptr [ECX + 0xe8],0x2 */
    s3_instruction(c, 0x00639769u, 10u, 0x3000000ec81c7ull, 0x0ull);
    wr32((c->r[1] + 0xecu), (uint32_t)(0x3u));  /* 00639769 MOV dword ptr [ECX + 0xec],0x3 */
L_00639773: ;
    s3_instruction(c, 0x00639773u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00639773 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00639779u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00639779 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0063977eu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639786; }  /* 0063977e JNE 0x639786 */
    s3_instruction(c, 0x00639780u, 1u, 0x57ull, 0x0ull);
    {   /* 00639780 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639781u, 5u, 0x42665ee8ull, 0x0ull);
    {   /* 00639781 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639786u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639786u);
L_00639786: ;
    s3_instruction(c, 0x00639786u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00639786 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0063978cu, 5u, 0xfffc2ac0e8ull, 0x0ull);
    {   /* 0063978c CALL 0x5fc251 */
        c->r[4] -= 4; wr32(c->r[4], 0x639791u);
        recomp_call(c, 0x5fc251u);
    }
    s3_verify_return(c, 0x00639791u);
    s3_instruction(c, 0x00639791u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 00639791 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x00639797u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063979f; }  /* 00639797 JNE 0x63979f */
    s3_instruction(c, 0x00639799u, 1u, 0x57ull, 0x0ull);
    {   /* 00639799 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063979au, 5u, 0x426645e8ull, 0x0ull);
    {   /* 0063979a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63979fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063979fu);
L_0063979f: ;
    s3_instruction(c, 0x0063979fu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0063979f MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006397a5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006397a5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006397a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006397a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006397a9u, 5u, 0xffdfdd1de8ull, 0x0ull);
    {   /* 006397a9 CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x6397aeu);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x006397aeu);
    s3_instruction(c, 0x006397aeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006397ae MOV ESI,EAX */
    s3_instruction(c, 0x006397b0u, 2u, 0x1e39ull, 0x0ull);
    {   /* 006397b0 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x006397b2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006397b2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006397b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006397bd; }  /* 006397b5 JNE 0x6397bd */
    s3_instruction(c, 0x006397b7u, 1u, 0x57ull, 0x0ull);
    {   /* 006397b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006397b8u, 5u, 0x426627e8ull, 0x0ull);
    {   /* 006397b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6397bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006397bdu);
L_006397bd: ;
    s3_instruction(c, 0x006397bdu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006397bd MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006397bfu, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 006397bf MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x006397c4u, 3u, 0xd87d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd8u);  /* 006397c4 LEA EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006397c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397c7 MOVSD */
    s3_instruction(c, 0x006397c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397c8 MOVSD */
    s3_instruction(c, 0x006397c9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006397c9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006397cbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397cb MOVSD */
    s3_instruction(c, 0x006397ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397cc MOVSD */
    s3_instruction(c, 0x006397cdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006397cd SUB ESP,0x10 */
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
    s3_instruction(c, 0x006397d0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006397d0 MOV EDI,ESP */
    s3_instruction(c, 0x006397d2u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 006397d2 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006397d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397d5 MOVSD */
    s3_instruction(c, 0x006397d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397d6 MOVSD */
    s3_instruction(c, 0x006397d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397d7 MOVSD */
    s3_instruction(c, 0x006397d8u, 1u, 0x53ull, 0x0ull);
    {   /* 006397d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006397d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006397d9 MOVSD */
    s3_instruction(c, 0x006397dau, 3u, 0x6450ffull, 0x0ull);
    {   /* 006397da CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6397ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006397ddu);
    s3_instruction(c, 0x006397ddu, 2u, 0xff33ull, 0x0ull);
    {   /* 006397dd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006397dfu, 2u, 0xc73bull, 0x0ull);
    {   /* 006397df CMP EAX,EDI */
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
    s3_instruction(c, 0x006397e1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006397ef; }  /* 006397e1 JGE 0x6397ef */
    s3_instruction(c, 0x006397e3u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006397e3 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006397e8u, 1u, 0x53ull, 0x0ull);
    {   /* 006397e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006397e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006397e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006397eau, 5u, 0x426603e8ull, 0x0ull);
    {   /* 006397ea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6397efu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006397efu);
L_006397ef: ;
    s3_instruction(c, 0x006397efu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006397ef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006397f2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006397f2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006397f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006397f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006397f8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639800; }  /* 006397f8 JE 0x639800 */
    s3_instruction(c, 0x006397fau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006397fa MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006397fcu, 1u, 0x50ull, 0x0ull);
    {   /* 006397fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006397fdu, 3u, 0x851ffull, 0x0ull);
    {   /* 006397fd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x639800u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639800u);
L_00639800: ;
    s3_instruction(c, 0x00639800u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00639800 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x00639806u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639812; }  /* 00639806 JNE 0x639812 */
    s3_instruction(c, 0x00639808u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00639808 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063980du, 5u, 0x4265d2e8ull, 0x0ull);
    {   /* 0063980d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639812u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639812u);
L_00639812: ;
    s3_instruction(c, 0x00639812u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00639812 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00639818u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00639818 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063981bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063981b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063981cu, 5u, 0xffdfdcaae8ull, 0x0ull);
    {   /* 0063981c CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x639821u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x00639821u);
    s3_instruction(c, 0x00639821u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00639821 MOV ESI,EAX */
    s3_instruction(c, 0x00639823u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00639823 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00639825u, 2u, 0x16aull, 0x0ull);
    {   /* 00639825 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639827u, 1u, 0x5bull, 0x0ull);
    {   /* 00639827 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00639828u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00639828 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0063982bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639837; }  /* 0063982b JNE 0x639837 */
    s3_instruction(c, 0x0063982du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063982d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639832u, 5u, 0x4265ade8ull, 0x0ull);
    {   /* 00639832 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639837u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639837u);
L_00639837: ;
    s3_instruction(c, 0x00639837u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00639837 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00639839u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00639839 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0063983bu, 1u, 0x57ull, 0x0ull);
    {   /* 0063983b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063983cu, 1u, 0x57ull, 0x0ull);
    {   /* 0063983c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063983du, 1u, 0x56ull, 0x0ull);
    {   /* 0063983d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063983eu, 3u, 0x4050ffull, 0x0ull);
    {   /* 0063983e CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x639841u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639841u);
    s3_instruction(c, 0x00639841u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639841 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639843u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639851; }  /* 00639843 JGE 0x639851 */
    s3_instruction(c, 0x00639845u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00639845 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063984au, 1u, 0x56ull, 0x0ull);
    {   /* 0063984a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063984bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063984b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063984cu, 5u, 0x4265a1e8ull, 0x0ull);
    {   /* 0063984c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639851u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00639851u);
L_00639851: ;
    s3_instruction(c, 0x00639851u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00639851 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00639854u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00639854 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639858u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639858 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063985au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639862; }  /* 0063985a JE 0x639862 */
    s3_instruction(c, 0x0063985cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063985c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063985eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063985e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063985fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0063985f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x639862u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639862u);
L_00639862: ;
    s3_instruction(c, 0x00639862u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00639862 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00639865u, 3u, 0x34488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x34u);  /* 00639865 LEA ECX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00639868u, 5u, 0xffe7870ae8ull, 0x0ull);
    {   /* 00639868 CALL 0x4b1f77 */
        c->r[4] -= 4; wr32(c->r[4], 0x63986du);
        recomp_call(c, 0x4b1f77u);
    }
    s3_verify_return(c, 0x0063986du);
    s3_instruction(c, 0x0063986du, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 0063986d MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00639873u, 1u, 0x53ull, 0x0ull);
    {   /* 00639873 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639874u, 5u, 0xfff60abfe8ull, 0x0ull);
    {   /* 00639874 CALL 0x59a338 */
        c->r[4] -= 4; wr32(c->r[4], 0x639879u);
        recomp_call(c, 0x59a338u);
    }
    s3_verify_return(c, 0x00639879u);
    s3_instruction(c, 0x00639879u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00639879 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063987cu, 1u, 0x5full, 0x0ull);
    {   /* 0063987c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063987du, 1u, 0x5eull, 0x0ull);
    {   /* 0063987d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063987eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063987e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00639885u, 1u, 0x5bull, 0x0ull);
    {   /* 00639885 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00639886u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00639886 LEAVE */
    s3_instruction(c, 0x00639887u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00639887 RET 0x4 */
}
void fn_0063988a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063988au, 5u, 0xa9d19cb8ull, 0x0ull);
    c->r[0] = 0xa9d19cu;  /* 0063988a MOV EAX,0xa9d19c */
    s3_instruction(c, 0x0063988fu, 5u, 0x427304e8ull, 0x0ull);
    {   /* 0063988f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x639894u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00639894u);
    s3_instruction(c, 0x00639894u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00639894 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00639897u, 1u, 0x53ull, 0x0ull);
    {   /* 00639897 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639898u, 1u, 0x56ull, 0x0ull);
    {   /* 00639898 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639899u, 1u, 0x57ull, 0x0ull);
    {   /* 00639899 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063989au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0063989a MOV EBX,ECX */
    s3_instruction(c, 0x0063989cu, 5u, 0x13d5c4e8ull, 0x0ull);
    {   /* 0063989c CALL 0x776e65 */
        c->r[4] -= 4; wr32(c->r[4], 0x6398a1u);
        recomp_call(c, 0x776e65u);
    }
    s3_verify_return(c, 0x006398a1u);
    s3_instruction(c, 0x006398a1u, 2u, 0xff33ull, 0x0ull);
    {   /* 006398a1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006398a3u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 006398a3 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x006398a9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006398b5; }  /* 006398a9 JNE 0x6398b5 */
    s3_instruction(c, 0x006398abu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006398ab PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006398b0u, 5u, 0x42652fe8ull, 0x0ull);
    {   /* 006398b0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6398b5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006398b5u);
L_006398b5: ;
    s3_instruction(c, 0x006398b5u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006398b5 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006398bbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006398bb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006398beu, 1u, 0x50ull, 0x0ull);
    {   /* 006398be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006398bfu, 5u, 0xffdfdc07e8ull, 0x0ull);
    {   /* 006398bf CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x6398c4u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x006398c4u);
    s3_instruction(c, 0x006398c4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006398c4 MOV ESI,EAX */
    s3_instruction(c, 0x006398c6u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006398c6 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006398c8u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006398c8 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006398cbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006398d7; }  /* 006398cb JNE 0x6398d7 */
    s3_instruction(c, 0x006398cdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006398cd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006398d2u, 5u, 0x42650de8ull, 0x0ull);
    {   /* 006398d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6398d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006398d7u);
L_006398d7: ;
    s3_instruction(c, 0x006398d7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006398d7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006398d9u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 006398d9 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x006398deu, 3u, 0xdc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffdcu);  /* 006398de LEA EDI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006398e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398e1 MOVSD */
    s3_instruction(c, 0x006398e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398e2 MOVSD */
    s3_instruction(c, 0x006398e3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006398e3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006398e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398e5 MOVSD */
    s3_instruction(c, 0x006398e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398e6 MOVSD */
    s3_instruction(c, 0x006398e7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006398e7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006398eau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006398ea MOV EDI,ESP */
    s3_instruction(c, 0x006398ecu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 006398ec LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006398efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398ef MOVSD */
    s3_instruction(c, 0x006398f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398f0 MOVSD */
    s3_instruction(c, 0x006398f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398f1 MOVSD */
    s3_instruction(c, 0x006398f2u, 1u, 0x50ull, 0x0ull);
    {   /* 006398f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006398f3u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006398f3 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006398f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006398f6 MOVSD */
    s3_instruction(c, 0x006398f7u, 3u, 0x6451ffull, 0x0ull);
    {   /* 006398f7 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x6398fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006398fau);
    s3_instruction(c, 0x006398fau, 2u, 0xff33ull, 0x0ull);
    {   /* 006398fa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006398fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 006398fc CMP EAX,EDI */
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
    s3_instruction(c, 0x006398feu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063990e; }  /* 006398fe JGE 0x63990e */
    s3_instruction(c, 0x00639900u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00639900 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639905u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00639905 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639908u, 1u, 0x50ull, 0x0ull);
    {   /* 00639908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639909u, 5u, 0x4264e4e8ull, 0x0ull);
    {   /* 00639909 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63990eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063990eu);
L_0063990e: ;
    s3_instruction(c, 0x0063990eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0063990e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00639911u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00639911 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639915u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639915 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639917u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063991f; }  /* 00639917 JE 0x63991f */
    s3_instruction(c, 0x00639919u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00639919 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063991bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063991b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063991cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0063991c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63991fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063991fu);
L_0063991f: ;
    s3_instruction(c, 0x0063991fu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0063991f CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x00639925u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639931; }  /* 00639925 JNE 0x639931 */
    s3_instruction(c, 0x00639927u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00639927 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063992cu, 5u, 0x4264b3e8ull, 0x0ull);
    {   /* 0063992c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639931u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639931u);
L_00639931: ;
    s3_instruction(c, 0x00639931u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00639931 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00639937u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00639937 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063993au, 1u, 0x50ull, 0x0ull);
    {   /* 0063993a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063993bu, 5u, 0xffdfdb8be8ull, 0x0ull);
    {   /* 0063993b CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x639940u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x00639940u);
    s3_instruction(c, 0x00639940u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00639940 MOV ESI,EAX */
    s3_instruction(c, 0x00639942u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00639942 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00639944u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00639944 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063994bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639957; }  /* 0063994b JNE 0x639957 */
    s3_instruction(c, 0x0063994du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063994d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639952u, 5u, 0x42648de8ull, 0x0ull);
    {   /* 00639952 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639957u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639957u);
L_00639957: ;
    s3_instruction(c, 0x00639957u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00639957 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00639959u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00639959 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0063995bu, 1u, 0x57ull, 0x0ull);
    {   /* 0063995b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063995cu, 1u, 0x57ull, 0x0ull);
    {   /* 0063995c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063995du, 1u, 0x56ull, 0x0ull);
    {   /* 0063995d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063995eu, 3u, 0x4050ffull, 0x0ull);
    {   /* 0063995e CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x639961u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639961u);
    s3_instruction(c, 0x00639961u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639961 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639963u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639971; }  /* 00639963 JGE 0x639971 */
    s3_instruction(c, 0x00639965u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00639965 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063996au, 1u, 0x56ull, 0x0ull);
    {   /* 0063996a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063996bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063996b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063996cu, 5u, 0x426481e8ull, 0x0ull);
    {   /* 0063996c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639971u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00639971u);
L_00639971: ;
    s3_instruction(c, 0x00639971u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00639971 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639974u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00639974 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639978u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639978 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063997au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639982; }  /* 0063997a JE 0x639982 */
    s3_instruction(c, 0x0063997cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063997c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063997eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063997e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063997fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0063997f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x639982u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639982u);
L_00639982: ;
    s3_instruction(c, 0x00639982u, 1u, 0x57ull, 0x0ull);
    {   /* 00639982 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639983u, 3u, 0x304b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30u);  /* 00639983 LEA ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00639986u, 5u, 0xffdc8e33e8ull, 0x0ull);
    {   /* 00639986 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x63998bu);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x0063998bu);
    s3_instruction(c, 0x0063998bu, 3u, 0x3c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x3cu);  /* 0063998b LEA ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x0063998eu, 5u, 0xffe3b6f2e8ull, 0x0ull);
    {   /* 0063998e CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x639993u);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x00639993u);
    s3_instruction(c, 0x00639993u, 3u, 0x504b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x50u);  /* 00639993 LEA ECX,dword ptr [EBX + 0x50] */
    s3_instruction(c, 0x00639996u, 5u, 0xffe3b6eae8ull, 0x0ull);
    {   /* 00639996 CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x63999bu);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x0063999bu);
    s3_instruction(c, 0x0063999bu, 6u, 0xd08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xd0u);  /* 0063999b LEA ECX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x006399a1u, 5u, 0xbe6ae8ull, 0x0ull);
    {   /* 006399a1 CALL 0x645810 */
        c->r[4] -= 4; wr32(c->r[4], 0x6399a6u);
        recomp_call(c, 0x645810u);
    }
    s3_verify_return(c, 0x006399a6u);
    s3_instruction(c, 0x006399a6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006399a6 MOV ECX,EBX */
    s3_instruction(c, 0x006399a8u, 5u, 0x813ee8ull, 0x0ull);
    {   /* 006399a8 CALL 0x641aeb */
        c->r[4] -= 4; wr32(c->r[4], 0x6399adu);
        recomp_call(c, 0x641aebu);
    }
    s3_verify_return(c, 0x006399adu);
    s3_instruction(c, 0x006399adu, 3u, 0x784b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x78u);  /* 006399ad LEA ECX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x006399b0u, 5u, 0xb817e8ull, 0x0ull);
    {   /* 006399b0 CALL 0x6451cc */
        c->r[4] -= 4; wr32(c->r[4], 0x6399b5u);
        recomp_call(c, 0x6451ccu);
    }
    s3_verify_return(c, 0x006399b5u);
    s3_instruction(c, 0x006399b5u, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 006399b5 LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x006399bbu, 5u, 0xbcc1e8ull, 0x0ull);
    {   /* 006399bb CALL 0x645681 */
        c->r[4] -= 4; wr32(c->r[4], 0x6399c0u);
        recomp_call(c, 0x645681u);
    }
    s3_verify_return(c, 0x006399c0u);
    s3_instruction(c, 0x006399c0u, 3u, 0x34c383ull, 0x0ull);
    {   /* 006399c0 ADD EBX,0x34 */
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
    s3_instruction(c, 0x006399c3u, 3u, 0x47b39ull, 0x0ull);
    {   /* 006399c3 CMP dword ptr [EBX + 0x4],EDI */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x006399c6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006399d3; }  /* 006399c6 JE 0x6399d3 */
    s3_instruction(c, 0x006399c8u, 1u, 0x57ull, 0x0ull);
    {   /* 006399c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006399c9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006399c9 MOV ECX,EBX */
    s3_instruction(c, 0x006399cbu, 5u, 0xffe3a5fce8ull, 0x0ull);
    {   /* 006399cb CALL 0x473fcc */
        c->r[4] -= 4; wr32(c->r[4], 0x6399d0u);
        recomp_call(c, 0x473fccu);
    }
    s3_verify_return(c, 0x006399d0u);
    s3_instruction(c, 0x006399d0u, 3u, 0x47b89ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 006399d0 MOV dword ptr [EBX + 0x4],EDI */
L_006399d3: ;
    s3_instruction(c, 0x006399d3u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 006399d3 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x006399d9u, 1u, 0x57ull, 0x0ull);
    {   /* 006399d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006399dau, 1u, 0x57ull, 0x0ull);
    {   /* 006399da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006399dbu, 5u, 0xffe65053e8ull, 0x0ull);
    {   /* 006399db CALL 0x49ea33 */
        c->r[4] -= 4; wr32(c->r[4], 0x6399e0u);
        recomp_call(c, 0x49ea33u);
    }
    s3_verify_return(c, 0x006399e0u);
    s3_instruction(c, 0x006399e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006399e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006399e3u, 1u, 0x5full, 0x0ull);
    {   /* 006399e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006399e4u, 1u, 0x5eull, 0x0ull);
    {   /* 006399e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006399e5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006399e5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006399ecu, 1u, 0x5bull, 0x0ull);
    {   /* 006399ec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006399edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006399ed LEAVE */
    s3_instruction(c, 0x006399eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006399ee RET */
}
void fn_00639b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00639b3du, 5u, 0xa9d2c2b8ull, 0x0ull);
    c->r[0] = 0xa9d2c2u;  /* 00639b3d MOV EAX,0xa9d2c2 */
    s3_instruction(c, 0x00639b42u, 5u, 0x427051e8ull, 0x0ull);
    {   /* 00639b42 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x639b47u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00639b47u);
    s3_instruction(c, 0x00639b47u, 6u, 0x94ec81ull, 0x0ull);
    {   /* 00639b47 SUB ESP,0x94 */
        uint32_t a_ = c->r[4], b_ = 0x94u;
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
    s3_instruction(c, 0x00639b4du, 1u, 0x53ull, 0x0ull);
    {   /* 00639b4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b4eu, 1u, 0x56ull, 0x0ull);
    {   /* 00639b4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b4fu, 1u, 0x57ull, 0x0ull);
    {   /* 00639b4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b50u, 2u, 0xff33ull, 0x0ull);
    {   /* 00639b50 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639b52u, 1u, 0x57ull, 0x0ull);
    {   /* 00639b52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b53u, 1u, 0x57ull, 0x0ull);
    {   /* 00639b53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b54u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00639b54 MOV ESI,ECX */
    s3_instruction(c, 0x00639b56u, 1u, 0x51ull, 0x0ull);
    {   /* 00639b56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b57u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639b57 MOV EAX,ESP */
    s3_instruction(c, 0x00639b59u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00639b59 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00639b5cu, 5u, 0x5ce68ull, 0x0ull);
    {   /* 00639b5c PUSH 0x5ce */
        uint32_t v_ = 0x5ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b61u, 1u, 0x50ull, 0x0ull);
    {   /* 00639b61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b62u, 5u, 0x164c9ee8ull, 0x0ull);
    {   /* 00639b62 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x639b67u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00639b67u);
    s3_instruction(c, 0x00639b67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639b67 MOV ECX,EAX */
    s3_instruction(c, 0x00639b69u, 5u, 0xffdcc724e8ull, 0x0ull);
    {   /* 00639b69 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x639b6eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00639b6eu);
    s3_instruction(c, 0x00639b6eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00639b6e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639b72u, 3u, 0x305e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x30u);  /* 00639b72 LEA EBX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00639b75u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00639b75 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00639b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00639b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639b7cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00639b7c MOV ECX,EBX */
    s3_instruction(c, 0x00639b7eu, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00639b7e MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00639b81u, 5u, 0xffdc8ab5e8ull, 0x0ull);
    {   /* 00639b81 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639b86u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639b86u);
    s3_instruction(c, 0x00639b86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639b86 MOV ECX,EAX */
    s3_instruction(c, 0x00639b88u, 5u, 0xffdc9da8e8ull, 0x0ull);
    {   /* 00639b88 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639b8du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639b8du);
    s3_instruction(c, 0x00639b8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639b8d MOV ECX,EAX */
    s3_instruction(c, 0x00639b8fu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00639b8f MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00639b96u, 5u, 0xffdc9717e8ull, 0x0ull);
    {   /* 00639b96 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639b9bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00639b9bu);
    s3_instruction(c, 0x00639b9bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00639b9b CMP EAX,EDI */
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
    s3_instruction(c, 0x00639b9du, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00639b9d MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00639ba0u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00639ba0 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00639ba3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639bc2; }  /* 00639ba3 JE 0x639bc2 */
    s3_instruction(c, 0x00639ba5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00639ba5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00639ba8u, 1u, 0x50ull, 0x0ull);
    {   /* 00639ba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ba9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00639ba9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00639bacu, 5u, 0xffdcb6fce8ull, 0x0ull);
    {   /* 00639bac CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x639bb1u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00639bb1u);
    s3_instruction(c, 0x00639bb1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639bb1 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639bb3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639bc2; }  /* 00639bb3 JGE 0x639bc2 */
    s3_instruction(c, 0x00639bb5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00639bb5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00639bbau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639bc2; }  /* 00639bba JE 0x639bc2 */
    s3_instruction(c, 0x00639bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00639bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639bbdu, 5u, 0x426222e8ull, 0x0ull);
    {   /* 00639bbd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639bc2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639bc2u);
L_00639bc2: ;
    s3_instruction(c, 0x00639bc2u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00639bc2 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00639bc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00639bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639bc9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00639bc9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00639bcdu, 5u, 0xffdc8d4be8ull, 0x0ull);
    {   /* 00639bcd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x639bd2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00639bd2u);
    s3_instruction(c, 0x00639bd2u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639bd2 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639bd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00639bd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639bd5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639bdd; }  /* 00639bd5 JGE 0x639bdd */
    s3_instruction(c, 0x00639bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00639bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639bd8u, 5u, 0x426207e8ull, 0x0ull);
    {   /* 00639bd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639bddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639bddu);
L_00639bdd: ;
    s3_instruction(c, 0x00639bddu, 1u, 0x57ull, 0x0ull);
    {   /* 00639bdd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639bdeu, 1u, 0x57ull, 0x0ull);
    {   /* 00639bde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639bdfu, 1u, 0x51ull, 0x0ull);
    {   /* 00639bdf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639be0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639be0 MOV EAX,ESP */
    s3_instruction(c, 0x00639be2u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00639be2 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00639be5u, 5u, 0x5cf68ull, 0x0ull);
    {   /* 00639be5 PUSH 0x5cf */
        uint32_t v_ = 0x5cfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639beau, 1u, 0x50ull, 0x0ull);
    {   /* 00639bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639bebu, 5u, 0x164c15e8ull, 0x0ull);
    {   /* 00639beb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x639bf0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00639bf0u);
    s3_instruction(c, 0x00639bf0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639bf0 MOV ECX,EAX */
    s3_instruction(c, 0x00639bf2u, 5u, 0xffdcc69be8ull, 0x0ull);
    {   /* 00639bf2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x639bf7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00639bf7u);
    s3_instruction(c, 0x00639bf7u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00639bf7 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00639bfau, 1u, 0x50ull, 0x0ull);
    {   /* 00639bfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639bfbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00639bfb MOV ECX,EBX */
    s3_instruction(c, 0x00639bfdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00639bfd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00639c01u, 5u, 0xffdc8a35e8ull, 0x0ull);
    {   /* 00639c01 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639c06u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639c06u);
    s3_instruction(c, 0x00639c06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639c06 MOV ECX,EAX */
    s3_instruction(c, 0x00639c08u, 5u, 0xffdc9d28e8ull, 0x0ull);
    {   /* 00639c08 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c0du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639c0du);
    s3_instruction(c, 0x00639c0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639c0d MOV ECX,EAX */
    s3_instruction(c, 0x00639c0fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00639c0f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00639c13u, 5u, 0xffdc969ae8ull, 0x0ull);
    {   /* 00639c13 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c18u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00639c18u);
    s3_instruction(c, 0x00639c18u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639c18 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639c1au, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00639c1a MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00639c1du, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00639c1d MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x00639c20u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639c3f; }  /* 00639c20 JE 0x639c3f */
    s3_instruction(c, 0x00639c22u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00639c22 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00639c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00639c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c26u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00639c26 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00639c29u, 5u, 0xffdcb67fe8ull, 0x0ull);
    {   /* 00639c29 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x639c2eu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00639c2eu);
    s3_instruction(c, 0x00639c2eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00639c2e CMP EAX,EDI */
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
    s3_instruction(c, 0x00639c30u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639c3f; }  /* 00639c30 JGE 0x639c3f */
    s3_instruction(c, 0x00639c32u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00639c32 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00639c37u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639c3f; }  /* 00639c37 JE 0x639c3f */
    s3_instruction(c, 0x00639c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00639c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c3au, 5u, 0x4261a5e8ull, 0x0ull);
    {   /* 00639c3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639c3fu);
L_00639c3f: ;
    s3_instruction(c, 0x00639c3fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00639c3f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00639c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00639c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c43u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00639c43 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00639c47u, 5u, 0xffdc8cd1e8ull, 0x0ull);
    {   /* 00639c47 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x639c4cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00639c4cu);
    s3_instruction(c, 0x00639c4cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00639c4c CMP EAX,EDI */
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
    s3_instruction(c, 0x00639c4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00639c4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639c4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639c57; }  /* 00639c4f JGE 0x639c57 */
    s3_instruction(c, 0x00639c51u, 1u, 0x50ull, 0x0ull);
    {   /* 00639c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c52u, 5u, 0x42618de8ull, 0x0ull);
    {   /* 00639c52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639c57u);
L_00639c57: ;
    s3_instruction(c, 0x00639c57u, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 00639c57 MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00639c5au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00639c5a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00639c5du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00639c5d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00639c60u, 5u, 0xffddba2ce8ull, 0x0ull);
    {   /* 00639c60 CALL 0x415691 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c65u);
        recomp_call(c, 0x415691u);
    }
    s3_verify_return(c, 0x00639c65u);
    s3_instruction(c, 0x00639c65u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00639c65 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00639c68u, 1u, 0x51ull, 0x0ull);
    {   /* 00639c68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c69u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00639c69 MOV ECX,ESP */
    s3_instruction(c, 0x00639c6bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00639c6b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00639c6eu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00639c6e MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00639c70u, 5u, 0xffddba1ce8ull, 0x0ull);
    {   /* 00639c70 CALL 0x415691 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c75u);
        recomp_call(c, 0x415691u);
    }
    s3_verify_return(c, 0x00639c75u);
    s3_instruction(c, 0x00639c75u, 1u, 0x51ull, 0x0ull);
    {   /* 00639c75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c76u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00639c76 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00639c79u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00639c79 MOV ECX,ESP */
    s3_instruction(c, 0x00639c7bu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00639c7b MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00639c7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00639c7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c7fu, 5u, 0xffdee53ee8ull, 0x0ull);
    {   /* 00639c7f CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c84u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00639c84u);
    s3_instruction(c, 0x00639c84u, 1u, 0x51ull, 0x0ull);
    {   /* 00639c84 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c85u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00639c85 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00639c88u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00639c88 MOV ECX,ESP */
    s3_instruction(c, 0x00639c8au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00639c8a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00639c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00639c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639c8eu, 5u, 0xffdee52fe8ull, 0x0ull);
    {   /* 00639c8e CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c93u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00639c93u);
    s3_instruction(c, 0x00639c93u, 3u, 0x344e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x34u);  /* 00639c93 LEA ECX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00639c96u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00639c96 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00639c9au, 5u, 0xffe782c7e8ull, 0x0ull);
    {   /* 00639c9a CALL 0x4b1f66 */
        c->r[4] -= 4; wr32(c->r[4], 0x639c9fu);
        recomp_call(c, 0x4b1f66u);
    }
    s3_verify_return(c, 0x00639c9fu);
    s3_instruction(c, 0x00639c9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639c9f MOV ECX,EAX */
    s3_instruction(c, 0x00639ca1u, 5u, 0x40a1d5e8ull, 0x0ull);
    {   /* 00639ca1 CALL 0xa43e7b */
        c->r[4] -= 4; wr32(c->r[4], 0x639ca6u);
        recomp_call(c, 0xa43e7bu);
    }
    s3_verify_return(c, 0x00639ca6u);
    s3_instruction(c, 0x00639ca6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00639ca6 MOV ECX,ESI */
    s3_instruction(c, 0x00639ca8u, 5u, 0x453e8ull, 0x0ull);
    {   /* 00639ca8 CALL 0x63a100 */
        c->r[4] -= 4; wr32(c->r[4], 0x639cadu);
        CALL_FN(0063a100);
    }
    s3_verify_return(c, 0x00639cadu);
    s3_instruction(c, 0x00639cadu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00639cad MOV ECX,ESI */
    s3_instruction(c, 0x00639cafu, 5u, 0xdcae8ull, 0x0ull);
    {   /* 00639caf CALL 0x63aa7e */
        c->r[4] -= 4; wr32(c->r[4], 0x639cb4u);
        recomp_call(c, 0x63aa7eu);
    }
    s3_verify_return(c, 0x00639cb4u);
    s3_instruction(c, 0x00639cb4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00639cb4 MOV ECX,ESI */
    s3_instruction(c, 0x00639cb6u, 5u, 0x2effe8ull, 0x0ull);
    {   /* 00639cb6 CALL 0x63cbba */
        c->r[4] -= 4; wr32(c->r[4], 0x639cbbu);
        recomp_call(c, 0x63cbbau);
    }
    s3_verify_return(c, 0x00639cbbu);
    s3_instruction(c, 0x00639cbbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00639cbb MOV ECX,ESI */
    s3_instruction(c, 0x00639cbdu, 5u, 0x59afe8ull, 0x0ull);
    {   /* 00639cbd CALL 0x63f671 */
        c->r[4] -= 4; wr32(c->r[4], 0x639cc2u);
        CALL_FN(0063f671);
    }
    s3_verify_return(c, 0x00639cc2u);
    s3_instruction(c, 0x00639cc2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00639cc2 MOV ECX,ESI */
    s3_instruction(c, 0x00639cc4u, 5u, 0x8228e8ull, 0x0ull);
    {   /* 00639cc4 CALL 0x641ef1 */
        c->r[4] -= 4; wr32(c->r[4], 0x639cc9u);
        CALL_FN(00641ef1);
    }
    s3_verify_return(c, 0x00639cc9u);
    s3_instruction(c, 0x00639cc9u, 1u, 0x57ull, 0x0ull);
    {   /* 00639cc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ccau, 1u, 0x57ull, 0x0ull);
    {   /* 00639cca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ccbu, 1u, 0x51ull, 0x0ull);
    {   /* 00639ccb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639cccu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639ccc MOV EAX,ESP */
    s3_instruction(c, 0x00639cceu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00639cce MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00639cd1u, 5u, 0x75568ull, 0x0ull);
    {   /* 00639cd1 PUSH 0x755 */
        uint32_t v_ = 0x755u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639cd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00639cd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639cd7u, 5u, 0x164b29e8ull, 0x0ull);
    {   /* 00639cd7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x639cdcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00639cdcu);
    s3_instruction(c, 0x00639cdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639cdc MOV ECX,EAX */
    s3_instruction(c, 0x00639cdeu, 5u, 0xffdcc5afe8ull, 0x0ull);
    {   /* 00639cde CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x639ce3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00639ce3u);
    s3_instruction(c, 0x00639ce3u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00639ce3 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00639ce9u, 1u, 0x50ull, 0x0ull);
    {   /* 00639ce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ceau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00639cea MOV ECX,EBX */
    s3_instruction(c, 0x00639cecu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00639cec MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00639cf0u, 5u, 0xffdc8946e8ull, 0x0ull);
    {   /* 00639cf0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639cf5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639cf5u);
    s3_instruction(c, 0x00639cf5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639cf5 MOV ECX,EAX */
    s3_instruction(c, 0x00639cf7u, 5u, 0xffdc9c39e8ull, 0x0ull);
    {   /* 00639cf7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639cfcu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639cfcu);
    s3_instruction(c, 0x00639cfcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639cfc MOV ECX,EAX */
    s3_instruction(c, 0x00639cfeu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00639cfe MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00639d02u, 5u, 0xffdc95abe8ull, 0x0ull);
    {   /* 00639d02 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639d07u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00639d07u);
    s3_instruction(c, 0x00639d07u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639d07 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639d09u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00639d09 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00639d0cu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00639d0c MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00639d0fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639d2e; }  /* 00639d0f JE 0x639d2e */
    s3_instruction(c, 0x00639d11u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00639d11 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00639d14u, 1u, 0x50ull, 0x0ull);
    {   /* 00639d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d15u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00639d15 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00639d18u, 5u, 0xffdcb590e8ull, 0x0ull);
    {   /* 00639d18 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x639d1du);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00639d1du);
    s3_instruction(c, 0x00639d1du, 2u, 0xc73bull, 0x0ull);
    {   /* 00639d1d CMP EAX,EDI */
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
    s3_instruction(c, 0x00639d1fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639d2e; }  /* 00639d1f JGE 0x639d2e */
    s3_instruction(c, 0x00639d21u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00639d21 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00639d26u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639d2e; }  /* 00639d26 JE 0x639d2e */
    s3_instruction(c, 0x00639d28u, 1u, 0x50ull, 0x0ull);
    {   /* 00639d28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d29u, 5u, 0x4260b6e8ull, 0x0ull);
    {   /* 00639d29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639d2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639d2eu);
L_00639d2e: ;
    s3_instruction(c, 0x00639d2eu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00639d2e LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00639d34u, 1u, 0x50ull, 0x0ull);
    {   /* 00639d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d35u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00639d35 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00639d39u, 5u, 0xffdc8bdfe8ull, 0x0ull);
    {   /* 00639d39 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x639d3eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00639d3eu);
    s3_instruction(c, 0x00639d3eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00639d3e CMP EAX,EDI */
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
    s3_instruction(c, 0x00639d40u, 1u, 0x59ull, 0x0ull);
    {   /* 00639d40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639d41u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639d49; }  /* 00639d41 JGE 0x639d49 */
    s3_instruction(c, 0x00639d43u, 1u, 0x50ull, 0x0ull);
    {   /* 00639d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d44u, 5u, 0x42609be8ull, 0x0ull);
    {   /* 00639d44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639d49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639d49u);
L_00639d49: ;
    s3_instruction(c, 0x00639d49u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 00639d49 CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00639d4cu, 6u, 0x1ca840full, 0x0ull);
    if (c->eflags_zf) { goto L_00639f1c; }  /* 00639d4c JE 0x639f1c */
    s3_instruction(c, 0x00639d52u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00639d52 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00639d54: ;
    s3_instruction(c, 0x00639d54u, 2u, 0x206aull, 0x0ull);
    {   /* 00639d54 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d56u, 1u, 0x58ull, 0x0ull);
    {   /* 00639d56 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00639d57u, 5u, 0x427434e8ull, 0x0ull);
    {   /* 00639d57 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x639d5cu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00639d5cu);
    s3_instruction(c, 0x00639d5cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639d5c MOV EAX,ESP */
    s3_instruction(c, 0x00639d5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00639d5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d5fu, 1u, 0x53ull, 0x0ull);
    {   /* 00639d5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d60u, 5u, 0xffddad57e8ull, 0x0ull);
    {   /* 00639d60 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x639d65u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00639d65u);
    s3_instruction(c, 0x00639d65u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00639d65 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00639d68u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00639d68 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00639d6bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00639d6b MOV ECX,ESP */
    s3_instruction(c, 0x00639d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00639d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d6eu, 5u, 0xffdc8e75e8ull, 0x0ull);
    {   /* 00639d6e CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x639d73u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00639d73u);
    s3_instruction(c, 0x00639d73u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00639d73 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00639d76u, 1u, 0x50ull, 0x0ull);
    {   /* 00639d76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d77u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00639d77 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00639d7au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00639d7a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00639d7eu, 5u, 0xffdc88b8e8ull, 0x0ull);
    {   /* 00639d7e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639d83u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639d83u);
    s3_instruction(c, 0x00639d83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639d83 MOV ECX,EAX */
    s3_instruction(c, 0x00639d85u, 5u, 0xffdc9babe8ull, 0x0ull);
    {   /* 00639d85 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639d8au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639d8au);
    s3_instruction(c, 0x00639d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00639d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d8bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00639d8b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00639d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00639d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d8fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00639d8f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00639d93u, 5u, 0xffddad42e8ull, 0x0ull);
    {   /* 00639d93 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x639d98u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00639d98u);
    s3_instruction(c, 0x00639d98u, 1u, 0x59ull, 0x0ull);
    {   /* 00639d98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639d99u, 1u, 0x59ull, 0x0ull);
    {   /* 00639d99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639d9au, 1u, 0x50ull, 0x0ull);
    {   /* 00639d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639d9bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00639d9b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639d9eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00639d9e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00639da2u, 5u, 0xffde0a26e8ull, 0x0ull);
    {   /* 00639da2 CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x639da7u);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x00639da7u);
    s3_instruction(c, 0x00639da7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00639da7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00639daau, 2u, 0xc73bull, 0x0ull);
    {   /* 00639daa CMP EAX,EDI */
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
    s3_instruction(c, 0x00639dacu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00639dac MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00639db0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639db8; }  /* 00639db0 JE 0x639db8 */
    s3_instruction(c, 0x00639db2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00639db2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00639db4u, 1u, 0x50ull, 0x0ull);
    {   /* 00639db4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639db5u, 3u, 0x851ffull, 0x0ull);
    {   /* 00639db5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x639db8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639db8u);
L_00639db8: ;
    s3_instruction(c, 0x00639db8u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00639db8 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00639dbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00639dbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639dbcu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00639dbc MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00639dc0u, 5u, 0xffdc8b58e8ull, 0x0ull);
    {   /* 00639dc0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x639dc5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00639dc5u);
    s3_instruction(c, 0x00639dc5u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639dc5 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639dc7u, 1u, 0x59ull, 0x0ull);
    {   /* 00639dc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639dc8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639dd0; }  /* 00639dc8 JGE 0x639dd0 */
    s3_instruction(c, 0x00639dcau, 1u, 0x50ull, 0x0ull);
    {   /* 00639dca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639dcbu, 5u, 0x426014e8ull, 0x0ull);
    {   /* 00639dcb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639dd0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639dd0u);
L_00639dd0: ;
    s3_instruction(c, 0x00639dd0u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00639dd0 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00639dd3u, 6u, 0x13c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00639f15; }  /* 00639dd3 JE 0x639f15 */
    s3_instruction(c, 0x00639dd9u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00639dd9 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ddeu, 1u, 0x51ull, 0x0ull);
    {   /* 00639dde PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ddfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639ddf MOV EAX,ESP */
    s3_instruction(c, 0x00639de1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00639de1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00639de4u, 5u, 0x5eb68ull, 0x0ull);
    {   /* 00639de4 PUSH 0x5eb */
        uint32_t v_ = 0x5ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639de9u, 1u, 0x50ull, 0x0ull);
    {   /* 00639de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639deau, 5u, 0x164a16e8ull, 0x0ull);
    {   /* 00639dea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x639defu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00639defu);
    s3_instruction(c, 0x00639defu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639def MOV ECX,EAX */
    s3_instruction(c, 0x00639df1u, 5u, 0xffdcc49ce8ull, 0x0ull);
    {   /* 00639df1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x639df6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00639df6u);
    s3_instruction(c, 0x00639df6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00639df6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00639df9u, 1u, 0x50ull, 0x0ull);
    {   /* 00639df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639dfau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00639dfa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639dfdu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00639dfd MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00639e01u, 5u, 0xffdc8835e8ull, 0x0ull);
    {   /* 00639e01 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639e06u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639e06u);
    s3_instruction(c, 0x00639e06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639e06 MOV ECX,EAX */
    s3_instruction(c, 0x00639e08u, 5u, 0xffdc9b28e8ull, 0x0ull);
    {   /* 00639e08 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e0du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639e0du);
    s3_instruction(c, 0x00639e0du, 1u, 0x50ull, 0x0ull);
    {   /* 00639e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e0eu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00639e0e MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00639e12u, 5u, 0xffe06f7de8ull, 0x0ull);
    {   /* 00639e12 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e17u);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x00639e17u);
    s3_instruction(c, 0x00639e17u, 1u, 0x59ull, 0x0ull);
    {   /* 00639e17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639e18u, 1u, 0x59ull, 0x0ull);
    {   /* 00639e18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639e19u, 2u, 0xff6aull, 0x0ull);
    {   /* 00639e19 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00639e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00639e1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00639e1fu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 00639e1f MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x00639e22u, 5u, 0xffde2245e8ull, 0x0ull);
    {   /* 00639e22 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x639e27u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00639e27u);
    s3_instruction(c, 0x00639e27u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00639e27 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00639e2au, 1u, 0x50ull, 0x0ull);
    {   /* 00639e2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e2bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00639e2b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00639e2fu, 5u, 0xffdc8ae9e8ull, 0x0ull);
    {   /* 00639e2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x639e34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00639e34u);
    s3_instruction(c, 0x00639e34u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639e34 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639e36u, 1u, 0x59ull, 0x0ull);
    {   /* 00639e36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639e37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639e3f; }  /* 00639e37 JGE 0x639e3f */
    s3_instruction(c, 0x00639e39u, 1u, 0x50ull, 0x0ull);
    {   /* 00639e39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e3au, 5u, 0x425fa5e8ull, 0x0ull);
    {   /* 00639e3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639e3fu);
L_00639e3f: ;
    s3_instruction(c, 0x00639e3fu, 1u, 0x57ull, 0x0ull);
    {   /* 00639e3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e40u, 1u, 0x51ull, 0x0ull);
    {   /* 00639e40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e41u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639e41 MOV EAX,ESP */
    s3_instruction(c, 0x00639e43u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00639e43 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00639e46u, 5u, 0x93e68ull, 0x0ull);
    {   /* 00639e46 PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00639e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e4cu, 5u, 0x1649b4e8ull, 0x0ull);
    {   /* 00639e4c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e51u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00639e51u);
    s3_instruction(c, 0x00639e51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639e51 MOV ECX,EAX */
    s3_instruction(c, 0x00639e53u, 5u, 0xffdcc43ae8ull, 0x0ull);
    {   /* 00639e53 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e58u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00639e58u);
    s3_instruction(c, 0x00639e58u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00639e58 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00639e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00639e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00639e5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639e5fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00639e5f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00639e63u, 5u, 0xffdc87d3e8ull, 0x0ull);
    {   /* 00639e63 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639e68u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639e68u);
    s3_instruction(c, 0x00639e68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639e68 MOV ECX,EAX */
    s3_instruction(c, 0x00639e6au, 5u, 0xffdc9ac6e8ull, 0x0ull);
    {   /* 00639e6a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e6fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639e6fu);
    s3_instruction(c, 0x00639e6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00639e6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e70u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00639e70 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00639e74u, 5u, 0xffddaec7e8ull, 0x0ull);
    {   /* 00639e74 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e79u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00639e79u);
    s3_instruction(c, 0x00639e79u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00639e79 MOV ESI,EAX */
    s3_instruction(c, 0x00639e7bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00639e7b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00639e7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00639e7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e7fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00639e7f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00639e83u, 5u, 0xffdc8a95e8ull, 0x0ull);
    {   /* 00639e83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x639e88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00639e88u);
    s3_instruction(c, 0x00639e88u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00639e88 ADD ESP,0xc */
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
    s3_instruction(c, 0x00639e8bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00639e8b CMP EAX,EDI */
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
    s3_instruction(c, 0x00639e8du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639e95; }  /* 00639e8d JGE 0x639e95 */
    s3_instruction(c, 0x00639e8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00639e8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639e90u, 5u, 0x425f4fe8ull, 0x0ull);
    {   /* 00639e90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639e95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639e95u);
L_00639e95: ;
    s3_instruction(c, 0x00639e95u, 5u, 0xaf7e24b9ull, 0x0ull);
    c->r[1] = 0xaf7e24u;  /* 00639e95 MOV ECX,0xaf7e24 */
    s3_instruction(c, 0x00639e9au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00639e9a MOV EAX,ECX */
    s3_instruction(c, 0x00639e9cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00639e9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639e9eu, 5u, 0xbf67e4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf67e4u);  /* 00639e9e MOV EAX,dword ptr [0xbf67e4] */
    s3_instruction(c, 0x00639ea3u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639ea7; }  /* 00639ea3 JNE 0x639ea7 */
    s3_instruction(c, 0x00639ea5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639ea5 MOV ECX,EAX */
L_00639ea7: ;
    s3_instruction(c, 0x00639ea7u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00639ea7 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00639eaau, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639eaf; }  /* 00639eaa JE 0x639eaf */
    s3_instruction(c, 0x00639eacu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00639eac MOV EAX,dword ptr [EBP + -0x18] */
L_00639eaf: ;
    s3_instruction(c, 0x00639eafu, 1u, 0x51ull, 0x0ull);
    {   /* 00639eaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00639eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639eb1u, 5u, 0x4283a8e8ull, 0x0ull);
    {   /* 00639eb1 CALL 0xa6225e */
        c->r[4] -= 4; wr32(c->r[4], 0x639eb6u);
        recomp_call(c, 0xa6225eu);
    }
    s3_verify_return(c, 0x00639eb6u);
    s3_instruction(c, 0x00639eb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00639eb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639eb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00639eb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639eb9u, 1u, 0x59ull, 0x0ull);
    {   /* 00639eb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639ebau, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639ec4; }  /* 00639eba JNE 0x639ec4 */
    s3_instruction(c, 0x00639ebcu, 1u, 0x56ull, 0x0ull);
    {   /* 00639ebc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ebdu, 5u, 0xa2c54e8ull, 0x0ull);
    {   /* 00639ebd CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x639ec2u);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x00639ec2u);
    s3_instruction(c, 0x00639ec2u, 2u, 0x2debull, 0x0ull);
    goto L_00639ef1;  /* 00639ec2 JMP 0x639ef1 */
L_00639ec4: ;
    s3_instruction(c, 0x00639ec4u, 5u, 0xaf7e20b9ull, 0x0ull);
    c->r[1] = 0xaf7e20u;  /* 00639ec4 MOV ECX,0xaf7e20 */
    s3_instruction(c, 0x00639ec9u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00639ec9 MOV EAX,ECX */
    s3_instruction(c, 0x00639ecbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00639ecb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639ecdu, 5u, 0xbf67e4a1ull, 0x0ull);
    c->r[0] = rd32(0xbf67e4u);  /* 00639ecd MOV EAX,dword ptr [0xbf67e4] */
    s3_instruction(c, 0x00639ed2u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639ed6; }  /* 00639ed2 JNE 0x639ed6 */
    s3_instruction(c, 0x00639ed4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639ed4 MOV ECX,EAX */
L_00639ed6: ;
    s3_instruction(c, 0x00639ed6u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00639ed6 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00639ed9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639ede; }  /* 00639ed9 JE 0x639ede */
    s3_instruction(c, 0x00639edbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00639edb MOV EAX,dword ptr [EBP + -0x18] */
L_00639ede: ;
    s3_instruction(c, 0x00639edeu, 1u, 0x51ull, 0x0ull);
    {   /* 00639ede PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639edfu, 1u, 0x50ull, 0x0ull);
    {   /* 00639edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639ee0u, 5u, 0x428379e8ull, 0x0ull);
    {   /* 00639ee0 CALL 0xa6225e */
        c->r[4] -= 4; wr32(c->r[4], 0x639ee5u);
        recomp_call(c, 0xa6225eu);
    }
    s3_verify_return(c, 0x00639ee5u);
    s3_instruction(c, 0x00639ee5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00639ee5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00639ee7u, 1u, 0x59ull, 0x0ull);
    {   /* 00639ee7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639ee8u, 1u, 0x59ull, 0x0ull);
    {   /* 00639ee8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639ee9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00639ef2; }  /* 00639ee9 JNE 0x639ef2 */
    s3_instruction(c, 0x00639eebu, 1u, 0x56ull, 0x0ull);
    {   /* 00639eeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639eecu, 5u, 0x42e37e8ull, 0x0ull);
    {   /* 00639eec CALL 0x67cd28 */
        c->r[4] -= 4; wr32(c->r[4], 0x639ef1u);
        recomp_call(c, 0x67cd28u);
    }
    s3_verify_return(c, 0x00639ef1u);
L_00639ef1: ;
    s3_instruction(c, 0x00639ef1u, 1u, 0x59ull, 0x0ull);
    {   /* 00639ef1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00639ef2: ;
    s3_instruction(c, 0x00639ef2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00639ef2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00639ef5u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00639ef5 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00639ef9u, 5u, 0xffdc8760e8ull, 0x0ull);
    {   /* 00639ef9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x639efeu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00639efeu);
    s3_instruction(c, 0x00639efeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00639efe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639f01u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639f01 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639f03u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00639f03 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00639f07u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639f0f; }  /* 00639f07 JE 0x639f0f */
    s3_instruction(c, 0x00639f09u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00639f09 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00639f0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00639f0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f0cu, 3u, 0x851ffull, 0x0ull);
    {   /* 00639f0c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x639f0fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00639f0fu);
L_00639f0f: ;
    s3_instruction(c, 0x00639f0fu, 1u, 0x43ull, 0x0ull);
    {   /* 00639f0f INC EBX */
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
    s3_instruction(c, 0x00639f10u, 5u, 0xfffffe3fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00639d54;  /* 00639f10 JMP 0x639d54 */
L_00639f15: ;
    s3_instruction(c, 0x00639f15u, 3u, 0xcc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffccu));  /* 00639f15 MOV EBX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00639f18u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00639f18 MOV byte ptr [EBP + -0x4],0xf */
L_00639f1c: ;
    s3_instruction(c, 0x00639f1cu, 1u, 0x57ull, 0x0ull);
    {   /* 00639f1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f1du, 1u, 0x57ull, 0x0ull);
    {   /* 00639f1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f1eu, 1u, 0x51ull, 0x0ull);
    {   /* 00639f1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f1fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639f1f MOV EAX,ESP */
    s3_instruction(c, 0x00639f21u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00639f21 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00639f24u, 5u, 0xba468ull, 0x0ull);
    {   /* 00639f24 PUSH 0xba4 */
        uint32_t v_ = 0xba4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f29u, 1u, 0x50ull, 0x0ull);
    {   /* 00639f29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f2au, 5u, 0x1648d6e8ull, 0x0ull);
    {   /* 00639f2a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x639f2fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00639f2fu);
    s3_instruction(c, 0x00639f2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639f2f MOV ECX,EAX */
    s3_instruction(c, 0x00639f31u, 5u, 0xffdcc35ce8ull, 0x0ull);
    {   /* 00639f31 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x639f36u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00639f36u);
    s3_instruction(c, 0x00639f36u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00639f36 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00639f39u, 1u, 0x50ull, 0x0ull);
    {   /* 00639f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f3au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00639f3a MOV ECX,EBX */
    s3_instruction(c, 0x00639f3cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00639f3c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00639f40u, 5u, 0xffdc86f6e8ull, 0x0ull);
    {   /* 00639f40 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639f45u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639f45u);
    s3_instruction(c, 0x00639f45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639f45 MOV ECX,EAX */
    s3_instruction(c, 0x00639f47u, 5u, 0xffdc99e9e8ull, 0x0ull);
    {   /* 00639f47 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639f4cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639f4cu);
    s3_instruction(c, 0x00639f4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639f4c MOV ECX,EAX */
    s3_instruction(c, 0x00639f4eu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00639f4e MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00639f52u, 5u, 0xffdc935be8ull, 0x0ull);
    {   /* 00639f52 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x639f57u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00639f57u);
    s3_instruction(c, 0x00639f57u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639f57 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639f59u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00639f59 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00639f5cu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00639f5c MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00639f5fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639f7e; }  /* 00639f5f JE 0x639f7e */
    s3_instruction(c, 0x00639f61u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00639f61 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00639f64u, 1u, 0x50ull, 0x0ull);
    {   /* 00639f64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f65u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00639f65 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00639f68u, 5u, 0xffdcb340e8ull, 0x0ull);
    {   /* 00639f68 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x639f6du);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00639f6du);
    s3_instruction(c, 0x00639f6du, 2u, 0xc73bull, 0x0ull);
    {   /* 00639f6d CMP EAX,EDI */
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
    s3_instruction(c, 0x00639f6fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639f7e; }  /* 00639f6f JGE 0x639f7e */
    s3_instruction(c, 0x00639f71u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00639f71 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00639f76u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00639f7e; }  /* 00639f76 JE 0x639f7e */
    s3_instruction(c, 0x00639f78u, 1u, 0x50ull, 0x0ull);
    {   /* 00639f78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f79u, 5u, 0x425e66e8ull, 0x0ull);
    {   /* 00639f79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639f7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639f7eu);
L_00639f7e: ;
    s3_instruction(c, 0x00639f7eu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00639f7e LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00639f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00639f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f82u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00639f82 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00639f86u, 5u, 0xffdc8992e8ull, 0x0ull);
    {   /* 00639f86 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x639f8bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00639f8bu);
    s3_instruction(c, 0x00639f8bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00639f8b CMP EAX,EDI */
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
    s3_instruction(c, 0x00639f8du, 1u, 0x59ull, 0x0ull);
    {   /* 00639f8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639f8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00639f96; }  /* 00639f8e JGE 0x639f96 */
    s3_instruction(c, 0x00639f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00639f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639f91u, 5u, 0x425e4ee8ull, 0x0ull);
    {   /* 00639f91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x639f96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00639f96u);
L_00639f96: ;
    s3_instruction(c, 0x00639f96u, 3u, 0xe07d39ull, 0x0ull);
    {   /* 00639f96 CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00639f99u, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0063a096; }  /* 00639f99 JE 0x63a096 */
    s3_instruction(c, 0x00639f9fu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00639f9f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00639fa1: ;
    s3_instruction(c, 0x00639fa1u, 2u, 0x206aull, 0x0ull);
    {   /* 00639fa1 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639fa3u, 1u, 0x58ull, 0x0ull);
    {   /* 00639fa3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00639fa4u, 5u, 0x4271e7e8ull, 0x0ull);
    {   /* 00639fa4 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x639fa9u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00639fa9u);
    s3_instruction(c, 0x00639fa9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00639fa9 MOV EAX,ESP */
    s3_instruction(c, 0x00639fabu, 1u, 0x50ull, 0x0ull);
    {   /* 00639fab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639facu, 1u, 0x53ull, 0x0ull);
    {   /* 00639fac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639fadu, 5u, 0xffddab0ae8ull, 0x0ull);
    {   /* 00639fad CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x639fb2u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00639fb2u);
    s3_instruction(c, 0x00639fb2u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00639fb2 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x00639fb5u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00639fb5 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00639fb8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00639fb8 MOV ECX,ESP */
    s3_instruction(c, 0x00639fbau, 1u, 0x50ull, 0x0ull);
    {   /* 00639fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639fbbu, 5u, 0xffdc8c28e8ull, 0x0ull);
    {   /* 00639fbb CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x639fc0u);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00639fc0u);
    s3_instruction(c, 0x00639fc0u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00639fc0 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00639fc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00639fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639fc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00639fc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00639fc7u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00639fc7 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00639fcbu, 5u, 0xffdc866be8ull, 0x0ull);
    {   /* 00639fcb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x639fd0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00639fd0u);
    s3_instruction(c, 0x00639fd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00639fd0 MOV ECX,EAX */
    s3_instruction(c, 0x00639fd2u, 5u, 0xffdc995ee8ull, 0x0ull);
    {   /* 00639fd2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x639fd7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00639fd7u);
    s3_instruction(c, 0x00639fd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00639fd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639fd8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00639fd8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00639fdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00639fdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639fdcu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00639fdc MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00639fe0u, 5u, 0xffddaaf5e8ull, 0x0ull);
    {   /* 00639fe0 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x639fe5u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00639fe5u);
    s3_instruction(c, 0x00639fe5u, 1u, 0x59ull, 0x0ull);
    {   /* 00639fe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639fe6u, 1u, 0x59ull, 0x0ull);
    {   /* 00639fe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00639fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 00639fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00639fe8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00639fe8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00639febu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00639feb MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00639fefu, 5u, 0xffde07d9e8ull, 0x0ull);
    {   /* 00639fef CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x639ff4u);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x00639ff4u);
    s3_instruction(c, 0x00639ff4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00639ff4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00639ff7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00639ff7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00639ff9u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00639ff9 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00639ffdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a005; }  /* 00639ffd JE 0x63a005 */
    s3_instruction(c, 0x00639fffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00639fff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a001u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a002u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a002 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a005u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a005u);
L_0063a005: ;
    s3_instruction(c, 0x0063a005u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0063a005 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0063a008u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a009u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0063a009 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0063a00du, 5u, 0xffdc890be8ull, 0x0ull);
    {   /* 0063a00d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a012u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a012u);
    s3_instruction(c, 0x0063a012u, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a012 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a014u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a014 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a015u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a01d; }  /* 0063a015 JGE 0x63a01d */
    s3_instruction(c, 0x0063a017u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a018u, 5u, 0x425dc7e8ull, 0x0ull);
    {   /* 0063a018 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a01du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a01du);
L_0063a01d: ;
    s3_instruction(c, 0x0063a01du, 3u, 0xf07d39ull, 0x0ull);
    {   /* 0063a01d CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0063a020u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a096; }  /* 0063a020 JE 0x63a096 */
    s3_instruction(c, 0x0063a022u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a022 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a023u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a024u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a024 MOV EAX,ESP */
    s3_instruction(c, 0x0063a026u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0063a026 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0063a029u, 5u, 0x93e68ull, 0x0ull);
    {   /* 0063a029 PUSH 0x93e */
        uint32_t v_ = 0x93eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a02eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a02e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a02fu, 5u, 0x1647d1e8ull, 0x0ull);
    {   /* 0063a02f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a034u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a034u);
    s3_instruction(c, 0x0063a034u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a034 MOV ECX,EAX */
    s3_instruction(c, 0x0063a036u, 5u, 0xffdcc257e8ull, 0x0ull);
    {   /* 0063a036 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a03bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a03bu);
    s3_instruction(c, 0x0063a03bu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0063a03b LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0063a03eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a03e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a03fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063a03f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063a042u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0063a042 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0063a046u, 5u, 0xffdc85f0e8ull, 0x0ull);
    {   /* 0063a046 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a04bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a04bu);
    s3_instruction(c, 0x0063a04bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a04b MOV ECX,EAX */
    s3_instruction(c, 0x0063a04du, 5u, 0xffdc98e3e8ull, 0x0ull);
    {   /* 0063a04d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a052u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a052u);
    s3_instruction(c, 0x0063a052u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a053u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0063a053 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0063a057u, 5u, 0xffddace4e8ull, 0x0ull);
    {   /* 0063a057 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a05cu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0063a05cu);
    s3_instruction(c, 0x0063a05cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063a05c MOV ESI,EAX */
    s3_instruction(c, 0x0063a05eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0063a05e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0063a061u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a062u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0063a062 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0063a066u, 5u, 0xffdc88b2e8ull, 0x0ull);
    {   /* 0063a066 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a06bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a06bu);
    s3_instruction(c, 0x0063a06bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0063a06b ADD ESP,0xc */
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
    s3_instruction(c, 0x0063a06eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a06e CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a070u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a078; }  /* 0063a070 JGE 0x63a078 */
    s3_instruction(c, 0x0063a072u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a072 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a073u, 5u, 0x425d6ce8ull, 0x0ull);
    {   /* 0063a073 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a078u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a078u);
L_0063a078: ;
    s3_instruction(c, 0x0063a078u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a079u, 5u, 0x1005cbe8ull, 0x0ull);
    {   /* 0063a079 CALL 0x73a649 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a07eu);
        recomp_call(c, 0x73a649u);
    }
    s3_verify_return(c, 0x0063a07eu);
    s3_instruction(c, 0x0063a07eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0063a07e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063a081u, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a081 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a083u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a083 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a084u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0063a084 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0063a088u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a090; }  /* 0063a088 JE 0x63a090 */
    s3_instruction(c, 0x0063a08au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a08a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a08cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a08c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a08du, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a08d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a090u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a090u);
L_0063a090: ;
    s3_instruction(c, 0x0063a090u, 1u, 0x43ull, 0x0ull);
    {   /* 0063a090 INC EBX */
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
    s3_instruction(c, 0x0063a091u, 5u, 0xffffff0be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00639fa1;  /* 0063a091 JMP 0x639fa1 */
L_0063a096: ;
    s3_instruction(c, 0x0063a096u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0063a096 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063a099u, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a099 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a09bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0063a09b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0063a09fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a0a7; }  /* 0063a09f JE 0x63a0a7 */
    s3_instruction(c, 0x0063a0a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a0a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a0a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a0a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a0a4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a0a4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a0a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a0a7u);
L_0063a0a7: ;
    s3_instruction(c, 0x0063a0a7u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0063a0a7 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063a0aau, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a0aa CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a0acu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0063a0ac MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0063a0b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a0b8; }  /* 0063a0b0 JE 0x63a0b8 */
    s3_instruction(c, 0x0063a0b2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a0b2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a0b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a0b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a0b5u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a0b5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a0b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a0b8u);
L_0063a0b8: ;
    s3_instruction(c, 0x0063a0b8u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0063a0b8 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0063a0bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a0bb CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a0bdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063a0bd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0063a0c1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a0c9; }  /* 0063a0c1 JE 0x63a0c9 */
    s3_instruction(c, 0x0063a0c3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a0c3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a0c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a0c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a0c6u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a0c6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a0c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a0c9u);
L_0063a0c9: ;
    s3_instruction(c, 0x0063a0c9u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0063a0c9 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0063a0ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a0cc CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a0ceu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0063a0ce MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0063a0d2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a0da; }  /* 0063a0d2 JE 0x63a0da */
    s3_instruction(c, 0x0063a0d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a0d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a0d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a0d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a0d7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a0d7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a0dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a0dau);
L_0063a0da: ;
    s3_instruction(c, 0x0063a0dau, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0063a0da MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0063a0ddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0063a0dd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a0e1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a0e1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a0e3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a0eb; }  /* 0063a0e3 JE 0x63a0eb */
    s3_instruction(c, 0x0063a0e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a0e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a0e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a0e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a0e8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a0e8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a0ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a0ebu);
L_0063a0eb: ;
    s3_instruction(c, 0x0063a0ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063a0eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063a0eeu, 6u, 0xffffff54a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff54u);  /* 0063a0ee LEA ESP,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0063a0f4u, 1u, 0x5full, 0x0ull);
    {   /* 0063a0f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063a0f5u, 1u, 0x5eull, 0x0ull);
    {   /* 0063a0f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063a0f6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063a0f6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063a0fdu, 1u, 0x5bull, 0x0ull);
    {   /* 0063a0fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0063a0feu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063a0fe LEAVE */
    s3_instruction(c, 0x0063a0ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063a0ff RET */
}
void fn_0063a100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063a100u, 5u, 0xa9d383b8ull, 0x0ull);
    c->r[0] = 0xa9d383u;  /* 0063a100 MOV EAX,0xa9d383 */
    s3_instruction(c, 0x0063a105u, 5u, 0x426a8ee8ull, 0x0ull);
    {   /* 0063a105 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a10au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0063a10au);
    s3_instruction(c, 0x0063a10au, 6u, 0xbcec81ull, 0x0ull);
    {   /* 0063a10a SUB ESP,0xbc */
        uint32_t a_ = c->r[4], b_ = 0xbcu;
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
    s3_instruction(c, 0x0063a110u, 1u, 0x53ull, 0x0ull);
    {   /* 0063a110 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a111u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a111 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a112u, 2u, 0xf633ull, 0x0ull);
    {   /* 0063a112 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a114u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a114 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a115u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 0063a115 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x0063a118u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0063a118 MOV dword ptr [EBP + -0x14],ESI */
L_0063a11b: ;
    s3_instruction(c, 0x0063a11bu, 2u, 0x206aull, 0x0ull);
    {   /* 0063a11b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a11du, 1u, 0x58ull, 0x0ull);
    {   /* 0063a11d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0063a11eu, 5u, 0x42706de8ull, 0x0ull);
    {   /* 0063a11e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a123u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0063a123u);
    s3_instruction(c, 0x0063a123u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a123 MOV EAX,ESP */
    s3_instruction(c, 0x0063a125u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a125 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a126u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a126 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a127u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a127 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a128u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0063a128 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a12bu, 5u, 0xffdda98ce8ull, 0x0ull);
    {   /* 0063a12b CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x63a130u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0063a130u);
    s3_instruction(c, 0x0063a130u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a131u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0063a131 MOV ECX,ESP */
    s3_instruction(c, 0x0063a133u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a133 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a136u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a137u, 5u, 0xffdc9246e8ull, 0x0ull);
    {   /* 0063a137 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a13cu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0063a13cu);
    s3_instruction(c, 0x0063a13cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0063a13c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a140u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0063a140 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0063a146u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a146 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a147u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0063a147 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0063a14au, 3u, 0x30488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x30u);  /* 0063a14a LEA ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x0063a14du, 5u, 0xffdc84e9e8ull, 0x0ull);
    {   /* 0063a14d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a152u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a152u);
    s3_instruction(c, 0x0063a152u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a152 MOV ECX,EAX */
    s3_instruction(c, 0x0063a154u, 5u, 0xffdc97dce8ull, 0x0ull);
    {   /* 0063a154 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a159u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a159u);
    s3_instruction(c, 0x0063a159u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a159 MOV ECX,EAX */
    s3_instruction(c, 0x0063a15bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0063a15b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063a162u, 5u, 0xffdc914be8ull, 0x0ull);
    {   /* 0063a162 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a167u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063a167u);
    s3_instruction(c, 0x0063a167u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a167 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a169u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0063a169 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0063a16cu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0063a16c MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0063a16fu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a192; }  /* 0063a16f JE 0x63a192 */
    s3_instruction(c, 0x0063a171u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0063a171 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0063a174u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a175u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0063a175 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063a178u, 5u, 0xffdcb130e8ull, 0x0ull);
    {   /* 0063a178 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63a17du);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0063a17du);
    s3_instruction(c, 0x0063a17du, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a17d CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a17fu, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a192; }  /* 0063a17f JGE 0x63a192 */
    s3_instruction(c, 0x0063a181u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0063a181 MOV EDI,0x80004002 */
    s3_instruction(c, 0x0063a186u, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a186 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a188u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a197; }  /* 0063a188 JE 0x63a197 */
    s3_instruction(c, 0x0063a18au, 1u, 0x50ull, 0x0ull);
    {   /* 0063a18a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a18bu, 5u, 0x425c54e8ull, 0x0ull);
    {   /* 0063a18b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a190u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a190u);
    s3_instruction(c, 0x0063a190u, 2u, 0x5ebull, 0x0ull);
    goto L_0063a197;  /* 0063a190 JMP 0x63a197 */
L_0063a192: ;
    s3_instruction(c, 0x0063a192u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 0063a192 MOV EDI,0x80004002 */
L_0063a197: ;
    s3_instruction(c, 0x0063a197u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0063a197 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0063a19du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a19d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a19eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0063a19e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0063a1a2u, 5u, 0xffdc8776e8ull, 0x0ull);
    {   /* 0063a1a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a1a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a1a7u);
    s3_instruction(c, 0x0063a1a7u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a1a7 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a1a9u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a1a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a1aau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a1b2; }  /* 0063a1aa JGE 0x63a1b2 */
    s3_instruction(c, 0x0063a1acu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a1ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1adu, 5u, 0x425c32e8ull, 0x0ull);
    {   /* 0063a1ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a1b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a1b2u);
L_0063a1b2: ;
    s3_instruction(c, 0x0063a1b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a1b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1b3u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a1b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1b4u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a1b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1b5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a1b5 MOV EAX,ESP */
    s3_instruction(c, 0x0063a1b7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a1b7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a1bau, 5u, 0x3c168ull, 0x0ull);
    {   /* 0063a1ba PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a1bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1c0u, 5u, 0x164640e8ull, 0x0ull);
    {   /* 0063a1c0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a1c5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a1c5u);
    s3_instruction(c, 0x0063a1c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a1c5 MOV ECX,EAX */
    s3_instruction(c, 0x0063a1c7u, 5u, 0xffdcc0c6e8ull, 0x0ull);
    {   /* 0063a1c7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a1ccu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a1ccu);
    s3_instruction(c, 0x0063a1ccu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0063a1cc LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0063a1d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a1d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1d3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0063a1d3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063a1d6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0063a1d6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0063a1dau, 5u, 0xffdc845ce8ull, 0x0ull);
    {   /* 0063a1da CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a1dfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a1dfu);
    s3_instruction(c, 0x0063a1dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a1df MOV ECX,EAX */
    s3_instruction(c, 0x0063a1e1u, 5u, 0xffdc974fe8ull, 0x0ull);
    {   /* 0063a1e1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a1e6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a1e6u);
    s3_instruction(c, 0x0063a1e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a1e6 MOV ECX,EAX */
    s3_instruction(c, 0x0063a1e8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0063a1e8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0063a1ecu, 5u, 0xffdc90c1e8ull, 0x0ull);
    {   /* 0063a1ec CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a1f1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063a1f1u);
    s3_instruction(c, 0x0063a1f1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a1f1 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a1f3u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0063a1f3 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0063a1f6u, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 0063a1f6 MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x0063a1f9u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a215; }  /* 0063a1f9 JE 0x63a215 */
    s3_instruction(c, 0x0063a1fbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a1fb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a1feu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a1fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a1ffu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0063a1ff LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0063a202u, 5u, 0xffdcb0a6e8ull, 0x0ull);
    {   /* 0063a202 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63a207u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0063a207u);
    s3_instruction(c, 0x0063a207u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a207 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a209u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a215; }  /* 0063a209 JGE 0x63a215 */
    s3_instruction(c, 0x0063a20bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a20b CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a20du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a215; }  /* 0063a20d JE 0x63a215 */
    s3_instruction(c, 0x0063a20fu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a20f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a210u, 5u, 0x425bcfe8ull, 0x0ull);
    {   /* 0063a210 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a215u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a215u);
L_0063a215: ;
    s3_instruction(c, 0x0063a215u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0063a215 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0063a21bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a21b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a21cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063a21c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0063a220u, 5u, 0xffdc86f8e8ull, 0x0ull);
    {   /* 0063a220 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a225u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a225u);
    s3_instruction(c, 0x0063a225u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a225 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a227u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a227 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a228u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a230; }  /* 0063a228 JGE 0x63a230 */
    s3_instruction(c, 0x0063a22au, 1u, 0x50ull, 0x0ull);
    {   /* 0063a22a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a22bu, 5u, 0x425bb4e8ull, 0x0ull);
    {   /* 0063a22b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a230u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a230u);
L_0063a230: ;
    s3_instruction(c, 0x0063a230u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a230 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a231u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a231 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a232u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a232 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a233u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a233 MOV EAX,ESP */
    s3_instruction(c, 0x0063a235u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a235 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a238u, 5u, 0x5d068ull, 0x0ull);
    {   /* 0063a238 PUSH 0x5d0 */
        uint32_t v_ = 0x5d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a23du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a23d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a23eu, 5u, 0x1645c2e8ull, 0x0ull);
    {   /* 0063a23e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a243u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a243u);
    s3_instruction(c, 0x0063a243u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a243 MOV ECX,EAX */
    s3_instruction(c, 0x0063a245u, 5u, 0xffdcc048e8ull, 0x0ull);
    {   /* 0063a245 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a24au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a24au);
    s3_instruction(c, 0x0063a24au, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0063a24a LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0063a24du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a24d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a24eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0063a24e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063a251u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063a251 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0063a255u, 5u, 0xffdc83e1e8ull, 0x0ull);
    {   /* 0063a255 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a25au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a25au);
    s3_instruction(c, 0x0063a25au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a25a MOV ECX,EAX */
    s3_instruction(c, 0x0063a25cu, 5u, 0xffdc96d4e8ull, 0x0ull);
    {   /* 0063a25c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a261u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a261u);
    s3_instruction(c, 0x0063a261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a261 MOV ECX,EAX */
    s3_instruction(c, 0x0063a263u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0063a263 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0063a267u, 5u, 0xffdc9046e8ull, 0x0ull);
    {   /* 0063a267 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a26cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063a26cu);
    s3_instruction(c, 0x0063a26cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a26c CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a26eu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0063a26e MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0063a271u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0063a271 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0063a274u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a290; }  /* 0063a274 JE 0x63a290 */
    s3_instruction(c, 0x0063a276u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0063a276 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063a279u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a279 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a27au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0063a27a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063a27du, 5u, 0xffdcb02be8ull, 0x0ull);
    {   /* 0063a27d CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63a282u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0063a282u);
    s3_instruction(c, 0x0063a282u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a282 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a284u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a290; }  /* 0063a284 JGE 0x63a290 */
    s3_instruction(c, 0x0063a286u, 2u, 0xc73bull, 0x0ull);
    {   /* 0063a286 CMP EAX,EDI */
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
    s3_instruction(c, 0x0063a288u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a290; }  /* 0063a288 JE 0x63a290 */
    s3_instruction(c, 0x0063a28au, 1u, 0x50ull, 0x0ull);
    {   /* 0063a28a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a28bu, 5u, 0x425b54e8ull, 0x0ull);
    {   /* 0063a28b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a290u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a290u);
L_0063a290: ;
    s3_instruction(c, 0x0063a290u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0063a290 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0063a293u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a293 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a294u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a294 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a298u, 5u, 0xffdc8680e8ull, 0x0ull);
    {   /* 0063a298 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a29du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a29du);
    s3_instruction(c, 0x0063a29du, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a29d CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a29fu, 1u, 0x59ull, 0x0ull);
    {   /* 0063a29f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a2a0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a2a8; }  /* 0063a2a0 JGE 0x63a2a8 */
    s3_instruction(c, 0x0063a2a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a2a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a2a3u, 5u, 0x425b3ce8ull, 0x0ull);
    {   /* 0063a2a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a2a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a2a8u);
L_0063a2a8: ;
    s3_instruction(c, 0x0063a2a8u, 3u, 0xe87539ull, 0x0ull);
    {   /* 0063a2a8 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0063a2abu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063a2b7; }  /* 0063a2ab JNE 0x63a2b7 */
    s3_instruction(c, 0x0063a2adu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063a2ad PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a2b2u, 5u, 0x425b2de8ull, 0x0ull);
    {   /* 0063a2b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a2b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a2b7u);
L_0063a2b7: ;
    s3_instruction(c, 0x0063a2b7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0063a2b7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063a2bau, 5u, 0xffdcfc30e8ull, 0x0ull);
    {   /* 0063a2ba CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x63a2bfu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0063a2bfu);
    s3_instruction(c, 0x0063a2bfu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0063a2bf MOV EBX,EAX */
    s3_instruction(c, 0x0063a2c1u, 2u, 0xde3bull, 0x0ull);
    {   /* 0063a2c1 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a2c3u, 6u, 0x2a68e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0063a56f; }  /* 0063a2c3 JLE 0x63a56f */
    s3_instruction(c, 0x0063a2c9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0063a2c9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0063a2ccu, 5u, 0x5d168ull, 0x0ull);
    {   /* 0063a2cc PUSH 0x5d1 */
        uint32_t v_ = 0x5d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a2d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a2d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a2d2u, 5u, 0x16452ee8ull, 0x0ull);
    {   /* 0063a2d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a2d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a2d7u);
    s3_instruction(c, 0x0063a2d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a2d7 MOV ECX,EAX */
    s3_instruction(c, 0x0063a2d9u, 5u, 0xffdcbf98e8ull, 0x0ull);
    {   /* 0063a2d9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a2deu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0063a2deu);
    s3_instruction(c, 0x0063a2deu, 1u, 0x51ull, 0x0ull);
    {   /* 0063a2de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a2dfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a2df MOV EAX,ESP */
    s3_instruction(c, 0x0063a2e1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a2e1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a2e4u, 5u, 0x5d268ull, 0x0ull);
    {   /* 0063a2e4 PUSH 0x5d2 */
        uint32_t v_ = 0x5d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a2e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a2e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a2eau, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0063a2ea MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0063a2eeu, 5u, 0x164512e8ull, 0x0ull);
    {   /* 0063a2ee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a2f3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a2f3u);
    s3_instruction(c, 0x0063a2f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a2f3 MOV ECX,EAX */
    s3_instruction(c, 0x0063a2f5u, 5u, 0xffdcbf98e8ull, 0x0ull);
    {   /* 0063a2f5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a2fau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a2fau);
    s3_instruction(c, 0x0063a2fau, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0063a2fa LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0063a300u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a301u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0063a301 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0063a304u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0063a304 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0063a308u, 5u, 0xffdc832ee8ull, 0x0ull);
    {   /* 0063a308 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a30du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a30du);
    s3_instruction(c, 0x0063a30du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a30d MOV ECX,EAX */
    s3_instruction(c, 0x0063a30fu, 5u, 0xffdc9621e8ull, 0x0ull);
    {   /* 0063a30f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a314u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a314u);
    s3_instruction(c, 0x0063a314u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a315u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0063a315 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0063a318u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a319u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0063a319 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0063a31du, 5u, 0xffdcc156e8ull, 0x0ull);
    {   /* 0063a31d CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a322u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x0063a322u);
    s3_instruction(c, 0x0063a322u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a322 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a323u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a323 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a324u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0063a324 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a326u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a326 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a328u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0063a328 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0063a32cu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a332; }  /* 0063a32c JE 0x63a332 */
    s3_instruction(c, 0x0063a32eu, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 0063a32e MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x0063a330u, 2u, 0x2ebull, 0x0ull);
    goto L_0063a334;  /* 0063a330 JMP 0x63a334 */
L_0063a332: ;
    s3_instruction(c, 0x0063a332u, 2u, 0xff33ull, 0x0ull);
    {   /* 0063a332 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0063a334: ;
    s3_instruction(c, 0x0063a334u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a334 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a335u, 5u, 0x426cade8ull, 0x0ull);
    {   /* 0063a335 CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a33au);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x0063a33au);
    s3_instruction(c, 0x0063a33au, 1u, 0x59ull, 0x0ull);
    {   /* 0063a33a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a33bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a33b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a33cu, 1u, 0x57ull, 0x0ull);
    {   /* 0063a33c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a33du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0063a33d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0063a340u, 5u, 0xffe54c0ce8ull, 0x0ull);
    {   /* 0063a340 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a345u);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x0063a345u);
    s3_instruction(c, 0x0063a345u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0063a345 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0063a348u, 2u, 0xce3bull, 0x0ull);
    {   /* 0063a348 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a34au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a354; }  /* 0063a34a JE 0x63a354 */
    s3_instruction(c, 0x0063a34cu, 5u, 0xffdc8b54e8ull, 0x0ull);
    {   /* 0063a34c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a351u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0063a351u);
    s3_instruction(c, 0x0063a351u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 0063a351 MOV dword ptr [EBP + -0x30],ESI */
L_0063a354: ;
    s3_instruction(c, 0x0063a354u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0063a354 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0063a35au, 1u, 0x50ull, 0x0ull);
    {   /* 0063a35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a35bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0063a35b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0063a35fu, 5u, 0xffdc85b9e8ull, 0x0ull);
    {   /* 0063a35f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a364u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a364u);
    s3_instruction(c, 0x0063a364u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a364 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a366u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a367u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a36f; }  /* 0063a367 JGE 0x63a36f */
    s3_instruction(c, 0x0063a369u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a36au, 5u, 0x425a75e8ull, 0x0ull);
    {   /* 0063a36a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a36fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a36fu);
L_0063a36f: ;
    s3_instruction(c, 0x0063a36fu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0063a36f MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0063a375u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0063a375 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063a378u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a379u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0063a379 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x63a37bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a37bu);
    s3_instruction(c, 0x0063a37bu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0063a37b LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063a37eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0063a37e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a383u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a384u, 5u, 0xffdc8803e8ull, 0x0ull);
    {   /* 0063a384 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x63a389u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0063a389u);
    s3_instruction(c, 0x0063a389u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a389 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a38bu, 1u, 0x59ull, 0x0ull);
    {   /* 0063a38b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a38cu, 1u, 0x59ull, 0x0ull);
    {   /* 0063a38c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a38du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a395; }  /* 0063a38d JGE 0x63a395 */
    s3_instruction(c, 0x0063a38fu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a38f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a390u, 5u, 0x425a4fe8ull, 0x0ull);
    {   /* 0063a390 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a395u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a395u);
L_0063a395: ;
    s3_instruction(c, 0x0063a395u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0063a395 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0063a398u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a399u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0063a399 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0063a39du, 2u, 0xd7ffull, 0x0ull);
    {   /* 0063a39d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x63a39fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a39fu);
    s3_instruction(c, 0x0063a39fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0063a39f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0063a3a2u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0063a3a2 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a3a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3a8u, 5u, 0xffdc87dfe8ull, 0x0ull);
    {   /* 0063a3a8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x63a3adu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0063a3adu);
    s3_instruction(c, 0x0063a3adu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a3ad CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a3afu, 1u, 0x59ull, 0x0ull);
    {   /* 0063a3af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a3b0u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a3b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a3b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a3b9; }  /* 0063a3b1 JGE 0x63a3b9 */
    s3_instruction(c, 0x0063a3b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a3b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3b4u, 5u, 0x425a2be8ull, 0x0ull);
    {   /* 0063a3b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a3b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a3b9u);
L_0063a3b9: ;
    s3_instruction(c, 0x0063a3b9u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a3b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3bau, 1u, 0x56ull, 0x0ull);
    {   /* 0063a3ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3bbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0063a3bb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063a3beu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a3be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3bfu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0063a3bf LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0063a3c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a3c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3c3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0063a3c3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0063a3c6u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063a3c6 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063a3cau, 5u, 0xffdda2bde8ull, 0x0ull);
    {   /* 0063a3ca CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x63a3cfu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0063a3cfu);
    s3_instruction(c, 0x0063a3cfu, 1u, 0x51ull, 0x0ull);
    {   /* 0063a3cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3d0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0063a3d0 MOV ECX,ESP */
    s3_instruction(c, 0x0063a3d2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a3d2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a3d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a3d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3d6u, 5u, 0xffdc8fa7e8ull, 0x0ull);
    {   /* 0063a3d6 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a3dbu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0063a3dbu);
    s3_instruction(c, 0x0063a3dbu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0063a3db LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0063a3e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a3e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a3e2u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063a3e2 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063a3e6u, 5u, 0xffdcc087e8ull, 0x0ull);
    {   /* 0063a3e6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a3ebu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0063a3ebu);
    s3_instruction(c, 0x0063a3ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a3eb MOV ECX,EAX */
    s3_instruction(c, 0x0063a3edu, 5u, 0xffdc828ee8ull, 0x0ull);
    {   /* 0063a3ed CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a3f2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0063a3f2u);
    s3_instruction(c, 0x0063a3f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a3f2 MOV ECX,EAX */
    s3_instruction(c, 0x0063a3f4u, 5u, 0xffdc969ae8ull, 0x0ull);
    {   /* 0063a3f4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a3f9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0063a3f9u);
    s3_instruction(c, 0x0063a3f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a3f9 MOV ECX,EAX */
    s3_instruction(c, 0x0063a3fbu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0063a3fb MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0063a3ffu, 5u, 0xffdc8eaee8ull, 0x0ull);
    {   /* 0063a3ff CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a404u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063a404u);
    s3_instruction(c, 0x0063a404u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a404 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a406u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0063a406 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0063a409u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0063a409 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0063a40cu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a42b; }  /* 0063a40c JE 0x63a42b */
    s3_instruction(c, 0x0063a40eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0063a40e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0063a411u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a412u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0063a412 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063a415u, 5u, 0xffdcae93e8ull, 0x0ull);
    {   /* 0063a415 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63a41au);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0063a41au);
    s3_instruction(c, 0x0063a41au, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a41a CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a41cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a42b; }  /* 0063a41c JGE 0x63a42b */
    s3_instruction(c, 0x0063a41eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0063a41e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0063a423u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a42b; }  /* 0063a423 JE 0x63a42b */
    s3_instruction(c, 0x0063a425u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a426u, 5u, 0x4259b9e8ull, 0x0ull);
    {   /* 0063a426 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a42bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a42bu);
L_0063a42b: ;
    s3_instruction(c, 0x0063a42bu, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0063a42b LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0063a431u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a431 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a432u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0063a432 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0063a436u, 5u, 0xffdc84e2e8ull, 0x0ull);
    {   /* 0063a436 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a43bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a43bu);
    s3_instruction(c, 0x0063a43bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a43b CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a43du, 1u, 0x59ull, 0x0ull);
    {   /* 0063a43d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a43eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a446; }  /* 0063a43e JGE 0x63a446 */
    s3_instruction(c, 0x0063a440u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a441u, 5u, 0x42599ee8ull, 0x0ull);
    {   /* 0063a441 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a446u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a446u);
L_0063a446: ;
    s3_instruction(c, 0x0063a446u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0063a446 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0063a449u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a449 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a44au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0063a44a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0063a44eu, 5u, 0xffdc84cae8ull, 0x0ull);
    {   /* 0063a44e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a453u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a453u);
    s3_instruction(c, 0x0063a453u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a453 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a455u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a455 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a456u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a45e; }  /* 0063a456 JGE 0x63a45e */
    s3_instruction(c, 0x0063a458u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a458 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a459u, 5u, 0x425986e8ull, 0x0ull);
    {   /* 0063a459 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a45eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a45eu);
L_0063a45e: ;
    s3_instruction(c, 0x0063a45eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0063a45e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063a461u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a461 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a462u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0063a462 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0063a466u, 5u, 0xffdc84b2e8ull, 0x0ull);
    {   /* 0063a466 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a46bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a46bu);
    s3_instruction(c, 0x0063a46bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a46b CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a46du, 1u, 0x59ull, 0x0ull);
    {   /* 0063a46d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a46eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a476; }  /* 0063a46e JGE 0x63a476 */
    s3_instruction(c, 0x0063a470u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a471u, 5u, 0x42596ee8ull, 0x0ull);
    {   /* 0063a471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a476u);
L_0063a476: ;
    s3_instruction(c, 0x0063a476u, 2u, 0xff33ull, 0x0ull);
    {   /* 0063a476 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a478u, 2u, 0xde3bull, 0x0ull);
    {   /* 0063a478 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a47au, 6u, 0xd28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0063a552; }  /* 0063a47a JLE 0x63a552 */
L_0063a480: ;
    s3_instruction(c, 0x0063a480u, 2u, 0x206aull, 0x0ull);
    {   /* 0063a480 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a482u, 1u, 0x58ull, 0x0ull);
    {   /* 0063a482 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0063a483u, 5u, 0x426d08e8ull, 0x0ull);
    {   /* 0063a483 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a488u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0063a488u);
    s3_instruction(c, 0x0063a488u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a488 MOV EAX,ESP */
    s3_instruction(c, 0x0063a48au, 1u, 0x56ull, 0x0ull);
    {   /* 0063a48a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a48bu, 1u, 0x56ull, 0x0ull);
    {   /* 0063a48b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a48cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a48c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a48du, 1u, 0x57ull, 0x0ull);
    {   /* 0063a48d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a48eu, 5u, 0xffdda629e8ull, 0x0ull);
    {   /* 0063a48e CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x63a493u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0063a493u);
    s3_instruction(c, 0x0063a493u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a493 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a494u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0063a494 MOV ECX,ESP */
    s3_instruction(c, 0x0063a496u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a496 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a499u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a49au, 5u, 0xffdc8ee3e8ull, 0x0ull);
    {   /* 0063a49a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a49fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0063a49fu);
    s3_instruction(c, 0x0063a49fu, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 0063a49f LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x0063a4a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a4a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a4a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0063a4a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063a4a9u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0063a4a9 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0063a4adu, 5u, 0xffdc8189e8ull, 0x0ull);
    {   /* 0063a4ad CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a4b2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a4b2u);
    s3_instruction(c, 0x0063a4b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a4b2 MOV ECX,EAX */
    s3_instruction(c, 0x0063a4b4u, 5u, 0xffdc947ce8ull, 0x0ull);
    {   /* 0063a4b4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a4b9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a4b9u);
    s3_instruction(c, 0x0063a4b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a4b9 MOV ECX,EAX */
    s3_instruction(c, 0x0063a4bbu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0063a4bb MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0063a4bfu, 5u, 0xffdc8deee8ull, 0x0ull);
    {   /* 0063a4bf CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a4c4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063a4c4u);
    s3_instruction(c, 0x0063a4c4u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a4c4 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a4c6u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0063a4c6 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0063a4c9u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0063a4c9 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0063a4ccu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a4eb; }  /* 0063a4cc JE 0x63a4eb */
    s3_instruction(c, 0x0063a4ceu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0063a4ce LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0063a4d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a4d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a4d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0063a4d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063a4d5u, 5u, 0xffdcadd3e8ull, 0x0ull);
    {   /* 0063a4d5 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63a4dau);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0063a4dau);
    s3_instruction(c, 0x0063a4dau, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a4da CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a4dcu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a4eb; }  /* 0063a4dc JGE 0x63a4eb */
    s3_instruction(c, 0x0063a4deu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0063a4de CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0063a4e3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a4eb; }  /* 0063a4e3 JE 0x63a4eb */
    s3_instruction(c, 0x0063a4e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a4e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a4e6u, 5u, 0x4258f9e8ull, 0x0ull);
    {   /* 0063a4e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a4ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a4ebu);
L_0063a4eb: ;
    s3_instruction(c, 0x0063a4ebu, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 0063a4eb LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x0063a4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a4f2u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0063a4f2 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0063a4f6u, 5u, 0xffdc8422e8ull, 0x0ull);
    {   /* 0063a4f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a4fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a4fbu);
    s3_instruction(c, 0x0063a4fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a4fb CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a4fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0063a4fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a4feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a506; }  /* 0063a4fe JGE 0x63a506 */
    s3_instruction(c, 0x0063a500u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a501u, 5u, 0x4258dee8ull, 0x0ull);
    {   /* 0063a501 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a506u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a506u);
L_0063a506: ;
    s3_instruction(c, 0x0063a506u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a506 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a507u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0063a507 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063a50au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a50a MOV EAX,ESP */
    s3_instruction(c, 0x0063a50cu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0063a50c MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0063a50eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0063a50e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063a511u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a511 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a513u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a513 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a516u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a51e; }  /* 0063a516 JE 0x63a51e */
    s3_instruction(c, 0x0063a518u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a518 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a51au, 1u, 0x50ull, 0x0ull);
    {   /* 0063a51a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a51bu, 3u, 0x451ffull, 0x0ull);
    {   /* 0063a51b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a51eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a51eu);
L_0063a51e: ;
    s3_instruction(c, 0x0063a51eu, 1u, 0x51ull, 0x0ull);
    {   /* 0063a51e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a51fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0063a51f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063a522u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0063a522 MOV ECX,ESP */
    s3_instruction(c, 0x0063a524u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0063a524 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0063a527u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a527 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a528u, 5u, 0xffdedc95e8ull, 0x0ull);
    {   /* 0063a528 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a52du);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0063a52du);
    s3_instruction(c, 0x0063a52du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0063a52d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a530u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0063a530 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0063a533u, 5u, 0x8ce8ull, 0x0ull);
    {   /* 0063a533 CALL 0x63a5c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a538u);
        CALL_FN(0063a5c4);
    }
    s3_verify_return(c, 0x0063a538u);
    s3_instruction(c, 0x0063a538u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0063a538 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063a53bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a53b CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a53du, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0063a53d MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0063a541u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a549; }  /* 0063a541 JE 0x63a549 */
    s3_instruction(c, 0x0063a543u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a543 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a545u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a546u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a546 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a549u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a549u);
L_0063a549: ;
    s3_instruction(c, 0x0063a549u, 1u, 0x47ull, 0x0ull);
    {   /* 0063a549 INC EDI */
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
    s3_instruction(c, 0x0063a54au, 2u, 0xfb3bull, 0x0ull);
    {   /* 0063a54a CMP EDI,EBX */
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
    s3_instruction(c, 0x0063a54cu, 6u, 0xffffff2e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0063a480; }  /* 0063a54c JL 0x63a480 */
L_0063a552: ;
    s3_instruction(c, 0x0063a552u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0063a552 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063a555u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a555 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a557u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0063a557 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0063a55bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a563; }  /* 0063a55b JE 0x63a563 */
    s3_instruction(c, 0x0063a55du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a55d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a55fu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a55f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a560u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a560 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a563u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a563u);
L_0063a563: ;
    s3_instruction(c, 0x0063a563u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0063a563 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0063a566u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a566 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a56au, 5u, 0xffdc80efe8ull, 0x0ull);
    {   /* 0063a56a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x63a56fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0063a56fu);
L_0063a56f: ;
    s3_instruction(c, 0x0063a56fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0063a56f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063a572u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a572 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a574u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063a574 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0063a578u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a580; }  /* 0063a578 JE 0x63a580 */
    s3_instruction(c, 0x0063a57au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a57a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a57cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a57c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a57du, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a57d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a580u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a580u);
L_0063a580: ;
    s3_instruction(c, 0x0063a580u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0063a580 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0063a583u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a583 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a585u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0063a585 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0063a589u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a591; }  /* 0063a589 JE 0x63a591 */
    s3_instruction(c, 0x0063a58bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a58b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a58du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a58d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a58eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a58e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a591u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a591u);
L_0063a591: ;
    s3_instruction(c, 0x0063a591u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0063a591 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063a594u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0063a594 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a598u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063a598 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063a59au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a5a2; }  /* 0063a59a JE 0x63a5a2 */
    s3_instruction(c, 0x0063a59cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a59c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a59eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a59e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a59fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a59f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a5a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a5a2u);
L_0063a5a2: ;
    s3_instruction(c, 0x0063a5a2u, 3u, 0xec45ffull, 0x0ull);
    {   /* 0063a5a2 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x0063a5a5u, 4u, 0x8ec7d83ull, 0x0ull);
    {   /* 0063a5a5 CMP dword ptr [EBP + -0x14],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a5a9u, 6u, 0xfffffb6c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0063a11b; }  /* 0063a5a9 JL 0x63a11b */
    s3_instruction(c, 0x0063a5afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063a5af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063a5b2u, 6u, 0xffffff2ca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff2cu);  /* 0063a5b2 LEA ESP,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0063a5b8u, 1u, 0x5full, 0x0ull);
    {   /* 0063a5b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063a5b9u, 1u, 0x5eull, 0x0ull);
    {   /* 0063a5b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063a5bau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063a5ba MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063a5c1u, 1u, 0x5bull, 0x0ull);
    {   /* 0063a5c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0063a5c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063a5c2 LEAVE */
    s3_instruction(c, 0x0063a5c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063a5c3 RET */
}
void fn_0063a5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063a5c4u, 5u, 0xa9d448b8ull, 0x0ull);
    c->r[0] = 0xa9d448u;  /* 0063a5c4 MOV EAX,0xa9d448 */
    s3_instruction(c, 0x0063a5c9u, 5u, 0x4265cae8ull, 0x0ull);
    {   /* 0063a5c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a5ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0063a5ceu);
    s3_instruction(c, 0x0063a5ceu, 3u, 0x5cec83ull, 0x0ull);
    {   /* 0063a5ce SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x0063a5d1u, 1u, 0x53ull, 0x0ull);
    {   /* 0063a5d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a5d2u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a5d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a5d3u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a5d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a5d4u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0063a5d4 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x0063a5d7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0063a5d7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a5d9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0063a5d9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0063a5dcu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0063a5dc MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x0063a5dfu, 1u, 0x51ull, 0x0ull);
    {   /* 0063a5df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a5e0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a5e0 MOV EAX,ESP */
    s3_instruction(c, 0x0063a5e2u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0063a5e2 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0063a5e5u, 5u, 0x5d468ull, 0x0ull);
    {   /* 0063a5e5 PUSH 0x5d4 */
        uint32_t v_ = 0x5d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a5eau, 1u, 0x50ull, 0x0ull);
    {   /* 0063a5ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a5ebu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063a5eb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063a5efu, 5u, 0x164211e8ull, 0x0ull);
    {   /* 0063a5ef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a5f4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a5f4u);
    s3_instruction(c, 0x0063a5f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a5f4 MOV ECX,EAX */
    s3_instruction(c, 0x0063a5f6u, 5u, 0xffdcbc97e8ull, 0x0ull);
    {   /* 0063a5f6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a5fbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a5fbu);
    s3_instruction(c, 0x0063a5fbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0063a5fb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063a5feu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a5ffu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0063a5ff LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0063a602u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063a602 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063a606u, 5u, 0xffdc8030e8ull, 0x0ull);
    {   /* 0063a606 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a60bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a60bu);
    s3_instruction(c, 0x0063a60bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a60b MOV ECX,EAX */
    s3_instruction(c, 0x0063a60du, 5u, 0xffdc9323e8ull, 0x0ull);
    {   /* 0063a60d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a612u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a612u);
    s3_instruction(c, 0x0063a612u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a612 MOV ECX,EAX */
    s3_instruction(c, 0x0063a614u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0063a614 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0063a618u, 5u, 0xffdc89eae8ull, 0x0ull);
    {   /* 0063a618 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a61du);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x0063a61du);
    s3_instruction(c, 0x0063a61du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a61d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a61eu, 1u, 0x51ull, 0x0ull);
    {   /* 0063a61e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a61fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a61f MOV EAX,ESP */
    s3_instruction(c, 0x0063a621u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0063a621 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0063a624u, 5u, 0x5d368ull, 0x0ull);
    {   /* 0063a624 PUSH 0x5d3 */
        uint32_t v_ = 0x5d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a629u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a62au, 5u, 0x1641d6e8ull, 0x0ull);
    {   /* 0063a62a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a62fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a62fu);
    s3_instruction(c, 0x0063a62fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a62f MOV ECX,EAX */
    s3_instruction(c, 0x0063a631u, 5u, 0xffdcbc5ce8ull, 0x0ull);
    {   /* 0063a631 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a636u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a636u);
    s3_instruction(c, 0x0063a636u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a636 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a639u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a639 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a63au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0063a63a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0063a63du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0063a63d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0063a641u, 5u, 0xffdc7ff5e8ull, 0x0ull);
    {   /* 0063a641 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a646u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a646u);
    s3_instruction(c, 0x0063a646u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a646 MOV ECX,EAX */
    s3_instruction(c, 0x0063a648u, 5u, 0xffdc92e8e8ull, 0x0ull);
    {   /* 0063a648 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a64du);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a64du);
    s3_instruction(c, 0x0063a64du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063a64d MOV ESI,EAX */
    s3_instruction(c, 0x0063a64fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0063a64f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063a652u, 5u, 0x159068ull, 0x0ull);
    {   /* 0063a652 PUSH 0x1590 */
        uint32_t v_ = 0x1590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a657u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a658u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0063a658 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0063a65cu, 5u, 0x1641a4e8ull, 0x0ull);
    {   /* 0063a65c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a661u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a661u);
    s3_instruction(c, 0x0063a661u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a661 MOV ECX,EAX */
    s3_instruction(c, 0x0063a663u, 5u, 0xffdcbc0ee8ull, 0x0ull);
    {   /* 0063a663 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a668u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0063a668u);
    s3_instruction(c, 0x0063a668u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0063a668 MOV EDI,EAX */
    s3_instruction(c, 0x0063a66au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0063a66a MOV ECX,ESI */
    s3_instruction(c, 0x0063a66cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063a66c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0063a670u, 5u, 0x397e8ull, 0x0ull);
    {   /* 0063a670 CALL 0x63aa0c */
        c->r[4] -= 4; wr32(c->r[4], 0x63a675u);
        CALL_FN(0063aa0c);
    }
    s3_verify_return(c, 0x0063a675u);
    s3_instruction(c, 0x0063a675u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a676u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063a676 MOV ECX,EDI */
    s3_instruction(c, 0x0063a678u, 5u, 0xffdda00fe8ull, 0x0ull);
    {   /* 0063a678 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x63a67du);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0063a67du);
    s3_instruction(c, 0x0063a67du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a67d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a67eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0063a67e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063a681u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a682u, 5u, 0xffddc19ae8ull, 0x0ull);
    {   /* 0063a682 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a687u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0063a687u);
    s3_instruction(c, 0x0063a687u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0063a687 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063a68au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0063a68a ADD ESP,0x10 */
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
    s3_instruction(c, 0x0063a68du, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a68d CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a68fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0063a68f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0063a693u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a69f; }  /* 0063a693 JE 0x63a69f */
    s3_instruction(c, 0x0063a695u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0063a695 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0063a698u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a699u, 5u, 0xffdc8d09e8ull, 0x0ull);
    {   /* 0063a699 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a69eu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0063a69eu);
    s3_instruction(c, 0x0063a69eu, 1u, 0x59ull, 0x0ull);
    {   /* 0063a69e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0063a69f: ;
    s3_instruction(c, 0x0063a69fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a69f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a6a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a6a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6a3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0063a6a3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0063a6a7u, 5u, 0xffdc8271e8ull, 0x0ull);
    {   /* 0063a6a7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6acu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a6acu);
    s3_instruction(c, 0x0063a6acu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a6ac CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a6aeu, 1u, 0x59ull, 0x0ull);
    {   /* 0063a6ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a6afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a6b7; }  /* 0063a6af JGE 0x63a6b7 */
    s3_instruction(c, 0x0063a6b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a6b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6b2u, 5u, 0x42572de8ull, 0x0ull);
    {   /* 0063a6b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a6b7u);
L_0063a6b7: ;
    s3_instruction(c, 0x0063a6b7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0063a6b7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063a6bau, 1u, 0x50ull, 0x0ull);
    {   /* 0063a6ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6bbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063a6bb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063a6bfu, 5u, 0xffdc8259e8ull, 0x0ull);
    {   /* 0063a6bf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6c4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a6c4u);
    s3_instruction(c, 0x0063a6c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a6c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a6c6u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a6c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a6c7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a6cf; }  /* 0063a6c7 JGE 0x63a6cf */
    s3_instruction(c, 0x0063a6c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a6c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6cau, 5u, 0x425715e8ull, 0x0ull);
    {   /* 0063a6ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a6cfu);
L_0063a6cf: ;
    s3_instruction(c, 0x0063a6cfu, 1u, 0x53ull, 0x0ull);
    {   /* 0063a6cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6d0u, 1u, 0x53ull, 0x0ull);
    {   /* 0063a6d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6d1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0063a6d1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063a6d4u, 5u, 0xffdd9fb3e8ull, 0x0ull);
    {   /* 0063a6d4 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6d9u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0063a6d9u);
    s3_instruction(c, 0x0063a6d9u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a6d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6dau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0063a6da MOV ECX,ESP */
    s3_instruction(c, 0x0063a6dcu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0063a6dc MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0063a6dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6e0u, 5u, 0xffdc8c9de8ull, 0x0ull);
    {   /* 0063a6e0 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6e5u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0063a6e5u);
    s3_instruction(c, 0x0063a6e5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0063a6e5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063a6e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a6e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a6e9u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0063a6e9 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0063a6ecu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063a6ec MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063a6f0u, 5u, 0xffdc7f46e8ull, 0x0ull);
    {   /* 0063a6f0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6f5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a6f5u);
    s3_instruction(c, 0x0063a6f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a6f5 MOV ECX,EAX */
    s3_instruction(c, 0x0063a6f7u, 5u, 0xffdc9239e8ull, 0x0ull);
    {   /* 0063a6f7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a6fcu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a6fcu);
    s3_instruction(c, 0x0063a6fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a6fc MOV ECX,EAX */
    s3_instruction(c, 0x0063a6feu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0063a6fe MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0063a702u, 5u, 0xffdc8babe8ull, 0x0ull);
    {   /* 0063a702 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a707u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063a707u);
    s3_instruction(c, 0x0063a707u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a707 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a709u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0063a709 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0063a70cu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0063a70c MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0063a70fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a72e; }  /* 0063a70f JE 0x63a72e */
    s3_instruction(c, 0x0063a711u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0063a711 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063a714u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a715u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0063a715 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063a718u, 5u, 0xffde3e0ae8ull, 0x0ull);
    {   /* 0063a718 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a71du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0063a71du);
    s3_instruction(c, 0x0063a71du, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a71d CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a71fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a72e; }  /* 0063a71f JGE 0x63a72e */
    s3_instruction(c, 0x0063a721u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0063a721 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0063a726u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a72e; }  /* 0063a726 JE 0x63a72e */
    s3_instruction(c, 0x0063a728u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a729u, 5u, 0x4256b6e8ull, 0x0ull);
    {   /* 0063a729 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a72eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a72eu);
L_0063a72e: ;
    s3_instruction(c, 0x0063a72eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0063a72e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063a731u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a731 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a732u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a732 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a736u, 5u, 0xffdc81e2e8ull, 0x0ull);
    {   /* 0063a736 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a73bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a73bu);
    s3_instruction(c, 0x0063a73bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a73b CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a73du, 1u, 0x59ull, 0x0ull);
    {   /* 0063a73d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a73eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a746; }  /* 0063a73e JGE 0x63a746 */
    s3_instruction(c, 0x0063a740u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a741u, 5u, 0x42569ee8ull, 0x0ull);
    {   /* 0063a741 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a746u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a746u);
L_0063a746: ;
    s3_instruction(c, 0x0063a746u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a746 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a747u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a747 MOV EAX,ESP */
    s3_instruction(c, 0x0063a749u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0063a749 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0063a74cu, 5u, 0x3d168ull, 0x0ull);
    {   /* 0063a74c PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a751u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a752u, 5u, 0x1640aee8ull, 0x0ull);
    {   /* 0063a752 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a757u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a757u);
    s3_instruction(c, 0x0063a757u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a757 MOV ECX,EAX */
    s3_instruction(c, 0x0063a759u, 5u, 0xffdcbb34e8ull, 0x0ull);
    {   /* 0063a759 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a75eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a75eu);
    s3_instruction(c, 0x0063a75eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a75e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a761u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a762u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0063a762 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0063a765u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a765 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a769u, 5u, 0xffdc7ecde8ull, 0x0ull);
    {   /* 0063a769 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a76eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a76eu);
    s3_instruction(c, 0x0063a76eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a76e MOV ECX,EAX */
    s3_instruction(c, 0x0063a770u, 5u, 0xffdc91c0e8ull, 0x0ull);
    {   /* 0063a770 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a775u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a775u);
    s3_instruction(c, 0x0063a775u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a775 MOV ECX,EAX */
    s3_instruction(c, 0x0063a777u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0063a777 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0063a77bu, 5u, 0xffdc8887e8ull, 0x0ull);
    {   /* 0063a77b CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a780u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x0063a780u);
    s3_instruction(c, 0x0063a780u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0063a780 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0063a783u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a783 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a786u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a786 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a787u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a787 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a78bu, 5u, 0xffdc818de8ull, 0x0ull);
    {   /* 0063a78b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a790u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a790u);
    s3_instruction(c, 0x0063a790u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a790 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a792u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a792 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a793u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a79b; }  /* 0063a793 JGE 0x63a79b */
    s3_instruction(c, 0x0063a795u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a795 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a796u, 5u, 0x425649e8ull, 0x0ull);
    {   /* 0063a796 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a79bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a79bu);
L_0063a79b: ;
    s3_instruction(c, 0x0063a79bu, 1u, 0x51ull, 0x0ull);
    {   /* 0063a79b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a79cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a79c MOV EAX,ESP */
    s3_instruction(c, 0x0063a79eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0063a79e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0063a7a1u, 5u, 0x3d268ull, 0x0ull);
    {   /* 0063a7a1 PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a7a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7a7u, 5u, 0x164059e8ull, 0x0ull);
    {   /* 0063a7a7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a7acu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a7acu);
    s3_instruction(c, 0x0063a7acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a7ac MOV ECX,EAX */
    s3_instruction(c, 0x0063a7aeu, 5u, 0xffdcbadfe8ull, 0x0ull);
    {   /* 0063a7ae CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a7b3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a7b3u);
    s3_instruction(c, 0x0063a7b3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a7b3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a7b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a7b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7b7u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0063a7b7 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0063a7bau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a7ba MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a7beu, 5u, 0xffdc7e78e8ull, 0x0ull);
    {   /* 0063a7be CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a7c3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a7c3u);
    s3_instruction(c, 0x0063a7c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a7c3 MOV ECX,EAX */
    s3_instruction(c, 0x0063a7c5u, 5u, 0xffdc916be8ull, 0x0ull);
    {   /* 0063a7c5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a7cau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a7cau);
    s3_instruction(c, 0x0063a7cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a7ca MOV ECX,EAX */
    s3_instruction(c, 0x0063a7ccu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0063a7cc MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0063a7d0u, 5u, 0xffdc8832e8ull, 0x0ull);
    {   /* 0063a7d0 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a7d5u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x0063a7d5u);
    s3_instruction(c, 0x0063a7d5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0063a7d5 MOV EDI,EAX */
    s3_instruction(c, 0x0063a7d7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a7d7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a7dau, 1u, 0x50ull, 0x0ull);
    {   /* 0063a7da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7dbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a7db MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a7dfu, 5u, 0xffdc8139e8ull, 0x0ull);
    {   /* 0063a7df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a7e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a7e4u);
    s3_instruction(c, 0x0063a7e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a7e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a7e6u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a7e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a7e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a7ef; }  /* 0063a7e7 JGE 0x63a7ef */
    s3_instruction(c, 0x0063a7e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a7e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7eau, 5u, 0x4255f5e8ull, 0x0ull);
    {   /* 0063a7ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a7efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a7efu);
L_0063a7ef: ;
    s3_instruction(c, 0x0063a7efu, 1u, 0x51ull, 0x0ull);
    {   /* 0063a7ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a7f0 MOV EAX,ESP */
    s3_instruction(c, 0x0063a7f2u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0063a7f2 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0063a7f5u, 5u, 0x5d568ull, 0x0ull);
    {   /* 0063a7f5 PUSH 0x5d5 */
        uint32_t v_ = 0x5d5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7fau, 1u, 0x50ull, 0x0ull);
    {   /* 0063a7fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a7fbu, 5u, 0x164005e8ull, 0x0ull);
    {   /* 0063a7fb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a800u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a800u);
    s3_instruction(c, 0x0063a800u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a800 MOV ECX,EAX */
    s3_instruction(c, 0x0063a802u, 5u, 0xffdcba8be8ull, 0x0ull);
    {   /* 0063a802 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a807u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a807u);
    s3_instruction(c, 0x0063a807u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a807 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a80au, 1u, 0x50ull, 0x0ull);
    {   /* 0063a80a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a80bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0063a80b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0063a80eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a80e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a812u, 5u, 0xffdc7e24e8ull, 0x0ull);
    {   /* 0063a812 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a817u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a817u);
    s3_instruction(c, 0x0063a817u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a817 MOV ECX,EAX */
    s3_instruction(c, 0x0063a819u, 5u, 0xffdc9117e8ull, 0x0ull);
    {   /* 0063a819 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a81eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a81eu);
    s3_instruction(c, 0x0063a81eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a81e MOV ECX,EAX */
    s3_instruction(c, 0x0063a820u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063a820 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063a824u, 5u, 0xffdc87dee8ull, 0x0ull);
    {   /* 0063a824 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a829u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x0063a829u);
    s3_instruction(c, 0x0063a829u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063a829 MOV ESI,EAX */
    s3_instruction(c, 0x0063a82bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a82b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a82eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a82e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a82fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a82f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a833u, 5u, 0xffdc80e5e8ull, 0x0ull);
    {   /* 0063a833 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a838u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a838u);
    s3_instruction(c, 0x0063a838u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a838 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a83au, 1u, 0x59ull, 0x0ull);
    {   /* 0063a83a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a83bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a843; }  /* 0063a83b JGE 0x63a843 */
    s3_instruction(c, 0x0063a83du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a83d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a83eu, 5u, 0x4255a1e8ull, 0x0ull);
    {   /* 0063a83e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a843u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a843u);
L_0063a843: ;
    s3_instruction(c, 0x0063a843u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0063a843 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a848u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0063a848 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a84bu, 5u, 0xffdc8735e8ull, 0x0ull);
    {   /* 0063a84b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a850u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063a850u);
    s3_instruction(c, 0x0063a850u, 2u, 0x16aull, 0x0ull);
    {   /* 0063a850 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a852u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0063a852 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a855u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0063a855 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063a858u, 5u, 0xffdd6782e8ull, 0x0ull);
    {   /* 0063a858 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x63a85du);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0063a85du);
    s3_instruction(c, 0x0063a85du, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0063a85d CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0063a863u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0063a863 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0063a867u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063a873; }  /* 0063a867 JNE 0x63a873 */
    s3_instruction(c, 0x0063a869u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063a869 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a86eu, 5u, 0x425571e8ull, 0x0ull);
    {   /* 0063a86e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a873u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a873u);
L_0063a873: ;
    s3_instruction(c, 0x0063a873u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0063a873 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0063a879u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a879 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a87cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a87c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a87du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0063a87d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063a880u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a881u, 1u, 0x53ull, 0x0ull);
    {   /* 0063a881 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a882u, 1u, 0x53ull, 0x0ull);
    {   /* 0063a882 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a883u, 1u, 0x53ull, 0x0ull);
    {   /* 0063a883 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a884u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a884 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a885u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0063a885 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a888u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0063a888 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063a88bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a88b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a88cu, 5u, 0xffdec3ede8ull, 0x0ull);
    {   /* 0063a88c CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x63a891u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0063a891u);
    s3_instruction(c, 0x0063a891u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0063a891 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063a894u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a894 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a895u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0063a895 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0063a899u, 5u, 0xffdc807fe8ull, 0x0ull);
    {   /* 0063a899 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a89eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a89eu);
    s3_instruction(c, 0x0063a89eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a89e CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a8a0u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a8a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a8a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a8a9; }  /* 0063a8a1 JGE 0x63a8a9 */
    s3_instruction(c, 0x0063a8a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a8a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8a4u, 5u, 0x42553be8ull, 0x0ull);
    {   /* 0063a8a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a8a9u);
L_0063a8a9: ;
    s3_instruction(c, 0x0063a8a9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0063a8a9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0063a8acu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a8ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8adu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0063a8ad MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0063a8b1u, 5u, 0xffdc8067e8ull, 0x0ull);
    {   /* 0063a8b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a8b6u);
    s3_instruction(c, 0x0063a8b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a8b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a8b8u, 1u, 0x59ull, 0x0ull);
    {   /* 0063a8b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a8b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a8c1; }  /* 0063a8b9 JGE 0x63a8c1 */
    s3_instruction(c, 0x0063a8bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a8bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8bcu, 5u, 0x425523e8ull, 0x0ull);
    {   /* 0063a8bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a8c1u);
L_0063a8c1: ;
    s3_instruction(c, 0x0063a8c1u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a8c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8c2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063a8c2 MOV EAX,ESP */
    s3_instruction(c, 0x0063a8c4u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0063a8c4 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0063a8c7u, 5u, 0x3d368ull, 0x0ull);
    {   /* 0063a8c7 PUSH 0x3d3 */
        uint32_t v_ = 0x3d3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a8cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8cdu, 5u, 0x163f33e8ull, 0x0ull);
    {   /* 0063a8cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063a8d2u);
    s3_instruction(c, 0x0063a8d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a8d2 MOV ECX,EAX */
    s3_instruction(c, 0x0063a8d4u, 5u, 0xffdcb9b9e8ull, 0x0ull);
    {   /* 0063a8d4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8d9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063a8d9u);
    s3_instruction(c, 0x0063a8d9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0063a8d9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063a8dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a8dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8ddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0063a8dd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063a8e0u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0063a8e0 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0063a8e4u, 5u, 0xffdd9c8de8ull, 0x0ull);
    {   /* 0063a8e4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8e9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0063a8e9u);
    s3_instruction(c, 0x0063a8e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a8e9 MOV ECX,EAX */
    s3_instruction(c, 0x0063a8ebu, 5u, 0xffdca1e7e8ull, 0x0ull);
    {   /* 0063a8eb CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8f0u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x0063a8f0u);
    s3_instruction(c, 0x0063a8f0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0063a8f0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0063a8f3u, 1u, 0x51ull, 0x0ull);
    {   /* 0063a8f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a8f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a8f4 MOV ECX,EAX */
    s3_instruction(c, 0x0063a8f6u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0063a8f6 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0063a8fau, 5u, 0xffdc7d3ce8ull, 0x0ull);
    {   /* 0063a8fa CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63a8ffu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063a8ffu);
    s3_instruction(c, 0x0063a8ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a8ff MOV ECX,EAX */
    s3_instruction(c, 0x0063a901u, 5u, 0xffdc902fe8ull, 0x0ull);
    {   /* 0063a901 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a906u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063a906u);
    s3_instruction(c, 0x0063a906u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063a906 MOV ECX,EAX */
    s3_instruction(c, 0x0063a908u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0063a908 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0063a90cu, 5u, 0xffdc86f6e8ull, 0x0ull);
    {   /* 0063a90c CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a911u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x0063a911u);
    s3_instruction(c, 0x0063a911u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0063a911 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0063a914u, 6u, 0xbb8c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0xbb8u);  /* 0063a914 IMUL ECX,ECX,0xbb8 */
    s3_instruction(c, 0x0063a91au, 2u, 0xce2bull, 0x0ull);
    {   /* 0063a91a SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x0063a91cu, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 0063a91c LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x0063a91fu, 7u, 0xc0004e1648bc8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 2u + 0xc0004e16u);  /* 0063a91f LEA EDI,dword ptr [EAX + ECX*0x2 + -0x3fffb1ea] */
    s3_instruction(c, 0x0063a926u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063a926 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063a929u, 5u, 0xffded8cde8ull, 0x0ull);
    {   /* 0063a929 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x63a92eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0063a92eu);
    s3_instruction(c, 0x0063a92eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063a92e MOV ESI,EAX */
    s3_instruction(c, 0x0063a930u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0063a930 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0063a932u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a932 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a933u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a933 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a934u, 6u, 0xb490ffull, 0x0ull);
    {   /* 0063a934 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a93au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a93au);
    s3_instruction(c, 0x0063a93au, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a93a CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a93cu, 5u, 0xbd8358bfull, 0x0ull);
    c->r[7] = 0xbd8358u;  /* 0063a93c MOV EDI,0xbd8358 */
    s3_instruction(c, 0x0063a941u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a94b; }  /* 0063a941 JGE 0x63a94b */
    s3_instruction(c, 0x0063a943u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a943 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a944u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a944 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a945u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a946u, 5u, 0x4254a7e8ull, 0x0ull);
    {   /* 0063a946 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a94bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063a94bu);
L_0063a94b: ;
    s3_instruction(c, 0x0063a94bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0063a94b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0063a94eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063a94e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a94fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0063a94f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0063a953u, 5u, 0xffdc7fc5e8ull, 0x0ull);
    {   /* 0063a953 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63a958u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063a958u);
    s3_instruction(c, 0x0063a958u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a958 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a95au, 1u, 0x59ull, 0x0ull);
    {   /* 0063a95a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063a95bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a963; }  /* 0063a95b JGE 0x63a963 */
    s3_instruction(c, 0x0063a95du, 1u, 0x50ull, 0x0ull);
    {   /* 0063a95d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a95eu, 5u, 0x425481e8ull, 0x0ull);
    {   /* 0063a95e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a963u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a963u);
L_0063a963: ;
    s3_instruction(c, 0x0063a963u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0063a963 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063a966u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a966 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a968u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0063a968 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0063a96cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a974; }  /* 0063a96c JE 0x63a974 */
    s3_instruction(c, 0x0063a96eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a96e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a970u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a971u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a971 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a974u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a974u);
L_0063a974: ;
    s3_instruction(c, 0x0063a974u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0063a974 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0063a977u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063a983; }  /* 0063a977 JNE 0x63a983 */
    s3_instruction(c, 0x0063a979u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063a979 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a97eu, 5u, 0x425461e8ull, 0x0ull);
    {   /* 0063a97e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a983u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063a983u);
L_0063a983: ;
    s3_instruction(c, 0x0063a983u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0063a983 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063a986u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0063a986 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0063a988u, 2u, 0xff6aull, 0x0ull);
    {   /* 0063a988 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a98au, 1u, 0x56ull, 0x0ull);
    {   /* 0063a98a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a98bu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0063a98b CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a991u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a991u);
    s3_instruction(c, 0x0063a991u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a991 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a993u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063a99d; }  /* 0063a993 JGE 0x63a99d */
    s3_instruction(c, 0x0063a995u, 1u, 0x57ull, 0x0ull);
    {   /* 0063a995 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a996u, 1u, 0x56ull, 0x0ull);
    {   /* 0063a996 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a997u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a998u, 5u, 0x425455e8ull, 0x0ull);
    {   /* 0063a998 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a99du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063a99du);
L_0063a99d: ;
    s3_instruction(c, 0x0063a99du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0063a99d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063a9a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a9a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a9a1u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0063a9a1 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063a9a4u, 3u, 0x3c488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x3cu);  /* 0063a9a4 LEA ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0063a9a7u, 5u, 0xa455e8ull, 0x0ull);
    {   /* 0063a9a7 CALL 0x644e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x63a9acu);
        recomp_call(c, 0x644e01u);
    }
    s3_verify_return(c, 0x0063a9acu);
    s3_instruction(c, 0x0063a9acu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0063a9ac MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063a9afu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a9af CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a9b1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063a9b1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063a9b5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a9bd; }  /* 0063a9b5 JE 0x63a9bd */
    s3_instruction(c, 0x0063a9b7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a9b7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a9b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a9b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a9bau, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a9ba CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a9bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a9bdu);
L_0063a9bd: ;
    s3_instruction(c, 0x0063a9bdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0063a9bd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063a9c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a9c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a9c2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063a9c2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063a9c6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a9ce; }  /* 0063a9c6 JE 0x63a9ce */
    s3_instruction(c, 0x0063a9c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a9c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a9cau, 1u, 0x50ull, 0x0ull);
    {   /* 0063a9ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a9cbu, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a9cb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a9ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a9ceu);
L_0063a9ce: ;
    s3_instruction(c, 0x0063a9ceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0063a9ce LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063a9d1u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0063a9d1 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063a9d5u, 5u, 0xffdc7c84e8ull, 0x0ull);
    {   /* 0063a9d5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x63a9dau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0063a9dau);
    s3_instruction(c, 0x0063a9dau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0063a9da MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0063a9ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a9dd CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a9dfu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0063a9df MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0063a9e2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a9ea; }  /* 0063a9e2 JE 0x63a9ea */
    s3_instruction(c, 0x0063a9e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a9e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a9e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a9e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a9e7u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a9e7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a9eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a9eau);
L_0063a9ea: ;
    s3_instruction(c, 0x0063a9eau, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0063a9ea MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0063a9edu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0063a9ed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063a9f1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063a9f1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063a9f3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063a9fb; }  /* 0063a9f3 JE 0x63a9fb */
    s3_instruction(c, 0x0063a9f5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063a9f5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063a9f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063a9f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063a9f8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063a9f8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63a9fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063a9fbu);
L_0063a9fb: ;
    s3_instruction(c, 0x0063a9fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063a9fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063a9feu, 1u, 0x5full, 0x0ull);
    {   /* 0063a9fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063a9ffu, 1u, 0x5eull, 0x0ull);
    {   /* 0063a9ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063aa00u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063aa00 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063aa07u, 1u, 0x5bull, 0x0ull);
    {   /* 0063aa07 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0063aa08u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063aa08 LEAVE */
    s3_instruction(c, 0x0063aa09u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0063aa09 RET 0xc */
}
void fn_0063aa0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063aa0cu, 2u, 0x6aull, 0x0ull);
    {   /* 0063aa0c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063aa0eu, 5u, 0x25e8ull, 0x0ull);
    {   /* 0063aa0e CALL 0x63aa38 */
        c->r[4] -= 4; wr32(c->r[4], 0x63aa13u);
        CALL_FN(0063aa38);
    }
    s3_verify_return(c, 0x0063aa13u);
    s3_instruction(c, 0x0063aa13u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063aa13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa15u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063aa35; }  /* 0063aa15 JE 0x63aa35 */
    s3_instruction(c, 0x0063aa17u, 3u, 0x88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 0063aa17 MOV CX,word ptr [EAX] */
    s3_instruction(c, 0x0063aa1au, 4u, 0x8f98366ull, 0x0ull);
    {   /* 0063aa1a CMP CX,0x8 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa1eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063aa24; }  /* 0063aa1e JNE 0x63aa24 */
    s3_instruction(c, 0x0063aa20u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0063aa20 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0063aa23u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063aa23 RET */
L_0063aa24: ;
    s3_instruction(c, 0x0063aa24u, 5u, 0x4008f98166ull, 0x0ull);
    {   /* 0063aa24 CMP CX,0x4008 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x4008u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa29u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063aa35; }  /* 0063aa29 JNE 0x63aa35 */
    s3_instruction(c, 0x0063aa2bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0063aa2b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0063aa2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0063aa2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa30u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063aa35; }  /* 0063aa30 JE 0x63aa35 */
    s3_instruction(c, 0x0063aa32u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0063aa32 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0063aa34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063aa34 RET */
L_0063aa35: ;
    s3_instruction(c, 0x0063aa35u, 2u, 0xc033ull, 0x0ull);
    {   /* 0063aa35 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063aa37 RET */
}
void fn_0063aa38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063aa38u, 1u, 0x55ull, 0x0ull);
    {   /* 0063aa38 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063aa39u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0063aa39 MOV EBP,ESP */
    s3_instruction(c, 0x0063aa3bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063aa3b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063aa3eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0063aa3e MOV EAX,ECX */
    s3_instruction(c, 0x0063aa40u, 2u, 0xc933ull, 0x0ull);
    {   /* 0063aa40 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa42u, 2u, 0xc13bull, 0x0ull);
    {   /* 0063aa42 CMP EAX,ECX */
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
    s3_instruction(c, 0x0063aa44u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063aa58; }  /* 0063aa44 JE 0x63aa58 */
L_0063aa46: ;
    s3_instruction(c, 0x0063aa46u, 5u, 0x400c388166ull, 0x0ull);
    {   /* 0063aa46 CMP word ptr [EAX],0x400c */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x400cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa4bu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063aa54; }  /* 0063aa4b JNE 0x63aa54 */
    s3_instruction(c, 0x0063aa4du, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0063aa4d MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0063aa50u, 2u, 0xc13bull, 0x0ull);
    {   /* 0063aa50 CMP EAX,ECX */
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
    s3_instruction(c, 0x0063aa52u, 2u, 0xf275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0063aa46; }  /* 0063aa52 JNE 0x63aa46 */
L_0063aa54: ;
    s3_instruction(c, 0x0063aa54u, 2u, 0xc13bull, 0x0ull);
    {   /* 0063aa54 CMP EAX,ECX */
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
    s3_instruction(c, 0x0063aa56u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063aa7a; }  /* 0063aa56 JNE 0x63aa7a */
L_0063aa58: ;
    s3_instruction(c, 0x0063aa58u, 3u, 0x84d38ull, 0x0ull);
    {   /* 0063aa58 CMP byte ptr [EBP + 0x8],CL */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063aa5bu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063aa7a; }  /* 0063aa5b JE 0x63aa7a */
    s3_instruction(c, 0x0063aa5du, 1u, 0x51ull, 0x0ull);
    {   /* 0063aa5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063aa5eu, 1u, 0x51ull, 0x0ull);
    {   /* 0063aa5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063aa5fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063aa5f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063aa64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063aa64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063aa67u, 5u, 0xffdc8e12e8ull, 0x0ull);
    {   /* 0063aa67 CALL 0x40387e */
        c->r[4] -= 4; wr32(c->r[4], 0x63aa6cu);
        recomp_call(c, 0x40387eu);
    }
    s3_verify_return(c, 0x0063aa6cu);
    s3_instruction(c, 0x0063aa6cu, 5u, 0xb44b1868ull, 0x0ull);
    {   /* 0063aa6c PUSH 0xb44b18 */
        uint32_t v_ = 0xb44b18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063aa71u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0063aa71 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063aa74u, 1u, 0x50ull, 0x0ull);
    {   /* 0063aa74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063aa75u, 5u, 0x42613de8ull, 0x0ull);
    {   /* 0063aa75 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x63aa7au);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0063aa7au);
L_0063aa7a: ;
    s3_instruction(c, 0x0063aa7au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063aa7a LEAVE */
    s3_instruction(c, 0x0063aa7bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0063aa7b RET 0x4 */
}
void fn_0063f671(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063f671u, 5u, 0xa9de98b8ull, 0x0ull);
    c->r[0] = 0xa9de98u;  /* 0063f671 MOV EAX,0xa9de98 */
    s3_instruction(c, 0x0063f676u, 5u, 0x42151de8ull, 0x0ull);
    {   /* 0063f676 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f67bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0063f67bu);
    s3_instruction(c, 0x0063f67bu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0063f67b SUB ESP,0x18 */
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
    s3_instruction(c, 0x0063f67eu, 1u, 0x56ull, 0x0ull);
    {   /* 0063f67e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f67fu, 1u, 0x57ull, 0x0ull);
    {   /* 0063f67f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f680u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0063f680 MOV EDI,ECX */
    s3_instruction(c, 0x0063f682u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 0063f682 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x0063f685u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063f685 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f687u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0063f687 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0063f68au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063f692; }  /* 0063f68a JE 0x63f692 */
    s3_instruction(c, 0x0063f68cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063f68c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063f68eu, 1u, 0x50ull, 0x0ull);
    {   /* 0063f68e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f68fu, 3u, 0x451ffull, 0x0ull);
    {   /* 0063f68f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x63f692u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063f692u);
L_0063f692: ;
    s3_instruction(c, 0x0063f692u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0063f692 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f696u, 2u, 0x6aull, 0x0ull);
    {   /* 0063f696 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f698u, 1u, 0x51ull, 0x0ull);
    {   /* 0063f698 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f699u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063f699 MOV EAX,ESP */
    s3_instruction(c, 0x0063f69bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0063f69b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0063f69eu, 5u, 0x5f568ull, 0x0ull);
    {   /* 0063f69e PUSH 0x5f5 */
        uint32_t v_ = 0x5f5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f6a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f6a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f6a4u, 5u, 0x15f15ce8ull, 0x0ull);
    {   /* 0063f6a4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6a9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063f6a9u);
    s3_instruction(c, 0x0063f6a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f6a9 MOV ECX,EAX */
    s3_instruction(c, 0x0063f6abu, 5u, 0xffdc6be2e8ull, 0x0ull);
    {   /* 0063f6ab CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6b0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063f6b0u);
    s3_instruction(c, 0x0063f6b0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0063f6b0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f6b4u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0063f6b4 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063f6b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f6b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f6b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063f6b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063f6bbu, 5u, 0xffdc2f7be8ull, 0x0ull);
    {   /* 0063f6bb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6c0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063f6c0u);
    s3_instruction(c, 0x0063f6c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f6c0 MOV ECX,EAX */
    s3_instruction(c, 0x0063f6c2u, 5u, 0xffdc426ee8ull, 0x0ull);
    {   /* 0063f6c2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6c7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063f6c7u);
    s3_instruction(c, 0x0063f6c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f6c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f6c8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0063f6c8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0063f6ccu, 5u, 0xffdd566fe8ull, 0x0ull);
    {   /* 0063f6cc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6d1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0063f6d1u);
    s3_instruction(c, 0x0063f6d1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0063f6d1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f6d5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063f6d5 MOV ESI,EAX */
    s3_instruction(c, 0x0063f6d7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0063f6d7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063f6dau, 1u, 0x50ull, 0x0ull);
    {   /* 0063f6da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f6dbu, 5u, 0xffdc323de8ull, 0x0ull);
    {   /* 0063f6db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063f6e0u);
    s3_instruction(c, 0x0063f6e0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0063f6e0 ADD ESP,0xc */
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
    s3_instruction(c, 0x0063f6e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063f6e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f6e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063f6ed; }  /* 0063f6e5 JGE 0x63f6ed */
    s3_instruction(c, 0x0063f6e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f6e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f6e8u, 5u, 0x4206f7e8ull, 0x0ull);
    {   /* 0063f6e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f6edu);
L_0063f6ed: ;
    s3_instruction(c, 0x0063f6edu, 2u, 0xf685ull, 0x0ull);
    {   /* 0063f6ed TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f6efu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063f6f8; }  /* 0063f6ef JE 0x63f6f8 */
    s3_instruction(c, 0x0063f6f1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0063f6f1 MOV ECX,EDI */
    s3_instruction(c, 0x0063f6f3u, 5u, 0x1fe8ull, 0x0ull);
    {   /* 0063f6f3 CALL 0x63f717 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f6f8u);
        CALL_FN(0063f717);
    }
    s3_verify_return(c, 0x0063f6f8u);
L_0063f6f8: ;
    s3_instruction(c, 0x0063f6f8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0063f6f8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063f6fbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0063f6fb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f6ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 0063f6ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f701u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063f709; }  /* 0063f701 JE 0x63f709 */
    s3_instruction(c, 0x0063f703u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063f703 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063f705u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f706u, 3u, 0x851ffull, 0x0ull);
    {   /* 0063f706 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x63f709u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063f709u);
L_0063f709: ;
    s3_instruction(c, 0x0063f709u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063f709 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063f70cu, 1u, 0x5full, 0x0ull);
    {   /* 0063f70c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063f70du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063f70d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063f714u, 1u, 0x5eull, 0x0ull);
    {   /* 0063f714 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063f715u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063f715 LEAVE */
    s3_instruction(c, 0x0063f716u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063f716 RET */
}
void fn_0063f717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063f717u, 5u, 0xa9df83b8ull, 0x0ull);
    c->r[0] = 0xa9df83u;  /* 0063f717 MOV EAX,0xa9df83 */
    s3_instruction(c, 0x0063f71cu, 5u, 0x421477e8ull, 0x0ull);
    {   /* 0063f71c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f721u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0063f721u);
    s3_instruction(c, 0x0063f721u, 6u, 0x148ec81ull, 0x0ull);
    {   /* 0063f721 SUB ESP,0x148 */
        uint32_t a_ = c->r[4], b_ = 0x148u;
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
    s3_instruction(c, 0x0063f727u, 1u, 0x53ull, 0x0ull);
    {   /* 0063f727 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f728u, 1u, 0x56ull, 0x0ull);
    {   /* 0063f728 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f729u, 1u, 0x57ull, 0x0ull);
    {   /* 0063f729 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f72au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0063f72a MOV ESI,ECX */
    s3_instruction(c, 0x0063f72cu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0063f72c MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0063f731u, 1u, 0x57ull, 0x0ull);
    {   /* 0063f731 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f732u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 0063f732 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0063f738u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0063f738 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0063f73bu, 5u, 0xffdc3845e8ull, 0x0ull);
    {   /* 0063f73b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f740u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063f740u);
    s3_instruction(c, 0x0063f740u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0063f740 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f742u, 1u, 0x57ull, 0x0ull);
    {   /* 0063f742 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f743u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 0063f743 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0063f749u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0063f749 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0063f74cu, 5u, 0xffdc3834e8ull, 0x0ull);
    {   /* 0063f74c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f751u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063f751u);
    s3_instruction(c, 0x0063f751u, 1u, 0x53ull, 0x0ull);
    {   /* 0063f751 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f752u, 1u, 0x53ull, 0x0ull);
    {   /* 0063f752 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f753u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0063f753 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0063f759u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f75au, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 0063f75a LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0063f760u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f761u, 1u, 0x51ull, 0x0ull);
    {   /* 0063f761 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f762u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063f762 MOV EAX,ESP */
    s3_instruction(c, 0x0063f764u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0063f764 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0063f767u, 5u, 0x5f668ull, 0x0ull);
    {   /* 0063f767 PUSH 0x5f6 */
        uint32_t v_ = 0x5f6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f76cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063f76c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f76du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0063f76d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063f771u, 5u, 0x15f08fe8ull, 0x0ull);
    {   /* 0063f771 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f776u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063f776u);
    s3_instruction(c, 0x0063f776u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f776 MOV ECX,EAX */
    s3_instruction(c, 0x0063f778u, 5u, 0xffdc6b15e8ull, 0x0ull);
    {   /* 0063f778 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f77du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0063f77du);
    s3_instruction(c, 0x0063f77du, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 0063f77d LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x0063f783u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f784u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0063f784 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0063f788u, 5u, 0xffdc6ce5e8ull, 0x0ull);
    {   /* 0063f788 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f78du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0063f78du);
    s3_instruction(c, 0x0063f78du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f78d MOV ECX,EAX */
    s3_instruction(c, 0x0063f78fu, 5u, 0xffdc2eece8ull, 0x0ull);
    {   /* 0063f78f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f794u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0063f794u);
    s3_instruction(c, 0x0063f794u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f794 MOV ECX,EAX */
    s3_instruction(c, 0x0063f796u, 5u, 0xffdc42f8e8ull, 0x0ull);
    {   /* 0063f796 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f79bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0063f79bu);
    s3_instruction(c, 0x0063f79bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f79b MOV ECX,EAX */
    s3_instruction(c, 0x0063f79du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0063f79d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0063f7a1u, 5u, 0xffdc3b0ce8ull, 0x0ull);
    {   /* 0063f7a1 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f7a6u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063f7a6u);
    s3_instruction(c, 0x0063f7a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063f7a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063f7a8u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 0063f7a8 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x0063f7abu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0063f7ab MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0063f7aeu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063f7cd; }  /* 0063f7ae JE 0x63f7cd */
    s3_instruction(c, 0x0063f7b0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0063f7b0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0063f7b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f7b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0063f7b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063f7b7u, 5u, 0xffdc5af1e8ull, 0x0ull);
    {   /* 0063f7b7 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x63f7bcu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0063f7bcu);
    s3_instruction(c, 0x0063f7bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063f7bc CMP EAX,EBX */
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
    s3_instruction(c, 0x0063f7beu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063f7cd; }  /* 0063f7be JGE 0x63f7cd */
    s3_instruction(c, 0x0063f7c0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0063f7c0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0063f7c5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063f7cd; }  /* 0063f7c5 JE 0x63f7cd */
    s3_instruction(c, 0x0063f7c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f7c8u, 5u, 0x420617e8ull, 0x0ull);
    {   /* 0063f7c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f7cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f7cdu);
L_0063f7cd: ;
    s3_instruction(c, 0x0063f7cdu, 6u, 0xfffffecc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeccu);  /* 0063f7cd LEA EAX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x0063f7d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f7d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f7d4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0063f7d4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0063f7d8u, 5u, 0xffdc3140e8ull, 0x0ull);
    {   /* 0063f7d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f7ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063f7ddu);
    s3_instruction(c, 0x0063f7ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 0063f7dd CMP EAX,EBX */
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
    s3_instruction(c, 0x0063f7dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0063f7df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f7e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063f7e8; }  /* 0063f7e0 JGE 0x63f7e8 */
    s3_instruction(c, 0x0063f7e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f7e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f7e3u, 5u, 0x4205fce8ull, 0x0ull);
    {   /* 0063f7e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f7e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f7e8u);
L_0063f7e8: ;
    s3_instruction(c, 0x0063f7e8u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 0063f7e8 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x0063f7eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0063f7ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f7efu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0063f7ef MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0063f7f3u, 5u, 0xffdc3125e8ull, 0x0ull);
    {   /* 0063f7f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f7f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063f7f8u);
    s3_instruction(c, 0x0063f7f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063f7f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063f7fau, 1u, 0x59ull, 0x0ull);
    {   /* 0063f7fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f7fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063f803; }  /* 0063f7fb JGE 0x63f803 */
    s3_instruction(c, 0x0063f7fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0063f7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f7feu, 5u, 0x4205e1e8ull, 0x0ull);
    {   /* 0063f7fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f803u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f803u);
L_0063f803: ;
    s3_instruction(c, 0x0063f803u, 6u, 0xfffffeec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 0063f803 LEA EAX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x0063f809u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f80au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0063f80a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0063f80eu, 5u, 0xffdc310ae8ull, 0x0ull);
    {   /* 0063f80e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f813u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063f813u);
    s3_instruction(c, 0x0063f813u, 2u, 0xc33bull, 0x0ull);
    {   /* 0063f813 CMP EAX,EBX */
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
    s3_instruction(c, 0x0063f815u, 1u, 0x59ull, 0x0ull);
    {   /* 0063f815 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f816u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063f81e; }  /* 0063f816 JGE 0x63f81e */
    s3_instruction(c, 0x0063f818u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f819u, 5u, 0x4205c6e8ull, 0x0ull);
    {   /* 0063f819 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f81eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f81eu);
L_0063f81e: ;
    s3_instruction(c, 0x0063f81eu, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0063f81e CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x0063f821u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063f82d; }  /* 0063f821 JNE 0x63f82d */
    s3_instruction(c, 0x0063f823u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063f823 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f828u, 5u, 0x4205b7e8ull, 0x0ull);
    {   /* 0063f828 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f82du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f82du);
L_0063f82d: ;
    s3_instruction(c, 0x0063f82du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0063f82d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063f830u, 5u, 0xffdca6bae8ull, 0x0ull);
    {   /* 0063f830 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x63f835u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0063f835u);
    s3_instruction(c, 0x0063f835u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0063f835 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0063f838u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 0063f838 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0063f83bu, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 0063f83b MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x0063f83eu, 3u, 0x2c588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x2cu));  /* 0063f83e MOV EBX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x0063f841u, 3u, 0x30788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x30u));  /* 0063f841 MOV EDI,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x0063f844u, 6u, 0xffffff38918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xffffff38u);  /* 0063f844 LEA EDX,dword ptr [ECX + -0xc8] */
    s3_instruction(c, 0x0063f84au, 3u, 0xc45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[2]));  /* 0063f84a MOV dword ptr [EBP + -0x3c],EDX */
    s3_instruction(c, 0x0063f84du, 3u, 0x28508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x28u));  /* 0063f84d MOV EDX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0063f850u, 2u, 0xd92bull, 0x0ull);
    {   /* 0063f850 SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    s3_instruction(c, 0x0063f852u, 5u, 0x190b9ull, 0x0ull);
    c->r[1] = 0x190u;  /* 0063f852 MOV ECX,0x190 */
    s3_instruction(c, 0x0063f857u, 2u, 0xfa2bull, 0x0ull);
    {   /* 0063f857 SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x0063f859u, 2u, 0xf903ull, 0x0ull);
    {   /* 0063f859 ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x0063f85bu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0063f85b MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0063f85eu, 3u, 0xdc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 0063f85e FILD dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0063f861u, 2u, 0xd903ull, 0x0ull);
    {   /* 0063f861 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    s3_instruction(c, 0x0063f863u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 0063f863 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x0063f866u, 6u, 0xffffff38b28dull, 0x0ull);
    c->r[6] = (c->r[2] + 0xffffff38u);  /* 0063f866 LEA ESI,dword ptr [EDX + -0xc8] */
    s3_instruction(c, 0x0063f86cu, 3u, 0xd04ddaull, 0x0ull);
    {   /* 0063f86c FIMUL dword ptr [EBP + -0x30] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0063f86fu, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 0063f86f MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x0063f872u, 6u, 0xaf7e840dd8ull, 0x0ull);
    {   /* 0063f872 FMUL float ptr [0xaf7e84] */
        double v_ = (double)rdf32(0xaf7e84u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0063f878u, 3u, 0xe855d9ull, 0x0ull);
    wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));  /* 0063f878 FST float ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063f87bu, 6u, 0xaf7e801dd8ull, 0x0ull);
    {   /* 0063f87b FCOMP float ptr [0xaf7e80] */
        fcom(c, ST(c, 0), (double)rdf32(0xaf7e80u));
        fdrop(c);
    }
    s3_instruction(c, 0x0063f881u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0063f881 FNSTSW AX */
    s3_instruction(c, 0x0063f883u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 0063f883 SAHF */
    s3_instruction(c, 0x0063f884u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0063f88b; }  /* 0063f884 JBE 0x63f88b */
    s3_instruction(c, 0x0063f886u, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 0063f886 FLD1 */
    s3_instruction(c, 0x0063f888u, 3u, 0xe85dd9ull, 0x0ull);
    {   /* 0063f888 FSTP float ptr [EBP + -0x18] */
        wrf32((c->r[5] + 0xffffffe8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
L_0063f88b: ;
    s3_instruction(c, 0x0063f88bu, 5u, 0x4223dde8ull, 0x0ull);
    {   /* 0063f88b CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f890u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0063f890u);
    s3_instruction(c, 0x0063f890u, 3u, 0xe845d9ull, 0x0ull);
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe8u)));  /* 0063f890 FLD float ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063f893u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0063f893 CDQ */
    s3_instruction(c, 0x0063f894u, 6u, 0xaf7e7c0dd8ull, 0x0ull);
    {   /* 0063f894 FMUL float ptr [0xaf7e7c] */
        double v_ = (double)rdf32(0xaf7e7cu);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0063f89au, 2u, 0x146aull, 0x0ull);
    {   /* 0063f89a PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f89cu, 1u, 0x59ull, 0x0ull);
    {   /* 0063f89c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f89du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x63f89du);  /* 0063f89d IDIV ECX */
    s3_instruction(c, 0x0063f89fu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0063f89f MOV ESI,EDX */
    s3_instruction(c, 0x0063f8a1u, 5u, 0x422772e8ull, 0x0ull);
    {   /* 0063f8a1 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f8a6u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0063f8a6u);
    s3_instruction(c, 0x0063f8a6u, 2u, 0xf02bull, 0x0ull);
    {   /* 0063f8a6 SUB ESI,EAX */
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
    s3_instruction(c, 0x0063f8a8u, 3u, 0xac683ull, 0x0ull);
    {   /* 0063f8a8 ADD ESI,0xa */
        uint32_t a_ = c->r[6], b_ = 0xau;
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
    s3_instruction(c, 0x0063f8abu, 2u, 0xf685ull, 0x0ull);
    {   /* 0063f8ab TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f8adu, 6u, 0x5878e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0063fe3a; }  /* 0063f8ad JLE 0x63fe3a */
    s3_instruction(c, 0x0063f8b3u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0063f8b3 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0063f8b6u, 3u, 0x3cc083ull, 0x0ull);
    {   /* 0063f8b6 ADD EAX,0x3c */
        uint32_t a_ = c->r[0], b_ = 0x3cu;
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
    s3_instruction(c, 0x0063f8b9u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0063f8b9 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0063f8bcu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 0063f8bc MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0063f8bfu, 2u, 0x6ebull, 0x0ull);
    goto L_0063f8c7;  /* 0063f8bf JMP 0x63f8c7 */
L_0063f8c1: ;
    s3_instruction(c, 0x0063f8c1u, 3u, 0xd05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd0u));  /* 0063f8c1 MOV EBX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0063f8c4u, 3u, 0xdc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffdcu));  /* 0063f8c4 MOV EDI,dword ptr [EBP + -0x24] */
L_0063f8c7: ;
    s3_instruction(c, 0x0063f8c7u, 2u, 0x206aull, 0x0ull);
    {   /* 0063f8c7 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f8c9u, 1u, 0x58ull, 0x0ull);
    {   /* 0063f8c9 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0063f8cau, 5u, 0x4218c1e8ull, 0x0ull);
    {   /* 0063f8ca CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f8cfu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0063f8cfu);
    s3_instruction(c, 0x0063f8cfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0063f8cf MOV EAX,ESP */
    s3_instruction(c, 0x0063f8d1u, 2u, 0xf633ull, 0x0ull);
    {   /* 0063f8d1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f8d3u, 1u, 0x56ull, 0x0ull);
    {   /* 0063f8d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f8d4u, 1u, 0x56ull, 0x0ull);
    {   /* 0063f8d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f8d5u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f8d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f8d6u, 5u, 0x422392e8ull, 0x0ull);
    {   /* 0063f8d6 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f8dbu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0063f8dbu);
    s3_instruction(c, 0x0063f8dbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0063f8db CDQ */
    s3_instruction(c, 0x0063f8dcu, 3u, 0xa47df7ull, 0x0ull);
    idiv32(c, (uint32_t)(rd32((c->r[5] + 0xffffffa4u))), 0x63f8dcu);  /* 0063f8dc IDIV dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0063f8dfu, 1u, 0x52ull, 0x0ull);
    {   /* 0063f8df PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f8e0u, 5u, 0xffdd51d7e8ull, 0x0ull);
    {   /* 0063f8e0 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x63f8e5u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0063f8e5u);
    s3_instruction(c, 0x0063f8e5u, 1u, 0x59ull, 0x0ull);
    {   /* 0063f8e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f8e6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0063f8e6 MOV ECX,ESP */
    s3_instruction(c, 0x0063f8e8u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 0063f8e8 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x0063f8ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0063f8eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f8ecu, 5u, 0xffdc3a91e8ull, 0x0ull);
    {   /* 0063f8ec CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f8f1u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0063f8f1u);
    s3_instruction(c, 0x0063f8f1u, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0063f8f1 LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0063f8f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f8f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f8f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0063f8f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063f8fbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0063f8fb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0063f8ffu, 5u, 0xffdc2d37e8ull, 0x0ull);
    {   /* 0063f8ff CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x63f904u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0063f904u);
    s3_instruction(c, 0x0063f904u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f904 MOV ECX,EAX */
    s3_instruction(c, 0x0063f906u, 5u, 0xffdc402ae8ull, 0x0ull);
    {   /* 0063f906 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f90bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0063f90bu);
    s3_instruction(c, 0x0063f90bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063f90b MOV ECX,EAX */
    s3_instruction(c, 0x0063f90du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0063f90d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0063f911u, 5u, 0xffdc399ce8ull, 0x0ull);
    {   /* 0063f911 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f916u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0063f916u);
    s3_instruction(c, 0x0063f916u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063f916 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063f918u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 0063f918 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x0063f91bu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0063f91b MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0063f91eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063f93d; }  /* 0063f91e JE 0x63f93d */
    s3_instruction(c, 0x0063f920u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0063f920 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0063f923u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f924u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0063f924 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063f927u, 5u, 0xffddebfbe8ull, 0x0ull);
    {   /* 0063f927 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f92cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0063f92cu);
    s3_instruction(c, 0x0063f92cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063f92c CMP EAX,ESI */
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
    s3_instruction(c, 0x0063f92eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063f93d; }  /* 0063f92e JGE 0x63f93d */
    s3_instruction(c, 0x0063f930u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0063f930 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0063f935u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063f93d; }  /* 0063f935 JE 0x63f93d */
    s3_instruction(c, 0x0063f937u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f938u, 5u, 0x4204a7e8ull, 0x0ull);
    {   /* 0063f938 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f93du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f93du);
L_0063f93d: ;
    s3_instruction(c, 0x0063f93du, 6u, 0xfffffebc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffebcu);  /* 0063f93d LEA EAX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x0063f943u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f944u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0063f944 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0063f948u, 5u, 0xffdc2fd0e8ull, 0x0ull);
    {   /* 0063f948 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f94du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063f94du);
    s3_instruction(c, 0x0063f94du, 2u, 0xc63bull, 0x0ull);
    {   /* 0063f94d CMP EAX,ESI */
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
    s3_instruction(c, 0x0063f94fu, 1u, 0x59ull, 0x0ull);
    {   /* 0063f94f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f950u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063f958; }  /* 0063f950 JGE 0x63f958 */
    s3_instruction(c, 0x0063f952u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f953u, 5u, 0x42048ce8ull, 0x0ull);
    {   /* 0063f953 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f958u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f958u);
L_0063f958: ;
    s3_instruction(c, 0x0063f958u, 5u, 0x422310e8ull, 0x0ull);
    {   /* 0063f958 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f95du);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0063f95du);
    s3_instruction(c, 0x0063f95du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0063f95d CDQ */
    s3_instruction(c, 0x0063f95eu, 2u, 0x646aull, 0x0ull);
    {   /* 0063f95e PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f960u, 1u, 0x59ull, 0x0ull);
    {   /* 0063f960 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f961u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x63f961u);  /* 0063f961 IDIV ECX */
    s3_instruction(c, 0x0063f963u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0063f963 MOV ESI,EDX */
    s3_instruction(c, 0x0063f965u, 3u, 0x32c683ull, 0x0ull);
    {   /* 0063f965 ADD ESI,0x32 */
        uint32_t a_ = c->r[6], b_ = 0x32u;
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
    s3_instruction(c, 0x0063f968u, 5u, 0x422300e8ull, 0x0ull);
    {   /* 0063f968 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f96du);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0063f96du);
    s3_instruction(c, 0x0063f96du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0063f96d CDQ */
    s3_instruction(c, 0x0063f96eu, 2u, 0x506aull, 0x0ull);
    {   /* 0063f96e PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f970u, 1u, 0x59ull, 0x0ull);
    {   /* 0063f970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f971u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x63f971u);  /* 0063f971 IDIV ECX */
    s3_instruction(c, 0x0063f973u, 6u, 0x8cc281ull, 0x0ull);
    {   /* 0063f973 ADD EDX,0x8c */
        uint32_t a_ = c->r[2], b_ = 0x8cu;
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
    s3_instruction(c, 0x0063f979u, 3u, 0xb85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[2]));  /* 0063f979 MOV dword ptr [EBP + -0x48],EDX */
    s3_instruction(c, 0x0063f97cu, 5u, 0x4222ece8ull, 0x0ull);
    {   /* 0063f97c CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f981u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0063f981u);
    s3_instruction(c, 0x0063f981u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0063f981 CDQ */
    s3_instruction(c, 0x0063f982u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x63f982u);  /* 0063f982 IDIV EBX */
    s3_instruction(c, 0x0063f984u, 3u, 0xc45503ull, 0x0ull);
    {   /* 0063f984 ADD EDX,dword ptr [EBP + -0x3c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffc4u));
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
    s3_instruction(c, 0x0063f987u, 3u, 0xd45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0063f987 MOV dword ptr [EBP + -0x2c],EDX */
    s3_instruction(c, 0x0063f98au, 5u, 0x4222dee8ull, 0x0ull);
    {   /* 0063f98a CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x63f98fu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0063f98fu);
    s3_instruction(c, 0x0063f98fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0063f98f CDQ */
    s3_instruction(c, 0x0063f990u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x63f990u);  /* 0063f990 IDIV EDI */
    s3_instruction(c, 0x0063f992u, 3u, 0xb6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6] * 4u);  /* 0063f992 LEA EAX,dword ptr [ESI + ESI*0x4] */
    s3_instruction(c, 0x0063f995u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0063f995 SHL EAX,0x1 */
    s3_instruction(c, 0x0063f997u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0063f997 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0063f99au, 2u, 0x46aull, 0x0ull);
    {   /* 0063f99a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f99cu, 3u, 0x92468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffff92u);  /* 0063f99c LEA EAX,dword ptr [ESI + -0x6e] */
    s3_instruction(c, 0x0063f99fu, 1u, 0x59ull, 0x0ull);
    {   /* 0063f99f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063f9a0u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0063f9a0 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9a5u, 3u, 0xd85503ull, 0x0ull);
    {   /* 0063f9a5 ADD EDX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x0063f9a8u, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 0063f9a8 MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x0063f9abu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0063f9ab CDQ */
    s3_instruction(c, 0x0063f9acu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x63f9acu);  /* 0063f9ac IDIV ECX */
    s3_instruction(c, 0x0063f9aeu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0063f9ae LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0063f9b1u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 0063f9b1 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0063f9b4u, 5u, 0xffdc35cce8ull, 0x0ull);
    {   /* 0063f9b4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f9b9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063f9b9u);
    s3_instruction(c, 0x0063f9b9u, 2u, 0x16aull, 0x0ull);
    {   /* 0063f9b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9bbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0063f9bb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9beu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0063f9be LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0063f9c4u, 5u, 0xffdd1616e8ull, 0x0ull);
    {   /* 0063f9c4 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x63f9c9u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0063f9c9u);
    s3_instruction(c, 0x0063f9c9u, 2u, 0xf633ull, 0x0ull);
    {   /* 0063f9c9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063f9cbu, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 0063f9cb CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0063f9d1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0063f9d1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0063f9d5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063f9e1; }  /* 0063f9d5 JNE 0x63f9e1 */
    s3_instruction(c, 0x0063f9d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063f9d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9dcu, 5u, 0x420403e8ull, 0x0ull);
    {   /* 0063f9dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f9e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063f9e1u);
L_0063f9e1: ;
    s3_instruction(c, 0x0063f9e1u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0063f9e1 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0063f9e7u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0063f9e7 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0063f9eau, 1u, 0x50ull, 0x0ull);
    {   /* 0063f9ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9ebu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0063f9eb LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0063f9f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063f9f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9f2u, 5u, 0xc006150868ull, 0x0ull);
    {   /* 0063f9f2 PUSH 0xc0061508 */
        uint32_t v_ = 0xc0061508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9f7u, 1u, 0x56ull, 0x0ull);
    {   /* 0063f9f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9f8u, 1u, 0x56ull, 0x0ull);
    {   /* 0063f9f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9f9u, 1u, 0x56ull, 0x0ull);
    {   /* 0063f9f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9fau, 1u, 0x56ull, 0x0ull);
    {   /* 0063f9fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9fbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0063f9fb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063f9feu, 1u, 0x50ull, 0x0ull);
    {   /* 0063f9fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063f9ffu, 5u, 0xffde727ae8ull, 0x0ull);
    {   /* 0063f9ff CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa04u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0063fa04u);
    s3_instruction(c, 0x0063fa04u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0063fa04 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0063fa0au, 1u, 0x50ull, 0x0ull);
    {   /* 0063fa0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa0bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0063fa0b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0063fa0fu, 5u, 0xffdc2f09e8ull, 0x0ull);
    {   /* 0063fa0f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa14u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fa14u);
    s3_instruction(c, 0x0063fa14u, 2u, 0xc63bull, 0x0ull);
    {   /* 0063fa14 CMP EAX,ESI */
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
    s3_instruction(c, 0x0063fa16u, 1u, 0x59ull, 0x0ull);
    {   /* 0063fa16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fa17u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fa1f; }  /* 0063fa17 JGE 0x63fa1f */
    s3_instruction(c, 0x0063fa19u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fa19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa1au, 5u, 0x4203c5e8ull, 0x0ull);
    {   /* 0063fa1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fa1fu);
L_0063fa1f: ;
    s3_instruction(c, 0x0063fa1fu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0063fa1f LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0063fa22u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fa22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa23u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0063fa23 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0063fa27u, 5u, 0xffdc2ef1e8ull, 0x0ull);
    {   /* 0063fa27 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa2cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fa2cu);
    s3_instruction(c, 0x0063fa2cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0063fa2c CMP EAX,ESI */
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
    s3_instruction(c, 0x0063fa2eu, 1u, 0x59ull, 0x0ull);
    {   /* 0063fa2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fa2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fa37; }  /* 0063fa2f JGE 0x63fa37 */
    s3_instruction(c, 0x0063fa31u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fa31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa32u, 5u, 0x4203ade8ull, 0x0ull);
    {   /* 0063fa32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fa37u);
L_0063fa37: ;
    s3_instruction(c, 0x0063fa37u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0063fa37 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0063fa3au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0063fa3a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063fa3du, 5u, 0x3be68ull, 0x0ull);
    {   /* 0063fa3d PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa42u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fa42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa43u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063fa43 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063fa47u, 5u, 0x15edb9e8ull, 0x0ull);
    {   /* 0063fa47 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa4cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0063fa4cu);
    s3_instruction(c, 0x0063fa4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063fa4c MOV ECX,EAX */
    s3_instruction(c, 0x0063fa4eu, 5u, 0xffdc6823e8ull, 0x0ull);
    {   /* 0063fa4e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa53u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0063fa53u);
    s3_instruction(c, 0x0063fa53u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0063fa53 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0063fa55u, 1u, 0x56ull, 0x0ull);
    {   /* 0063fa55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa56u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063fa56 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063fa59u, 1u, 0x51ull, 0x0ull);
    {   /* 0063fa59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa5au, 1u, 0x50ull, 0x0ull);
    {   /* 0063fa5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa5bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0063fa5b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0063fa5fu, 5u, 0xffe084dce8ull, 0x0ull);
    {   /* 0063fa5f CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa64u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0063fa64u);
    s3_instruction(c, 0x0063fa64u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 0063fa64 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0063fa67u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0063fa67 ADD ESP,0xc */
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
    s3_instruction(c, 0x0063fa6au, 2u, 0xc63bull, 0x0ull);
    {   /* 0063fa6a CMP EAX,ESI */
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
    s3_instruction(c, 0x0063fa6cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063fa6c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063fa70u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0063fa7c; }  /* 0063fa70 JE 0x63fa7c */
    s3_instruction(c, 0x0063fa72u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0063fa72 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0063fa75u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fa75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa76u, 5u, 0xffdc392ce8ull, 0x0ull);
    {   /* 0063fa76 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa7bu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0063fa7bu);
    s3_instruction(c, 0x0063fa7bu, 1u, 0x59ull, 0x0ull);
    {   /* 0063fa7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0063fa7c: ;
    s3_instruction(c, 0x0063fa7cu, 2u, 0x36aull, 0x0ull);
    {   /* 0063fa7c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa7eu, 1u, 0x56ull, 0x0ull);
    {   /* 0063fa7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa7fu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 0063fa7f LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0063fa85u, 5u, 0xffdc3521e8ull, 0x0ull);
    {   /* 0063fa85 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa8au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0063fa8au);
    s3_instruction(c, 0x0063fa8au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0063fa8a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063fa8du, 2u, 0xc63bull, 0x0ull);
    {   /* 0063fa8d CMP EAX,ESI */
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
    s3_instruction(c, 0x0063fa8fu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0063fa8f MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0063fa93u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063faa2; }  /* 0063fa93 JNE 0x63faa2 */
    s3_instruction(c, 0x0063fa95u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063fa95 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fa9au, 5u, 0x420345e8ull, 0x0ull);
    {   /* 0063fa9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fa9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fa9fu);
    s3_instruction(c, 0x0063fa9fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0063fa9f MOV EAX,dword ptr [EBP + -0x10] */
L_0063faa2: ;
    s3_instruction(c, 0x0063faa2u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 0063faa2 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x0063faa7u, 6u, 0xfffffeacbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffeacu);  /* 0063faa7 LEA EDI,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x0063faadu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063faad MOVSD */
    s3_instruction(c, 0x0063faaeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063faae MOVSD */
    s3_instruction(c, 0x0063faafu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063faaf MOVSD */
    s3_instruction(c, 0x0063fab0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fab0 MOVSD */
    s3_instruction(c, 0x0063fab1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063fab1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063fab4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0063fab4 MOV EDI,ESP */
    s3_instruction(c, 0x0063fab6u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0063fab6 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fab9u, 6u, 0xffffff3cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff3cu);  /* 0063fab9 LEA ESI,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0063fabfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fabf MOVSD */
    s3_instruction(c, 0x0063fac0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fac0 MOVSD */
    s3_instruction(c, 0x0063fac1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0063fac1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0063fac3u, 1u, 0x53ull, 0x0ull);
    {   /* 0063fac3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fac4u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0063fac4 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fac7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fac7 MOVSD */
    s3_instruction(c, 0x0063fac8u, 3u, 0xc475ffull, 0x0ull);
    {   /* 0063fac8 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063facbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063facb MOVSD */
    s3_instruction(c, 0x0063faccu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063facc SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063facfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0063facf MOV EDI,ESP */
    s3_instruction(c, 0x0063fad1u, 6u, 0xfffffeacb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeacu);  /* 0063fad1 LEA ESI,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x0063fad7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fad7 MOVSD */
    s3_instruction(c, 0x0063fad8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fad8 MOVSD */
    s3_instruction(c, 0x0063fad9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fad9 MOVSD */
    s3_instruction(c, 0x0063fadau, 1u, 0x50ull, 0x0ull);
    {   /* 0063fada PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fadbu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 0063fadb MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x0063fadeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fade MOVSD */
    s3_instruction(c, 0x0063fadfu, 6u, 0x9c91ffull, 0x0ull);
    {   /* 0063fadf CALL dword ptr [ECX + 0x9c] */
        uint32_t t_ = rd32((c->r[1] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x63fae5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063fae5u);
    s3_instruction(c, 0x0063fae5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fae5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fae7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063faf7; }  /* 0063fae7 JGE 0x63faf7 */
    s3_instruction(c, 0x0063fae9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0063fae9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063faeeu, 3u, 0xb075ffull, 0x0ull);
    {   /* 0063faee PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063faf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0063faf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063faf2u, 5u, 0x4202fbe8ull, 0x0ull);
    {   /* 0063faf2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63faf7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063faf7u);
L_0063faf7: ;
    s3_instruction(c, 0x0063faf7u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 0063faf7 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0063fafdu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fafd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fafeu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063fafe MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063fb02u, 5u, 0xffdc2e16e8ull, 0x0ull);
    {   /* 0063fb02 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fb07u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fb07u);
    s3_instruction(c, 0x0063fb07u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fb07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fb09u, 1u, 0x59ull, 0x0ull);
    {   /* 0063fb09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fb0au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fb12; }  /* 0063fb0a JGE 0x63fb12 */
    s3_instruction(c, 0x0063fb0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fb0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb0du, 5u, 0x4202d2e8ull, 0x0ull);
    {   /* 0063fb0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fb12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fb12u);
L_0063fb12: ;
    s3_instruction(c, 0x0063fb12u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0063fb12 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0063fb17u, 1u, 0x56ull, 0x0ull);
    {   /* 0063fb17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb18u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 0063fb18 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0063fb1eu, 5u, 0xffdc3462e8ull, 0x0ull);
    {   /* 0063fb1e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fb23u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063fb23u);
    s3_instruction(c, 0x0063fb23u, 1u, 0x56ull, 0x0ull);
    {   /* 0063fb23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb24u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 0063fb24 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0063fb2au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0063fb2a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0063fb2eu, 5u, 0xffdc3452e8ull, 0x0ull);
    {   /* 0063fb2e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fb33u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063fb33u);
    s3_instruction(c, 0x0063fb33u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0063fb33 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0063fb37u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0063fb37 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0063fb3bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fb47; }  /* 0063fb3b JNE 0x63fb47 */
    s3_instruction(c, 0x0063fb3du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063fb3d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb42u, 5u, 0x42029de8ull, 0x0ull);
    {   /* 0063fb42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fb47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fb47u);
L_0063fb47: ;
    s3_instruction(c, 0x0063fb47u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063fb47 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063fb4au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0063fb4a MOV EDI,ESP */
    s3_instruction(c, 0x0063fb4cu, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 0063fb4c MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063fb4fu, 6u, 0xffffff1cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff1cu);  /* 0063fb4f LEA ESI,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0063fb55u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb55 MOVSD */
    s3_instruction(c, 0x0063fb56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb56 MOVSD */
    s3_instruction(c, 0x0063fb57u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0063fb57 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0063fb59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb59 MOVSD */
    s3_instruction(c, 0x0063fb5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb5a MOVSD */
    s3_instruction(c, 0x0063fb5bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063fb5b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063fb5eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0063fb5e MOV EDI,ESP */
    s3_instruction(c, 0x0063fb60u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0063fb60 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb63u, 6u, 0xfffffedcb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffedcu);  /* 0063fb63 LEA ESI,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0063fb69u, 3u, 0xd475ffull, 0x0ull);
    {   /* 0063fb69 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb6c MOVSD */
    s3_instruction(c, 0x0063fb6du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb6d MOVSD */
    s3_instruction(c, 0x0063fb6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb6e MOVSD */
    s3_instruction(c, 0x0063fb6fu, 1u, 0x53ull, 0x0ull);
    {   /* 0063fb6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fb70 MOVSD */
    s3_instruction(c, 0x0063fb71u, 6u, 0x9090ffull, 0x0ull);
    {   /* 0063fb71 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x63fb77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063fb77u);
    s3_instruction(c, 0x0063fb77u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fb77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fb79u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fb87; }  /* 0063fb79 JGE 0x63fb87 */
    s3_instruction(c, 0x0063fb7bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0063fb7b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb80u, 1u, 0x53ull, 0x0ull);
    {   /* 0063fb80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb81u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fb81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb82u, 5u, 0x42026be8ull, 0x0ull);
    {   /* 0063fb82 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fb87u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063fb87u);
L_0063fb87: ;
    s3_instruction(c, 0x0063fb87u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 0063fb87 LEA EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x0063fb8du, 1u, 0x50ull, 0x0ull);
    {   /* 0063fb8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb8eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0063fb8e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0063fb92u, 5u, 0xffdc2d86e8ull, 0x0ull);
    {   /* 0063fb92 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fb97u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fb97u);
    s3_instruction(c, 0x0063fb97u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fb97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fb99u, 1u, 0x59ull, 0x0ull);
    {   /* 0063fb99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fb9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fba2; }  /* 0063fb9a JGE 0x63fba2 */
    s3_instruction(c, 0x0063fb9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fb9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fb9du, 5u, 0x420242e8ull, 0x0ull);
    {   /* 0063fb9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fba2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fba2u);
L_0063fba2: ;
    s3_instruction(c, 0x0063fba2u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 0063fba2 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0063fba8u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fba9u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063fba9 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063fbadu, 5u, 0xffdc2d6be8ull, 0x0ull);
    {   /* 0063fbad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fbb2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fbb2u);
    s3_instruction(c, 0x0063fbb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fbb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fbb4u, 1u, 0x59ull, 0x0ull);
    {   /* 0063fbb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fbb5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fbbd; }  /* 0063fbb5 JGE 0x63fbbd */
    s3_instruction(c, 0x0063fbb7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fbb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fbb8u, 5u, 0x420227e8ull, 0x0ull);
    {   /* 0063fbb8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fbbdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fbbdu);
L_0063fbbd: ;
    s3_instruction(c, 0x0063fbbdu, 2u, 0x16aull, 0x0ull);
    {   /* 0063fbbd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fbbfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0063fbbf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fbc2u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0063fbc2 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0063fbc8u, 5u, 0xffdd1412e8ull, 0x0ull);
    {   /* 0063fbc8 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x63fbcdu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0063fbcdu);
    s3_instruction(c, 0x0063fbcdu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0063fbcd CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0063fbd1u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0063fbd1 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0063fbd5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fbe1; }  /* 0063fbd5 JNE 0x63fbe1 */
    s3_instruction(c, 0x0063fbd7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063fbd7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fbdcu, 5u, 0x420203e8ull, 0x0ull);
    {   /* 0063fbdc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fbe1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fbe1u);
L_0063fbe1: ;
    s3_instruction(c, 0x0063fbe1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0063fbe1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063fbe4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0063fbe4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0063fbe7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fbe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fbe8u, 5u, 0xffe01067e8ull, 0x0ull);
    {   /* 0063fbe8 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fbedu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0063fbedu);
    s3_instruction(c, 0x0063fbedu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063fbed MOV ESI,EAX */
    s3_instruction(c, 0x0063fbefu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0063fbef CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0063fbf2u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0063fbf2 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0063fbf6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fc02; }  /* 0063fbf6 JNE 0x63fc02 */
    s3_instruction(c, 0x0063fbf8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063fbf8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fbfdu, 5u, 0x4201e2e8ull, 0x0ull);
    {   /* 0063fbfd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fc02u);
L_0063fc02: ;
    s3_instruction(c, 0x0063fc02u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0063fc02 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0063fc04u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0063fc04 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0063fc06u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063fc06 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063fc09u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0063fc09 MOV EDI,ESP */
    s3_instruction(c, 0x0063fc0bu, 6u, 0xffffff7cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff7cu);  /* 0063fc0b LEA ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0063fc11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fc11 MOVSD */
    s3_instruction(c, 0x0063fc12u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fc12 MOVSD */
    s3_instruction(c, 0x0063fc13u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fc13 MOVSD */
    s3_instruction(c, 0x0063fc14u, 1u, 0x53ull, 0x0ull);
    {   /* 0063fc14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc15u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fc15 MOVSD */
    s3_instruction(c, 0x0063fc16u, 3u, 0x6450ffull, 0x0ull);
    {   /* 0063fc16 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x63fc19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063fc19u);
    s3_instruction(c, 0x0063fc19u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fc19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fc1bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fc29; }  /* 0063fc1b JGE 0x63fc29 */
    s3_instruction(c, 0x0063fc1du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0063fc1d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc22u, 1u, 0x53ull, 0x0ull);
    {   /* 0063fc22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc23u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fc23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc24u, 5u, 0x4201c9e8ull, 0x0ull);
    {   /* 0063fc24 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc29u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063fc29u);
L_0063fc29: ;
    s3_instruction(c, 0x0063fc29u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0063fc29 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0063fc2cu, 5u, 0xffdd5a6de8ull, 0x0ull);
    {   /* 0063fc2c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc31u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0063fc31u);
    s3_instruction(c, 0x0063fc31u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0063fc31 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0063fc37u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fc37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc38u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063fc38 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063fc3cu, 5u, 0xffdc2cdce8ull, 0x0ull);
    {   /* 0063fc3c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc41u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fc41u);
    s3_instruction(c, 0x0063fc41u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fc41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fc43u, 1u, 0x59ull, 0x0ull);
    {   /* 0063fc43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fc44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fc4c; }  /* 0063fc44 JGE 0x63fc4c */
    s3_instruction(c, 0x0063fc46u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fc46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc47u, 5u, 0x420198e8ull, 0x0ull);
    {   /* 0063fc47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fc4cu);
L_0063fc4c: ;
    s3_instruction(c, 0x0063fc4cu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0063fc4c CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0063fc50u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0063fc50 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0063fc55u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fc5d; }  /* 0063fc55 JNE 0x63fc5d */
    s3_instruction(c, 0x0063fc57u, 1u, 0x57ull, 0x0ull);
    {   /* 0063fc57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc58u, 5u, 0x420187e8ull, 0x0ull);
    {   /* 0063fc58 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc5du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fc5du);
L_0063fc5d: ;
    s3_instruction(c, 0x0063fc5du, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0063fc5d MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063fc60u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0063fc60 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0063fc62u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0063fc62 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc67u, 1u, 0x56ull, 0x0ull);
    {   /* 0063fc67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc68u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0063fc68 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x63fc6eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063fc6eu);
    s3_instruction(c, 0x0063fc6eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fc6e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fc70u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fc7e; }  /* 0063fc70 JGE 0x63fc7e */
    s3_instruction(c, 0x0063fc72u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0063fc72 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc77u, 1u, 0x56ull, 0x0ull);
    {   /* 0063fc77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc78u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fc78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc79u, 5u, 0x420174e8ull, 0x0ull);
    {   /* 0063fc79 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc7eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063fc7eu);
L_0063fc7e: ;
    s3_instruction(c, 0x0063fc7eu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0063fc7e PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc83u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 0063fc83 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0063fc89u, 5u, 0xffdc32f7e8ull, 0x0ull);
    {   /* 0063fc89 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fc8eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0063fc8eu);
    s3_instruction(c, 0x0063fc8eu, 2u, 0x36aull, 0x0ull);
    {   /* 0063fc8e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc90u, 5u, 0xbb868ull, 0x0ull);
    {   /* 0063fc90 PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fc95u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 0063fc95 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0063fc9bu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0063fc9b MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0063fc9fu, 5u, 0xffdc3307e8ull, 0x0ull);
    {   /* 0063fc9f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x63fca4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0063fca4u);
    s3_instruction(c, 0x0063fca4u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0063fca4 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0063fca8u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0063fca8 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0063fcacu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fcb4; }  /* 0063fcac JNE 0x63fcb4 */
    s3_instruction(c, 0x0063fcaeu, 1u, 0x57ull, 0x0ull);
    {   /* 0063fcae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fcafu, 5u, 0x420130e8ull, 0x0ull);
    {   /* 0063fcaf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fcb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fcb4u);
L_0063fcb4: ;
    s3_instruction(c, 0x0063fcb4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0063fcb4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063fcb7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0063fcb7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0063fcbau, 1u, 0x50ull, 0x0ull);
    {   /* 0063fcba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fcbbu, 5u, 0xffdd4706e8ull, 0x0ull);
    {   /* 0063fcbb CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fcc0u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0063fcc0u);
    s3_instruction(c, 0x0063fcc0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0063fcc0 MOV ESI,EAX */
    s3_instruction(c, 0x0063fcc2u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0063fcc2 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0063fcc5u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0063fcc5 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0063fcc9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fcd1; }  /* 0063fcc9 JNE 0x63fcd1 */
    s3_instruction(c, 0x0063fccbu, 1u, 0x57ull, 0x0ull);
    {   /* 0063fccb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fcccu, 5u, 0x420113e8ull, 0x0ull);
    {   /* 0063fccc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fcd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fcd1u);
L_0063fcd1: ;
    s3_instruction(c, 0x0063fcd1u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0063fcd1 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0063fcd3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063fcd3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063fcd6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0063fcd6 MOV EDI,ESP */
    s3_instruction(c, 0x0063fcd8u, 6u, 0xffffff4cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff4cu);  /* 0063fcd8 LEA ESI,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0063fcdeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fcde MOVSD */
    s3_instruction(c, 0x0063fcdfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fcdf MOVSD */
    s3_instruction(c, 0x0063fce0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0063fce0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0063fce2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fce2 MOVSD */
    s3_instruction(c, 0x0063fce3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fce3 MOVSD */
    s3_instruction(c, 0x0063fce4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0063fce4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0063fce7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0063fce7 MOV EDI,ESP */
    s3_instruction(c, 0x0063fce9u, 6u, 0xffffff6cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff6cu);  /* 0063fce9 LEA ESI,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0063fcefu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fcef MOVSD */
    s3_instruction(c, 0x0063fcf0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fcf0 MOVSD */
    s3_instruction(c, 0x0063fcf1u, 5u, 0xff68ull, 0x0ull);
    {   /* 0063fcf1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fcf6u, 3u, 0xb875ffull, 0x0ull);
    {   /* 0063fcf6 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fcf9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fcf9 MOVSD */
    s3_instruction(c, 0x0063fcfau, 1u, 0x53ull, 0x0ull);
    {   /* 0063fcfa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fcfbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0063fcfb MOVSD */
    s3_instruction(c, 0x0063fcfcu, 6u, 0x9090ffull, 0x0ull);
    {   /* 0063fcfc CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x63fd02u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0063fd02u);
    s3_instruction(c, 0x0063fd02u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fd02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fd04u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fd12; }  /* 0063fd04 JGE 0x63fd12 */
    s3_instruction(c, 0x0063fd06u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0063fd06 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd0bu, 1u, 0x53ull, 0x0ull);
    {   /* 0063fd0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fd0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd0du, 5u, 0x4200e0e8ull, 0x0ull);
    {   /* 0063fd0d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd12u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0063fd12u);
L_0063fd12: ;
    s3_instruction(c, 0x0063fd12u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0063fd12 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0063fd15u, 5u, 0xffdd5984e8ull, 0x0ull);
    {   /* 0063fd15 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd1au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0063fd1au);
    s3_instruction(c, 0x0063fd1au, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0063fd1a LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0063fd20u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fd20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd21u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0063fd21 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0063fd25u, 5u, 0xffdc2bf3e8ull, 0x0ull);
    {   /* 0063fd25 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd2au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fd2au);
    s3_instruction(c, 0x0063fd2au, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fd2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fd2cu, 1u, 0x59ull, 0x0ull);
    {   /* 0063fd2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fd2du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fd35; }  /* 0063fd2d JGE 0x63fd35 */
    s3_instruction(c, 0x0063fd2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fd2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd30u, 5u, 0x4200afe8ull, 0x0ull);
    {   /* 0063fd30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fd35u);
L_0063fd35: ;
    s3_instruction(c, 0x0063fd35u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 0063fd35 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0063fd3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fd3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd3cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063fd3c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063fd40u, 5u, 0xffdc2bd8e8ull, 0x0ull);
    {   /* 0063fd40 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd45u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fd45u);
    s3_instruction(c, 0x0063fd45u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fd45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fd47u, 1u, 0x59ull, 0x0ull);
    {   /* 0063fd47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fd48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fd50; }  /* 0063fd48 JGE 0x63fd50 */
    s3_instruction(c, 0x0063fd4au, 1u, 0x50ull, 0x0ull);
    {   /* 0063fd4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd4bu, 5u, 0x420094e8ull, 0x0ull);
    {   /* 0063fd4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fd50u);
L_0063fd50: ;
    s3_instruction(c, 0x0063fd50u, 2u, 0x36aull, 0x0ull);
    {   /* 0063fd50 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd52u, 5u, 0x1000000068ull, 0x0ull);
    {   /* 0063fd52 PUSH 0x10000000 */
        uint32_t v_ = 0x10000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd57u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 0063fd57 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0063fd5du, 5u, 0xffdc3249e8ull, 0x0ull);
    {   /* 0063fd5d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd62u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0063fd62u);
    s3_instruction(c, 0x0063fd62u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0063fd62 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0063fd66u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0063fd66 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0063fd6au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fd76; }  /* 0063fd6a JNE 0x63fd76 */
    s3_instruction(c, 0x0063fd6cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063fd6c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd71u, 5u, 0x42006ee8ull, 0x0ull);
    {   /* 0063fd71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fd76u);
L_0063fd76: ;
    s3_instruction(c, 0x0063fd76u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0063fd76 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063fd79u, 5u, 0xffdf76f8e8ull, 0x0ull);
    {   /* 0063fd79 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd7eu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0063fd7eu);
    s3_instruction(c, 0x0063fd7eu, 5u, 0x753005ull, 0x0ull);
    {   /* 0063fd7e ADD EAX,0x7530 */
        uint32_t a_ = c->r[0], b_ = 0x7530u;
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
    s3_instruction(c, 0x0063fd83u, 2u, 0x36aull, 0x0ull);
    {   /* 0063fd83 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd85u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fd85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fd86u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 0063fd86 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0063fd8cu, 5u, 0xffdc321ae8ull, 0x0ull);
    {   /* 0063fd8c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x63fd91u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0063fd91u);
    s3_instruction(c, 0x0063fd91u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0063fd91 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x0063fd95u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0063fd95 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0063fd99u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0063fda5; }  /* 0063fd99 JNE 0x63fda5 */
    s3_instruction(c, 0x0063fd9bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0063fd9b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fda0u, 5u, 0x42003fe8ull, 0x0ull);
    {   /* 0063fda0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fda5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fda5u);
L_0063fda5: ;
    s3_instruction(c, 0x0063fda5u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 0063fda5 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0063fda8u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0063fda8 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0063fdaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fdae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fdafu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0063fdaf LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0063fdb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fdb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fdb6u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0063fdb6 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0063fdb9u, 2u, 0xc103ull, 0x0ull);
    {   /* 0063fdb9 ADD EAX,ECX */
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
    s3_instruction(c, 0x0063fdbbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0063fdbb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0063fdbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fdbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fdbfu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 0063fdbf MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0063fdc2u, 2u, 0xc103ull, 0x0ull);
    {   /* 0063fdc2 ADD EAX,ECX */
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
    s3_instruction(c, 0x0063fdc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0063fdc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063fdc7u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fdc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fdc8u, 5u, 0xffdf2e60e8ull, 0x0ull);
    {   /* 0063fdc8 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fdcdu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x0063fdcdu);
    s3_instruction(c, 0x0063fdcdu, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0063fdcd LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0063fdd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fdd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fdd4u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0063fdd4 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0063fdd8u, 5u, 0xffdc2b40e8ull, 0x0ull);
    {   /* 0063fdd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fdddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fdddu);
    s3_instruction(c, 0x0063fdddu, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fddd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fddfu, 1u, 0x59ull, 0x0ull);
    {   /* 0063fddf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fde0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fde8; }  /* 0063fde0 JGE 0x63fde8 */
    s3_instruction(c, 0x0063fde2u, 1u, 0x50ull, 0x0ull);
    {   /* 0063fde2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fde3u, 5u, 0x41fffce8ull, 0x0ull);
    {   /* 0063fde3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fde8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fde8u);
L_0063fde8: ;
    s3_instruction(c, 0x0063fde8u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 0063fde8 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x0063fdeeu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fdee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fdefu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0063fdef MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0063fdf3u, 5u, 0xffdc2b25e8ull, 0x0ull);
    {   /* 0063fdf3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x63fdf8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0063fdf8u);
    s3_instruction(c, 0x0063fdf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0063fdf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0063fdfau, 1u, 0x59ull, 0x0ull);
    {   /* 0063fdfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0063fdfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0063fe03; }  /* 0063fdfb JGE 0x63fe03 */
    s3_instruction(c, 0x0063fdfdu, 1u, 0x50ull, 0x0ull);
    {   /* 0063fdfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fdfeu, 5u, 0x41ffe1e8ull, 0x0ull);
    {   /* 0063fdfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0063fe03u);
L_0063fe03: ;
    s3_instruction(c, 0x0063fe03u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 0063fe03 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0063fe06u, 5u, 0xffe72224e8ull, 0x0ull);
    {   /* 0063fe06 CALL 0x4b202f */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe0bu);
        recomp_call(c, 0x4b202fu);
    }
    s3_verify_return(c, 0x0063fe0bu);
    s3_instruction(c, 0x0063fe0bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0063fe0b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0063fe0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0063fe0e MOV ECX,EAX */
    s3_instruction(c, 0x0063fe10u, 5u, 0xffde88fde8ull, 0x0ull);
    {   /* 0063fe10 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe15u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0063fe15u);
    s3_instruction(c, 0x0063fe15u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0063fe15 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0063fe18u, 5u, 0xffdd5881e8ull, 0x0ull);
    {   /* 0063fe18 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe1du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0063fe1du);
    s3_instruction(c, 0x0063fe1du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0063fe1d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0063fe20u, 5u, 0xffdd58a0e8ull, 0x0ull);
    {   /* 0063fe20 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe25u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0063fe25u);
    s3_instruction(c, 0x0063fe25u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0063fe25 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0063fe28u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0063fe28 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0063fe2cu, 5u, 0xffdd587ae8ull, 0x0ull);
    {   /* 0063fe2c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe31u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0063fe31u);
    s3_instruction(c, 0x0063fe31u, 3u, 0xe04dffull, 0x0ull);
    {   /* 0063fe31 DEC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x0063fe34u, 6u, 0xfffffa87850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0063f8c1; }  /* 0063fe34 JNE 0x63f8c1 */
L_0063fe3a: ;
    s3_instruction(c, 0x0063fe3au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0063fe3a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0063fe3du, 5u, 0xffdc29a7e8ull, 0x0ull);
    {   /* 0063fe3d CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x63fe42u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0063fe42u);
    s3_instruction(c, 0x0063fe42u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0063fe42 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0063fe45u, 6u, 0xfffffea0a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffea0u);  /* 0063fe45 LEA ESP,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x0063fe4bu, 1u, 0x5full, 0x0ull);
    {   /* 0063fe4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0063fe4cu, 1u, 0x5eull, 0x0ull);
    {   /* 0063fe4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0063fe4du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0063fe4d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0063fe54u, 1u, 0x5bull, 0x0ull);
    {   /* 0063fe54 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0063fe55u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0063fe55 LEAVE */
    s3_instruction(c, 0x0063fe56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063fe56 RET */
}
