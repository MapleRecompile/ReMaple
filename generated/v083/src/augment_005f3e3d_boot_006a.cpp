#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006a67b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a67b1u, 1u, 0x55ull, 0x0ull);
    {   /* 006a67b1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a67b2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006a67b2 MOV EBP,ESP */
    s3_instruction(c, 0x006a67b4u, 1u, 0x51ull, 0x0ull);
    {   /* 006a67b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a67b5u, 1u, 0x53ull, 0x0ull);
    {   /* 006a67b5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a67b6u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006a67b6 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006a67b9u, 1u, 0x56ull, 0x0ull);
    {   /* 006a67b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a67bau, 1u, 0x57ull, 0x0ull);
    {   /* 006a67ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a67bbu, 3u, 0x207d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x20u));  /* 006a67bb MOV EDI,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x006a67beu, 2u, 0xd233ull, 0x0ull);
    {   /* 006a67be XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a67c0u, 6u, 0xffffe000c7f7ull, 0x0ull);
    {   /* 006a67c0 TEST EDI,0xffffe000 */
        uint32_t r_ = (c->r[7] & 0xffffe000u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a67c6u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006a67c6 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x006a67c9u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 006a67c9 MOV ESI,EBX */
    s3_instruction(c, 0x006a67cbu, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 006a67cb MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x006a67ceu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a67dc; }  /* 006a67ce JE 0x6a67dc */
    s3_instruction(c, 0x006a67d0u, 7u, 0x80070057fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x80070057u));  /* 006a67d0 MOV dword ptr [EBP + -0x4],0x80070057 */
    s3_instruction(c, 0x006a67d7u, 5u, 0xaae9ull, 0x0ull);
    goto L_006a6886;  /* 006a67d7 JMP 0x6a6886 */
L_006a67dc: ;
    s3_instruction(c, 0x006a67dcu, 6u, 0x100c7f7ull, 0x0ull);
    {   /* 006a67dc TEST EDI,0x100 */
        uint32_t r_ = (c->r[7] & 0x100u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a67e2u, 5u, 0x80070057b8ull, 0x0ull);
    c->r[0] = 0x80070057u;  /* 006a67e2 MOV EAX,0x80070057 */
    s3_instruction(c, 0x006a67e7u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a680d; }  /* 006a67e7 JE 0x6a680d */
    s3_instruction(c, 0x006a67e9u, 2u, 0xda3bull, 0x0ull);
    {   /* 006a67e9 CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a67ebu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a67fa; }  /* 006a67eb JNE 0x6a67fa */
    s3_instruction(c, 0x006a67edu, 3u, 0xc5539ull, 0x0ull);
    {   /* 006a67ed CMP dword ptr [EBP + 0xc],EDX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006a67f0u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a67f7; }  /* 006a67f0 JNE 0x6a67f7 */
    s3_instruction(c, 0x006a67f2u, 3u, 0x105539ull, 0x0ull);
    {   /* 006a67f2 CMP dword ptr [EBP + 0x10],EDX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x006a67f5u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a67fa; }  /* 006a67f5 JE 0x6a67fa */
L_006a67f7: ;
    s3_instruction(c, 0x006a67f7u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006a67f7 MOV dword ptr [EBP + -0x4],EAX */
L_006a67fa: ;
    s3_instruction(c, 0x006a67fau, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 006a67fa MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x006a67fdu, 2u, 0xca3bull, 0x0ull);
    {   /* 006a67fd CMP ECX,EDX */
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
    s3_instruction(c, 0x006a67ffu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6806; }  /* 006a67ff JNE 0x6a6806 */
    s3_instruction(c, 0x006a6801u, 5u, 0xaf1734b9ull, 0x0ull);
    c->r[1] = 0xaf1734u;  /* 006a6801 MOV ECX,0xaf1734 */
L_006a6806: ;
    s3_instruction(c, 0x006a6806u, 3u, 0xfc5539ull, 0x0ull);
    {   /* 006a6806 CMP dword ptr [EBP + -0x4],EDX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x006a6809u, 2u, 0x7b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006a6886; }  /* 006a6809 JL 0x6a6886 */
    s3_instruction(c, 0x006a680bu, 2u, 0x3ebull, 0x0ull);
    goto L_006a6810;  /* 006a680b JMP 0x6a6810 */
L_006a680d: ;
    s3_instruction(c, 0x006a680du, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 006a680d MOV ECX,dword ptr [EBP + 0x14] */
L_006a6810: ;
    s3_instruction(c, 0x006a6810u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 006a6810 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006a6813u, 2u, 0xd285ull, 0x0ull);
    {   /* 006a6813 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6815u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 006a6815 MOV ESI,EBX */
    s3_instruction(c, 0x006a6817u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6837; }  /* 006a6817 JNE 0x6a6837 */
    s3_instruction(c, 0x006a6819u, 4u, 0x86583ull, 0x0ull);
    {   /* 006a6819 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a681du, 3u, 0x3980ull, 0x0ull);
    {   /* 006a681d CMP byte ptr [ECX],0x0 */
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
    s3_instruction(c, 0x006a6820u, 2u, 0x5e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a6880; }  /* 006a6820 JE 0x6a6880 */
    s3_instruction(c, 0x006a6822u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006a6822 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6824u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a682e; }  /* 006a6824 JNE 0x6a682e */
    s3_instruction(c, 0x006a6826u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006a6826 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006a6829u, 5u, 0xd7e9ull, 0x0ull);
    goto L_006a6905;  /* 006a6829 JMP 0x6a6905 */
L_006a682e: ;
    s3_instruction(c, 0x006a682eu, 7u, 0x8007007afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8007007au));  /* 006a682e MOV dword ptr [EBP + -0x4],0x8007007a */
    s3_instruction(c, 0x006a6835u, 2u, 0x49ebull, 0x0ull);
    goto L_006a6880;  /* 006a6835 JMP 0x6a6880 */
L_006a6837: ;
    s3_instruction(c, 0x006a6837u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 006a6837 MOV dword ptr [EBP + 0x8],EDX */
L_006a683a: ;
    s3_instruction(c, 0x006a683au, 2u, 0x18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 006a683a MOV AL,byte ptr [ECX] */
    s3_instruction(c, 0x006a683cu, 2u, 0xc084ull, 0x0ull);
    {   /* 006a683c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a683eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a6849; }  /* 006a683e JE 0x6a6849 */
    s3_instruction(c, 0x006a6840u, 2u, 0x688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 006a6840 MOV byte ptr [ESI],AL */
    s3_instruction(c, 0x006a6842u, 1u, 0x46ull, 0x0ull);
    {   /* 006a6842 INC ESI */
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
    s3_instruction(c, 0x006a6843u, 1u, 0x41ull, 0x0ull);
    {   /* 006a6843 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6844u, 3u, 0x84dffull, 0x0ull);
    {   /* 006a6844 DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006a6847u, 2u, 0xf175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006a683a; }  /* 006a6847 JNE 0x6a683a */
L_006a6849: ;
    s3_instruction(c, 0x006a6849u, 4u, 0x87d83ull, 0x0ull);
    {   /* 006a6849 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x006a684du, 2u, 0x2376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006a6872; }  /* 006a684d JBE 0x6a6872 */
    s3_instruction(c, 0x006a684fu, 6u, 0x200c7f7ull, 0x0ull);
    {   /* 006a684f TEST EDI,0x200 */
        uint32_t r_ = (c->r[7] & 0x200u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6855u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a687d; }  /* 006a6855 JE 0x6a687d */
    s3_instruction(c, 0x006a6857u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006a6857 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006a685au, 1u, 0x48ull, 0x0ull);
    {   /* 006a685a DEC EAX */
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
    s3_instruction(c, 0x006a685bu, 1u, 0x50ull, 0x0ull);
    {   /* 006a685b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a685cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006a685c MOV EAX,EDI */
    s3_instruction(c, 0x006a685eu, 5u, 0xff25ull, 0x0ull);
    {   /* 006a685e AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6863u, 1u, 0x50ull, 0x0ull);
    {   /* 006a6863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6864u, 3u, 0x1468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1u);  /* 006a6864 LEA EAX,dword ptr [ESI + 0x1] */
    s3_instruction(c, 0x006a6867u, 1u, 0x50ull, 0x0ull);
    {   /* 006a6867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6868u, 5u, 0x3ba7d3e8ull, 0x0ull);
    {   /* 006a6868 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a686du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x006a686du);
    s3_instruction(c, 0x006a686du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006a686d ADD ESP,0xc */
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
    s3_instruction(c, 0x006a6870u, 2u, 0xbebull, 0x0ull);
    goto L_006a687d;  /* 006a6870 JMP 0x6a687d */
L_006a6872: ;
    s3_instruction(c, 0x006a6872u, 1u, 0x4eull, 0x0ull);
    {   /* 006a6872 DEC ESI */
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
    s3_instruction(c, 0x006a6873u, 3u, 0x845ffull, 0x0ull);
    {   /* 006a6873 INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x006a6876u, 7u, 0x8007007afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8007007au));  /* 006a6876 MOV dword ptr [EBP + -0x4],0x8007007a */
L_006a687d: ;
    s3_instruction(c, 0x006a687du, 3u, 0x2680ull, 0x0ull);
    {   /* 006a687d AND byte ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006a6880: ;
    s3_instruction(c, 0x006a6880u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 006a6880 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x006a6884u, 2u, 0x6a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006a68f0; }  /* 006a6884 JGE 0x6a68f0 */
L_006a6886: ;
    s3_instruction(c, 0x006a6886u, 2u, 0xdb85ull, 0x0ull);
    {   /* 006a6886 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6888u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a68e1; }  /* 006a6888 JE 0x6a68e1 */
    s3_instruction(c, 0x006a688au, 6u, 0x400c7f7ull, 0x0ull);
    {   /* 006a688a TEST EDI,0x400 */
        uint32_t r_ = (c->r[7] & 0x400u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a6890u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a68cc; }  /* 006a6890 JE 0x6a68cc */
    s3_instruction(c, 0x006a6892u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006a6892 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a6895u, 6u, 0xffe781ull, 0x0ull);
    {   /* 006a6895 AND EDI,0xff */
        uint32_t r_ = (c->r[7] & 0xffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a689bu, 1u, 0x57ull, 0x0ull);
    {   /* 006a689b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a689cu, 1u, 0x53ull, 0x0ull);
    {   /* 006a689c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a689du, 5u, 0x3ba79ee8ull, 0x0ull);
    {   /* 006a689d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a68a2u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x006a68a2u);
    s3_instruction(c, 0x006a68a2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006a68a2 ADD ESP,0xc */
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
    s3_instruction(c, 0x006a68a5u, 2u, 0xff85ull, 0x0ull);
    {   /* 006a68a5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68a7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a68b3; }  /* 006a68a7 JNE 0x6a68b3 */
    s3_instruction(c, 0x006a68a9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006a68a9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006a68acu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 006a68ac MOV ESI,EBX */
    s3_instruction(c, 0x006a68aeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006a68ae MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006a68b1u, 2u, 0x19ebull, 0x0ull);
    goto L_006a68cc;  /* 006a68b1 JMP 0x6a68cc */
L_006a68b3: ;
    s3_instruction(c, 0x006a68b3u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 006a68b3 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x006a68b7u, 2u, 0x1376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006a68cc; }  /* 006a68b7 JBE 0x6a68cc */
    s3_instruction(c, 0x006a68b9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006a68b9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006a68bcu, 5u, 0xff036480ull, 0x0ull);
    {   /* 006a68bc AND byte ptr [EBX + EAX*0x1 + -0x1],0x0 */
        uint32_t ad_ = (c->r[3] + c->r[0] + 0xffffffffu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68c1u, 4u, 0xff03748dull, 0x0ull);
    c->r[6] = (c->r[3] + c->r[0] + 0xffffffffu);  /* 006a68c1 LEA ESI,dword ptr [EBX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x006a68c5u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 006a68c5 MOV dword ptr [EBP + 0x8],0x1 */
L_006a68cc: ;
    s3_instruction(c, 0x006a68ccu, 4u, 0x182145f6ull, 0x0ull);
    {   /* 006a68cc TEST byte ptr [EBP + 0x21],0x18 */
        uint32_t r_ = (rd8((c->r[5] + 0x21u)) & 0x18u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68d0u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a68e1; }  /* 006a68d0 JE 0x6a68e1 */
    s3_instruction(c, 0x006a68d2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006a68d2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006a68d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006a68d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68d7u, 2u, 0x876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006a68e1; }  /* 006a68d7 JBE 0x6a68e1 */
    s3_instruction(c, 0x006a68d9u, 3u, 0x2380ull, 0x0ull);
    {   /* 006a68d9 AND byte ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68dcu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 006a68dc MOV ESI,EBX */
    s3_instruction(c, 0x006a68deu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006a68de MOV dword ptr [EBP + 0x8],EAX */
L_006a68e1: ;
    s3_instruction(c, 0x006a68e1u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 006a68e1 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x006a68e5u, 2u, 0x97dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006a68f0; }  /* 006a68e5 JGE 0x6a68f0 */
    s3_instruction(c, 0x006a68e7u, 7u, 0x8007007afc7d81ull, 0x0ull);
    {   /* 006a68e7 CMP dword ptr [EBP + -0x4],0x8007007a */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x8007007au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68eeu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a6905; }  /* 006a68ee JNE 0x6a6905 */
L_006a68f0: ;
    s3_instruction(c, 0x006a68f0u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 006a68f0 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x006a68f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006a68f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68f5u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a68f9; }  /* 006a68f5 JE 0x6a68f9 */
    s3_instruction(c, 0x006a68f7u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 006a68f7 MOV dword ptr [EAX],ESI */
L_006a68f9: ;
    s3_instruction(c, 0x006a68f9u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 006a68f9 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x006a68fcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006a68fc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a68feu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a6905; }  /* 006a68fe JE 0x6a6905 */
    s3_instruction(c, 0x006a6900u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006a6900 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006a6903u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006a6903 MOV dword ptr [EAX],ECX */
L_006a6905: ;
    s3_instruction(c, 0x006a6905u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006a6905 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006a6908u, 1u, 0x5full, 0x0ull);
    {   /* 006a6908 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006a6909u, 1u, 0x5eull, 0x0ull);
    {   /* 006a6909 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a690au, 1u, 0x5bull, 0x0ull);
    {   /* 006a690a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006a690bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006a690b LEAVE */
    s3_instruction(c, 0x006a690cu, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 006a690c RET 0x1c */
}
void fn_006a8a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8a38u, 1u, 0x56ull, 0x0ull);
    {   /* 006a8a38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a39u, 2u, 0x6aull, 0x0ull);
    {   /* 006a8a39 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a3bu, 2u, 0x6aull, 0x0ull);
    {   /* 006a8a3b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a3du, 2u, 0x16aull, 0x0ull);
    {   /* 006a8a3d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a3fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a8a3f MOV ESI,ECX */
    s3_instruction(c, 0x006a8a41u, 5u, 0x210568ull, 0x0ull);
    {   /* 006a8a41 PUSH 0x2105 */
        uint32_t v_ = 0x2105u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a46u, 5u, 0xffffbe31e8ull, 0x0ull);
    {   /* 006a8a46 CALL 0x6a487c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8a4bu);
        recomp_call(c, 0x6a487cu);
    }
    s3_verify_return(c, 0x006a8a4bu);
    s3_instruction(c, 0x006a8a4bu, 4u, 0x286683ull, 0x0ull);
    {   /* 006a8a4b AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8a4fu, 4u, 0x2c6680ull, 0x0ull);
    {   /* 006a8a4f AND byte ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8a53u, 6u, 0xaf9dcc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf9dccu));  /* 006a8a53 MOV dword ptr [ESI],0xaf9dcc */
    s3_instruction(c, 0x006a8a59u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a8a59 MOV EAX,ESI */
    s3_instruction(c, 0x006a8a5bu, 1u, 0x5eull, 0x0ull);
    {   /* 006a8a5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a8a5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006a8a5c RET */
}
void fn_006a97ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a97edu, 1u, 0x55ull, 0x0ull);
    {   /* 006a97ed PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a97eeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006a97ee MOV EBP,ESP */
    s3_instruction(c, 0x006a97f0u, 1u, 0x51ull, 0x0ull);
    {   /* 006a97f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a97f1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006a97f1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a97f5u, 7u, 0x7fffffff0c7d81ull, 0x0ull);
    {   /* 006a97f5 CMP dword ptr [EBP + 0xc],0x7fffffff */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7fffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a97fcu, 2u, 0x776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006a9805; }  /* 006a97fc JBE 0x6a9805 */
    s3_instruction(c, 0x006a97feu, 5u, 0x80070057b8ull, 0x0ull);
    c->r[0] = 0x80070057u;  /* 006a97fe MOV EAX,0x80070057 */
    s3_instruction(c, 0x006a9803u, 2u, 0x1cebull, 0x0ull);
    goto L_006a9821;  /* 006a9803 JMP 0x6a9821 */
L_006a9805: ;
    s3_instruction(c, 0x006a9805u, 5u, 0x10068ull, 0x0ull);
    {   /* 006a9805 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a980au, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 006a980a LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006a980du, 1u, 0x50ull, 0x0ull);
    {   /* 006a980d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a980eu, 2u, 0x6aull, 0x0ull);
    {   /* 006a980e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9810u, 3u, 0x1075ffull, 0x0ull);
    {   /* 006a9810 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9813u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006a9813 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9816u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006a9816 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a9819u, 3u, 0x875ffull, 0x0ull);
    {   /* 006a9819 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a981cu, 5u, 0xffffcf90e8ull, 0x0ull);
    {   /* 006a981c CALL 0x6a67b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a9821u);
        CALL_FN(006a67b1);
    }
    s3_verify_return(c, 0x006a9821u);
L_006a9821: ;
    s3_instruction(c, 0x006a9821u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006a9821 LEAVE */
    s3_instruction(c, 0x006a9822u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006a9822 RET 0xc */
}
