#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00791fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00791fbcu, 1u, 0x55ull, 0x0ull);
    {   /* 00791fbc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fbdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00791fbd MOV EBP,ESP */
    s3_instruction(c, 0x00791fbfu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00791fbf SUB ESP,0x34 */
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
    s3_instruction(c, 0x00791fc2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00791fc2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00791fc6u, 1u, 0x53ull, 0x0ull);
    {   /* 00791fc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00791fc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fc8u, 1u, 0x57ull, 0x0ull);
    {   /* 00791fc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fc9u, 5u, 0xbf006c68ull, 0x0ull);
    {   /* 00791fc9 PUSH 0xbf006c */
        uint32_t v_ = 0xbf006cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fceu, 5u, 0x40413e68ull, 0x0ull);
    {   /* 00791fce PUSH 0x40413e */
        uint32_t v_ = 0x40413eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fd3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00791fd3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fd6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00791fd6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00791fd9u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 00791fd9 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x00791fdfu, 5u, 0xfffcf712e8ull, 0x0ull);
    {   /* 00791fdf CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x791fe4u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x00791fe4u);
    s3_instruction(c, 0x00791fe4u, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 00791fe4 MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00791fe7u, 6u, 0x5e4b3ffull, 0x0ull);
    {   /* 00791fe7 PUSH dword ptr [EBX + 0x5e4] */
        uint32_t v_ = rd32((c->r[3] + 0x5e4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791fedu, 6u, 0x5e4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5e4u);  /* 00791fed LEA ESI,dword ptr [EBX + 0x5e4] */
    s3_instruction(c, 0x00791ff3u, 6u, 0x5dcbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x5dcu);  /* 00791ff3 LEA EDI,dword ptr [EBX + 0x5dc] */
    s3_instruction(c, 0x00791ff9u, 1u, 0x57ull, 0x0ull);
    {   /* 00791ff9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00791ffau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00791ffa MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00791ffdu, 5u, 0xffc84561e8ull, 0x0ull);
    {   /* 00791ffd CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x792002u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00792002u);
    s3_instruction(c, 0x00792002u, 2u, 0x36ffull, 0x0ull);
    {   /* 00792002 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792004u, 1u, 0x57ull, 0x0ull);
    {   /* 00792004 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792005u, 5u, 0xffc84559e8ull, 0x0ull);
    {   /* 00792005 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x79200au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0079200au);
    s3_instruction(c, 0x0079200au, 3u, 0x10c483ull, 0x0ull);
    {   /* 0079200a ADD ESP,0x10 */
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
    s3_instruction(c, 0x0079200du, 4u, 0x86583ull, 0x0ull);
    {   /* 0079200d AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792011u, 2u, 0x76aull, 0x0ull);
    {   /* 00792011 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792013u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 00792013 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00792016u, 1u, 0x5full, 0x0ull);
    {   /* 00792016 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00792017: ;
    s3_instruction(c, 0x00792017u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00792017 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0079201au, 5u, 0xffc845cde8ull, 0x0ull);
    {   /* 0079201a CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x79201fu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0079201fu);
    s3_instruction(c, 0x0079201fu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0079201f MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00792021u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00792021 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00792024u, 1u, 0x4full, 0x0ull);
    {   /* 00792024 DEC EDI */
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
    s3_instruction(c, 0x00792025u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00792017; }  /* 00792025 JNE 0x792017 */
    s3_instruction(c, 0x00792027u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 00792027 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0079202au, 3u, 0x20758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x20u));  /* 0079202a MOV ESI,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0079202du, 4u, 0x106583ull, 0x0ull);
    {   /* 0079202d AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792031u, 3u, 0x204589ull, 0x0ull);
    wr32((c->r[5] + 0x20u), (uint32_t)(c->r[0]));  /* 00792031 MOV dword ptr [EBP + 0x20],EAX */
L_00792034: ;
    s3_instruction(c, 0x00792034u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00792034 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00792037u, 2u, 0x16aull, 0x0ull);
    {   /* 00792037 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792039u, 1u, 0x58ull, 0x0ull);
    {   /* 00792039 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0079203au, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0079203a SHL EAX,CL */
    s3_instruction(c, 0x0079203cu, 3u, 0x1c4585ull, 0x0ull);
    {   /* 0079203c TEST dword ptr [EBP + 0x1c],EAX */
        uint32_t r_ = (rd32((c->r[5] + 0x1cu)) & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079203fu, 6u, 0xfe840full, 0x0ull);
    if (c->eflags_zf) { goto L_00792143; }  /* 0079203f JE 0x792143 */
    s3_instruction(c, 0x00792045u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00792045 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00792048u, 7u, 0x1e8b983ull, 0x0ull);
    {   /* 00792048 CMP dword ptr [ECX + 0x1e8],0x0 */
        uint32_t ad_ = (c->r[1] + 0x1e8u);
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
    s3_instruction(c, 0x0079204fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00792059; }  /* 0079204f JE 0x792059 */
    s3_instruction(c, 0x00792051u, 3u, 0x2683ull, 0x0ull);
    {   /* 00792051 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792054u, 5u, 0xe4e9ull, 0x0ull);
    goto L_0079213d;  /* 00792054 JMP 0x79213d */
L_00792059: ;
    s3_instruction(c, 0x00792059u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00792059 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079205cu, 2u, 0x76aull, 0x0ull);
    {   /* 0079205c PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079205eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0079205e CDQ */
    s3_instruction(c, 0x0079205fu, 1u, 0x5full, 0x0ull);
    {   /* 0079205f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00792060u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x792060u);  /* 00792060 IDIV EDI */
    s3_instruction(c, 0x00792062u, 2u, 0x646aull, 0x0ull);
    {   /* 00792062 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792064u, 1u, 0x5full, 0x0ull);
    {   /* 00792064 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00792065u, 4u, 0xcc95448bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + c->r[2] * 4u + 0xffffffccu));  /* 00792065 MOV EAX,dword ptr [EBP + EDX*0x4 + -0x34] */
    s3_instruction(c, 0x00792069u, 2u, 0xd233ull, 0x0ull);
    {   /* 00792069 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079206bu, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x79206bu);  /* 0079206b DIV EDI */
    s3_instruction(c, 0x0079206du, 3u, 0x845ffull, 0x0ull);
    {   /* 0079206d INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x00792070u, 7u, 0x120b983ull, 0x0ull);
    {   /* 00792070 CMP dword ptr [ECX + 0x120],0x0 */
        uint32_t ad_ = (c->r[1] + 0x120u);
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
    s3_instruction(c, 0x00792077u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00792077 MOV EDI,EDX */
    s3_instruction(c, 0x00792079u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079209e; }  /* 00792079 JE 0x79209e */
    s3_instruction(c, 0x0079207bu, 6u, 0x8c0b3ffull, 0x0ull);
    {   /* 0079207b PUSH dword ptr [EBX + 0x8c0] */
        uint32_t v_ = rd32((c->r[3] + 0x8c0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792081u, 6u, 0x8b8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8b8u);  /* 00792081 LEA EAX,dword ptr [EBX + 0x8b8] */
    s3_instruction(c, 0x00792087u, 1u, 0x50ull, 0x0ull);
    {   /* 00792087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792088u, 5u, 0xffc844d6e8ull, 0x0ull);
    {   /* 00792088 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x79208du);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0079208du);
    s3_instruction(c, 0x0079208du, 2u, 0xf83bull, 0x0ull);
    {   /* 0079208d CMP EDI,EAX */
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
    s3_instruction(c, 0x0079208fu, 1u, 0x59ull, 0x0ull);
    {   /* 0079208f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792090u, 1u, 0x59ull, 0x0ull);
    {   /* 00792090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00792091u, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0079209e; }  /* 00792091 JLE 0x79209e */
    s3_instruction(c, 0x00792093u, 6u, 0x106c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1u));  /* 00792093 MOV dword ptr [ESI],0x1 */
    s3_instruction(c, 0x00792099u, 5u, 0x9fe9ull, 0x0ull);
    goto L_0079213d;  /* 00792099 JMP 0x79213d */
L_0079209e: ;
    s3_instruction(c, 0x0079209eu, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 0079209e MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x007920a1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007920a1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007920a3u, 5u, 0x3e83dull, 0x0ull);
    {   /* 007920a3 CMP EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007920a8u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007920a8 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007920abu, 3u, 0x1845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x18u)));  /* 007920ab FILD dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007920aeu, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007920bf; }  /* 007920ae JLE 0x7920bf */
    s3_instruction(c, 0x007920b0u, 5u, 0x148205ull, 0x0ull);
    {   /* 007920b0 ADD EAX,0x1482 */
        uint32_t a_ = c->r[0], b_ = 0x1482u;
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
    s3_instruction(c, 0x007920b5u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007920b5 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007920b8u, 3u, 0x1845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x18u)));  /* 007920b8 FILD dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x007920bbu, 2u, 0xf9deull, 0x0ull);
    {   /* 007920bb FDIVP ST1 */
        fset(c, 1, fx87(c, fdivz(c, ST(c, 1), ST(c, 0))));
        fdrop(c);
    }
    s3_instruction(c, 0x007920bdu, 2u, 0x12ebull, 0x0ull);
    goto L_007920d1;  /* 007920bd JMP 0x7920d1 */
L_007920bf: ;
    s3_instruction(c, 0x007920bfu, 6u, 0xafe8e80ddcull, 0x0ull);
    {   /* 007920bf FMUL double ptr [0xafe8e8] */
        double v_ = rdf64(0xafe8e8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007920c5u, 6u, 0xaf6b3805dcull, 0x0ull);
    {   /* 007920c5 FADD double ptr [0xaf6b38] */
        double v_ = rdf64(0xaf6b38u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x007920cbu, 6u, 0xafe8e00ddcull, 0x0ull);
    {   /* 007920cb FMUL double ptr [0xafe8e0] */
        double v_ = rdf64(0xafe8e0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
L_007920d1: ;
    s3_instruction(c, 0x007920d1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007920d1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007920d4u, 3u, 0xe85dddull, 0x0ull);
    {   /* 007920d4 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x007920d7u, 6u, 0xbf006c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf006cu);  /* 007920d7 MOV ECX,dword ptr [0xbf006c] */
    s3_instruction(c, 0x007920ddu, 5u, 0xfffcee41e8ull, 0x0ull);
    {   /* 007920dd CALL 0x760f23 */
        c->r[4] -= 4; wr32(c->r[4], 0x7920e2u);
        recomp_call(c, 0x760f23u);
    }
    s3_verify_return(c, 0x007920e2u);
    s3_instruction(c, 0x007920e2u, 6u, 0x144b0ffull, 0x0ull);
    {   /* 007920e2 PUSH dword ptr [EAX + 0x144] */
        uint32_t v_ = rd32((c->r[0] + 0x144u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007920e8u, 5u, 0x13c05ull, 0x0ull);
    {   /* 007920e8 ADD EAX,0x13c */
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
    s3_instruction(c, 0x007920edu, 1u, 0x50ull, 0x0ull);
    {   /* 007920ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007920eeu, 5u, 0xffc84470e8ull, 0x0ull);
    {   /* 007920ee CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x7920f3u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x007920f3u);
    s3_instruction(c, 0x007920f3u, 1u, 0x59ull, 0x0ull);
    {   /* 007920f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007920f4u, 1u, 0x59ull, 0x0ull);
    {   /* 007920f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007920f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007920f5 MOV ECX,EAX */
    s3_instruction(c, 0x007920f7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007920f7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007920fau, 3u, 0x32c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x32u);  /* 007920fa IMUL ECX,ECX,0x32 */
    s3_instruction(c, 0x007920fdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007920fd CDQ */
    s3_instruction(c, 0x007920feu, 2u, 0x76aull, 0x0ull);
    {   /* 007920fe PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00792100u, 1u, 0x5full, 0x0ull);
    {   /* 00792100 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00792101u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x792101u);  /* 00792101 IDIV EDI */
    s3_instruction(c, 0x00792103u, 5u, 0x989680bfull, 0x0ull);
    c->r[7] = 0x989680u;  /* 00792103 MOV EDI,0x989680 */
    s3_instruction(c, 0x00792108u, 4u, 0xf86583ull, 0x0ull);
    {   /* 00792108 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079210cu, 3u, 0x845ffull, 0x0ull);
    {   /* 0079210c INC dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x0079210fu, 3u, 0x184d89ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[1]));  /* 0079210f MOV dword ptr [EBP + 0x18],ECX */
    s3_instruction(c, 0x00792112u, 4u, 0xcc95448bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + c->r[2] * 4u + 0xffffffccu));  /* 00792112 MOV EAX,dword ptr [EBP + EDX*0x4 + -0x34] */
    s3_instruction(c, 0x00792116u, 2u, 0xd233ull, 0x0ull);
    {   /* 00792116 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00792118u, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x792118u);  /* 00792118 DIV EDI */
    s3_instruction(c, 0x0079211au, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 0079211a MOV dword ptr [EBP + -0xc],EDX */
    s3_instruction(c, 0x0079211du, 3u, 0xf46ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xfffffff4u)));  /* 0079211d FILD qword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00792120u, 6u, 0xafe8d80ddcull, 0x0ull);
    {   /* 00792120 FMUL double ptr [0xafe8d8] */
        double v_ = rdf64(0xafe8d8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792126u, 6u, 0xaf0d4805dcull, 0x0ull);
    {   /* 00792126 FADD double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0079212cu, 3u, 0x1845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x18u)));  /* 0079212c FILD dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0079212fu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 0079212f FMUL ST1 */
    s3_instruction(c, 0x00792131u, 3u, 0xe84ddcull, 0x0ull);
    {   /* 00792131 FMUL double ptr [EBP + -0x18] */
        double v_ = rdf64((c->r[5] + 0xffffffe8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00792134u, 5u, 0x2cfedfe8ull, 0x0ull);
    {   /* 00792134 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x792139u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00792139u);
    s3_instruction(c, 0x00792139u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00792139 FSTP ST0 */
    s3_instruction(c, 0x0079213bu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0079213b MOV dword ptr [ESI],EAX */
L_0079213d: ;
    s3_instruction(c, 0x0079213du, 3u, 0xfc45ffull, 0x0ull);
    {   /* 0079213d INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00792140u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00792140 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
L_00792143: ;
    s3_instruction(c, 0x00792143u, 3u, 0x1045ffull, 0x0ull);
    {   /* 00792143 INC dword ptr [EBP + 0x10] */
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
    s3_instruction(c, 0x00792146u, 4u, 0x4204583ull, 0x0ull);
    {   /* 00792146 ADD dword ptr [EBP + 0x20],0x4 */
        uint32_t ad_ = (c->r[5] + 0x20u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x0079214au, 4u, 0xf107d83ull, 0x0ull);
    {   /* 0079214a CMP dword ptr [EBP + 0x10],0xf */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079214eu, 6u, 0xfffffee08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00792034; }  /* 0079214e JL 0x792034 */
    s3_instruction(c, 0x00792154u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00792154 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00792157u, 1u, 0x5full, 0x0ull);
    {   /* 00792157 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00792158u, 1u, 0x5eull, 0x0ull);
    {   /* 00792158 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00792159u, 1u, 0x5bull, 0x0ull);
    {   /* 00792159 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079215au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079215a LEAVE */
    s3_instruction(c, 0x0079215bu, 3u, 0x1cc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 32u; recomp_return(c); return;  /* 0079215b RET 0x1c */
}
void fn_007944ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007944bau, 1u, 0x56ull, 0x0ull);
    {   /* 007944ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007944bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007944bb MOV ESI,ECX */
    s3_instruction(c, 0x007944bdu, 2u, 0x6aull, 0x0ull);
    {   /* 007944bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007944bfu, 3u, 0x1076ffull, 0x0ull);
    {   /* 007944bf PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007944c2u, 5u, 0x11e1e8ull, 0x0ull);
    {   /* 007944c2 CALL 0x7956a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7944c7u);
        CALL_FN(007956a8);
    }
    s3_verify_return(c, 0x007944c7u);
    s3_instruction(c, 0x007944c7u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 007944c7 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007944cau, 2u, 0xc985ull, 0x0ull);
    {   /* 007944ca TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007944ccu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007944d3; }  /* 007944cc JNE 0x7944d3 */
    s3_instruction(c, 0x007944ceu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 007944ce MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x007944d1u, 2u, 0x20ebull, 0x0ull);
    goto L_007944f3;  /* 007944d1 JMP 0x7944f3 */
L_007944d3: ;
    s3_instruction(c, 0x007944d3u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 007944d3 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x007944d6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007944d6 NEG EAX */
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
    s3_instruction(c, 0x007944d8u, 2u, 0xc01bull, 0x0ull);
    {   /* 007944d8 SBB EAX,EAX */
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
    s3_instruction(c, 0x007944dau, 2u, 0xc223ull, 0x0ull);
    {   /* 007944da AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007944dcu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007944dc MOV EDX,ECX */
    s3_instruction(c, 0x007944deu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007944de ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007944e1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007944e1 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007944e3u, 2u, 0xd21bull, 0x0ull);
    {   /* 007944e3 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007944e5u, 2u, 0xd123ull, 0x0ull);
    {   /* 007944e5 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007944e7u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 007944e7 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x007944eau, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 007944ea LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007944edu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007944ed NEG EAX */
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
    s3_instruction(c, 0x007944efu, 2u, 0xc01bull, 0x0ull);
    {   /* 007944ef SBB EAX,EAX */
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
    s3_instruction(c, 0x007944f1u, 2u, 0xc123ull, 0x0ull);
    {   /* 007944f1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007944f3: ;
    s3_instruction(c, 0x007944f3u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 007944f3 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x007944f6u, 1u, 0x5eull, 0x0ull);
    {   /* 007944f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007944f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007944f7 RET */
}
void fn_007944f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007944f8u, 1u, 0x56ull, 0x0ull);
    {   /* 007944f8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007944f9u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 007944f9 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007944fdu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 007944fd LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00794500u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00794500 NEG ESI */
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
    s3_instruction(c, 0x00794502u, 2u, 0xf61bull, 0x0ull);
    {   /* 00794502 SBB ESI,ESI */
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
    s3_instruction(c, 0x00794504u, 2u, 0xf023ull, 0x0ull);
    {   /* 00794504 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794506u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00794506 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00794509u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00794509 MOV EAX,EDX */
    s3_instruction(c, 0x0079450bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0079450b NEG EAX */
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
    s3_instruction(c, 0x0079450du, 1u, 0x57ull, 0x0ull);
    {   /* 0079450d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079450eu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0079450e LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00794511u, 2u, 0xc01bull, 0x0ull);
    {   /* 00794511 SBB EAX,EAX */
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
    s3_instruction(c, 0x00794513u, 2u, 0xc785ull, 0x0ull);
    {   /* 00794513 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794515u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00794562; }  /* 00794515 JNE 0x794562 */
    s3_instruction(c, 0x00794517u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00794517 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0079451au, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0079451a MOV EDX,EAX */
    s3_instruction(c, 0x0079451cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0079451c NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079451eu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0079451e LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00794521u, 2u, 0xd21bull, 0x0ull);
    {   /* 00794521 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794523u, 2u, 0xd785ull, 0x0ull);
    {   /* 00794523 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794525u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00794534; }  /* 00794525 JNE 0x794534 */
    s3_instruction(c, 0x00794527u, 4u, 0x106183ull, 0x0ull);
    {   /* 00794527 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079452bu, 4u, 0xc6183ull, 0x0ull);
    {   /* 0079452b AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079452fu, 5u, 0xc7e9ull, 0x0ull);
    goto L_007945fb;  /* 0079452f JMP 0x7945fb */
L_00794534: ;
    s3_instruction(c, 0x00794534u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00794534 MOV EDX,EAX */
    s3_instruction(c, 0x00794536u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00794536 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00794539u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00794539 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079453bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0079453b SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079453du, 2u, 0xd023ull, 0x0ull);
    {   /* 0079453d AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079453fu, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0079453f MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00794542u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00794542 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00794545u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00794545 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00794548u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00794548 NEG EAX */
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
    s3_instruction(c, 0x0079454au, 2u, 0xc01bull, 0x0ull);
    {   /* 0079454a SBB EAX,EAX */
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
    s3_instruction(c, 0x0079454cu, 2u, 0xc223ull, 0x0ull);
    {   /* 0079454c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079454eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0079454e MOV EDX,EAX */
    s3_instruction(c, 0x00794550u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00794550 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00794553u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00794553 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794555u, 2u, 0xd21bull, 0x0ull);
    {   /* 00794555 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794557u, 2u, 0xd023ull, 0x0ull);
    {   /* 00794557 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794559u, 4u, 0x86283ull, 0x0ull);
    {   /* 00794559 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079455du, 5u, 0x99e9ull, 0x0ull);
    goto L_007945fb;  /* 0079455d JMP 0x7945fb */
L_00794562: ;
    s3_instruction(c, 0x00794562u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00794562 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00794565u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00794565 MOV EDI,EAX */
    s3_instruction(c, 0x00794567u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00794567 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00794569u, 1u, 0x53ull, 0x0ull);
    {   /* 00794569 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079456au, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 0079456a LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0079456du, 2u, 0xff1bull, 0x0ull);
    {   /* 0079456d SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079456fu, 2u, 0xfb85ull, 0x0ull);
    {   /* 0079456f TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794571u, 1u, 0x5bull, 0x0ull);
    {   /* 00794571 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00794572u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079459f; }  /* 00794572 JNE 0x79459f */
    s3_instruction(c, 0x00794574u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00794574 MOV EAX,EDX */
    s3_instruction(c, 0x00794576u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00794576 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x00794579u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00794579 NEG EAX */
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
    s3_instruction(c, 0x0079457bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0079457b SBB EAX,EAX */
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
    s3_instruction(c, 0x0079457du, 2u, 0xc223ull, 0x0ull);
    {   /* 0079457d AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079457fu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0079457f MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00794582u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00794582 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00794585u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00794585 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00794588u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00794588 NEG EAX */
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
    s3_instruction(c, 0x0079458au, 2u, 0xc01bull, 0x0ull);
    {   /* 0079458a SBB EAX,EAX */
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
    s3_instruction(c, 0x0079458cu, 2u, 0xc223ull, 0x0ull);
    {   /* 0079458c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079458eu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0079458e MOV EDX,EAX */
    s3_instruction(c, 0x00794590u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00794590 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00794593u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00794593 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794595u, 2u, 0xd21bull, 0x0ull);
    {   /* 00794595 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794597u, 2u, 0xd023ull, 0x0ull);
    {   /* 00794597 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00794599u, 4u, 0x46283ull, 0x0ull);
    {   /* 00794599 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079459du, 2u, 0x5cebull, 0x0ull);
    goto L_007945fb;  /* 0079459d JMP 0x7945fb */
L_0079459f: ;
    s3_instruction(c, 0x0079459fu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0079459f LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007945a2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007945a2 NEG EAX */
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
    s3_instruction(c, 0x007945a4u, 2u, 0xc01bull, 0x0ull);
    {   /* 007945a4 SBB EAX,EAX */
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
    s3_instruction(c, 0x007945a6u, 2u, 0xc723ull, 0x0ull);
    {   /* 007945a6 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945a8u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007945a8 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007945abu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007945ab NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945adu, 2u, 0xd21bull, 0x0ull);
    {   /* 007945ad SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945afu, 2u, 0xd723ull, 0x0ull);
    {   /* 007945af AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945b1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007945b1 MOV EDI,EAX */
    s3_instruction(c, 0x007945b3u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007945b3 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007945b6u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007945b6 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x007945b8u, 2u, 0xff1bull, 0x0ull);
    {   /* 007945b8 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945bau, 2u, 0xf823ull, 0x0ull);
    {   /* 007945ba AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945bcu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007945bc MOV EAX,EDX */
    s3_instruction(c, 0x007945beu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 007945be ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007945c1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007945c1 NEG EAX */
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
    s3_instruction(c, 0x007945c3u, 2u, 0xc01bull, 0x0ull);
    {   /* 007945c3 SBB EAX,EAX */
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
    s3_instruction(c, 0x007945c5u, 2u, 0xc223ull, 0x0ull);
    {   /* 007945c5 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945c7u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 007945c7 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x007945cau, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007945ca MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007945cdu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 007945cd MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007945d0u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 007945d0 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007945d3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007945d3 NEG EAX */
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
    s3_instruction(c, 0x007945d5u, 2u, 0xc01bull, 0x0ull);
    {   /* 007945d5 SBB EAX,EAX */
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
    s3_instruction(c, 0x007945d7u, 2u, 0xc723ull, 0x0ull);
    {   /* 007945d7 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945d9u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 007945d9 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x007945dcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007945dc NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945deu, 2u, 0xd21bull, 0x0ull);
    {   /* 007945de SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945e0u, 2u, 0xd723ull, 0x0ull);
    {   /* 007945e0 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945e2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007945e2 MOV EDI,EAX */
    s3_instruction(c, 0x007945e4u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 007945e4 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007945e7u, 2u, 0xdff7ull, 0x0ull);
    {   /* 007945e7 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x007945e9u, 2u, 0xff1bull, 0x0ull);
    {   /* 007945e9 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945ebu, 2u, 0xf823ull, 0x0ull);
    {   /* 007945eb AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945edu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007945ed MOV EAX,EDX */
    s3_instruction(c, 0x007945efu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 007945ef ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007945f2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007945f2 NEG EAX */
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
    s3_instruction(c, 0x007945f4u, 2u, 0xc01bull, 0x0ull);
    {   /* 007945f4 SBB EAX,EAX */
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
    s3_instruction(c, 0x007945f6u, 2u, 0xc223ull, 0x0ull);
    {   /* 007945f6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007945f8u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 007945f8 MOV dword ptr [EAX + 0x8],EDI */
L_007945fb: ;
    s3_instruction(c, 0x007945fbu, 3u, 0x849ffull, 0x0ull);
    {   /* 007945fb DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x007945feu, 1u, 0x56ull, 0x0ull);
    {   /* 007945fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007945ffu, 5u, 0xffc6e72ae8ull, 0x0ull);
    {   /* 007945ff CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x794604u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00794604u);
    s3_instruction(c, 0x00794604u, 1u, 0x59ull, 0x0ull);
    {   /* 00794604 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00794605u, 1u, 0x5full, 0x0ull);
    {   /* 00794605 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00794606u, 1u, 0x5eull, 0x0ull);
    {   /* 00794606 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00794607u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00794607 RET 0x4 */
}
void fn_007956a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007956a8u, 1u, 0x56ull, 0x0ull);
    {   /* 007956a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007956a9u, 2u, 0x6aull, 0x0ull);
    {   /* 007956a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007956abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007956ab MOV ESI,ECX */
    s3_instruction(c, 0x007956adu, 5u, 0x6cbe8ull, 0x0ull);
    {   /* 007956ad CALL 0x795d7d */
        c->r[4] -= 4; wr32(c->r[4], 0x7956b2u);
        recomp_call(c, 0x795d7du);
    }
    s3_verify_return(c, 0x007956b2u);
    s3_instruction(c, 0x007956b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007956b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007956b3u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 007956b3 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x007956b7u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007956b7 MOV EDX,ECX */
    s3_instruction(c, 0x007956b9u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007956b9 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007956bcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007956bc NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007956beu, 2u, 0xd21bull, 0x0ull);
    {   /* 007956be SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007956c0u, 2u, 0xd123ull, 0x0ull);
    {   /* 007956c0 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007956c2u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 007956c2 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007956c6u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 007956c6 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x007956c9u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 007956c9 MOV EDX,ECX */
    s3_instruction(c, 0x007956cbu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 007956cb ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x007956ceu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 007956ce NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007956d0u, 2u, 0xd21bull, 0x0ull);
    {   /* 007956d0 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007956d2u, 2u, 0xd123ull, 0x0ull);
    {   /* 007956d2 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007956d4u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 007956d4 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x007956d7u, 3u, 0x846ffull, 0x0ull);
    {   /* 007956d7 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x007956dau, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 007956da LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x007956ddu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007956dd NEG EAX */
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
    s3_instruction(c, 0x007956dfu, 2u, 0xc01bull, 0x0ull);
    {   /* 007956df SBB EAX,EAX */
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
    s3_instruction(c, 0x007956e1u, 2u, 0xc123ull, 0x0ull);
    {   /* 007956e1 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007956e3u, 1u, 0x5eull, 0x0ull);
    {   /* 007956e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007956e4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007956e4 RET 0x8 */
}
void fn_00799d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00799d69u, 1u, 0x56ull, 0x0ull);
    {   /* 00799d69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799d6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00799d6a MOV ESI,ECX */
    s3_instruction(c, 0x00799d6cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00799d6c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00799d70u, 5u, 0xffc6c8b4e8ull, 0x0ull);
    {   /* 00799d70 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x799d75u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00799d75u);
    s3_instruction(c, 0x00799d75u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00799d75 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799d79u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00799d79 MOV ECX,ESI */
    s3_instruction(c, 0x00799d7bu, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 00799d7b MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x00799d81u, 5u, 0x1be8ull, 0x0ull);
    {   /* 00799d81 CALL 0x799da1 */
        c->r[4] -= 4; wr32(c->r[4], 0x799d86u);
        CALL_FN(00799da1);
    }
    s3_verify_return(c, 0x00799d86u);
    s3_instruction(c, 0x00799d86u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00799d86 MOV ECX,ESI */
    s3_instruction(c, 0x00799d88u, 5u, 0x8a5e8ull, 0x0ull);
    {   /* 00799d88 CALL 0x79a632 */
        c->r[4] -= 4; wr32(c->r[4], 0x799d8du);
        CALL_FN(0079a632);
    }
    s3_verify_return(c, 0x00799d8du);
    s3_instruction(c, 0x00799d8du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00799d8d MOV ECX,ESI */
    s3_instruction(c, 0x00799d8fu, 5u, 0x8bde8ull, 0x0ull);
    {   /* 00799d8f CALL 0x79a651 */
        c->r[4] -= 4; wr32(c->r[4], 0x799d94u);
        CALL_FN(0079a651);
    }
    s3_verify_return(c, 0x00799d94u);
    s3_instruction(c, 0x00799d94u, 2u, 0x6aull, 0x0ull);
    {   /* 00799d94 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799d96u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00799d96 MOV ECX,ESI */
    s3_instruction(c, 0x00799d98u, 5u, 0x24672ce8ull, 0x0ull);
    {   /* 00799d98 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x799d9du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00799d9du);
    s3_instruction(c, 0x00799d9du, 1u, 0x5eull, 0x0ull);
    {   /* 00799d9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00799d9eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00799d9e RET 0x4 */
}
void fn_00799da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00799da1u, 5u, 0xab6bd0b8ull, 0x0ull);
    c->r[0] = 0xab6bd0u;  /* 00799da1 MOV EAX,0xab6bd0 */
    s3_instruction(c, 0x00799da6u, 5u, 0x2c6dede8ull, 0x0ull);
    {   /* 00799da6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x799dabu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00799dabu);
    s3_instruction(c, 0x00799dabu, 3u, 0x4cec83ull, 0x0ull);
    {   /* 00799dab SUB ESP,0x4c */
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
    s3_instruction(c, 0x00799daeu, 1u, 0x53ull, 0x0ull);
    {   /* 00799dae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799dafu, 1u, 0x56ull, 0x0ull);
    {   /* 00799daf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799db0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00799db0 MOV ESI,ECX */
    s3_instruction(c, 0x00799db2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00799db2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00799db5u, 1u, 0x57ull, 0x0ull);
    {   /* 00799db5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799db6u, 5u, 0xffc6c838e8ull, 0x0ull);
    {   /* 00799db6 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x799dbbu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00799dbbu);
    s3_instruction(c, 0x00799dbbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00799dbb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00799dbeu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00799dbe MOVZX EAX,AL */
    s3_instruction(c, 0x00799dc1u, 6u, 0xb48689ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 00799dc1 MOV dword ptr [ESI + 0xb4],EAX */
    s3_instruction(c, 0x00799dc7u, 2u, 0x86aull, 0x0ull);
    {   /* 00799dc7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799dc9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00799dc9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00799dccu, 1u, 0x50ull, 0x0ull);
    {   /* 00799dcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799dcdu, 5u, 0xffc98485e8ull, 0x0ull);
    {   /* 00799dcd CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0x799dd2u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x00799dd2u);
    s3_instruction(c, 0x00799dd2u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00799dd2 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00799dd5u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00799dd5 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799dd8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00799dd8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799ddau, 2u, 0xc30bull, 0x0ull);
    {   /* 00799dda OR EAX,EBX */
        uint32_t r_ = (c->r[0] | c->r[3]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799ddcu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799dec; }  /* 00799ddc JE 0x799dec */
    s3_instruction(c, 0x00799ddeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00799dde MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00799de1u, 5u, 0xffc6c843e8ull, 0x0ull);
    {   /* 00799de1 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x799de6u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00799de6u);
    s3_instruction(c, 0x00799de6u, 6u, 0xb88689ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[0]));  /* 00799de6 MOV dword ptr [ESI + 0xb8],EAX */
L_00799dec: ;
    s3_instruction(c, 0x00799decu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00799dec MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00799defu, 6u, 0xa4c681ull, 0x0ull);
    {   /* 00799def ADD ESI,0xa4 */
        uint32_t a_ = c->r[6], b_ = 0xa4u;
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
    s3_instruction(c, 0x00799df5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00799df5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00799df8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00799df8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00799dfbu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00799dfb MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00799dfeu, 5u, 0x1cdee8ull, 0x0ull);
    {   /* 00799dfe CALL 0x79bae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x799e03u);
        CALL_FN(0079bae1);
    }
    s3_verify_return(c, 0x00799e03u);
    s3_instruction(c, 0x00799e03u, 2u, 0x168bull, 0x0ull);
    c->r[2] = rd32(c->r[6]);  /* 00799e03 MOV EDX,dword ptr [ESI] */
    s3_instruction(c, 0x00799e05u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00799e05 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x00799e08u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 00799e08 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x00799e0au, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 00799e0a MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00799e11u, 2u, 0x3ebull, 0x0ull);
    goto L_00799e16;  /* 00799e11 JMP 0x799e16 */
L_00799e13: ;
    s3_instruction(c, 0x00799e13u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00799e13 MOV EDX,dword ptr [EBP + -0x14] */
L_00799e16: ;
    s3_instruction(c, 0x00799e16u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00799e16 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00799e19u, 1u, 0x48ull, 0x0ull);
    {   /* 00799e19 DEC EAX */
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
    s3_instruction(c, 0x00799e1au, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799e3c; }  /* 00799e1a JE 0x799e3c */
    s3_instruction(c, 0x00799e1cu, 1u, 0x48ull, 0x0ull);
    {   /* 00799e1c DEC EAX */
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
    s3_instruction(c, 0x00799e1du, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799e38; }  /* 00799e1d JE 0x799e38 */
    s3_instruction(c, 0x00799e1fu, 1u, 0x48ull, 0x0ull);
    {   /* 00799e1f DEC EAX */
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
    s3_instruction(c, 0x00799e20u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799e34; }  /* 00799e20 JE 0x799e34 */
    s3_instruction(c, 0x00799e22u, 1u, 0x48ull, 0x0ull);
    {   /* 00799e22 DEC EAX */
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
    s3_instruction(c, 0x00799e23u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799e30; }  /* 00799e23 JE 0x799e30 */
    s3_instruction(c, 0x00799e25u, 1u, 0x48ull, 0x0ull);
    {   /* 00799e25 DEC EAX */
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
    s3_instruction(c, 0x00799e26u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799e2c; }  /* 00799e26 JE 0x799e2c */
    s3_instruction(c, 0x00799e28u, 2u, 0xc033ull, 0x0ull);
    {   /* 00799e28 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799e2au, 2u, 0x13ebull, 0x0ull);
    goto L_00799e3f;  /* 00799e2a JMP 0x799e3f */
L_00799e2c: ;
    s3_instruction(c, 0x00799e2cu, 2u, 0x406aull, 0x0ull);
    {   /* 00799e2c PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799e2eu, 2u, 0xeebull, 0x0ull);
    goto L_00799e3e;  /* 00799e2e JMP 0x799e3e */
L_00799e30: ;
    s3_instruction(c, 0x00799e30u, 2u, 0x206aull, 0x0ull);
    {   /* 00799e30 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799e32u, 2u, 0xaebull, 0x0ull);
    goto L_00799e3e;  /* 00799e32 JMP 0x799e3e */
L_00799e34: ;
    s3_instruction(c, 0x00799e34u, 2u, 0x106aull, 0x0ull);
    {   /* 00799e34 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799e36u, 2u, 0x6ebull, 0x0ull);
    goto L_00799e3e;  /* 00799e36 JMP 0x799e3e */
L_00799e38: ;
    s3_instruction(c, 0x00799e38u, 2u, 0x86aull, 0x0ull);
    {   /* 00799e38 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799e3au, 2u, 0x2ebull, 0x0ull);
    goto L_00799e3e;  /* 00799e3a JMP 0x799e3e */
L_00799e3c: ;
    s3_instruction(c, 0x00799e3cu, 2u, 0x46aull, 0x0ull);
    {   /* 00799e3c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00799e3e: ;
    s3_instruction(c, 0x00799e3eu, 1u, 0x58ull, 0x0ull);
    {   /* 00799e3e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00799e3f: ;
    s3_instruction(c, 0x00799e3fu, 3u, 0xcc4523ull, 0x0ull);
    {   /* 00799e3f AND EAX,dword ptr [EBP + -0x34] */
        uint32_t r_ = (c->r[0] & rd32((c->r[5] + 0xffffffccu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799e42u, 2u, 0xc933ull, 0x0ull);
    {   /* 00799e42 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799e44u, 3u, 0xd04d23ull, 0x0ull);
    {   /* 00799e44 AND ECX,dword ptr [EBP + -0x30] */
        uint32_t r_ = (c->r[1] & rd32((c->r[5] + 0xffffffd0u))) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799e47u, 2u, 0xc10bull, 0x0ull);
    {   /* 00799e47 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799e49u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00799e94; }  /* 00799e49 JNE 0x799e94 */
    s3_instruction(c, 0x00799e4bu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00799e4b MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00799e4eu, 2u, 0xff33ull, 0x0ull);
    {   /* 00799e4e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00799e50: ;
    s3_instruction(c, 0x00799e50u, 2u, 0xd33bull, 0x0ull);
    {   /* 00799e50 CMP EDX,EBX */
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
    s3_instruction(c, 0x00799e52u, 6u, 0x1a0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00799ff8; }  /* 00799e52 JE 0x799ff8 */
    s3_instruction(c, 0x00799e58u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00799e58 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00799e5bu, 3u, 0xfc423bull, 0x0ull);
    {   /* 00799e5b CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799e5eu, 6u, 0x194830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00799ff8; }  /* 00799e5e JAE 0x799ff8 */
    s3_instruction(c, 0x00799e64u, 3u, 0x17048bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + c->r[2]));  /* 00799e64 MOV EAX,dword ptr [EDI + EDX*0x1] */
    s3_instruction(c, 0x00799e67u, 3u, 0x170c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[2]);  /* 00799e67 LEA ECX,dword ptr [EDI + EDX*0x1] */
    s3_instruction(c, 0x00799e6au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00799e6a CDQ */
    s3_instruction(c, 0x00799e6bu, 5u, 0xf4240beull, 0x0ull);
    c->r[6] = 0xf4240u;  /* 00799e6b MOV ESI,0xf4240 */
    s3_instruction(c, 0x00799e70u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x799e70u);  /* 00799e70 IDIV ESI */
    s3_instruction(c, 0x00799e72u, 3u, 0xf0453bull, 0x0ull);
    {   /* 00799e72 CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799e75u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00799e89; }  /* 00799e75 JNE 0x799e89 */
    s3_instruction(c, 0x00799e77u, 1u, 0x51ull, 0x0ull);
    {   /* 00799e77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799e78u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00799e78 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00799e7bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00799e7b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799e7du, 5u, 0x1c9be8ull, 0x0ull);
    {   /* 00799e7d CALL 0x79bb1d */
        c->r[4] -= 4; wr32(c->r[4], 0x799e82u);
        CALL_FN(0079bb1d);
    }
    s3_verify_return(c, 0x00799e82u);
    s3_instruction(c, 0x00799e82u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00799e82 MOV ECX,EAX */
    s3_instruction(c, 0x00799e84u, 5u, 0x1c16e8ull, 0x0ull);
    {   /* 00799e84 CALL 0x79ba9f */
        c->r[4] -= 4; wr32(c->r[4], 0x799e89u);
        CALL_FN(0079ba9f);
    }
    s3_verify_return(c, 0x00799e89u);
L_00799e89: ;
    s3_instruction(c, 0x00799e89u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00799e89 INC dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x00799e8cu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00799e8c MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00799e8fu, 3u, 0x1cc783ull, 0x0ull);
    {   /* 00799e8f ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    s3_instruction(c, 0x00799e92u, 2u, 0xbcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00799e50;  /* 00799e92 JMP 0x799e50 */
L_00799e94: ;
    s3_instruction(c, 0x00799e94u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00799e94 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00799e97u, 5u, 0xffc6c757e8ull, 0x0ull);
    {   /* 00799e97 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x799e9cu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00799e9cu);
    s3_instruction(c, 0x00799e9cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00799e9c MOVZX EAX,AL */
    s3_instruction(c, 0x00799e9fu, 2u, 0xff33ull, 0x0ull);
    {   /* 00799e9f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799ea1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00799ea1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00799ea3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00799ea3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00799ea6u, 6u, 0x14c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00799ff8; }  /* 00799ea6 JLE 0x799ff8 */
L_00799eac: ;
    s3_instruction(c, 0x00799eacu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00799eac LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00799eafu, 5u, 0x171e8ull, 0x0ull);
    {   /* 00799eaf CALL 0x79a025 */
        c->r[4] -= 4; wr32(c->r[4], 0x799eb4u);
        CALL_FN(0079a025);
    }
    s3_verify_return(c, 0x00799eb4u);
    s3_instruction(c, 0x00799eb4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00799eb4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799eb7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00799eb7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00799ebau, 1u, 0x50ull, 0x0ull);
    {   /* 00799eba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799ebbu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00799ebb MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00799ebfu, 5u, 0xffd49535e8ull, 0x0ull);
    {   /* 00799ebf CALL 0x4e33f9 */
        c->r[4] -= 4; wr32(c->r[4], 0x799ec4u);
        recomp_call(c, 0x4e33f9u);
    }
    s3_verify_return(c, 0x00799ec4u);
    s3_instruction(c, 0x00799ec4u, 1u, 0x59ull, 0x0ull);
    {   /* 00799ec4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00799ec5u, 1u, 0x59ull, 0x0ull);
    {   /* 00799ec5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00799ec6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00799ec6 MOV ESI,EAX */
    s3_instruction(c, 0x00799ec8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00799ec8 MOV ECX,ESI */
    s3_instruction(c, 0x00799ecau, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00799eca MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00799eceu, 5u, 0xffc8e9dce8ull, 0x0ull);
    {   /* 00799ece CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0x799ed3u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00799ed3u);
    s3_instruction(c, 0x00799ed3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00799ed3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00799ed6u, 5u, 0xffc8e9e6e8ull, 0x0ull);
    {   /* 00799ed6 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x799edbu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00799edbu);
    s3_instruction(c, 0x00799edbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00799edb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00799edeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00799ede LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00799ee1u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00799ee1 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00799ee4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00799ee4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00799ee8u, 5u, 0xffc8e9d4e8ull, 0x0ull);
    {   /* 00799ee8 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x799eedu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00799eedu);
    s3_instruction(c, 0x00799eedu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00799eed MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00799ef0u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00799ef0 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00799ef3u, 5u, 0xffc8e845e8ull, 0x0ull);
    {   /* 00799ef3 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x799ef8u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00799ef8u);
    s3_instruction(c, 0x00799ef8u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00799ef8 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00799efbu, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00799efb MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00799efeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00799efe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00799f00u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00799f00 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x799f03u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00799f03u);
    s3_instruction(c, 0x00799f03u, 3u, 0xa875ffull, 0x0ull);
    {   /* 00799f03 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f06u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00799f06 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00799f0cu, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00799f0c MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00799f0fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00799f0f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00799f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00799f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f13u, 3u, 0xb07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[7]));  /* 00799f13 MOV dword ptr [EBP + -0x50],EDI */
    s3_instruction(c, 0x00799f16u, 5u, 0xffe35723e8ull, 0x0ull);
    {   /* 00799f16 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x799f1bu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00799f1bu);
    s3_instruction(c, 0x00799f1bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00799f1b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00799f1du, 1u, 0x53ull, 0x0ull);
    {   /* 00799f1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f1eu, 1u, 0x53ull, 0x0ull);
    {   /* 00799f1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f1fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00799f1f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f21u, 1u, 0x50ull, 0x0ull);
    {   /* 00799f21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f22u, 1u, 0x53ull, 0x0ull);
    {   /* 00799f22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f23u, 1u, 0x53ull, 0x0ull);
    {   /* 00799f23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f24u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00799f24 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00799f28u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00799f28 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x799f2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00799f2eu);
    s3_instruction(c, 0x00799f2eu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00799f2e SHL EAX,0x1 */
    s3_instruction(c, 0x00799f30u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00799f30 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00799f33u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00799f33 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799f36u, 5u, 0x2c7255e8ull, 0x0ull);
    {   /* 00799f36 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x799f3bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00799f3bu);
    s3_instruction(c, 0x00799f3bu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00799f3b MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00799f41u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00799f41 MOV ESI,ESP */
    s3_instruction(c, 0x00799f43u, 3u, 0xa875ffull, 0x0ull);
    {   /* 00799f43 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f46u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00799f46 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00799f49u, 1u, 0x50ull, 0x0ull);
    {   /* 00799f49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f4au, 5u, 0xffe356efe8ull, 0x0ull);
    {   /* 00799f4a CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x799f4fu);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00799f4fu);
    s3_instruction(c, 0x00799f4fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00799f4f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00799f51u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 00799f51 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f56u, 1u, 0x56ull, 0x0ull);
    {   /* 00799f56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f57u, 2u, 0xff6aull, 0x0ull);
    {   /* 00799f57 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f59u, 1u, 0x50ull, 0x0ull);
    {   /* 00799f59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f5au, 1u, 0x53ull, 0x0ull);
    {   /* 00799f5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f5bu, 1u, 0x53ull, 0x0ull);
    {   /* 00799f5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f5cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00799f5c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00799f60u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00799f60 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x799f66u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00799f66u);
    s3_instruction(c, 0x00799f66u, 1u, 0x56ull, 0x0ull);
    {   /* 00799f66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f67u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00799f67 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00799f6au, 5u, 0xffc68c79e8ull, 0x0ull);
    {   /* 00799f6a CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x799f6fu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x00799f6fu);
    s3_instruction(c, 0x00799f6fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00799f6f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00799f72u, 1u, 0x50ull, 0x0ull);
    {   /* 00799f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799f73u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00799f73 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00799f76u, 5u, 0xffc68d20e8ull, 0x0ull);
    {   /* 00799f76 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x799f7bu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00799f7bu);
    s3_instruction(c, 0x00799f7bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00799f7b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00799f7eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00799f7e CMP ECX,EBX */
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
    s3_instruction(c, 0x00799f80u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799f8a; }  /* 00799f80 JE 0x799f8a */
    s3_instruction(c, 0x00799f82u, 5u, 0xffc68f1ee8ull, 0x0ull);
    {   /* 00799f82 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x799f87u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00799f87u);
    s3_instruction(c, 0x00799f87u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00799f87 MOV dword ptr [EBP + -0x1c],EBX */
L_00799f8a: ;
    s3_instruction(c, 0x00799f8au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00799f8a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00799f8du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00799f8d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00799f91u, 5u, 0xffc6c349e8ull, 0x0ull);
    {   /* 00799f91 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x799f96u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00799f96u);
    s3_instruction(c, 0x00799f96u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00799f96 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00799f99u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00799f99 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00799f9du, 5u, 0xffc6c33de8ull, 0x0ull);
    {   /* 00799f9d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x799fa2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00799fa2u);
    s3_instruction(c, 0x00799fa2u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00799fa2 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00799fa8u, 1u, 0x53ull, 0x0ull);
    {   /* 00799fa8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799fa9u, 2u, 0x16aull, 0x0ull);
    {   /* 00799fa9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799fabu, 3u, 0xa875ffull, 0x0ull);
    {   /* 00799fab PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799faeu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00799fae LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00799fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00799fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799fb2u, 5u, 0xffe39c21e8ull, 0x0ull);
    {   /* 00799fb2 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x799fb7u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x00799fb7u);
    s3_instruction(c, 0x00799fb7u, 2u, 0x30ffull, 0x0ull);
    {   /* 00799fb7 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799fb9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00799fb9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00799fbcu, 5u, 0xffc6b224e8ull, 0x0ull);
    {   /* 00799fbc CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x799fc1u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x00799fc1u);
    s3_instruction(c, 0x00799fc1u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00799fc1 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00799fc4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00799fc4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00799fc6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00799fce; }  /* 00799fc6 JE 0x799fce */
    s3_instruction(c, 0x00799fc8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00799fc8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00799fcau, 1u, 0x50ull, 0x0ull);
    {   /* 00799fca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799fcbu, 3u, 0x851ffull, 0x0ull);
    {   /* 00799fcb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x799fceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00799fceu);
L_00799fce: ;
    s3_instruction(c, 0x00799fceu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00799fce MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00799fd1u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00799fd1 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00799fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00799fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799fd5u, 2u, 0xff6aull, 0x0ull);
    {   /* 00799fd5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00799fd7u, 5u, 0x1b41e8ull, 0x0ull);
    {   /* 00799fd7 CALL 0x79bb1d */
        c->r[4] -= 4; wr32(c->r[4], 0x799fdcu);
        CALL_FN(0079bb1d);
    }
    s3_verify_return(c, 0x00799fdcu);
    s3_instruction(c, 0x00799fdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00799fdc MOV ECX,EAX */
    s3_instruction(c, 0x00799fdeu, 5u, 0x1abce8ull, 0x0ull);
    {   /* 00799fde CALL 0x79ba9f */
        c->r[4] -= 4; wr32(c->r[4], 0x799fe3u);
        CALL_FN(0079ba9f);
    }
    s3_verify_return(c, 0x00799fe3u);
    s3_instruction(c, 0x00799fe3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00799fe3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00799fe6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00799fe6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00799fe9u, 5u, 0x45e8ull, 0x0ull);
    {   /* 00799fe9 CALL 0x79a033 */
        c->r[4] -= 4; wr32(c->r[4], 0x799feeu);
        CALL_FN(0079a033);
    }
    s3_verify_return(c, 0x00799feeu);
    s3_instruction(c, 0x00799feeu, 1u, 0x47ull, 0x0ull);
    {   /* 00799fee INC EDI */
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
    s3_instruction(c, 0x00799fefu, 3u, 0xe87d3bull, 0x0ull);
    {   /* 00799fef CMP EDI,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00799ff2u, 6u, 0xfffffeb48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00799eac; }  /* 00799ff2 JL 0x799eac */
L_00799ff8: ;
    s3_instruction(c, 0x00799ff8u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00799ff8 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00799ffbu, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 00799ffb CMP dword ptr [EBP + -0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00799fffu, 6u, 0xfffffe0e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00799e13; }  /* 00799fff JLE 0x799e13 */
    s3_instruction(c, 0x0079a005u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a005 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a009u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0079a009 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079a00cu, 5u, 0x1ad0e8ull, 0x0ull);
    {   /* 0079a00c CALL 0x79bae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a011u);
        CALL_FN(0079bae1);
    }
    s3_verify_return(c, 0x0079a011u);
    s3_instruction(c, 0x0079a011u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079a011 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079a014u, 3u, 0x9c658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff9cu);  /* 0079a014 LEA ESP,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0079a017u, 1u, 0x5full, 0x0ull);
    {   /* 0079a017 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079a018u, 1u, 0x5eull, 0x0ull);
    {   /* 0079a018 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079a019u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079a019 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079a020u, 1u, 0x5bull, 0x0ull);
    {   /* 0079a020 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079a021u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079a021 LEAVE */
    s3_instruction(c, 0x0079a022u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079a022 RET 0x4 */
}
void fn_0079a025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a025u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0079a025 MOV EAX,ECX */
    s3_instruction(c, 0x0079a027u, 2u, 0xc933ull, 0x0ull);
    {   /* 0079a027 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a029u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0079a029 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0079a02cu, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0079a02c MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x0079a02fu, 3u, 0x184889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0079a02f MOV dword ptr [EAX + 0x18],ECX */
    s3_instruction(c, 0x0079a032u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079a032 RET */
}
void fn_0079a033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a033u, 5u, 0xab6bf2b8ull, 0x0ull);
    c->r[0] = 0xab6bf2u;  /* 0079a033 MOV EAX,0xab6bf2 */
    s3_instruction(c, 0x0079a038u, 5u, 0x2c6b5be8ull, 0x0ull);
    {   /* 0079a038 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a03du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079a03du);
    s3_instruction(c, 0x0079a03du, 1u, 0x51ull, 0x0ull);
    {   /* 0079a03d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a03eu, 1u, 0x53ull, 0x0ull);
    {   /* 0079a03e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a03fu, 1u, 0x56ull, 0x0ull);
    {   /* 0079a03f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a040u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079a040 MOV ESI,ECX */
    s3_instruction(c, 0x0079a042u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a042 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a043u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0079a043 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0079a046u, 3u, 0x147e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x14u);  /* 0079a046 LEA EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0079a049u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0079a049 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a04bu, 3u, 0x45f39ull, 0x0ull);
    {   /* 0079a04b CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x0079a04eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0079a04e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079a055u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a062; }  /* 0079a055 JE 0x79a062 */
    s3_instruction(c, 0x0079a057u, 1u, 0x53ull, 0x0ull);
    {   /* 0079a057 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a058u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0079a058 MOV ECX,EDI */
    s3_instruction(c, 0x0079a05au, 5u, 0xffc8e9f1e8ull, 0x0ull);
    {   /* 0079a05a CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a05fu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0079a05fu);
    s3_instruction(c, 0x0079a05fu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0079a05f MOV dword ptr [EDI + 0x4],EBX */
L_0079a062: ;
    s3_instruction(c, 0x0079a062u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0079a062 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0079a065u, 2u, 0xc33bull, 0x0ull);
    {   /* 0079a065 CMP EAX,EBX */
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
    s3_instruction(c, 0x0079a067u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0079a067 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0079a06au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a072; }  /* 0079a06a JE 0x79a072 */
    s3_instruction(c, 0x0079a06cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079a06c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079a06eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a06e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a06fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0079a06f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a072u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a072u);
L_0079a072: ;
    s3_instruction(c, 0x0079a072u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 0079a072 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0079a075u, 2u, 0xcb3bull, 0x0ull);
    {   /* 0079a075 CMP ECX,EBX */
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
    s3_instruction(c, 0x0079a077u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079a081; }  /* 0079a077 JE 0x79a081 */
    s3_instruction(c, 0x0079a079u, 5u, 0xffc68e27e8ull, 0x0ull);
    {   /* 0079a079 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a07eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0079a07eu);
    s3_instruction(c, 0x0079a07eu, 3u, 0xc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0079a07e MOV dword ptr [ESI + 0xc],EBX */
L_0079a081: ;
    s3_instruction(c, 0x0079a081u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079a081 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079a084u, 1u, 0x5full, 0x0ull);
    {   /* 0079a084 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079a085u, 1u, 0x5eull, 0x0ull);
    {   /* 0079a085 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079a086u, 1u, 0x5bull, 0x0ull);
    {   /* 0079a086 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079a087u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079a087 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079a08eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079a08e LEAVE */
    s3_instruction(c, 0x0079a08fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079a08f RET */
}
void fn_0079a632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a632u, 6u, 0xb4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb4u));  /* 0079a632 MOV EAX,dword ptr [ECX + 0xb4] */
    s3_instruction(c, 0x0079a638u, 3u, 0x5f883ull, 0x0ull);
    {   /* 0079a638 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a63bu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0079a642; }  /* 0079a63b JLE 0x79a642 */
    s3_instruction(c, 0x0079a63du, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0079a63d ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0079a640u, 2u, 0x2ebull, 0x0ull);
    goto L_0079a644;  /* 0079a640 JMP 0x79a644 */
L_0079a642: ;
    s3_instruction(c, 0x0079a642u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079a642 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079a644: ;
    s3_instruction(c, 0x0079a644u, 6u, 0x94898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x94u));  /* 0079a644 MOV ECX,dword ptr [ECX + 0x94] */
    s3_instruction(c, 0x0079a64au, 1u, 0x50ull, 0x0ull);
    {   /* 0079a64a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a64bu, 5u, 0xffd3d75ce8ull, 0x0ull);
    {   /* 0079a64b CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x79a650u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x0079a650u);
    s3_instruction(c, 0x0079a650u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079a650 RET */
}
void fn_0079a651(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079a651u, 5u, 0xab6d3fb8ull, 0x0ull);
    c->r[0] = 0xab6d3fu;  /* 0079a651 MOV EAX,0xab6d3f */
    s3_instruction(c, 0x0079a656u, 5u, 0x2c653de8ull, 0x0ull);
    {   /* 0079a656 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a65bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079a65bu);
    s3_instruction(c, 0x0079a65bu, 6u, 0x80ec81ull, 0x0ull);
    {   /* 0079a65b SUB ESP,0x80 */
        uint32_t a_ = c->r[4], b_ = 0x80u;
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
    s3_instruction(c, 0x0079a661u, 1u, 0x53ull, 0x0ull);
    {   /* 0079a661 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a662u, 1u, 0x56ull, 0x0ull);
    {   /* 0079a662 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a663u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a663 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a664u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079a664 MOV ESI,ECX */
    s3_instruction(c, 0x0079a666u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0079a666 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0079a66bu, 1u, 0x53ull, 0x0ull);
    {   /* 0079a66b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a66cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0079a66c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a66fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0079a66f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0079a672u, 5u, 0xffc6890ee8ull, 0x0ull);
    {   /* 0079a672 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a677u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079a677u);
    s3_instruction(c, 0x0079a677u, 2u, 0xff33ull, 0x0ull);
    {   /* 0079a677 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a679u, 2u, 0x36aull, 0x0ull);
    {   /* 0079a679 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a67bu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a67b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a67cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0079a67c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079a67fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0079a67f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0079a682u, 5u, 0xffc68924e8ull, 0x0ull);
    {   /* 0079a682 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x79a687u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0079a687u);
    s3_instruction(c, 0x0079a687u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0079a687 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x0079a68du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079a68d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079a691u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a69d; }  /* 0079a691 JNE 0x79a69d */
    s3_instruction(c, 0x0079a693u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a693 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a698u, 5u, 0x2c5747e8ull, 0x0ull);
    {   /* 0079a698 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a69du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a69du);
L_0079a69d: ;
    s3_instruction(c, 0x0079a69du, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0079a69d MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0079a6a3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079a6a3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a6a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a6a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6a7u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0079a6a7 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079a6aau, 1u, 0x50ull, 0x0ull);
    {   /* 0079a6aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6abu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a6ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6acu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a6ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6adu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a6ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6aeu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a6ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6afu, 1u, 0x57ull, 0x0ull);
    {   /* 0079a6af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6b0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0079a6b0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079a6b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a6b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6b4u, 5u, 0xffc8c5c5e8ull, 0x0ull);
    {   /* 0079a6b4 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x79a6b9u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0079a6b9u);
    s3_instruction(c, 0x0079a6b9u, 2u, 0x30ffull, 0x0ull);
    {   /* 0079a6b9 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6bbu, 6u, 0xc0c681ull, 0x0ull);
    {   /* 0079a6bb ADD ESI,0xc0 */
        uint32_t a_ = c->r[6], b_ = 0xc0u;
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
    s3_instruction(c, 0x0079a6c1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079a6c1 MOV ECX,ESI */
    s3_instruction(c, 0x0079a6c3u, 5u, 0xffc8e04ae8ull, 0x0ull);
    {   /* 0079a6c3 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a6c8u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0079a6c8u);
    s3_instruction(c, 0x0079a6c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0079a6c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079a6cbu, 5u, 0xffc7aff5e8ull, 0x0ull);
    {   /* 0079a6cb CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a6d0u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0079a6d0u);
    s3_instruction(c, 0x0079a6d0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0079a6d0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a6d4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0079a6d4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079a6d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a6d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6d8u, 5u, 0xffc68240e8ull, 0x0ull);
    {   /* 0079a6d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a6ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a6ddu);
    s3_instruction(c, 0x0079a6ddu, 2u, 0xc73bull, 0x0ull);
    {   /* 0079a6dd CMP EAX,EDI */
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
    s3_instruction(c, 0x0079a6dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a6df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a6e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a6e8; }  /* 0079a6e0 JGE 0x79a6e8 */
    s3_instruction(c, 0x0079a6e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a6e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6e3u, 5u, 0x2c56fce8ull, 0x0ull);
    {   /* 0079a6e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a6e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a6e8u);
L_0079a6e8: ;
    s3_instruction(c, 0x0079a6e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a6e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a6ecu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079a6ec LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a6efu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a6ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6f0u, 5u, 0xffc68228e8ull, 0x0ull);
    {   /* 0079a6f0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a6f5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a6f5u);
    s3_instruction(c, 0x0079a6f5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0079a6f5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0079a6f7u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a6f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a6f8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a700; }  /* 0079a6f8 JGE 0x79a700 */
    s3_instruction(c, 0x0079a6fau, 1u, 0x50ull, 0x0ull);
    {   /* 0079a6fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a6fbu, 5u, 0x2c56e4e8ull, 0x0ull);
    {   /* 0079a6fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a700u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a700u);
L_0079a700: ;
    s3_instruction(c, 0x0079a700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a703u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0079a703 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a706u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a707u, 5u, 0xffc8bef8e8ull, 0x0ull);
    {   /* 0079a707 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a70cu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0079a70cu);
    s3_instruction(c, 0x0079a70cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0079a70c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0079a70eu, 2u, 0x16aull, 0x0ull);
    {   /* 0079a70e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a710u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a711u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0079a711 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a714u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0079a714 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079a71bu, 5u, 0xffc768bfe8ull, 0x0ull);
    {   /* 0079a71b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x79a720u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0079a720u);
    s3_instruction(c, 0x0079a720u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0079a720 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0079a722u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079a722 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079a726u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a732; }  /* 0079a726 JNE 0x79a732 */
    s3_instruction(c, 0x0079a728u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a728 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a72du, 5u, 0x2c56b2e8ull, 0x0ull);
    {   /* 0079a72d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a732u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a732u);
L_0079a732: ;
    s3_instruction(c, 0x0079a732u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079a732 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079a734u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079a734 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079a736u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079a736 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079a739u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0079a739 MOV EDI,ESP */
    s3_instruction(c, 0x0079a73bu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0079a73b LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a73eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a73e MOVSD */
    s3_instruction(c, 0x0079a73fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a73f MOVSD */
    s3_instruction(c, 0x0079a740u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a740 MOVSD */
    s3_instruction(c, 0x0079a741u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a742u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0079a742 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0079a745u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a745 MOVSD */
    s3_instruction(c, 0x0079a746u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0079a746 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a749u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a749u);
    s3_instruction(c, 0x0079a749u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a749 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a74bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a75b; }  /* 0079a74b JGE 0x79a75b */
    s3_instruction(c, 0x0079a74du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0079a74d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a752u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0079a752 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a755u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a756u, 5u, 0x2c5697e8ull, 0x0ull);
    {   /* 0079a756 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a75bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079a75bu);
L_0079a75b: ;
    s3_instruction(c, 0x0079a75bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079a75b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a75eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a75e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a75fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079a75f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079a763u, 5u, 0xffc681b5e8ull, 0x0ull);
    {   /* 0079a763 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a768u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a768u);
    s3_instruction(c, 0x0079a768u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a768 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a76au, 1u, 0x59ull, 0x0ull);
    {   /* 0079a76a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a76bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a773; }  /* 0079a76b JGE 0x79a773 */
    s3_instruction(c, 0x0079a76du, 1u, 0x50ull, 0x0ull);
    {   /* 0079a76d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a76eu, 5u, 0x2c5671e8ull, 0x0ull);
    {   /* 0079a76e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a773u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a773u);
L_0079a773: ;
    s3_instruction(c, 0x0079a773u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a773 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a777u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079a777 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a77au, 5u, 0xffc7af46e8ull, 0x0ull);
    {   /* 0079a77a CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a77fu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0079a77fu);
    s3_instruction(c, 0x0079a77fu, 1u, 0x53ull, 0x0ull);
    {   /* 0079a77f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a780u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0079a780 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079a783u, 5u, 0xffc687fde8ull, 0x0ull);
    {   /* 0079a783 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a788u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079a788u);
    s3_instruction(c, 0x0079a788u, 1u, 0x53ull, 0x0ull);
    {   /* 0079a788 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a789u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0079a789 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a78cu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0079a78c MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a793u, 5u, 0xffc687ede8ull, 0x0ull);
    {   /* 0079a793 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a798u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079a798u);
    s3_instruction(c, 0x0079a798u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a798 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a79bu, 7u, 0xc0b883ull, 0x0ull);
    {   /* 0079a79b CMP dword ptr [EAX + 0xc0],0x0 */
        uint32_t ad_ = (c->r[0] + 0xc0u);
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
    s3_instruction(c, 0x0079a7a2u, 6u, 0xc0b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xc0u);  /* 0079a7a2 LEA ESI,dword ptr [EAX + 0xc0] */
    s3_instruction(c, 0x0079a7a8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0079a7a8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0079a7acu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a7b8; }  /* 0079a7ac JNE 0x79a7b8 */
    s3_instruction(c, 0x0079a7aeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a7ae PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7b3u, 5u, 0x2c562ce8ull, 0x0ull);
    {   /* 0079a7b3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a7b8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a7b8u);
L_0079a7b8: ;
    s3_instruction(c, 0x0079a7b8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079a7b8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079a7bau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079a7ba SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079a7bdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0079a7bd MOV EDI,ESP */
    s3_instruction(c, 0x0079a7bfu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 0079a7bf LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079a7c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7c2 MOVSD */
    s3_instruction(c, 0x0079a7c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7c3 MOVSD */
    s3_instruction(c, 0x0079a7c4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079a7c4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079a7c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7c6 MOVSD */
    s3_instruction(c, 0x0079a7c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7c7 MOVSD */
    s3_instruction(c, 0x0079a7c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079a7c8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079a7cbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0079a7cb MOV EDI,ESP */
    s3_instruction(c, 0x0079a7cdu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0079a7cd LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a7d0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7d0 MOVSD */
    s3_instruction(c, 0x0079a7d1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7d1 MOVSD */
    s3_instruction(c, 0x0079a7d2u, 2u, 0x4c6aull, 0x0ull);
    {   /* 0079a7d2 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7d4 MOVSD */
    s3_instruction(c, 0x0079a7d5u, 2u, 0x356aull, 0x0ull);
    {   /* 0079a7d5 PUSH 0x35 */
        uint32_t v_ = 0x35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a7d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7d8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0079a7d8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0079a7dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a7db MOVSD */
    s3_instruction(c, 0x0079a7dcu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0079a7dc CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a7e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a7e2u);
    s3_instruction(c, 0x0079a7e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a7e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a7e4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a7f4; }  /* 0079a7e4 JGE 0x79a7f4 */
    s3_instruction(c, 0x0079a7e6u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0079a7e6 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7ebu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0079a7eb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a7ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7efu, 5u, 0x2c55fee8ull, 0x0ull);
    {   /* 0079a7ef CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a7f4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079a7f4u);
L_0079a7f4: ;
    s3_instruction(c, 0x0079a7f4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079a7f4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a7f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a7f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a7f8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079a7f8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079a7fcu, 5u, 0xffc6811ce8ull, 0x0ull);
    {   /* 0079a7fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a801u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a801u);
    s3_instruction(c, 0x0079a801u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a801 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a803u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a803 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a804u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a80c; }  /* 0079a804 JGE 0x79a80c */
    s3_instruction(c, 0x0079a806u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a807u, 5u, 0x2c55d8e8ull, 0x0ull);
    {   /* 0079a807 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a80cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a80cu);
L_0079a80c: ;
    s3_instruction(c, 0x0079a80cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a80c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a810u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0079a810 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079a813u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a814u, 5u, 0xffc68104e8ull, 0x0ull);
    {   /* 0079a814 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a819u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a819u);
    s3_instruction(c, 0x0079a819u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a819 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a81bu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a81b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a81cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a824; }  /* 0079a81c JGE 0x79a824 */
    s3_instruction(c, 0x0079a81eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a81e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a81fu, 5u, 0x2c55c0e8ull, 0x0ull);
    {   /* 0079a81f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a824u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a824u);
L_0079a824: ;
    s3_instruction(c, 0x0079a824u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a824 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a827u, 7u, 0xc0b883ull, 0x0ull);
    {   /* 0079a827 CMP dword ptr [EAX + 0xc0],0x0 */
        uint32_t ad_ = (c->r[0] + 0xc0u);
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
    s3_instruction(c, 0x0079a82eu, 6u, 0xc0b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xc0u);  /* 0079a82e LEA ESI,dword ptr [EAX + 0xc0] */
    s3_instruction(c, 0x0079a834u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a840; }  /* 0079a834 JNE 0x79a840 */
    s3_instruction(c, 0x0079a836u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a836 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a83bu, 5u, 0x2c55a4e8ull, 0x0ull);
    {   /* 0079a83b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a840u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a840u);
L_0079a840: ;
    s3_instruction(c, 0x0079a840u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0079a840 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0079a842u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079a842 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079a844u, 2u, 0xff6aull, 0x0ull);
    {   /* 0079a844 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a846u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a846 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a847u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0079a847 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a84du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a84du);
    s3_instruction(c, 0x0079a84du, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a84d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a84fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a85d; }  /* 0079a84f JGE 0x79a85d */
    s3_instruction(c, 0x0079a851u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0079a851 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a856u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a856 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a857u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a858u, 5u, 0x2c5595e8ull, 0x0ull);
    {   /* 0079a858 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a85du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079a85du);
L_0079a85d: ;
    s3_instruction(c, 0x0079a85du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a85d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a860u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0079a860 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079a863u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a864u, 5u, 0xffc8bd9be8ull, 0x0ull);
    {   /* 0079a864 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a869u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0079a869u);
    s3_instruction(c, 0x0079a869u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0079a869 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0079a86bu, 2u, 0x16aull, 0x0ull);
    {   /* 0079a86b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a86du, 1u, 0x50ull, 0x0ull);
    {   /* 0079a86d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a86eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0079a86e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a871u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0079a871 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079a878u, 5u, 0xffc76762e8ull, 0x0ull);
    {   /* 0079a878 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x79a87du);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0079a87du);
    s3_instruction(c, 0x0079a87du, 3u, 0x3e83ull, 0x0ull);
    {   /* 0079a87d CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0079a880u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0079a880 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0079a884u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a890; }  /* 0079a884 JNE 0x79a890 */
    s3_instruction(c, 0x0079a886u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a886 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a88bu, 5u, 0x2c5554e8ull, 0x0ull);
    {   /* 0079a88b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a890u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a890u);
L_0079a890: ;
    s3_instruction(c, 0x0079a890u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079a890 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079a892u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079a892 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079a894u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0079a894 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0079a897u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0079a897 MOV EDI,ESP */
    s3_instruction(c, 0x0079a899u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0079a899 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a89cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a89c MOVSD */
    s3_instruction(c, 0x0079a89du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a89d MOVSD */
    s3_instruction(c, 0x0079a89eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a89e MOVSD */
    s3_instruction(c, 0x0079a89fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a89f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a8a0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0079a8a0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0079a8a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0079a8a3 MOVSD */
    s3_instruction(c, 0x0079a8a4u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0079a8a4 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x79a8aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a8aau);
    s3_instruction(c, 0x0079a8aau, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a8aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a8acu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a8bc; }  /* 0079a8ac JGE 0x79a8bc */
    s3_instruction(c, 0x0079a8aeu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0079a8ae PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a8b3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0079a8b3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a8b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a8b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a8b7u, 5u, 0x2c5536e8ull, 0x0ull);
    {   /* 0079a8b7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a8bcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079a8bcu);
L_0079a8bc: ;
    s3_instruction(c, 0x0079a8bcu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079a8bc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a8bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a8bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a8c0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0079a8c0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079a8c4u, 5u, 0xffc68054e8ull, 0x0ull);
    {   /* 0079a8c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a8c9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a8c9u);
    s3_instruction(c, 0x0079a8c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a8c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a8cbu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a8cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a8ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a8d4; }  /* 0079a8cc JGE 0x79a8d4 */
    s3_instruction(c, 0x0079a8ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a8ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a8cfu, 5u, 0x2c5510e8ull, 0x0ull);
    {   /* 0079a8cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a8d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a8d4u);
L_0079a8d4: ;
    s3_instruction(c, 0x0079a8d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079a8d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a8d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0079a8d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079a8dbu, 5u, 0xffc7ade5e8ull, 0x0ull);
    {   /* 0079a8db CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a8e0u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0079a8e0u);
    s3_instruction(c, 0x0079a8e0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a8e0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a8e3u, 7u, 0xc0b883ull, 0x0ull);
    {   /* 0079a8e3 CMP dword ptr [EAX + 0xc0],0x0 */
        uint32_t ad_ = (c->r[0] + 0xc0u);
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
    s3_instruction(c, 0x0079a8eau, 6u, 0xc0b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xc0u);  /* 0079a8ea LEA ESI,dword ptr [EAX + 0xc0] */
    s3_instruction(c, 0x0079a8f0u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0079a8f0 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0079a8f3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a8ff; }  /* 0079a8f3 JNE 0x79a8ff */
    s3_instruction(c, 0x0079a8f5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a8f5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a8fau, 5u, 0x2c54e5e8ull, 0x0ull);
    {   /* 0079a8fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a8ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a8ffu);
L_0079a8ff: ;
    s3_instruction(c, 0x0079a8ffu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0079a8ff MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0079a901u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079a901 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079a903u, 2u, 0x16aull, 0x0ull);
    {   /* 0079a903 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a905u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a905 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a906u, 6u, 0xb490ffull, 0x0ull);
    {   /* 0079a906 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a90cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a90cu);
    s3_instruction(c, 0x0079a90cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a90c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a90eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a91c; }  /* 0079a90e JGE 0x79a91c */
    s3_instruction(c, 0x0079a910u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0079a910 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a915u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a915 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a916u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a917u, 5u, 0x2c54d6e8ull, 0x0ull);
    {   /* 0079a917 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a91cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079a91cu);
L_0079a91c: ;
    s3_instruction(c, 0x0079a91cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0079a91c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0079a91fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a92b; }  /* 0079a91f JNE 0x79a92b */
    s3_instruction(c, 0x0079a921u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a921 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a926u, 5u, 0x2c54b9e8ull, 0x0ull);
    {   /* 0079a926 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a92bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a92bu);
L_0079a92b: ;
    s3_instruction(c, 0x0079a92bu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0079a92b MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0079a92du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079a92d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079a92fu, 2u, 0x16aull, 0x0ull);
    {   /* 0079a92f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a931u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a931 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a932u, 6u, 0xd890ffull, 0x0ull);
    {   /* 0079a932 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x79a938u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079a938u);
    s3_instruction(c, 0x0079a938u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079a938 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a93au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a948; }  /* 0079a93a JGE 0x79a948 */
    s3_instruction(c, 0x0079a93cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0079a93c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a941u, 1u, 0x57ull, 0x0ull);
    {   /* 0079a941 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a942u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a943u, 5u, 0x2c54aae8ull, 0x0ull);
    {   /* 0079a943 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a948u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0079a948u);
L_0079a948: ;
    s3_instruction(c, 0x0079a948u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079a948 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079a94bu, 6u, 0xa0b0ffull, 0x0ull);
    {   /* 0079a94b PUSH dword ptr [EAX + 0xa0] */
        uint32_t v_ = rd32((c->r[0] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a951u, 5u, 0xfff421c0e8ull, 0x0ull);
    {   /* 0079a951 CALL 0x6dcb16 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a956u);
        recomp_call(c, 0x6dcb16u);
    }
    s3_verify_return(c, 0x0079a956u);
    s3_instruction(c, 0x0079a956u, 2u, 0xff33ull, 0x0ull);
    {   /* 0079a956 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a958u, 1u, 0x59ull, 0x0ull);
    {   /* 0079a958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a959u, 6u, 0xffffff7cbd89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[7]));  /* 0079a959 MOV dword ptr [EBP + -0x84],EDI */
    s3_instruction(c, 0x0079a95fu, 3u, 0x807d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[7]));  /* 0079a95f MOV dword ptr [EBP + -0x80],EDI */
    s3_instruction(c, 0x0079a962u, 3u, 0x847d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 0079a962 MOV dword ptr [EBP + -0x7c],EDI */
    s3_instruction(c, 0x0079a965u, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 0079a965 MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x0079a96fu, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 0079a96f MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x0079a972u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0079a972 CMP ECX,EDI */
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
    s3_instruction(c, 0x0079a974u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0079a974 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079a97bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a980; }  /* 0079a97b JNE 0x79a980 */
    s3_instruction(c, 0x0079a97du, 2u, 0x16aull, 0x0ull);
    {   /* 0079a97d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a97fu, 1u, 0x59ull, 0x0ull);
    {   /* 0079a97f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0079a980: ;
    s3_instruction(c, 0x0079a980u, 2u, 0xff6aull, 0x0ull);
    {   /* 0079a980 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a982u, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 0079a982 LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0079a988u, 1u, 0x52ull, 0x0ull);
    {   /* 0079a988 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a989u, 1u, 0x51ull, 0x0ull);
    {   /* 0079a989 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a98au, 6u, 0xbe78d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d4u);  /* 0079a98a MOV ECX,dword ptr [0xbe78d4] */
    s3_instruction(c, 0x0079a990u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a991u, 5u, 0xffc7319be8ull, 0x0ull);
    {   /* 0079a991 CALL 0x40db31 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a996u);
        recomp_call(c, 0x40db31u);
    }
    s3_verify_return(c, 0x0079a996u);
    s3_instruction(c, 0x0079a996u, 2u, 0x36aull, 0x0ull);
    {   /* 0079a996 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a998u, 2u, 0xfe6aull, 0x0ull);
    {   /* 0079a998 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a99au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0079a99a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a99du, 5u, 0xffc68609e8ull, 0x0ull);
    {   /* 0079a99d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x79a9a2u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0079a9a2u);
    s3_instruction(c, 0x0079a9a2u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0079a9a2 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0079a9a4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0079a9a4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0079a9a8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079a9b4; }  /* 0079a9a8 JNE 0x79a9b4 */
    s3_instruction(c, 0x0079a9aau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0079a9aa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a9afu, 5u, 0x2c5430e8ull, 0x0ull);
    {   /* 0079a9af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a9b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a9b4u);
L_0079a9b4: ;
    s3_instruction(c, 0x0079a9b4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0079a9b4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0079a9b6u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079a9b6 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a9b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0079a9b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a9bau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0079a9ba LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a9bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a9bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a9beu, 5u, 0xffc79a38e8ull, 0x0ull);
    {   /* 0079a9be CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x79a9c3u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x0079a9c3u);
    s3_instruction(c, 0x0079a9c3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0079a9c3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079a9c6u, 5u, 0xffc7ace0e8ull, 0x0ull);
    {   /* 0079a9c6 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x79a9cbu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0079a9cbu);
    s3_instruction(c, 0x0079a9cbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079a9cb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079a9ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a9ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a9cfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079a9cf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079a9d3u, 5u, 0xffc67f45e8ull, 0x0ull);
    {   /* 0079a9d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79a9d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079a9d8u);
    s3_instruction(c, 0x0079a9d8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0079a9d8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0079a9dau, 1u, 0x59ull, 0x0ull);
    {   /* 0079a9da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079a9dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079a9e3; }  /* 0079a9db JGE 0x79a9e3 */
    s3_instruction(c, 0x0079a9ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0079a9dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079a9deu, 5u, 0x2c5401e8ull, 0x0ull);
    {   /* 0079a9de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79a9e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079a9e3u);
L_0079a9e3: ;
    s3_instruction(c, 0x0079a9e3u, 3u, 0x807d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff80u));  /* 0079a9e3 MOV EDI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0079a9e6u, 2u, 0xff85ull, 0x0ull);
    {   /* 0079a9e6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a9e8u, 6u, 0x128840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079ab16; }  /* 0079a9e8 JE 0x79ab16 */
L_0079a9ee: ;
    s3_instruction(c, 0x0079a9eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0079a9ee MOV ECX,EDI */
    s3_instruction(c, 0x0079a9f0u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0079a9f0 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0079a9f3u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0079a9f3 MOV EAX,EDI */
    s3_instruction(c, 0x0079a9f5u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 0079a9f5 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0079a9f8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0079a9f8 NEG EAX */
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
    s3_instruction(c, 0x0079a9fau, 2u, 0xc01bull, 0x0ull);
    {   /* 0079a9fa SBB EAX,EAX */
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
    s3_instruction(c, 0x0079a9fcu, 2u, 0xc723ull, 0x0ull);
    {   /* 0079a9fc AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079a9feu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0079a9fe MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0079aa01u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0079aa01 MOV EDX,EAX */
    s3_instruction(c, 0x0079aa03u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0079aa03 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0079aa06u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0079aa06 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aa08u, 2u, 0xd21bull, 0x0ull);
    {   /* 0079aa08 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aa0au, 2u, 0xd023ull, 0x0ull);
    {   /* 0079aa0a AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aa0cu, 1u, 0x53ull, 0x0ull);
    {   /* 0079aa0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa0du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0079aa0d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0079aa10u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 0079aa10 MOV EDI,EDX */
    s3_instruction(c, 0x0079aa12u, 5u, 0xffc6856ee8ull, 0x0ull);
    {   /* 0079aa12 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa17u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079aa17u);
    s3_instruction(c, 0x0079aa17u, 1u, 0x53ull, 0x0ull);
    {   /* 0079aa17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa18u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0079aa18 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0079aa1bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0079aa1b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0079aa1fu, 5u, 0xffc68561e8ull, 0x0ull);
    {   /* 0079aa1f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa24u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079aa24u);
    s3_instruction(c, 0x0079aa24u, 1u, 0x53ull, 0x0ull);
    {   /* 0079aa24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa25u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0079aa25 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0079aa28u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0079aa28 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0079aa2cu, 5u, 0xffc68554e8ull, 0x0ull);
    {   /* 0079aa2c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa31u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079aa31u);
    s3_instruction(c, 0x0079aa31u, 1u, 0x53ull, 0x0ull);
    {   /* 0079aa31 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa32u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0079aa32 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079aa35u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0079aa35 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0079aa39u, 5u, 0xffc68547e8ull, 0x0ull);
    {   /* 0079aa39 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa3eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0079aa3eu);
    s3_instruction(c, 0x0079aa3eu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0079aa3e MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0079aa41u, 2u, 0x36aull, 0x0ull);
    {   /* 0079aa41 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa43u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa44u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0079aa44 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079aa47u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079aa47 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079aa4bu, 5u, 0xffc6855be8ull, 0x0ull);
    {   /* 0079aa4b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa50u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0079aa50u);
    s3_instruction(c, 0x0079aa50u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 0079aa50 MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0079aa53u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0079aa53 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079aa56u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0079aa56 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0079aa59u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa5au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0079aa5a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0079aa5du, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa5eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0079aa5e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0079aa61u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa62u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0079aa62 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079aa65u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa66u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079aa66 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079aa69u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa6au, 1u, 0x56ull, 0x0ull);
    {   /* 0079aa6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa6bu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0079aa6b LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0079aa6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa6fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0079aa6f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0079aa73u, 5u, 0xffc8d783e8ull, 0x0ull);
    {   /* 0079aa73 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa78u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0079aa78u);
    s3_instruction(c, 0x0079aa78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079aa78 MOV ECX,EAX */
    s3_instruction(c, 0x0079aa7au, 5u, 0xffc8c12ce8ull, 0x0ull);
    {   /* 0079aa7a CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa7fu);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0079aa7fu);
    s3_instruction(c, 0x0079aa7fu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 0079aa7f LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0079aa82u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa83u, 5u, 0xffc67e95e8ull, 0x0ull);
    {   /* 0079aa83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079aa88u);
    s3_instruction(c, 0x0079aa88u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aa88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aa8au, 1u, 0x59ull, 0x0ull);
    {   /* 0079aa8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aa8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079aa93; }  /* 0079aa8b JGE 0x79aa93 */
    s3_instruction(c, 0x0079aa8du, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa8eu, 5u, 0x2c5351e8ull, 0x0ull);
    {   /* 0079aa8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aa93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079aa93u);
L_0079aa93: ;
    s3_instruction(c, 0x0079aa93u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079aa93 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079aa96u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aa96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aa97u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079aa97 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079aa9bu, 5u, 0xffc67e7de8ull, 0x0ull);
    {   /* 0079aa9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79aaa0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079aaa0u);
    s3_instruction(c, 0x0079aaa0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aaa0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aaa2u, 1u, 0x59ull, 0x0ull);
    {   /* 0079aaa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aaa3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079aaab; }  /* 0079aaa3 JGE 0x79aaab */
    s3_instruction(c, 0x0079aaa5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aaa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aaa6u, 5u, 0x2c5339e8ull, 0x0ull);
    {   /* 0079aaa6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aaabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079aaabu);
L_0079aaab: ;
    s3_instruction(c, 0x0079aaabu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0079aaab LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079aaaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079aaae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aaafu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0079aaaf MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0079aab3u, 5u, 0xffc67e65e8ull, 0x0ull);
    {   /* 0079aab3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79aab8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079aab8u);
    s3_instruction(c, 0x0079aab8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aab8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aabau, 1u, 0x59ull, 0x0ull);
    {   /* 0079aaba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aabbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079aac3; }  /* 0079aabb JGE 0x79aac3 */
    s3_instruction(c, 0x0079aabdu, 1u, 0x50ull, 0x0ull);
    {   /* 0079aabd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aabeu, 5u, 0x2c5321e8ull, 0x0ull);
    {   /* 0079aabe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aac3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079aac3u);
L_0079aac3: ;
    s3_instruction(c, 0x0079aac3u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0079aac3 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0079aac6u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aac7u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0079aac7 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0079aacbu, 5u, 0xffc67e4de8ull, 0x0ull);
    {   /* 0079aacb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79aad0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079aad0u);
    s3_instruction(c, 0x0079aad0u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aad0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aad2u, 1u, 0x59ull, 0x0ull);
    {   /* 0079aad2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aad3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079aadb; }  /* 0079aad3 JGE 0x79aadb */
    s3_instruction(c, 0x0079aad5u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aad5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aad6u, 5u, 0x2c5309e8ull, 0x0ull);
    {   /* 0079aad6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aadbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079aadbu);
L_0079aadb: ;
    s3_instruction(c, 0x0079aadbu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0079aadb LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0079aadeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079aade PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aadfu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0079aadf MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0079aae3u, 5u, 0xffc67e35e8ull, 0x0ull);
    {   /* 0079aae3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79aae8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079aae8u);
    s3_instruction(c, 0x0079aae8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079aae8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079aaeau, 1u, 0x59ull, 0x0ull);
    {   /* 0079aaea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079aaebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079aaf3; }  /* 0079aaeb JGE 0x79aaf3 */
    s3_instruction(c, 0x0079aaedu, 1u, 0x50ull, 0x0ull);
    {   /* 0079aaed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aaeeu, 5u, 0x2c52f1e8ull, 0x0ull);
    {   /* 0079aaee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79aaf3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079aaf3u);
L_0079aaf3: ;
    s3_instruction(c, 0x0079aaf3u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0079aaf3 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0079aaf6u, 1u, 0x50ull, 0x0ull);
    {   /* 0079aaf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079aaf7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079aaf7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079aafbu, 5u, 0xffc67e1de8ull, 0x0ull);
    {   /* 0079aafb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab00u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079ab00u);
    s3_instruction(c, 0x0079ab00u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ab00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ab02u, 1u, 0x59ull, 0x0ull);
    {   /* 0079ab02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079ab03u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079ab0b; }  /* 0079ab03 JGE 0x79ab0b */
    s3_instruction(c, 0x0079ab05u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ab05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab06u, 5u, 0x2c52d9e8ull, 0x0ull);
    {   /* 0079ab06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ab0bu);
L_0079ab0b: ;
    s3_instruction(c, 0x0079ab0bu, 2u, 0xff85ull, 0x0ull);
    {   /* 0079ab0b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ab0du, 6u, 0xfffffedb850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0079a9ee; }  /* 0079ab0d JNE 0x79a9ee */
    s3_instruction(c, 0x0079ab13u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0079ab13 MOV ESI,dword ptr [EBP + -0x14] */
L_0079ab16: ;
    s3_instruction(c, 0x0079ab16u, 1u, 0x53ull, 0x0ull);
    {   /* 0079ab16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab17u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0079ab17 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0079ab1au, 5u, 0xffc8c066e8ull, 0x0ull);
    {   /* 0079ab1a CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab1fu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0079ab1fu);
    s3_instruction(c, 0x0079ab1fu, 1u, 0x53ull, 0x0ull);
    {   /* 0079ab1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab20u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0079ab20 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0079ab23u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0079ab23 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0079ab27u, 5u, 0xffc8c059e8ull, 0x0ull);
    {   /* 0079ab27 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab2cu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0079ab2cu);
    s3_instruction(c, 0x0079ab2cu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0079ab2c LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0079ab2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079ab2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab30u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0079ab30 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0079ab33u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ab33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab34u, 2u, 0x206aull, 0x0ull);
    {   /* 0079ab34 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab36u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079ab36 MOV ECX,ESI */
    s3_instruction(c, 0x0079ab38u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0079ab38 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0079ab3cu, 5u, 0xffc8d6bae8ull, 0x0ull);
    {   /* 0079ab3c CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab41u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0079ab41u);
    s3_instruction(c, 0x0079ab41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079ab41 MOV ECX,EAX */
    s3_instruction(c, 0x0079ab43u, 5u, 0xffc8c0f0e8ull, 0x0ull);
    {   /* 0079ab43 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab48u);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x0079ab48u);
    s3_instruction(c, 0x0079ab48u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0079ab48 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0079ab4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079ab4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab4cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0079ab4c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0079ab50u, 5u, 0xffc67dc8e8ull, 0x0ull);
    {   /* 0079ab50 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab55u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079ab55u);
    s3_instruction(c, 0x0079ab55u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ab55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ab57u, 1u, 0x59ull, 0x0ull);
    {   /* 0079ab57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079ab58u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079ab60; }  /* 0079ab58 JGE 0x79ab60 */
    s3_instruction(c, 0x0079ab5au, 1u, 0x50ull, 0x0ull);
    {   /* 0079ab5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab5bu, 5u, 0x2c5284e8ull, 0x0ull);
    {   /* 0079ab5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ab60u);
L_0079ab60: ;
    s3_instruction(c, 0x0079ab60u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0079ab60 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0079ab63u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ab63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab64u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079ab64 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079ab68u, 5u, 0xffc67db0e8ull, 0x0ull);
    {   /* 0079ab68 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab6du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0079ab6du);
    s3_instruction(c, 0x0079ab6du, 2u, 0xc085ull, 0x0ull);
    {   /* 0079ab6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ab6fu, 1u, 0x59ull, 0x0ull);
    {   /* 0079ab6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079ab70u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079ab78; }  /* 0079ab70 JGE 0x79ab78 */
    s3_instruction(c, 0x0079ab72u, 1u, 0x50ull, 0x0ull);
    {   /* 0079ab72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079ab73u, 5u, 0x2c526ce8ull, 0x0ull);
    {   /* 0079ab73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0079ab78u);
L_0079ab78: ;
    s3_instruction(c, 0x0079ab78u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079ab78 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079ab7cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 0079ab7c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0079ab82u, 10u, 0x6bcffffff7485c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0xaf06bcu));  /* 0079ab82 MOV dword ptr [EBP + -0x8c],0xaf06bc */
    s3_instruction(c, 0x0079ab8cu, 5u, 0xffc7c059e8ull, 0x0ull);
    {   /* 0079ab8c CALL 0x416bea */
        c->r[4] -= 4; wr32(c->r[4], 0x79ab91u);
        recomp_call(c, 0x416beau);
    }
    s3_verify_return(c, 0x0079ab91u);
    s3_instruction(c, 0x0079ab91u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079ab91 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079ab94u, 1u, 0x5full, 0x0ull);
    {   /* 0079ab94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079ab95u, 1u, 0x5eull, 0x0ull);
    {   /* 0079ab95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079ab96u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079ab96 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079ab9du, 1u, 0x5bull, 0x0ull);
    {   /* 0079ab9d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079ab9eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079ab9e LEAVE */
    s3_instruction(c, 0x0079ab9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079ab9f RET */
}
void fn_0079b27d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b27du, 5u, 0xab6e34b8ull, 0x0ull);
    c->r[0] = 0xab6e34u;  /* 0079b27d MOV EAX,0xab6e34 */
    s3_instruction(c, 0x0079b282u, 5u, 0x2c5911e8ull, 0x0ull);
    {   /* 0079b282 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b287u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079b287u);
    s3_instruction(c, 0x0079b287u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0079b287 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0079b28au, 1u, 0x53ull, 0x0ull);
    {   /* 0079b28a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b28bu, 1u, 0x56ull, 0x0ull);
    {   /* 0079b28b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b28cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0079b28c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b28eu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b28e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b28fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0079b28f MOV EDI,ECX */
    s3_instruction(c, 0x0079b291u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0079b291 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0079b294u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 0079b294 CMP dword ptr [EBP + 0xc],EBX */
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
    s3_instruction(c, 0x0079b297u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0079b297 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0079b29au, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079b2c6; }  /* 0079b29a JNE 0x79b2c6 */
    s3_instruction(c, 0x0079b29cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0079b29c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b29fu, 5u, 0xda368ull, 0x0ull);
    {   /* 0079b29f PUSH 0xda3 */
        uint32_t v_ = 0xda3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b2a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2a5u, 5u, 0x355be8ull, 0x0ull);
    {   /* 0079b2a5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b2aau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b2aau);
    s3_instruction(c, 0x0079b2aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b2aa MOV ECX,EAX */
    s3_instruction(c, 0x0079b2acu, 5u, 0xffc6b1a4e8ull, 0x0ull);
    {   /* 0079b2ac CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b2b1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b2b1u);
    s3_instruction(c, 0x0079b2b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b2b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0079b2b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b2b5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0079b2b5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079b2b9u, 5u, 0xffc7cf0be8ull, 0x0ull);
    {   /* 0079b2b9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b2beu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0079b2beu);
    s3_instruction(c, 0x0079b2beu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0079b2be MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0079b2c1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b2c1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b2c4u, 2u, 0x40ebull, 0x0ull);
    goto L_0079b306;  /* 0079b2c4 JMP 0x79b306 */
L_0079b2c6: ;
    s3_instruction(c, 0x0079b2c6u, 2u, 0x646aull, 0x0ull);
    {   /* 0079b2c6 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2c8u, 1u, 0x5eull, 0x0ull);
    {   /* 0079b2c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b2c9u, 3u, 0x87539ull, 0x0ull);
    {   /* 0079b2c9 CMP dword ptr [EBP + 0x8],ESI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0079b2ccu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0079b2d1; }  /* 0079b2cc JG 0x79b2d1 */
    s3_instruction(c, 0x0079b2ceu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0079b2ce MOV ESI,dword ptr [EBP + 0x8] */
L_0079b2d1: ;
    s3_instruction(c, 0x0079b2d1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0079b2d1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079b2d4u, 5u, 0xda268ull, 0x0ull);
    {   /* 0079b2d4 PUSH 0xda2 */
        uint32_t v_ = 0xda2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b2d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2dau, 5u, 0x3526e8ull, 0x0ull);
    {   /* 0079b2da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b2dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b2dfu);
    s3_instruction(c, 0x0079b2dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b2df MOV ECX,EAX */
    s3_instruction(c, 0x0079b2e1u, 5u, 0xffc6b16fe8ull, 0x0ull);
    {   /* 0079b2e1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b2e6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b2e6u);
    s3_instruction(c, 0x0079b2e6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0079b2e6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2e9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0079b2e9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b2ebu, 1u, 0x56ull, 0x0ull);
    {   /* 0079b2eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2ecu, 3u, 0x875ffull, 0x0ull);
    {   /* 0079b2ec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2efu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079b2ef MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079b2f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b2f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2f4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079b2f4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b2f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b2f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b2f8u, 5u, 0xffcaa84ee8ull, 0x0ull);
    {   /* 0079b2f8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x79b2fdu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0079b2fdu);
    s3_instruction(c, 0x0079b2fdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 0079b2fd ADD ESP,0x14 */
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
    s3_instruction(c, 0x0079b300u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0079b300 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0079b303u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0079b303 LEA ECX,dword ptr [EBP + -0x14] */
L_0079b306: ;
    s3_instruction(c, 0x0079b306u, 5u, 0xffc6afd4e8ull, 0x0ull);
    {   /* 0079b306 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x79b30bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0079b30bu);
    s3_instruction(c, 0x0079b30bu, 1u, 0x53ull, 0x0ull);
    {   /* 0079b30b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b30cu, 1u, 0x53ull, 0x0ull);
    {   /* 0079b30c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b30du, 1u, 0x53ull, 0x0ull);
    {   /* 0079b30d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b30eu, 1u, 0x53ull, 0x0ull);
    {   /* 0079b30e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b30fu, 1u, 0x51ull, 0x0ull);
    {   /* 0079b30f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b310u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079b310 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b313u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079b313 MOV ECX,ESP */
    s3_instruction(c, 0x0079b315u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0079b315 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0079b318u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b319u, 5u, 0xffc8cef3e8ull, 0x0ull);
    {   /* 0079b319 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b31eu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0079b31eu);
    s3_instruction(c, 0x0079b31eu, 5u, 0x1f78dae8ull, 0x0ull);
    {   /* 0079b31e CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0x79b323u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x0079b323u);
    s3_instruction(c, 0x0079b323u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0079b323 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0079b326u, 3u, 0x6f883ull, 0x0ull);
    {   /* 0079b326 CMP EAX,0x6 */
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
    s3_instruction(c, 0x0079b329u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b333; }  /* 0079b329 JE 0x79b333 */
    s3_instruction(c, 0x0079b32bu, 6u, 0xbc9f89ull, 0x0ull);
    wr32((c->r[7] + 0xbcu), (uint32_t)(c->r[3]));  /* 0079b32b MOV dword ptr [EDI + 0xbc],EBX */
    s3_instruction(c, 0x0079b331u, 2u, 0x32ebull, 0x0ull);
    goto L_0079b365;  /* 0079b331 JMP 0x79b365 */
L_0079b333: ;
    s3_instruction(c, 0x0079b333u, 2u, 0x406aull, 0x0ull);
    {   /* 0079b333 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b335u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0079b335 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b338u, 5u, 0xfff51691e8ull, 0x0ull);
    {   /* 0079b338 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x79b33du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x0079b33du);
    s3_instruction(c, 0x0079b33du, 2u, 0x1b6aull, 0x0ull);
    {   /* 0079b33d PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b33fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0079b33f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b342u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079b342 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079b346u, 5u, 0xffc6b1fee8ull, 0x0ull);
    {   /* 0079b346 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b34bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0079b34bu);
    s3_instruction(c, 0x0079b34bu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 0079b34b MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x0079b351u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b351 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b354u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b355u, 5u, 0xffcfb021e8ull, 0x0ull);
    {   /* 0079b355 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x79b35au);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x0079b35au);
    s3_instruction(c, 0x0079b35au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0079b35a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0079b35du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0079b35d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0079b360u, 5u, 0xffc8d98ce8ull, 0x0ull);
    {   /* 0079b360 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b365u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x0079b365u);
L_0079b365: ;
    s3_instruction(c, 0x0079b365u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079b365 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b369u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0079b369 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b36cu, 5u, 0xffc6af6ee8ull, 0x0ull);
    {   /* 0079b36c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x79b371u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0079b371u);
    s3_instruction(c, 0x0079b371u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079b371 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079b374u, 1u, 0x5full, 0x0ull);
    {   /* 0079b374 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079b375u, 1u, 0x5eull, 0x0ull);
    {   /* 0079b375 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b376u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079b376 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079b37du, 1u, 0x5bull, 0x0ull);
    {   /* 0079b37d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079b37eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079b37e LEAVE */
    s3_instruction(c, 0x0079b37fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0079b37f RET 0x8 */
}
static void body_0079b382(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x79b863u: goto L_0079b863;
    case 0x79b868u: goto L_0079b868;
    default: break;
    }
    s3_instruction(c, 0x0079b382u, 5u, 0xab6edcb8ull, 0x0ull);
    c->r[0] = 0xab6edcu;  /* 0079b382 MOV EAX,0xab6edc */
    s3_instruction(c, 0x0079b387u, 5u, 0x2c580ce8ull, 0x0ull);
    {   /* 0079b387 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b38cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079b38cu);
    s3_instruction(c, 0x0079b38cu, 3u, 0x40ec83ull, 0x0ull);
    {   /* 0079b38c SUB ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x0079b38fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079b38f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b392u, 1u, 0x53ull, 0x0ull);
    {   /* 0079b392 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b393u, 1u, 0x56ull, 0x0ull);
    {   /* 0079b393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b394u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b394 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b395u, 2u, 0xff33ull, 0x0ull);
    {   /* 0079b395 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b397u, 5u, 0x1362dull, 0x0ull);
    {   /* 0079b397 SUB EAX,0x136 */
        uint32_t a_ = c->r[0], b_ = 0x136u;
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
    s3_instruction(c, 0x0079b39cu, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 0079b39c MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x0079b39fu, 6u, 0x305840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b6aa; }  /* 0079b39f JE 0x79b6aa */
    s3_instruction(c, 0x0079b3a5u, 1u, 0x48ull, 0x0ull);
    {   /* 0079b3a5 DEC EAX */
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
    s3_instruction(c, 0x0079b3a6u, 6u, 0x4bc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0079b868; }  /* 0079b3a6 JNE 0x79b868 */
    s3_instruction(c, 0x0079b3acu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0079b3ac MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b3afu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079b3af MOV ECX,EBX */
    s3_instruction(c, 0x0079b3b1u, 5u, 0xffc6b23de8ull, 0x0ull);
    {   /* 0079b3b1 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b3b6u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0079b3b6u);
    s3_instruction(c, 0x0079b3b6u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0079b3b6 MOVZX EAX,AL */
    s3_instruction(c, 0x0079b3b9u, 3u, 0x23e883ull, 0x0ull);
    {   /* 0079b3b9 SUB EAX,0x23 */
        uint32_t a_ = c->r[0], b_ = 0x23u;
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
    s3_instruction(c, 0x0079b3bcu, 6u, 0x28b840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b64d; }  /* 0079b3bc JE 0x79b64d */
    s3_instruction(c, 0x0079b3c2u, 1u, 0x48ull, 0x0ull);
    {   /* 0079b3c2 DEC EAX */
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
    s3_instruction(c, 0x0079b3c3u, 6u, 0x210840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b5d9; }  /* 0079b3c3 JE 0x79b5d9 */
    s3_instruction(c, 0x0079b3c9u, 1u, 0x48ull, 0x0ull);
    {   /* 0079b3c9 DEC EAX */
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
    s3_instruction(c, 0x0079b3cau, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b3fc; }  /* 0079b3ca JE 0x79b3fc */
    s3_instruction(c, 0x0079b3ccu, 1u, 0x48ull, 0x0ull);
    {   /* 0079b3cc DEC EAX */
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
    s3_instruction(c, 0x0079b3cdu, 6u, 0x495850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0079b868; }  /* 0079b3cd JNE 0x79b868 */
    s3_instruction(c, 0x0079b3d3u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b3d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b3d4u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b3d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b3d5u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b3d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b3d6u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b3d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b3d7u, 1u, 0x51ull, 0x0ull);
    {   /* 0079b3d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b3d8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0079b3d8 MOV EAX,ESP */
    s3_instruction(c, 0x0079b3dau, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0079b3da MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0079b3ddu, 5u, 0xda168ull, 0x0ull);
    {   /* 0079b3dd PUSH 0xda1 */
        uint32_t v_ = 0xda1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b3e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b3e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b3e3u, 5u, 0x341de8ull, 0x0ull);
    {   /* 0079b3e3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b3e8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b3e8u);
    s3_instruction(c, 0x0079b3e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b3e8 MOV ECX,EAX */
    s3_instruction(c, 0x0079b3eau, 5u, 0xffc6b066e8ull, 0x0ull);
    {   /* 0079b3ea CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b3efu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b3efu);
    s3_instruction(c, 0x0079b3efu, 5u, 0x1f75e9e8ull, 0x0ull);
    {   /* 0079b3ef CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x79b3f4u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0079b3f4u);
    s3_instruction(c, 0x0079b3f4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0079b3f4 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0079b3f7u, 5u, 0x46ce9ull, 0x0ull);
    goto L_0079b868;  /* 0079b3f7 JMP 0x79b868 */
L_0079b3fc: ;
    s3_instruction(c, 0x0079b3fcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079b3fc MOV ECX,EBX */
    s3_instruction(c, 0x0079b3feu, 5u, 0xffc6b226e8ull, 0x0ull);
    {   /* 0079b3fe CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b403u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0079b403u);
    s3_instruction(c, 0x0079b403u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079b403 MOV ECX,EBX */
    s3_instruction(c, 0x0079b405u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0079b405 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0079b408u, 5u, 0xffc6b21ce8ull, 0x0ull);
    {   /* 0079b408 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b40du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0079b40du);
    s3_instruction(c, 0x0079b40du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079b40d MOV ECX,EBX */
    s3_instruction(c, 0x0079b40fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0079b40f MOV ESI,EAX */
    s3_instruction(c, 0x0079b411u, 5u, 0xffc6b1dde8ull, 0x0ull);
    {   /* 0079b411 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b416u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0079b416u);
    s3_instruction(c, 0x0079b416u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 0079b416 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x0079b419u, 6u, 0x3b9ac9fffe81ull, 0x0ull);
    {   /* 0079b419 CMP ESI,0x3b9ac9ff */
        uint32_t a_ = c->r[6], b_ = 0x3b9ac9ffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b41fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0079b41f MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079b426u, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b4f8; }  /* 0079b426 JE 0x79b4f8 */
    s3_instruction(c, 0x0079b42cu, 2u, 0xfe3cull, 0x0ull);
    {   /* 0079b42c CMP AL,0xfe */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xfeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b42eu, 6u, 0xc4830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0079b4f8; }  /* 0079b42e JAE 0x79b4f8 */
    s3_instruction(c, 0x0079b434u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0079b434 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0079b43au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0079b43a MOVZX EAX,AL */
    s3_instruction(c, 0x0079b43du, 1u, 0x50ull, 0x0ull);
    {   /* 0079b43d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b43eu, 5u, 0xffd97b30e8ull, 0x0ull);
    {   /* 0079b43e CALL 0x532f73 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b443u);
        recomp_call(c, 0x532f73u);
    }
    s3_verify_return(c, 0x0079b443u);
    s3_instruction(c, 0x0079b443u, 2u, 0xff6aull, 0x0ull);
    {   /* 0079b443 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b445u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b445 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b446u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0079b446 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b449u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0079b449 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0079b44cu, 5u, 0xffc791c6e8ull, 0x0ull);
    {   /* 0079b44c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b451u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0079b451u);
    s3_instruction(c, 0x0079b451u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0079b451 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0079b454u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0079b454 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0079b457u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b457 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b458u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0079b458 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b45bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b45b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b45cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0079b45c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079b45fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b45f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b460u, 1u, 0x51ull, 0x0ull);
    {   /* 0079b460 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b461u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079b461 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b464u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079b464 MOV ECX,ESP */
    s3_instruction(c, 0x0079b466u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 0079b466 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x0079b469u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b46au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0079b46a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079b46eu, 5u, 0xffc8cd9ee8ull, 0x0ull);
    {   /* 0079b46e CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b473u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0079b473u);
    s3_instruction(c, 0x0079b473u, 5u, 0x1ed0dfe8ull, 0x0ull);
    {   /* 0079b473 CALL 0x988557 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b478u);
        recomp_call(c, 0x988557u);
    }
    s3_verify_return(c, 0x0079b478u);
    s3_instruction(c, 0x0079b478u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0079b478 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0079b47bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0079b47b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079b47eu, 5u, 0xda068ull, 0x0ull);
    {   /* 0079b47e PUSH 0xda0 */
        uint32_t v_ = 0xda0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b483u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b484u, 5u, 0x337ce8ull, 0x0ull);
    {   /* 0079b484 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b489u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b489u);
    s3_instruction(c, 0x0079b489u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b489 MOV ECX,EAX */
    s3_instruction(c, 0x0079b48bu, 5u, 0xffc6afc5e8ull, 0x0ull);
    {   /* 0079b48b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b490u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b490u);
    s3_instruction(c, 0x0079b490u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0079b490 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b492u, 2u, 0x646aull, 0x0ull);
    {   /* 0079b492 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b494u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0079b494 MOV EAX,ESI */
    s3_instruction(c, 0x0079b496u, 1u, 0x5eull, 0x0ull);
    {   /* 0079b496 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b497u, 2u, 0xd233ull, 0x0ull);
    {   /* 0079b497 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b499u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x79b499u);  /* 0079b499 DIV ESI */
    s3_instruction(c, 0x0079b49bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0079b49b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b49eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0079b49e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0079b4a2u, 1u, 0x52ull, 0x0ull);
    {   /* 0079b4a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b4a3u, 3u, 0x875ffull, 0x0ull);
    {   /* 0079b4a3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b4a6u, 1u, 0x51ull, 0x0ull);
    {   /* 0079b4a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b4a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b4a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b4a8u, 5u, 0xffcaa69ee8ull, 0x0ull);
    {   /* 0079b4a8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x79b4adu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0079b4adu);
    s3_instruction(c, 0x0079b4adu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0079b4ad MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0079b4b0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0079b4b0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0079b4b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0079b4b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0079b4b5u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0079b4b5 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0079b4b9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b4c5; }  /* 0079b4b9 JE 0x79b4c5 */
    s3_instruction(c, 0x0079b4bbu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0079b4bb ADD EAX,-0xc */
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
    s3_instruction(c, 0x0079b4beu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b4be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b4bfu, 5u, 0xffc8d84fe8ull, 0x0ull);
    {   /* 0079b4bf CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b4c4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0079b4c4u);
    s3_instruction(c, 0x0079b4c4u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b4c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0079b4c5: ;
    s3_instruction(c, 0x0079b4c5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0079b4c5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0079b4c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0079b4c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0079b4cau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0079b4ca MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0079b4ceu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b4da; }  /* 0079b4ce JE 0x79b4da */
    s3_instruction(c, 0x0079b4d0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0079b4d0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0079b4d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b4d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b4d4u, 5u, 0xffc8d83ae8ull, 0x0ull);
    {   /* 0079b4d4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b4d9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0079b4d9u);
    s3_instruction(c, 0x0079b4d9u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b4d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0079b4da: ;
    s3_instruction(c, 0x0079b4dau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0079b4da MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b4ddu, 2u, 0xc73bull, 0x0ull);
    {   /* 0079b4dd CMP EAX,EDI */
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
    s3_instruction(c, 0x0079b4dfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0079b4df MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0079b4e3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b4ef; }  /* 0079b4e3 JE 0x79b4ef */
    s3_instruction(c, 0x0079b4e5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0079b4e5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0079b4e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b4e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b4e9u, 5u, 0xffc8d825e8ull, 0x0ull);
    {   /* 0079b4e9 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b4eeu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0079b4eeu);
    s3_instruction(c, 0x0079b4eeu, 1u, 0x59ull, 0x0ull);
    {   /* 0079b4ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0079b4ef: ;
    s3_instruction(c, 0x0079b4efu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0079b4ef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b4f2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079b4f2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079b4f6u, 2u, 0x2debull, 0x0ull);
    goto L_0079b525;  /* 0079b4f6 JMP 0x79b525 */
L_0079b4f8: ;
    s3_instruction(c, 0x0079b4f8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0079b4f8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079b4fbu, 5u, 0xd9f68ull, 0x0ull);
    {   /* 0079b4fb PUSH 0xd9f */
        uint32_t v_ = 0xd9fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b500u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b501u, 5u, 0x32ffe8ull, 0x0ull);
    {   /* 0079b501 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b506u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b506u);
    s3_instruction(c, 0x0079b506u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b506 MOV ECX,EAX */
    s3_instruction(c, 0x0079b508u, 5u, 0xffc6af48e8ull, 0x0ull);
    {   /* 0079b508 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b50du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b50du);
    s3_instruction(c, 0x0079b50du, 2u, 0x30ffull, 0x0ull);
    {   /* 0079b50d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b50fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0079b50f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b512u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b513u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0079b513 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0079b517u, 5u, 0xffcaa62fe8ull, 0x0ull);
    {   /* 0079b517 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x79b51cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0079b51cu);
    s3_instruction(c, 0x0079b51cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0079b51c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0079b51fu, 1u, 0x59ull, 0x0ull);
    {   /* 0079b51f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b520u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b520 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079b521u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079b521 MOV byte ptr [EBP + -0x4],0x2 */
L_0079b525: ;
    s3_instruction(c, 0x0079b525u, 2u, 0xc73bull, 0x0ull);
    {   /* 0079b525 CMP EAX,EDI */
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
    s3_instruction(c, 0x0079b527u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b533; }  /* 0079b527 JE 0x79b533 */
    s3_instruction(c, 0x0079b529u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0079b529 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0079b52cu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b52c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b52du, 5u, 0xffc8d7e1e8ull, 0x0ull);
    {   /* 0079b52d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b532u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0079b532u);
    s3_instruction(c, 0x0079b532u, 1u, 0x59ull, 0x0ull);
    {   /* 0079b532 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0079b533: ;
    s3_instruction(c, 0x0079b533u, 5u, 0x6e868ull, 0x0ull);
    {   /* 0079b533 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b538u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079b538 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079b53du, 5u, 0xffc67b23e8ull, 0x0ull);
    {   /* 0079b53d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b542u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0079b542u);
    TAIL_FN2(0079b542); return;
L_0079b5d9: ;
    s3_instruction(c, 0x0079b5d9u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 0079b5d9 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x0079b5deu, 2u, 0xc73bull, 0x0ull);
    {   /* 0079b5de CMP EAX,EDI */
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
    s3_instruction(c, 0x0079b5e0u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b5fd; }  /* 0079b5e0 JE 0x79b5fd */
    s3_instruction(c, 0x0079b5e2u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0079b5e2 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0079b5e5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079b5e5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079b5e7u, 5u, 0xbf0d0868ull, 0x0ull);
    {   /* 0079b5e7 PUSH 0xbf0d08 */
        uint32_t v_ = 0xbf0d08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b5ecu, 3u, 0x4850ffull, 0x0ull);
    {   /* 0079b5ec CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b5efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b5efu);
    s3_instruction(c, 0x0079b5efu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0079b5ef MOV ESI,EAX */
    s3_instruction(c, 0x0079b5f1u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0079b5f1 NEG ESI */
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
    s3_instruction(c, 0x0079b5f3u, 2u, 0xf61bull, 0x0ull);
    {   /* 0079b5f3 SBB ESI,ESI */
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
    s3_instruction(c, 0x0079b5f5u, 6u, 0xbe79103523ull, 0x0ull);
    {   /* 0079b5f5 AND ESI,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[6] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b5fbu, 2u, 0x2ebull, 0x0ull);
    goto L_0079b5ff;  /* 0079b5fb JMP 0x79b5ff */
L_0079b5fd: ;
    s3_instruction(c, 0x0079b5fdu, 2u, 0xf633ull, 0x0ull);
    {   /* 0079b5fd XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079b5ff: ;
    s3_instruction(c, 0x0079b5ffu, 2u, 0xf73bull, 0x0ull);
    {   /* 0079b5ff CMP ESI,EDI */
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
    s3_instruction(c, 0x0079b601u, 6u, 0x261840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b868; }  /* 0079b601 JE 0x79b868 */
    s3_instruction(c, 0x0079b607u, 6u, 0xbcbe39ull, 0x0ull);
    {   /* 0079b607 CMP dword ptr [ESI + 0xbc],EDI */
        uint32_t ad_ = (c->r[6] + 0xbcu);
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
    s3_instruction(c, 0x0079b60du, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079b62f; }  /* 0079b60d JNE 0x79b62f */
    s3_instruction(c, 0x0079b60fu, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 0079b60f MOV EAX,0x21000003 */
    s3_instruction(c, 0x0079b614u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0079b614 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0079b617u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0079b617 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0079b61au, 5u, 0xb4885868ull, 0x0ull);
    {   /* 0079b61a PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b61fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0079b61f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0079b622u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b623u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0079b623 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0079b62au, 5u, 0x2c5588e8ull, 0x0ull);
    {   /* 0079b62a CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b62fu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0079b62fu);
L_0079b62f: ;
    s3_instruction(c, 0x0079b62fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079b62f MOV ECX,EBX */
    s3_instruction(c, 0x0079b631u, 5u, 0xffc6aff3e8ull, 0x0ull);
    {   /* 0079b631 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b636u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0079b636u);
    s3_instruction(c, 0x0079b636u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079b636 MOV ECX,EBX */
    s3_instruction(c, 0x0079b638u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0079b638 MOV EDI,EAX */
    s3_instruction(c, 0x0079b63au, 5u, 0xffc6afeae8ull, 0x0ull);
    {   /* 0079b63a CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b63fu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x0079b63fu);
    s3_instruction(c, 0x0079b63fu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b63f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b640u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b640 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b641u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079b641 MOV ECX,ESI */
    s3_instruction(c, 0x0079b643u, 5u, 0xfffffc35e8ull, 0x0ull);
    {   /* 0079b643 CALL 0x79b27d */
        c->r[4] -= 4; wr32(c->r[4], 0x79b648u);
        CALL_FN(0079b27d);
    }
    s3_verify_return(c, 0x0079b648u);
    s3_instruction(c, 0x0079b648u, 5u, 0x21be9ull, 0x0ull);
    goto L_0079b868;  /* 0079b648 JMP 0x79b868 */
L_0079b64d: ;
    s3_instruction(c, 0x0079b64du, 6u, 0xbe79103d39ull, 0x0ull);
    {   /* 0079b64d CMP dword ptr [0xbe7910],EDI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x0079b653u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b671; }  /* 0079b653 JE 0x79b671 */
    s3_instruction(c, 0x0079b655u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 0079b655 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0079b65au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0079b65a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0079b65du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 0079b65d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0079b660u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 0079b660 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b665u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0079b665 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0079b668u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b669u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0079b669 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0079b66cu, 5u, 0x2c5546e8ull, 0x0ull);
    {   /* 0079b66c CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b671u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0079b671u);
L_0079b671: ;
    s3_instruction(c, 0x0079b671u, 5u, 0xc868ull, 0x0ull);
    {   /* 0079b671 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b676u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079b676 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079b67bu, 5u, 0xffc679e5e8ull, 0x0ull);
    {   /* 0079b67b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b680u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0079b680u);
    TAIL_FN2(0079b680); return;
L_0079b6aa: ;
    s3_instruction(c, 0x0079b6aau, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 0079b6aa MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x0079b6afu, 2u, 0xc73bull, 0x0ull);
    {   /* 0079b6af CMP EAX,EDI */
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
    s3_instruction(c, 0x0079b6b1u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b6ce; }  /* 0079b6b1 JE 0x79b6ce */
    s3_instruction(c, 0x0079b6b3u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0079b6b3 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0079b6b6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079b6b6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079b6b8u, 5u, 0xbf0d0868ull, 0x0ull);
    {   /* 0079b6b8 PUSH 0xbf0d08 */
        uint32_t v_ = 0xbf0d08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b6bdu, 3u, 0x4850ffull, 0x0ull);
    {   /* 0079b6bd CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x79b6c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b6c0u);
    s3_instruction(c, 0x0079b6c0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0079b6c0 MOV ESI,EAX */
    s3_instruction(c, 0x0079b6c2u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0079b6c2 NEG ESI */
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
    s3_instruction(c, 0x0079b6c4u, 2u, 0xf61bull, 0x0ull);
    {   /* 0079b6c4 SBB ESI,ESI */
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
    s3_instruction(c, 0x0079b6c6u, 6u, 0xbe79103523ull, 0x0ull);
    {   /* 0079b6c6 AND ESI,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[6] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b6ccu, 2u, 0x2ebull, 0x0ull);
    goto L_0079b6d0;  /* 0079b6cc JMP 0x79b6d0 */
L_0079b6ce: ;
    s3_instruction(c, 0x0079b6ceu, 2u, 0xf633ull, 0x0ull);
    {   /* 0079b6ce XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079b6d0: ;
    s3_instruction(c, 0x0079b6d0u, 2u, 0xf73bull, 0x0ull);
    {   /* 0079b6d0 CMP ESI,EDI */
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
    s3_instruction(c, 0x0079b6d2u, 6u, 0x190840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b868; }  /* 0079b6d2 JE 0x79b868 */
    s3_instruction(c, 0x0079b6d8u, 6u, 0xbcbe39ull, 0x0ull);
    {   /* 0079b6d8 CMP dword ptr [ESI + 0xbc],EDI */
        uint32_t ad_ = (c->r[6] + 0xbcu);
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
    s3_instruction(c, 0x0079b6deu, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079b700; }  /* 0079b6de JNE 0x79b700 */
    s3_instruction(c, 0x0079b6e0u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 0079b6e0 MOV EAX,0x21000003 */
    s3_instruction(c, 0x0079b6e5u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0079b6e5 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0079b6e8u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0079b6e8 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0079b6ebu, 5u, 0xb4885868ull, 0x0ull);
    {   /* 0079b6eb PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b6f0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0079b6f0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0079b6f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b6f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b6f4u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0079b6f4 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0079b6fbu, 5u, 0x2c54b7e8ull, 0x0ull);
    {   /* 0079b6fb CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b700u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x0079b700u);
L_0079b700: ;
    s3_instruction(c, 0x0079b700u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0079b700 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b703u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 0079b703 MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x0079b709u, 5u, 0xffc6aee5e8ull, 0x0ull);
    {   /* 0079b709 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b70eu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0079b70eu);
    s3_instruction(c, 0x0079b70eu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0079b70e MOVZX EAX,AL */
    s3_instruction(c, 0x0079b711u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0079b711 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0079b714u, 3u, 0x1ee883ull, 0x0ull);
    {   /* 0079b714 SUB EAX,0x1e */
        uint32_t a_ = c->r[0], b_ = 0x1eu;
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
    s3_instruction(c, 0x0079b717u, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 0079b717 MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079b71eu, 6u, 0xc6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b7ea; }  /* 0079b71e JE 0x79b7ea */
    s3_instruction(c, 0x0079b724u, 1u, 0x48ull, 0x0ull);
    {   /* 0079b724 DEC EAX */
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
    s3_instruction(c, 0x0079b725u, 6u, 0x94840full, 0x0ull);
    if (c->eflags_zf) { goto L_0079b7bf; }  /* 0079b725 JE 0x79b7bf */
    s3_instruction(c, 0x0079b72bu, 1u, 0x48ull, 0x0ull);
    {   /* 0079b72b DEC EAX */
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
    s3_instruction(c, 0x0079b72cu, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b794; }  /* 0079b72c JE 0x79b794 */
    s3_instruction(c, 0x0079b72eu, 1u, 0x48ull, 0x0ull);
    {   /* 0079b72e DEC EAX */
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
    s3_instruction(c, 0x0079b72fu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b766; }  /* 0079b72f JE 0x79b766 */
    s3_instruction(c, 0x0079b731u, 1u, 0x48ull, 0x0ull);
    {   /* 0079b731 DEC EAX */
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
    s3_instruction(c, 0x0079b732u, 6u, 0x109850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0079b841; }  /* 0079b732 JNE 0x79b841 */
    s3_instruction(c, 0x0079b738u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0079b738 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0079b73bu, 5u, 0xda868ull, 0x0ull);
    {   /* 0079b73b PUSH 0xda8 */
        uint32_t v_ = 0xda8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b740u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b741u, 5u, 0x30bfe8ull, 0x0ull);
    {   /* 0079b741 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b746u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b746u);
    s3_instruction(c, 0x0079b746u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b746 MOV ECX,EAX */
    s3_instruction(c, 0x0079b748u, 5u, 0xffc6ad08e8ull, 0x0ull);
    {   /* 0079b748 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b74du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b74du);
    s3_instruction(c, 0x0079b74du, 1u, 0x50ull, 0x0ull);
    {   /* 0079b74d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b74eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b74e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b751u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0079b751 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0079b755u, 5u, 0xffc7ca6fe8ull, 0x0ull);
    {   /* 0079b755 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b75au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0079b75au);
    s3_instruction(c, 0x0079b75au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079b75a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079b75eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0079b75e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0079b761u, 5u, 0xd6e9ull, 0x0ull);
    goto L_0079b83c;  /* 0079b761 JMP 0x79b83c */
L_0079b766: ;
    s3_instruction(c, 0x0079b766u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0079b766 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079b769u, 5u, 0xda768ull, 0x0ull);
    {   /* 0079b769 PUSH 0xda7 */
        uint32_t v_ = 0xda7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b76eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b76e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b76fu, 5u, 0x3091e8ull, 0x0ull);
    {   /* 0079b76f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b774u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b774u);
    s3_instruction(c, 0x0079b774u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b774 MOV ECX,EAX */
    s3_instruction(c, 0x0079b776u, 5u, 0xffc6acdae8ull, 0x0ull);
    {   /* 0079b776 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b77bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b77bu);
    s3_instruction(c, 0x0079b77bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b77b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b77cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b77c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b77fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0079b77f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0079b783u, 5u, 0xffc7ca41e8ull, 0x0ull);
    {   /* 0079b783 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b788u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0079b788u);
    s3_instruction(c, 0x0079b788u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079b788 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079b78cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0079b78c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0079b78fu, 5u, 0xa8e9ull, 0x0ull);
    goto L_0079b83c;  /* 0079b78f JMP 0x79b83c */
L_0079b794: ;
    s3_instruction(c, 0x0079b794u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0079b794 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079b797u, 5u, 0xda668ull, 0x0ull);
    {   /* 0079b797 PUSH 0xda6 */
        uint32_t v_ = 0xda6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b79cu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b79c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b79du, 5u, 0x3063e8ull, 0x0ull);
    {   /* 0079b79d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b7a2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b7a2u);
    s3_instruction(c, 0x0079b7a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b7a2 MOV ECX,EAX */
    s3_instruction(c, 0x0079b7a4u, 5u, 0xffc6acace8ull, 0x0ull);
    {   /* 0079b7a4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b7a9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b7a9u);
    s3_instruction(c, 0x0079b7a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b7a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b7aau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b7aa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b7adu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0079b7ad MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0079b7b1u, 5u, 0xffc7ca13e8ull, 0x0ull);
    {   /* 0079b7b1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b7b6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0079b7b6u);
    s3_instruction(c, 0x0079b7b6u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079b7b6 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079b7bau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0079b7ba LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0079b7bdu, 2u, 0x7debull, 0x0ull);
    goto L_0079b83c;  /* 0079b7bd JMP 0x79b83c */
L_0079b7bf: ;
    s3_instruction(c, 0x0079b7bfu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0079b7bf LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0079b7c2u, 5u, 0xda568ull, 0x0ull);
    {   /* 0079b7c2 PUSH 0xda5 */
        uint32_t v_ = 0xda5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b7c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b7c8u, 5u, 0x3038e8ull, 0x0ull);
    {   /* 0079b7c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b7cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b7cdu);
    s3_instruction(c, 0x0079b7cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b7cd MOV ECX,EAX */
    s3_instruction(c, 0x0079b7cfu, 5u, 0xffc6ac81e8ull, 0x0ull);
    {   /* 0079b7cf CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b7d4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b7d4u);
    s3_instruction(c, 0x0079b7d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b7d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b7d5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b7d5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b7d8u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0079b7d8 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0079b7dcu, 5u, 0xffc7c9e8e8ull, 0x0ull);
    {   /* 0079b7dc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b7e1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0079b7e1u);
    s3_instruction(c, 0x0079b7e1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079b7e1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079b7e5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0079b7e5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0079b7e8u, 2u, 0x52ebull, 0x0ull);
    goto L_0079b83c;  /* 0079b7e8 JMP 0x79b83c */
L_0079b7ea: ;
    s3_instruction(c, 0x0079b7eau, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0079b7ea LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0079b7f0u, 5u, 0x2ece8ull, 0x0ull);
    {   /* 0079b7f0 CALL 0x79bae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b7f5u);
        CALL_FN(0079bae1);
    }
    s3_verify_return(c, 0x0079b7f5u);
    s3_instruction(c, 0x0079b7f5u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b7f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b7f6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079b7f6 MOV ECX,ESI */
    s3_instruction(c, 0x0079b7f8u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 0079b7f8 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x0079b7feu, 5u, 0x244cc6e8ull, 0x0ull);
    {   /* 0079b7fe CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b803u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0079b803u);
    s3_instruction(c, 0x0079b803u, 6u, 0x8cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8cu));  /* 0079b803 MOV ESI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0079b809u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0079b809 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0079b80cu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0079b80c LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0079b80fu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b80f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b810u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0079b810 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x79b813u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0079b813u);
    s3_instruction(c, 0x0079b813u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0079b813 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0079b816u, 5u, 0xda468ull, 0x0ull);
    {   /* 0079b816 PUSH 0xda4 */
        uint32_t v_ = 0xda4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b81bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b81b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b81cu, 5u, 0x2fe4e8ull, 0x0ull);
    {   /* 0079b81c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b821u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b821u);
    s3_instruction(c, 0x0079b821u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b821 MOV ECX,EAX */
    s3_instruction(c, 0x0079b823u, 5u, 0xffc6ac2de8ull, 0x0ull);
    {   /* 0079b823 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b828u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0079b828u);
    s3_instruction(c, 0x0079b828u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b829u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b829 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b82cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0079b82c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0079b830u, 5u, 0xffc7c994e8ull, 0x0ull);
    {   /* 0079b830 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b835u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0079b835u);
    s3_instruction(c, 0x0079b835u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0079b835 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0079b839u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0079b839 LEA ECX,dword ptr [EBP + -0x40] */
L_0079b83c: ;
    s3_instruction(c, 0x0079b83cu, 5u, 0xffc6aa9ee8ull, 0x0ull);
    {   /* 0079b83c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x79b841u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0079b841u);
L_0079b841: ;
    s3_instruction(c, 0x0079b841u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b841 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b842u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b842 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b843u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b843 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b844u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b844 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b845u, 1u, 0x51ull, 0x0ull);
    {   /* 0079b845 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b846u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0079b846 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079b849u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079b849 MOV ECX,ESP */
    s3_instruction(c, 0x0079b84bu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0079b84b MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0079b84eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079b84e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b84fu, 5u, 0xffc8c9bde8ull, 0x0ull);
    {   /* 0079b84f CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b854u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0079b854u);
    s3_instruction(c, 0x0079b854u, 5u, 0x1f7184e8ull, 0x0ull);
    {   /* 0079b854 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x79b859u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x0079b859u);
    s3_instruction(c, 0x0079b859u, 3u, 0x14c483ull, 0x0ull);
    {   /* 0079b859 ADD ESP,0x14 */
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
    s3_instruction(c, 0x0079b85cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079b85c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b860u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0079b860 LEA ECX,dword ptr [EBP + 0x8] */
L_0079b863: ;
    s3_instruction(c, 0x0079b863u, 5u, 0xffc6aa77e8ull, 0x0ull);
    {   /* 0079b863 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x79b868u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0079b868u);
L_0079b868: ;
    s3_instruction(c, 0x0079b868u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079b868 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079b86bu, 1u, 0x5full, 0x0ull);
    {   /* 0079b86b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079b86cu, 1u, 0x5eull, 0x0ull);
    {   /* 0079b86c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b86du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079b86d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079b874u, 1u, 0x5bull, 0x0ull);
    {   /* 0079b874 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079b875u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079b875 LEAVE */
    s3_instruction(c, 0x0079b876u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079b876 RET */
}
void fn_0079b382(X86 *RECOMP_CTX c) { body_0079b382(c, 0u); }
void fn_0079b863(X86 *RECOMP_CTX c) { body_0079b382(c, 0x79b863u); }
void fn_0079b868(X86 *RECOMP_CTX c) { body_0079b382(c, 0x79b868u); }
void fn_0079b542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b542u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b542 MOV ECX,EAX */
    s3_instruction(c, 0x0079b544u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0079b544 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0079b547u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0079b547 CMP ECX,EDI */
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
    s3_instruction(c, 0x0079b549u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0079b549 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0079b54du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b556; }  /* 0079b54d JE 0x79b556 */
    s3_instruction(c, 0x0079b54fu, 5u, 0x207c59e8ull, 0x0ull);
    {   /* 0079b54f CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x79b554u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x0079b554u);
    s3_instruction(c, 0x0079b554u, 2u, 0x2ebull, 0x0ull);
    goto L_0079b558;  /* 0079b554 JMP 0x79b558 */
L_0079b556: ;
    s3_instruction(c, 0x0079b556u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079b556 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079b558: ;
    s3_instruction(c, 0x0079b558u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0079b558 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0079b55bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0079b55b NEG EAX */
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
    s3_instruction(c, 0x0079b55du, 2u, 0xc01bull, 0x0ull);
    {   /* 0079b55d SBB EAX,EAX */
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
    s3_instruction(c, 0x0079b55fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0079b55f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b561u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b561 MOV ECX,EAX */
    s3_instruction(c, 0x0079b563u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 0079b563 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0079b566u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0079b566 NEG ECX */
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
    s3_instruction(c, 0x0079b568u, 2u, 0xc91bull, 0x0ull);
    {   /* 0079b568 SBB ECX,ECX */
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
    s3_instruction(c, 0x0079b56au, 2u, 0xc823ull, 0x0ull);
    {   /* 0079b56a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b56cu, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 0079b56c MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x0079b56fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0079b56f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0079b572u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079b572 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079b576u, 5u, 0xffc8d452e8ull, 0x0ull);
    {   /* 0079b576 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x79b57bu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x0079b57bu);
    s3_instruction(c, 0x0079b57bu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b57b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b57cu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b57c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b57du, 1u, 0x51ull, 0x0ull);
    {   /* 0079b57d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b57eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0079b57e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b581u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0079b581 MOV ECX,ESP */
    s3_instruction(c, 0x0079b583u, 3u, 0xbc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[4]));  /* 0079b583 MOV dword ptr [EBP + -0x44],ESP */
    s3_instruction(c, 0x0079b586u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b587u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0079b587 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0079b58bu, 5u, 0xffc8cc81e8ull, 0x0ull);
    {   /* 0079b58b CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b590u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x0079b590u);
    s3_instruction(c, 0x0079b590u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0079b590 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b593u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0079b593 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0079b596u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b596 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b597u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0079b597 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0079b59bu, 5u, 0xffc8d0e8e8ull, 0x0ull);
    {   /* 0079b59b CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b5a0u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x0079b5a0u);
    s3_instruction(c, 0x0079b5a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b5a0 MOV ECX,EAX */
    s3_instruction(c, 0x0079b5a2u, 5u, 0x210fabe8ull, 0x0ull);
    {   /* 0079b5a2 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b5a7u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x0079b5a7u);
    s3_instruction(c, 0x0079b5a7u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 0079b5a7 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0079b5aau, 1u, 0x57ull, 0x0ull);
    {   /* 0079b5aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b5abu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b5ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b5acu, 5u, 0x21111fe8ull, 0x0ull);
    {   /* 0079b5ac CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b5b1u);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x0079b5b1u);
    s3_instruction(c, 0x0079b5b1u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 0079b5b1 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0079b5b4u, 5u, 0x20887fe8ull, 0x0ull);
    {   /* 0079b5b4 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b5b9u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x0079b5b9u);
    s3_instruction(c, 0x0079b5b9u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 0079b5b9 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0079b5bcu, 5u, 0xffd525e0e8ull, 0x0ull);
    {   /* 0079b5bc CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b5c1u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x0079b5c1u);
    s3_instruction(c, 0x0079b5c1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0079b5c1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0079b5c4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0079b5c4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0079b5c8u, 5u, 0xffc8d41de8ull, 0x0ull);
    {   /* 0079b5c8 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x79b5cdu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0079b5cdu);
    s3_instruction(c, 0x0079b5cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079b5cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b5d1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0079b5d1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0079b5d4u, 5u, 0x28ae9ull, 0x0ull);
    TAIL_FN(0079b863); return;  /* 0079b5d4 JMP 0x79b863 */
}
void fn_0079b680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b680u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b680 MOV ECX,EAX */
    s3_instruction(c, 0x0079b682u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0079b682 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0079b685u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0079b685 CMP ECX,EDI */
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
    s3_instruction(c, 0x0079b687u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0079b687 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0079b68eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b697; }  /* 0079b68e JE 0x79b697 */
    s3_instruction(c, 0x0079b690u, 5u, 0x1e2e8ull, 0x0ull);
    {   /* 0079b690 CALL 0x79b877 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b695u);
        CALL_FN(0079b877);
    }
    s3_verify_return(c, 0x0079b695u);
    s3_instruction(c, 0x0079b695u, 2u, 0x2ebull, 0x0ull);
    goto L_0079b699;  /* 0079b695 JMP 0x79b699 */
L_0079b697: ;
    s3_instruction(c, 0x0079b697u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079b697 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079b699: ;
    s3_instruction(c, 0x0079b699u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0079b699 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b69du, 1u, 0x53ull, 0x0ull);
    {   /* 0079b69d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b69eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b69e MOV ECX,EAX */
    s3_instruction(c, 0x0079b6a0u, 5u, 0xffffe6c4e8ull, 0x0ull);
    {   /* 0079b6a0 CALL 0x799d69 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b6a5u);
        CALL_FN(00799d69);
    }
    s3_verify_return(c, 0x0079b6a5u);
    s3_instruction(c, 0x0079b6a5u, 5u, 0x1bee9ull, 0x0ull);
    TAIL_FN(0079b868); return;  /* 0079b6a5 JMP 0x79b868 */
}
void fn_0079b877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b877u, 5u, 0xab6f87b8ull, 0x0ull);
    c->r[0] = 0xab6f87u;  /* 0079b877 MOV EAX,0xab6f87 */
    s3_instruction(c, 0x0079b87cu, 5u, 0x2c5317e8ull, 0x0ull);
    {   /* 0079b87c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b881u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0079b881u);
    s3_instruction(c, 0x0079b881u, 1u, 0x51ull, 0x0ull);
    {   /* 0079b881 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b882u, 1u, 0x51ull, 0x0ull);
    {   /* 0079b882 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b883u, 1u, 0x56ull, 0x0ull);
    {   /* 0079b883 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b884u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079b884 MOV ESI,ECX */
    s3_instruction(c, 0x0079b886u, 1u, 0x57ull, 0x0ull);
    {   /* 0079b886 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b887u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0079b887 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0079b88au, 5u, 0xffd52524e8ull, 0x0ull);
    {   /* 0079b88a CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b88fu);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x0079b88fu);
    s3_instruction(c, 0x0079b88fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0079b88f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b891u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0079b891 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0079b894u, 6u, 0x84be89ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 0079b894 MOV dword ptr [ESI + 0x84],EDI */
    s3_instruction(c, 0x0079b89au, 6u, 0x8cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 0079b89a MOV dword ptr [ESI + 0x8c],EDI */
    s3_instruction(c, 0x0079b8a0u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 0079b8a0 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x0079b8a6u, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0079b8a6 MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x0079b8acu, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0079b8ac MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0079b8b2u, 6u, 0xa8be89ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 0079b8b2 MOV dword ptr [ESI + 0xa8],EDI */
    s3_instruction(c, 0x0079b8b8u, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0079b8b8 MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x0079b8beu, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 0079b8be MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x0079b8c4u, 6u, 0xc0be89ull, 0x0ull);
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 0079b8c4 MOV dword ptr [ESI + 0xc0],EDI */
    s3_instruction(c, 0x0079b8cau, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 0079b8ca MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x0079b8d0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0079b8d0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b8d3u, 5u, 0x72568ull, 0x0ull);
    {   /* 0079b8d3 PUSH 0x725 */
        uint32_t v_ = 0x725u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b8d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b8d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b8d9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0079b8d9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0079b8ddu, 6u, 0xb001b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb001b0u));  /* 0079b8dd MOV dword ptr [ESI],0xb001b0 */
    s3_instruction(c, 0x0079b8e3u, 7u, 0xb001640446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb00164u));  /* 0079b8e3 MOV dword ptr [ESI + 0x4],0xb00164 */
    s3_instruction(c, 0x0079b8eau, 7u, 0xb001600846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb00160u));  /* 0079b8ea MOV dword ptr [ESI + 0x8],0xb00160 */
    s3_instruction(c, 0x0079b8f1u, 5u, 0x2f0fe8ull, 0x0ull);
    {   /* 0079b8f1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b8f6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0079b8f6u);
    s3_instruction(c, 0x0079b8f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b8f6 MOV ECX,EAX */
    s3_instruction(c, 0x0079b8f8u, 5u, 0xffc6a979e8ull, 0x0ull);
    {   /* 0079b8f8 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x79b8fdu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0079b8fdu);
    s3_instruction(c, 0x0079b8fdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0079b8fd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b8ffu, 1u, 0x57ull, 0x0ull);
    {   /* 0079b8ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b900u, 2u, 0x16aull, 0x0ull);
    {   /* 0079b900 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b902u, 1u, 0x50ull, 0x0ull);
    {   /* 0079b902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b903u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079b903 MOV ECX,ESI */
    s3_instruction(c, 0x0079b905u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0079b905 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0079b909u, 5u, 0xffd521e1e8ull, 0x0ull);
    {   /* 0079b909 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x79b90eu);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0079b90eu);
    s3_instruction(c, 0x0079b90eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0079b90e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0079b911u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0079b911 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0079b915u, 5u, 0xffc66d44e8ull, 0x0ull);
    {   /* 0079b915 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x79b91au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0079b91au);
    s3_instruction(c, 0x0079b91au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0079b91a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0079b91du, 1u, 0x5full, 0x0ull);
    {   /* 0079b91d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079b91eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0079b91e MOV EAX,ESI */
    s3_instruction(c, 0x0079b920u, 1u, 0x5eull, 0x0ull);
    {   /* 0079b920 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079b921u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0079b921 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0079b928u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079b928 LEAVE */
    s3_instruction(c, 0x0079b929u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079b929 RET */
}
void fn_0079ba9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079ba9fu, 1u, 0x56ull, 0x0ull);
    {   /* 0079ba9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079baa0u, 1u, 0x57ull, 0x0ull);
    {   /* 0079baa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079baa1u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0079baa1 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0079baa5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079baa5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079baa7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079baa7 MOV ESI,ECX */
    s3_instruction(c, 0x0079baa9u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0079baa9 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0079baabu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0079baab MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0079baaeu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0079baae MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0079bab1u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0079bab1 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0079bab4u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0079bab4 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x0079bab7u, 3u, 0xc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xcu);  /* 0079bab7 LEA EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0079babau, 1u, 0x50ull, 0x0ull);
    {   /* 0079baba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079babbu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0079babb LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0079babeu, 5u, 0xffc671d8e8ull, 0x0ull);
    {   /* 0079babe CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x79bac3u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x0079bac3u);
    s3_instruction(c, 0x0079bac3u, 3u, 0x1077ffull, 0x0ull);
    {   /* 0079bac3 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bac6u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0079bac6 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0079bac9u, 5u, 0xffc69717e8ull, 0x0ull);
    {   /* 0079bac9 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x79baceu);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0079baceu);
    s3_instruction(c, 0x0079baceu, 3u, 0x14c783ull, 0x0ull);
    {   /* 0079bace ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0079bad1u, 1u, 0x57ull, 0x0ull);
    {   /* 0079bad1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bad2u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0079bad2 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0079bad5u, 5u, 0xffc8c7abe8ull, 0x0ull);
    {   /* 0079bad5 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x79badau);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x0079badau);
    s3_instruction(c, 0x0079badau, 1u, 0x5full, 0x0ull);
    {   /* 0079bada POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079badbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0079badb MOV EAX,ESI */
    s3_instruction(c, 0x0079baddu, 1u, 0x5eull, 0x0ull);
    {   /* 0079badd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079badeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079bade RET 0x4 */
}
void fn_0079bae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079bae1u, 1u, 0x57ull, 0x0ull);
    {   /* 0079bae1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bae2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0079bae2 MOV EDI,ECX */
    s3_instruction(c, 0x0079bae4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079bae4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079bae6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079bae6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079bae8u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079bb1b; }  /* 0079bae8 JE 0x79bb1b */
    s3_instruction(c, 0x0079baeau, 1u, 0x53ull, 0x0ull);
    {   /* 0079baea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079baebu, 1u, 0x56ull, 0x0ull);
    {   /* 0079baeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079baecu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0079baec MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0079baefu, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 0079baef IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x0079baf2u, 2u, 0xf003ull, 0x0ull);
    {   /* 0079baf2 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0079baf4u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0079baf4 MOV EBX,EAX */
L_0079baf6: ;
    s3_instruction(c, 0x0079baf6u, 2u, 0xde3bull, 0x0ull);
    {   /* 0079baf6 CMP EBX,ESI */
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
    s3_instruction(c, 0x0079baf8u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0079bb06; }  /* 0079baf8 JAE 0x79bb06 */
    s3_instruction(c, 0x0079bafau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079bafa MOV ECX,EBX */
    s3_instruction(c, 0x0079bafcu, 5u, 0xffffe532e8ull, 0x0ull);
    {   /* 0079bafc CALL 0x79a033 */
        c->r[4] -= 4; wr32(c->r[4], 0x79bb01u);
        CALL_FN(0079a033);
    }
    s3_verify_return(c, 0x0079bb01u);
    s3_instruction(c, 0x0079bb01u, 3u, 0x1cc383ull, 0x0ull);
    {   /* 0079bb01 ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    s3_instruction(c, 0x0079bb04u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0079baf6;  /* 0079bb04 JMP 0x79baf6 */
L_0079bb06: ;
    s3_instruction(c, 0x0079bb06u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079bb06 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079bb08u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0079bb08 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0079bb0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079bb0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb0cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079bb0c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079bb11u, 5u, 0xffc676d7e8ull, 0x0ull);
    {   /* 0079bb11 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x79bb16u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0079bb16u);
    s3_instruction(c, 0x0079bb16u, 3u, 0x2783ull, 0x0ull);
    {   /* 0079bb16 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079bb19u, 1u, 0x5eull, 0x0ull);
    {   /* 0079bb19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079bb1au, 1u, 0x5bull, 0x0ull);
    {   /* 0079bb1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0079bb1b: ;
    s3_instruction(c, 0x0079bb1bu, 1u, 0x5full, 0x0ull);
    {   /* 0079bb1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079bb1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079bb1c RET */
}
void fn_0079bb1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079bb1du, 1u, 0x55ull, 0x0ull);
    {   /* 0079bb1d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb1eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0079bb1e MOV EBP,ESP */
    s3_instruction(c, 0x0079bb20u, 1u, 0x51ull, 0x0ull);
    {   /* 0079bb20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb21u, 1u, 0x51ull, 0x0ull);
    {   /* 0079bb21 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb22u, 1u, 0x53ull, 0x0ull);
    {   /* 0079bb22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb23u, 1u, 0x56ull, 0x0ull);
    {   /* 0079bb23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb24u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0079bb24 MOV ESI,ECX */
    s3_instruction(c, 0x0079bb26u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079bb26 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079bb28u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079bb28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079bb2au, 1u, 0x57ull, 0x0ull);
    {   /* 0079bb2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb2bu, 3u, 0xf87589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0079bb2b MOV dword ptr [EBP + -0x8],ESI */
    s3_instruction(c, 0x0079bb2eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079bb34; }  /* 0079bb2e JNE 0x79bb34 */
    s3_instruction(c, 0x0079bb30u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0079bb30 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079bb32u, 2u, 0x3ebull, 0x0ull);
    goto L_0079bb37;  /* 0079bb32 JMP 0x79bb37 */
L_0079bb34: ;
    s3_instruction(c, 0x0079bb34u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 0079bb34 MOV EBX,dword ptr [EAX + -0x4] */
L_0079bb37: ;
    s3_instruction(c, 0x0079bb37u, 4u, 0xff087d83ull, 0x0ull);
    {   /* 0079bb37 CMP dword ptr [EBP + 0x8],-0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0079bb3bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079bb40; }  /* 0079bb3b JNE 0x79bb40 */
    s3_instruction(c, 0x0079bb3du, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0079bb3d MOV dword ptr [EBP + 0x8],EBX */
L_0079bb40: ;
    s3_instruction(c, 0x0079bb40u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 0079bb40 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x0079bb43u, 1u, 0x50ull, 0x0ull);
    {   /* 0079bb43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb44u, 2u, 0x26aull, 0x0ull);
    {   /* 0079bb44 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb46u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 0079bb46 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0079bb49u, 1u, 0x50ull, 0x0ull);
    {   /* 0079bb49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb4au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0079bb4a MOV ECX,ESI */
    s3_instruction(c, 0x0079bb4cu, 5u, 0x1481e8ull, 0x0ull);
    {   /* 0079bb4c CALL 0x79cfd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x79bb51u);
        CALL_FN(0079cfd2);
    }
    s3_verify_return(c, 0x0079bb51u);
    s3_instruction(c, 0x0079bb51u, 3u, 0x1cdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x1cu);  /* 0079bb51 IMUL EBX,EBX,0x1c */
    s3_instruction(c, 0x0079bb54u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0079bb54 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0079bb56u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0079bb56 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079bb59u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0079bb59 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079bb5cu, 3u, 0x1cff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x1cu);  /* 0079bb5c IMUL EDI,EDI,0x1c */
    s3_instruction(c, 0x0079bb5fu, 3u, 0x1718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x1u);  /* 0079bb5f LEA ESI,dword ptr [ECX + 0x1] */
    s3_instruction(c, 0x0079bb62u, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 0079bb62 IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x0079bb65u, 2u, 0xdf2bull, 0x0ull);
    {   /* 0079bb65 SUB EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x0079bb67u, 3u, 0x70c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[0]);  /* 0079bb67 LEA ECX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0079bb6au, 1u, 0x53ull, 0x0ull);
    {   /* 0079bb6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb6bu, 1u, 0x51ull, 0x0ull);
    {   /* 0079bb6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb6cu, 2u, 0xc603ull, 0x0ull);
    {   /* 0079bb6c ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x0079bb6eu, 1u, 0x50ull, 0x0ull);
    {   /* 0079bb6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb6fu, 5u, 0x2c59dce8ull, 0x0ull);
    {   /* 0079bb6f CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x79bb74u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0079bb74u);
    s3_instruction(c, 0x0079bb74u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0079bb74 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0079bb77u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0079bb77 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0079bb79u, 3u, 0x61c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[0]);  /* 0079bb79 LEA EBX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0079bb7cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0079bb7c ADD ESP,0xc */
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
    s3_instruction(c, 0x0079bb7fu, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 0079bb7f LEA ESI,dword ptr [EDI + EAX*0x1] */
L_0079bb82: ;
    s3_instruction(c, 0x0079bb82u, 2u, 0xf33bull, 0x0ull);
    {   /* 0079bb82 CMP ESI,EBX */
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
    s3_instruction(c, 0x0079bb84u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0079bb94; }  /* 0079bb84 JAE 0x79bb94 */
    s3_instruction(c, 0x0079bb86u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0079bb86 MOV EAX,ESI */
    s3_instruction(c, 0x0079bb88u, 1u, 0x50ull, 0x0ull);
    {   /* 0079bb88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079bb89u, 3u, 0x1cc683ull, 0x0ull);
    {   /* 0079bb89 ADD ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    s3_instruction(c, 0x0079bb8cu, 5u, 0x1545e8ull, 0x0ull);
    {   /* 0079bb8c CALL 0x79d0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x79bb91u);
        CALL_FN(0079d0d6);
    }
    s3_verify_return(c, 0x0079bb91u);
    s3_instruction(c, 0x0079bb91u, 1u, 0x59ull, 0x0ull);
    {   /* 0079bb91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079bb92u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0079bb82;  /* 0079bb92 JMP 0x79bb82 */
L_0079bb94: ;
    s3_instruction(c, 0x0079bb94u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0079bb94 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0079bb97u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0079bb97 MOV EAX,EDI */
    s3_instruction(c, 0x0079bb99u, 2u, 0x103ull, 0x0ull);
    {   /* 0079bb99 ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x0079bb9bu, 1u, 0x5full, 0x0ull);
    {   /* 0079bb9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079bb9cu, 1u, 0x5eull, 0x0ull);
    {   /* 0079bb9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079bb9du, 1u, 0x5bull, 0x0ull);
    {   /* 0079bb9d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079bb9eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079bb9e LEAVE */
    s3_instruction(c, 0x0079bb9fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079bb9f RET 0x4 */
}
static void body_0079cfd2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x79d0c1u: goto L_0079d0c1;
    default: break;
    }
    s3_instruction(c, 0x0079cfd2u, 1u, 0x55ull, 0x0ull);
    {   /* 0079cfd2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079cfd3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0079cfd3 MOV EBP,ESP */
    s3_instruction(c, 0x0079cfd5u, 1u, 0x51ull, 0x0ull);
    {   /* 0079cfd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079cfd6u, 1u, 0x51ull, 0x0ull);
    {   /* 0079cfd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079cfd7u, 1u, 0x53ull, 0x0ull);
    {   /* 0079cfd7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079cfd8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0079cfd8 MOV EBX,ECX */
    s3_instruction(c, 0x0079cfdau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0079cfda MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079cfdcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079cfdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079cfdeu, 1u, 0x56ull, 0x0ull);
    {   /* 0079cfde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079cfdfu, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0079cfdf MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x0079cfe2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079cfe8; }  /* 0079cfe2 JNE 0x79cfe8 */
    s3_instruction(c, 0x0079cfe4u, 2u, 0xf633ull, 0x0ull);
    {   /* 0079cfe4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079cfe6u, 2u, 0x3ebull, 0x0ull);
    goto L_0079cfeb;  /* 0079cfe6 JMP 0x79cfeb */
L_0079cfe8: ;
    s3_instruction(c, 0x0079cfe8u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0079cfe8 MOV ESI,dword ptr [EAX + -0x4] */
L_0079cfeb: ;
    s3_instruction(c, 0x0079cfebu, 1u, 0x57ull, 0x0ull);
    {   /* 0079cfeb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079cfecu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0079cfec MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079cfefu, 2u, 0xfe3bull, 0x0ull);
    {   /* 0079cfef CMP EDI,ESI */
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
    s3_instruction(c, 0x0079cff1u, 2u, 0x1e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0079d011; }  /* 0079cff1 JA 0x79d011 */
    s3_instruction(c, 0x0079cff3u, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 0079cff3 IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x0079cff6u, 3u, 0x1cff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x1cu);  /* 0079cff6 IMUL EDI,EDI,0x1c */
    s3_instruction(c, 0x0079cff9u, 2u, 0xf003ull, 0x0ull);
    {   /* 0079cff9 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0079cffbu, 2u, 0xf803ull, 0x0ull);
    {   /* 0079cffb ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
L_0079cffd: ;
    s3_instruction(c, 0x0079cffdu, 2u, 0xfe3bull, 0x0ull);
    {   /* 0079cffd CMP EDI,ESI */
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
    s3_instruction(c, 0x0079cfffu, 6u, 0xbc830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0079d0c1; }  /* 0079cfff JAE 0x79d0c1 */
    s3_instruction(c, 0x0079d005u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0079d005 MOV ECX,EDI */
    s3_instruction(c, 0x0079d007u, 5u, 0xffffd027e8ull, 0x0ull);
    {   /* 0079d007 CALL 0x79a033 */
        c->r[4] -= 4; wr32(c->r[4], 0x79d00cu);
        CALL_FN(0079a033);
    }
    s3_verify_return(c, 0x0079d00cu);
    s3_instruction(c, 0x0079d00cu, 3u, 0x1cc783ull, 0x0ull);
    {   /* 0079d00c ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    s3_instruction(c, 0x0079d00fu, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0079cffd;  /* 0079d00f JMP 0x79cffd */
L_0079d011: ;
    s3_instruction(c, 0x0079d011u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0079d011 MOV ECX,EBX */
    s3_instruction(c, 0x0079d013u, 5u, 0x174de8ull, 0x0ull);
    {   /* 0079d013 CALL 0x79e765 */
        c->r[4] -= 4; wr32(c->r[4], 0x79d018u);
        CALL_FN(0079e765);
    }
    s3_verify_return(c, 0x0079d018u);
    s3_instruction(c, 0x0079d018u, 3u, 0x84539ull, 0x0ull);
    {   /* 0079d018 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x0079d01bu, 2u, 0x2f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0079d04c; }  /* 0079d01b JA 0x79d04c */
    s3_instruction(c, 0x0079d01du, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0079d01d TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079d021u, 6u, 0x9a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0079d0c1; }  /* 0079d021 JNE 0x79d0c1 */
    s3_instruction(c, 0x0079d027u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0079d027 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079d02au, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 0079d02a IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x0079d02du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0079d02d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079d02fu, 3u, 0x1cff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x1cu);  /* 0079d02f IMUL EDI,EDI,0x1c */
    s3_instruction(c, 0x0079d032u, 2u, 0xf803ull, 0x0ull);
    {   /* 0079d032 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0079d034u, 2u, 0xf003ull, 0x0ull);
    {   /* 0079d034 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
L_0079d036: ;
    s3_instruction(c, 0x0079d036u, 2u, 0xf73bull, 0x0ull);
    {   /* 0079d036 CMP ESI,EDI */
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
    s3_instruction(c, 0x0079d038u, 6u, 0x83830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0079d0c1; }  /* 0079d038 JAE 0x79d0c1 */
    s3_instruction(c, 0x0079d03eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0079d03e MOV EAX,ESI */
    s3_instruction(c, 0x0079d040u, 1u, 0x50ull, 0x0ull);
    {   /* 0079d040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079d041u, 3u, 0x1cc683ull, 0x0ull);
    {   /* 0079d041 ADD ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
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
    s3_instruction(c, 0x0079d044u, 5u, 0x8de8ull, 0x0ull);
    {   /* 0079d044 CALL 0x79d0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x79d049u);
        CALL_FN(0079d0d6);
    }
    s3_verify_return(c, 0x0079d049u);
    s3_instruction(c, 0x0079d049u, 1u, 0x59ull, 0x0ull);
    {   /* 0079d049 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079d04au, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0079d036;  /* 0079d04a JMP 0x79d036 */
L_0079d04c: ;
    s3_instruction(c, 0x0079d04cu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0079d04c MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079d04fu, 3u, 0x1cdb6bull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], 0x1cu);  /* 0079d04f IMUL EBX,EBX,0x1c */
    s3_instruction(c, 0x0079d052u, 3u, 0x4438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x4u);  /* 0079d052 LEA EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0079d055u, 1u, 0x50ull, 0x0ull);
    {   /* 0079d055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079d056u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079d056 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079d05bu, 5u, 0xffc66005e8ull, 0x0ull);
    {   /* 0079d05b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x79d060u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0079d060u);
    TAIL_FN2(0079d060); return;
L_0079d0c1: ;
    s3_instruction(c, 0x0079d0c1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0079d0c1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079d0c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079d0c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079d0c5u, 1u, 0x5full, 0x0ull);
    {   /* 0079d0c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0079d0c6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079d0ce; }  /* 0079d0c6 JE 0x79d0ce */
    s3_instruction(c, 0x0079d0c8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0079d0c8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0079d0cbu, 3u, 0xfc4889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0079d0cb MOV dword ptr [EAX + -0x4],ECX */
L_0079d0ce: ;
    s3_instruction(c, 0x0079d0ceu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0079d0ce MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0079d0d0u, 1u, 0x5eull, 0x0ull);
    {   /* 0079d0d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0079d0d1u, 1u, 0x5bull, 0x0ull);
    {   /* 0079d0d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0079d0d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0079d0d2 LEAVE */
    s3_instruction(c, 0x0079d0d3u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0079d0d3 RET 0xc */
}
void fn_0079cfd2(X86 *RECOMP_CTX c) { body_0079cfd2(c, 0u); }
void fn_0079d0c1(X86 *RECOMP_CTX c) { body_0079cfd2(c, 0x79d0c1u); }
void fn_0079d060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079d060u, 3u, 0x4c083ull, 0x0ull);
    {   /* 0079d060 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0079d063u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0079d063 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079d067u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0079d067 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0079d06au, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079d08c; }  /* 0079d06a JNE 0x79d08c */
    s3_instruction(c, 0x0079d06cu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 0079d06c MOV EDI,ESI */
    s3_instruction(c, 0x0079d06eu, 3u, 0x1cff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x1cu);  /* 0079d06e IMUL EDI,EDI,0x1c */
    s3_instruction(c, 0x0079d071u, 2u, 0xf803ull, 0x0ull);
    {   /* 0079d071 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x0079d073u, 2u, 0xd803ull, 0x0ull);
    {   /* 0079d073 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x0079d075u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0079d075 CMP EDI,EBX */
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
    s3_instruction(c, 0x0079d077u, 2u, 0x1373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0079d08c; }  /* 0079d077 JAE 0x79d08c */
L_0079d079: ;
    s3_instruction(c, 0x0079d079u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0079d079 MOV EAX,EDI */
    s3_instruction(c, 0x0079d07bu, 1u, 0x50ull, 0x0ull);
    {   /* 0079d07b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079d07cu, 3u, 0x1cc783ull, 0x0ull);
    {   /* 0079d07c ADD EDI,0x1c */
        uint32_t a_ = c->r[7], b_ = 0x1cu;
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
    s3_instruction(c, 0x0079d07fu, 5u, 0x52e8ull, 0x0ull);
    {   /* 0079d07f CALL 0x79d0d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x79d084u);
        CALL_FN(0079d0d6);
    }
    s3_verify_return(c, 0x0079d084u);
    s3_instruction(c, 0x0079d084u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0079d084 CMP EDI,EBX */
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
    s3_instruction(c, 0x0079d086u, 1u, 0x59ull, 0x0ull);
    {   /* 0079d086 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079d087u, 2u, 0xf072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0079d079; }  /* 0079d087 JB 0x79d079 */
    s3_instruction(c, 0x0079d089u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0079d089 MOV EAX,dword ptr [EBP + -0x4] */
L_0079d08c: ;
    s3_instruction(c, 0x0079d08cu, 3u, 0xf87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 0079d08c MOV EDI,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0079d08fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0079d08f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0079d091u, 2u, 0xc985ull, 0x0ull);
    {   /* 0079d091 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079d093u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079d0bc; }  /* 0079d093 JE 0x79d0bc */
    s3_instruction(c, 0x0079d095u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0079d095 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079d099u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079d0a9; }  /* 0079d099 JNE 0x79d0a9 */
    s3_instruction(c, 0x0079d09bu, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 0079d09b IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x0079d09eu, 1u, 0x56ull, 0x0ull);
    {   /* 0079d09e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079d09fu, 1u, 0x51ull, 0x0ull);
    {   /* 0079d09f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079d0a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0079d0a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079d0a1u, 5u, 0x2c3b5ae8ull, 0x0ull);
    {   /* 0079d0a1 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x79d0a6u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0079d0a6u);
    s3_instruction(c, 0x0079d0a6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0079d0a6 ADD ESP,0xc */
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
L_0079d0a9: ;
    s3_instruction(c, 0x0079d0a9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0079d0a9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0079d0abu, 3u, 0x4e883ull, 0x0ull);
    {   /* 0079d0ab SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0079d0aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0079d0ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079d0afu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0079d0af MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0079d0b4u, 5u, 0xffc66134e8ull, 0x0ull);
    {   /* 0079d0b4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x79d0b9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0079d0b9u);
    s3_instruction(c, 0x0079d0b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0079d0b9 MOV EAX,dword ptr [EBP + -0x4] */
L_0079d0bc: ;
    s3_instruction(c, 0x0079d0bcu, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0079d0bc MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0079d0bfu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0079d0bf MOV dword ptr [EDI],EAX */
    TAIL_FN(0079d0c1); return;
}
void fn_0079d0d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079d0d6u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0079d0d6 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0079d0dau, 2u, 0xc933ull, 0x0ull);
    {   /* 0079d0da XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079d0dcu, 2u, 0xc13bull, 0x0ull);
    {   /* 0079d0dc CMP EAX,ECX */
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
    s3_instruction(c, 0x0079d0deu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079d0ea; }  /* 0079d0de JE 0x79d0ea */
    s3_instruction(c, 0x0079d0e0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0079d0e0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x0079d0e3u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0079d0e3 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x0079d0e6u, 3u, 0x184889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0079d0e6 MOV dword ptr [EAX + 0x18],ECX */
    s3_instruction(c, 0x0079d0e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079d0e9 RET */
L_0079d0ea: ;
    s3_instruction(c, 0x0079d0eau, 2u, 0xc033ull, 0x0ull);
    {   /* 0079d0ea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079d0ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079d0ec RET */
}
void fn_0079e765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079e765u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0079e765 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0079e767u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079e767 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079e769u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0079e76c; }  /* 0079e769 JNE 0x79e76c */
    s3_instruction(c, 0x0079e76bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079e76b RET */
L_0079e76c: ;
    s3_instruction(c, 0x0079e76cu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0079e76c MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0079e76fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0079e76f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079e771u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0079e775; }  /* 0079e771 JGE 0x79e775 */
    s3_instruction(c, 0x0079e773u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0079e773 NOT EAX */
L_0079e775: ;
    s3_instruction(c, 0x0079e775u, 2u, 0x1c6aull, 0x0ull);
    {   /* 0079e775 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079e777u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0079e777 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0079e77au, 2u, 0xd233ull, 0x0ull);
    {   /* 0079e77a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079e77cu, 1u, 0x59ull, 0x0ull);
    {   /* 0079e77c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0079e77du, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x79e77du);  /* 0079e77d DIV ECX */
    s3_instruction(c, 0x0079e77fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079e77f RET */
}
