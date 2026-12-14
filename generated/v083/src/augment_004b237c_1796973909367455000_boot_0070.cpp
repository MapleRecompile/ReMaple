#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00700053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700053u, 6u, 0x3192e800bf0bull, 0x0ull);
    {   /* 00700053 OR EDI,dword ptr [EDI + 0x3192e800] */
        uint32_t r_ = (c->r[7] | rd32((c->r[7] + 0x3192e800u))) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700059u, 2u, 0xffd0ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff00ffu) | (((sar8_f(c, (uint8_t)(c->r[3] >> 8), 0x1u)) & 0xffu) << 8);  /* 00700059 SAR BH,0x1 */
    s3_instruction(c, 0x0070005bu, 3u, 0x2383ull, 0x0ull);
    {   /* 0070005b AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070005eu, 1u, 0x5full, 0x0ull);
    {   /* 0070005e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070005fu, 1u, 0x5eull, 0x0ull);
    {   /* 0070005f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00700060u, 1u, 0x5bull, 0x0ull);
    {   /* 00700060 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00700061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00700061 RET */
}
void fn_00700061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700061u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00700061 RET */
}
void fn_00700065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700065u, 1u, 0x51ull, 0x0ull);
    {   /* 00700065 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700066u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00700066 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00700068u, 2u, 0xc085ull, 0x0ull);
    {   /* 00700068 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070006au, 1u, 0x53ull, 0x0ull);
    {   /* 0070006a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006bu, 1u, 0x56ull, 0x0ull);
    {   /* 0070006b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006cu, 1u, 0x57ull, 0x0ull);
    {   /* 0070006c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0070006d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00700070u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700076; }  /* 00700070 JNE 0x700076 */
    s3_instruction(c, 0x00700072u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00700072 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700074u, 2u, 0x3ebull, 0x0ull);
    goto L_00700079;  /* 00700074 JMP 0x700079 */
L_00700076: ;
    s3_instruction(c, 0x00700076u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00700076 MOV EBX,dword ptr [EAX + -0x4] */
L_00700079: ;
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_00700068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700068u, 2u, 0xc085ull, 0x0ull);
    {   /* 00700068 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070006au, 1u, 0x53ull, 0x0ull);
    {   /* 0070006a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006bu, 1u, 0x56ull, 0x0ull);
    {   /* 0070006b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006cu, 1u, 0x57ull, 0x0ull);
    {   /* 0070006c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0070006d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00700070u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700076; }  /* 00700070 JNE 0x700076 */
    s3_instruction(c, 0x00700072u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00700072 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700074u, 2u, 0x3ebull, 0x0ull);
    goto L_00700079;  /* 00700074 JMP 0x700079 */
L_00700076: ;
    s3_instruction(c, 0x00700076u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00700076 MOV EBX,dword ptr [EAX + -0x4] */
L_00700079: ;
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_00700069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700069u, 4u, 0x575653c0ull, 0x0ull);
    {   /* 00700069 RCL byte ptr [EBX + 0x56],0x57 */
        uint32_t ad_ = (c->r[3] + 0x56u);
        wr8(ad_, (uint8_t)(rcl8_f(c, rd8(ad_), 0x57u)));
    }
    s3_instruction(c, 0x0070006du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0070006d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00700070u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700076; }  /* 00700070 JNE 0x700076 */
    s3_instruction(c, 0x00700072u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00700072 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700074u, 2u, 0x3ebull, 0x0ull);
    goto L_00700079;  /* 00700074 JMP 0x700079 */
L_00700076: ;
    s3_instruction(c, 0x00700076u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00700076 MOV EBX,dword ptr [EAX + -0x4] */
L_00700079: ;
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_0070006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070006bu, 1u, 0x56ull, 0x0ull);
    {   /* 0070006b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006cu, 1u, 0x57ull, 0x0ull);
    {   /* 0070006c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070006du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0070006d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00700070u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700076; }  /* 00700070 JNE 0x700076 */
    s3_instruction(c, 0x00700072u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00700072 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700074u, 2u, 0x3ebull, 0x0ull);
    goto L_00700079;  /* 00700074 JMP 0x700079 */
L_00700076: ;
    s3_instruction(c, 0x00700076u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00700076 MOV EBX,dword ptr [EAX + -0x4] */
L_00700079: ;
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_0070006d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070006du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0070006d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00700070u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700076; }  /* 00700070 JNE 0x700076 */
    s3_instruction(c, 0x00700072u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00700072 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700074u, 2u, 0x3ebull, 0x0ull);
    goto L_00700079;  /* 00700074 JMP 0x700079 */
L_00700076: ;
    s3_instruction(c, 0x00700076u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00700076 MOV EBX,dword ptr [EAX + -0x4] */
L_00700079: ;
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_0070006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070006fu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 0070006f CLD */
    s3_instruction(c, 0x00700070u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700076; }  /* 00700070 JNE 0x700076 */
    s3_instruction(c, 0x00700072u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00700072 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700074u, 2u, 0x3ebull, 0x0ull);
    goto L_00700079;  /* 00700074 JMP 0x700079 */
L_00700076: ;
    s3_instruction(c, 0x00700076u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00700076 MOV EBX,dword ptr [EAX + -0x4] */
L_00700079: ;
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_00700072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700072u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00700072 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700074u, 2u, 0x3ebull, 0x0ull);
    goto L_00700079;  /* 00700074 JMP 0x700079 */
    s3_instruction(c, 0x00700076u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 00700076 MOV EBX,dword ptr [EAX + -0x4] */
L_00700079: ;
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_00700073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700073u, 2u, 0xebdbull, 0x0ull);
    fucomi(c, ST(c, 0), ST(c, 3));  /* 00700073 FUCOMI ST3 */
    s3_instruction(c, 0x00700075u, 6u, 0x7d8bfc588b03ull, 0x0ull);
    {   /* 00700075 ADD ECX,dword ptr [EBX + 0x7d8bfc58] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x7d8bfc58u));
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
    s3_instruction(c, 0x0070007bu, 6u, 0x275ffff8308ull, 0x0ull);
    {   /* 0070007b OR byte ptr [EBX + 0x275ffff],AL */
        uint32_t ad_ = (c->r[3] + 0x275ffffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[0]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_00700075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700075u, 6u, 0x7d8bfc588b03ull, 0x0ull);
    {   /* 00700075 ADD ECX,dword ptr [EBX + 0x7d8bfc58] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x7d8bfc58u));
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
    s3_instruction(c, 0x0070007bu, 6u, 0x275ffff8308ull, 0x0ull);
    {   /* 0070007b OR byte ptr [EBX + 0x275ffff],AL */
        uint32_t ad_ = (c->r[3] + 0x275ffffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[0]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_00700079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700079u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00700079 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070007cu, 3u, 0xffff83ull, 0x0ull);
    {   /* 0070007c CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070007fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00700083; }  /* 0070007f JNE 0x700083 */
    s3_instruction(c, 0x00700081u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00700081 MOV EDI,EBX */
L_00700083: ;
    s3_instruction(c, 0x00700083u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00700083 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00700086u, 1u, 0x50ull, 0x0ull);
    {   /* 00700086 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700087u, 2u, 0x26aull, 0x0ull);
    {   /* 00700087 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700089u, 3u, 0x1438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1u);  /* 00700089 LEA EAX,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x0070008cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070008c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070008du, 5u, 0xffe1ac45e8ull, 0x0ull);
    {   /* 0070008d CALL 0x51acd7 */
        c->r[4] -= 4; wr32(c->r[4], 0x700092u);
        recomp_call(c, 0x51acd7u);
    }
    s3_verify_return(c, 0x00700092u);
    s3_instruction(c, 0x00700092u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00700092 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00700095u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00700095 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00700097u, 3u, 0x7f348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 2u);  /* 00700097 LEA ESI,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0070009au, 3u, 0x5b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3] * 2u);  /* 0070009a LEA ECX,dword ptr [EBX + EBX*0x2] */
    s3_instruction(c, 0x0070009du, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0070009d SHL ECX,0x3 */
    s3_instruction(c, 0x007000a0u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 007000a0 SHL ESI,0x3 */
    s3_instruction(c, 0x007000a3u, 2u, 0xce2bull, 0x0ull);
    {   /* 007000a3 SUB ECX,ESI */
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
    s3_instruction(c, 0x007000a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007000a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000a6u, 4u, 0x37f7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 2u + 0x3u);  /* 007000a6 LEA EDI,dword ptr [EDI + EDI*0x2 + 0x3] */
    s3_instruction(c, 0x007000aau, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 007000aa LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x007000adu, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 007000ad SHL EDI,0x3 */
    s3_instruction(c, 0x007000b0u, 1u, 0x51ull, 0x0ull);
    {   /* 007000b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b1u, 2u, 0xc703ull, 0x0ull);
    {   /* 007000b1 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x007000b3u, 1u, 0x50ull, 0x0ull);
    {   /* 007000b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000b4u, 5u, 0x361497e8ull, 0x0ull);
    {   /* 007000b4 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x7000b9u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x007000b9u);
    s3_instruction(c, 0x007000b9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007000b9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000bcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007000bc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007000beu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 007000be LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x007000c1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007000c1 ADD ESP,0xc */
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
    s3_instruction(c, 0x007000c4u, 3u, 0x63c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[0]);  /* 007000c4 LEA EDI,dword ptr [ESI + EAX*0x1] */
L_007000c7: ;
    s3_instruction(c, 0x007000c7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007000c7 CMP EDI,EBX */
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
    s3_instruction(c, 0x007000c9u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007000d9; }  /* 007000c9 JAE 0x7000d9 */
    s3_instruction(c, 0x007000cbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007000cb MOV EAX,EDI */
    s3_instruction(c, 0x007000cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007000cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007000ceu, 3u, 0x18c783ull, 0x0ull);
    {   /* 007000ce ADD EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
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
    s3_instruction(c, 0x007000d1u, 5u, 0xffe1c9c9e8ull, 0x0ull);
    {   /* 007000d1 CALL 0x51ca9f */
        c->r[4] -= 4; wr32(c->r[4], 0x7000d6u);
        recomp_call(c, 0x51ca9fu);
    }
    s3_verify_return(c, 0x007000d6u);
    s3_instruction(c, 0x007000d6u, 1u, 0x59ull, 0x0ull);
    {   /* 007000d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007000d7u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007000c7;  /* 007000d7 JMP 0x7000c7 */
L_007000d9: ;
    s3_instruction(c, 0x007000d9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 007000d9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007000dcu, 1u, 0x5full, 0x0ull);
    {   /* 007000dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007000ddu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007000dd MOV EAX,ESI */
    s3_instruction(c, 0x007000dfu, 2u, 0x103ull, 0x0ull);
    {   /* 007000df ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x007000e1u, 1u, 0x5eull, 0x0ull);
    {   /* 007000e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007000e2u, 1u, 0x5bull, 0x0ull);
    {   /* 007000e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007000e3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007000e3 LEAVE */
    s3_instruction(c, 0x007000e4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007000e4 RET 0x4 */
}
void fn_00702f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00702f61u, 6u, 0x8488900bf09ull, 0x0ull);
    {   /* 00702f61 OR dword ptr [EDI + 0x8488900],EDI */
        uint32_t ad_ = (c->r[7] + 0x8488900u);
        uint32_t r_ = (rd32(ad_) | c->r[7]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00702f67u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00702f67 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00702f6au, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00702f6a MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00702f6du, 6u, 0xaf0ca000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0ca0u));  /* 00702f6d MOV dword ptr [EAX],0xaf0ca0 */
    s3_instruction(c, 0x00702f73u, 2u, 0x2ebull, 0x0ull);
    goto L_00702f77;  /* 00702f73 JMP 0x702f77 */
L_00702f77: ;
    s3_instruction(c, 0x00702f77u, 5u, 0xbf69b0a3ull, 0x0ull);
    wr32(0xbf69b0u, (uint32_t)(c->r[0]));  /* 00702f77 MOV dword ptr [0xbf69b0],EAX */
    s3_instruction(c, 0x00702f7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00702f7c RET */
}
void fn_00703267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703267u, 2u, 0x36aull, 0x0ull);
    {   /* 00703267 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703269u, 1u, 0x58ull, 0x0ull);
    {   /* 00703269 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0070326au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070326a RET */
}
void fn_00703295(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703295u, 6u, 0x1ac818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x1acu);  /* 00703295 LEA EAX,dword ptr [ECX + 0x1ac] */
    s3_instruction(c, 0x0070329bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070329b RET */
}
void fn_0070329c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070329cu, 6u, 0x1b4818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x1b4u);  /* 0070329c LEA EAX,dword ptr [ECX + 0x1b4] */
    s3_instruction(c, 0x007032a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007032a2 RET */
}
void fn_007032a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007032a3u, 6u, 0x8c818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8cu));  /* 007032a3 MOV EAX,dword ptr [ECX + 0x8c] */
    s3_instruction(c, 0x007032a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007032a9 MOV ECX,EAX */
    s3_instruction(c, 0x007032abu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007032ab ADD EAX,-0xc */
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
    s3_instruction(c, 0x007032aeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007032ae NEG ECX */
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
    s3_instruction(c, 0x007032b0u, 2u, 0xc91bull, 0x0ull);
    {   /* 007032b0 SBB ECX,ECX */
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
    s3_instruction(c, 0x007032b2u, 2u, 0xc823ull, 0x0ull);
    {   /* 007032b2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007032b4u, 6u, 0x134818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x134u));  /* 007032b4 MOV EAX,dword ptr [ECX + 0x134] */
    s3_instruction(c, 0x007032bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007032ba RET */
}
void fn_007032bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007032bbu, 5u, 0xbedcacb8ull, 0x0ull);
    c->r[0] = 0xbedcacu;  /* 007032bb MOV EAX,0xbedcac */
    s3_instruction(c, 0x007032c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007032c0 RET */
}
void fn_007032c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007032c1u, 5u, 0xbedcacb8ull, 0x0ull);
    c->r[0] = 0xbedcacu;  /* 007032c1 MOV EAX,0xbedcac */
    s3_instruction(c, 0x007032c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007032c6 MOV ECX,EAX */
    s3_instruction(c, 0x007032c8u, 2u, 0xc985ull, 0x0ull);
    {   /* 007032c8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007032cau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007032d8; }  /* 007032ca JE 0x7032d8 */
L_007032cc: ;
    s3_instruction(c, 0x007032ccu, 4u, 0x424443bull, 0x0ull);
    {   /* 007032cc CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x007032d0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007032dd; }  /* 007032d0 JE 0x7032dd */
    s3_instruction(c, 0x007032d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007032d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007032d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007032d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007032d6u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007032cc; }  /* 007032d6 JNE 0x7032cc */
L_007032d8: ;
    s3_instruction(c, 0x007032d8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007032d8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007032da: ;
    s3_instruction(c, 0x007032dau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007032da RET 0x4 */
L_007032dd: ;
    s3_instruction(c, 0x007032ddu, 2u, 0x16aull, 0x0ull);
    {   /* 007032dd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007032dfu, 1u, 0x58ull, 0x0ull);
    {   /* 007032df POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007032e0u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007032da;  /* 007032e0 JMP 0x7032da */
}
void fn_0070472b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070472bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0070472b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0070472fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0070472f MOV EDX,EAX */
    s3_instruction(c, 0x00704731u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00704731 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x00704734u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00704734 NEG EDX */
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
    s3_instruction(c, 0x00704736u, 2u, 0xd21bull, 0x0ull);
    {   /* 00704736 SBB EDX,EDX */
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
    s3_instruction(c, 0x00704738u, 2u, 0xd023ull, 0x0ull);
    {   /* 00704738 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070473au, 6u, 0x8c913bull, 0x0ull);
    {   /* 0070473a CMP EDX,dword ptr [ECX + 0x8c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704740u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070474a; }  /* 00704740 JNE 0x70474a */
    s3_instruction(c, 0x00704742u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 00704742 ADD ECX,-0x4 */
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
    s3_instruction(c, 0x00704745u, 5u, 0xfffffd36e8ull, 0x0ull);
    {   /* 00704745 CALL 0x704480 */
        c->r[4] -= 4; wr32(c->r[4], 0x70474au);
        recomp_call(c, 0x704480u);
    }
    s3_verify_return(c, 0x0070474au);
L_0070474a: ;
    s3_instruction(c, 0x0070474au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070474a RET 0x4 */
}
void fn_00706553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706553u, 5u, 0xc75f016a15ull, 0x0ull);
    {   /* 00706553 ADC EAX,0xc75f016a */
        uint32_t a_ = c->r[0], b_ = 0xc75f016au;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706558u, 1u, 0x45ull, 0x0ull);
    {   /* 00706558 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706559u, 2u, 0x208ull, 0x0ull);
    {   /* 00706559 OR byte ptr [EDX],AL */
        uint32_t ad_ = c->r[2];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[0]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070655bu, 2u, 0x0ull, 0x0ull);
    {   /* 0070655b ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070655du, 2u, 0xeb00ull, 0x0ull);
    {   /* 0070655d ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070655fu, 2u, 0xc70cull, 0x0ull);
    {   /* 0070655f OR AL,0xc7 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0xc7u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706561u, 1u, 0x45ull, 0x0ull);
    {   /* 00706561 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706562u, 2u, 0x108ull, 0x0ull);
    {   /* 00706562 OR byte ptr [ECX],AL */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[0]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706564u, 2u, 0x0ull, 0x0ull);
    {   /* 00706564 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706566u, 2u, 0xeb00ull, 0x0ull);
    {   /* 00706566 ADD BL,CH */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706568u, 6u, 0x7d3b087d8b03ull, 0x0ull);
    {   /* 00706568 ADD ECX,dword ptr [EBX + 0x7d3b087d] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[3] + 0x7d3b087du));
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
    s3_instruction(c, 0x0070656eu, 6u, 0x8d1e7df78b08ull, 0x0ull);
    {   /* 0070656e OR byte ptr [EBX + -0x72e18209],CL */
        uint32_t ad_ = (c->r[3] + 0x8d1e7df7u);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[1]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706574u, 1u, 0x44ull, 0x0ull);
    {   /* 00706574 INC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706575u, 2u, 0x1876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0070658f; }  /* 00706575 JBE 0x70658f */
    s3_instruction(c, 0x00706577u, 3u, 0xc30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0] * 8u);  /* 00706577 LEA ECX,dword ptr [EBX + EAX*0x8] */
    s3_instruction(c, 0x0070657au, 5u, 0x20e8ull, 0x0ull);
    {   /* 0070657a CALL 0x70659f */
        c->r[4] -= 4; wr32(c->r[4], 0x70657fu);
        recomp_call(c, 0x70659fu);
    }
    s3_verify_return(c, 0x0070657fu);
    s3_instruction(c, 0x0070657fu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 0070657f CMP ESI,0x1 */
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
    s3_instruction(c, 0x00706582u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070658b; }  /* 00706582 JNE 0x70658b */
    s3_instruction(c, 0x00706584u, 7u, 0xd8a383ull, 0x0ull);
    {   /* 00706584 AND dword ptr [EBX + 0xd8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070658b: ;
    s3_instruction(c, 0x0070658bu, 1u, 0x46ull, 0x0ull);
    {   /* 0070658b INC ESI */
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
    s3_instruction(c, 0x0070658cu, 3u, 0x8753bull, 0x0ull);
    {   /* 0070658c CMP ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070658f: ;
    s3_instruction(c, 0x0070658fu, 2u, 0xe27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x70658fu; recomp_jump(c, 0x706573u); return; }  /* 0070658f JL 0x706573 */
    s3_instruction(c, 0x00706591u, 4u, 0x187f448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u + 0x18u);  /* 00706591 LEA EAX,dword ptr [EDI + EDI*0x2 + 0x18] */
    s3_instruction(c, 0x00706595u, 1u, 0x5full, 0x0ull);
    {   /* 00706595 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00706596u, 1u, 0x5eull, 0x0ull);
    {   /* 00706596 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00706597u, 3u, 0xc3048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] * 8u);  /* 00706597 LEA EAX,dword ptr [EBX + EAX*0x8] */
    s3_instruction(c, 0x0070659au, 1u, 0x5bull, 0x0ull);
    {   /* 0070659a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070659bu, 1u, 0x5dull, 0x0ull);
    {   /* 0070659b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0070659cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070659c RET 0x4 */
}
void fn_00706d63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00706d63u, 1u, 0xcfull, 0x0ull);
    recomp_unmodelled(c, 0x00706d63u);  /* 00706d63 IRET */
    s3_instruction(c, 0x00706d64u, 6u, 0x67d59c085ffull, 0x0ull);
    {   /* 00706d64 INC dword ptr [EBP + 0x67d59c0] */
        uint32_t ad_ = (c->r[5] + 0x67d59c0u);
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
    s3_instruction(c, 0x00706d6au, 1u, 0x50ull, 0x0ull);
    {   /* 00706d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d6bu, 5u, 0x359074e8ull, 0x0ull);
    {   /* 00706d6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706d70u);
    s3_instruction(c, 0x00706d70u, 4u, 0x147b83ull, 0x0ull);
    {   /* 00706d70 CMP dword ptr [EBX + 0x14],0x0 */
        uint32_t ad_ = (c->r[3] + 0x14u);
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
    s3_instruction(c, 0x00706d74u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706d80; }  /* 00706d74 JNE 0x706d80 */
    s3_instruction(c, 0x00706d76u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706d76 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d7bu, 5u, 0x359064e8ull, 0x0ull);
    {   /* 00706d7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706d80u);
L_00706d80: ;
    s3_instruction(c, 0x00706d80u, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 00706d80 MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00706d83u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00706d83 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706d86u, 1u, 0x50ull, 0x0ull);
    {   /* 00706d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d87u, 5u, 0xffd0d63ae8ull, 0x0ull);
    {   /* 00706d87 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x706d8cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00706d8cu);
    s3_instruction(c, 0x00706d8cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00706d8c MOV ESI,EAX */
    s3_instruction(c, 0x00706d8eu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00706d8e CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00706d91u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00706d91 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00706d95u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706da1; }  /* 00706d95 JNE 0x706da1 */
    s3_instruction(c, 0x00706d97u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706d97 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706d9cu, 5u, 0x359043e8ull, 0x0ull);
    {   /* 00706d9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706da1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706da1u);
L_00706da1: ;
    s3_instruction(c, 0x00706da1u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00706da1 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00706da3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00706da3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00706da5u, 2u, 0x6aull, 0x0ull);
    {   /* 00706da5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706da7u, 2u, 0x6aull, 0x0ull);
    {   /* 00706da7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706da9u, 1u, 0x57ull, 0x0ull);
    {   /* 00706da9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706daau, 3u, 0x4050ffull, 0x0ull);
    {   /* 00706daa CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x706dadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706dadu);
    s3_instruction(c, 0x00706dadu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706dad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706dafu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706dbd; }  /* 00706daf JGE 0x706dbd */
    s3_instruction(c, 0x00706db1u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00706db1 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706db6u, 1u, 0x57ull, 0x0ull);
    {   /* 00706db6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706db7u, 1u, 0x50ull, 0x0ull);
    {   /* 00706db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706db8u, 5u, 0x359035e8ull, 0x0ull);
    {   /* 00706db8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706dbdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706dbdu);
L_00706dbd: ;
    s3_instruction(c, 0x00706dbdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706dbd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706dc0u, 5u, 0xffd0e8d9e8ull, 0x0ull);
    {   /* 00706dc0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x706dc5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00706dc5u);
    s3_instruction(c, 0x00706dc5u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00706dc5 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00706dc8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00706dc8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706dccu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706dcc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706dceu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00706dda; }  /* 00706dce JE 0x706dda */
    s3_instruction(c, 0x00706dd0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00706dd0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00706dd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00706dd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706dd4u, 5u, 0xffcfc5cee8ull, 0x0ull);
    {   /* 00706dd4 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706dd9u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00706dd9u);
    s3_instruction(c, 0x00706dd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00706dd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00706dda: ;
    s3_instruction(c, 0x00706ddau, 2u, 0xf633ull, 0x0ull);
    {   /* 00706dda XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706ddcu, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 00706ddc MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x00706ddfu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00706ddf LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706de2u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00706de2 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00706de5u, 5u, 0xffd2bf4ee8ull, 0x0ull);
    {   /* 00706de5 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x706deau);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00706deau);
    s3_instruction(c, 0x00706deau, 2u, 0x36aull, 0x0ull);
    {   /* 00706dea PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706decu, 1u, 0x56ull, 0x0ull);
    {   /* 00706dec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706dedu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00706ded LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706df0u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00706df0 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00706df7u, 5u, 0xffcfc1afe8ull, 0x0ull);
    {   /* 00706df7 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x706dfcu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00706dfcu);
    s3_instruction(c, 0x00706dfcu, 3u, 0xc7539ull, 0x0ull);
    {   /* 00706dfc CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00706dffu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00706dff MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00706e03u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706e0f; }  /* 00706e03 JNE 0x706e0f */
    s3_instruction(c, 0x00706e05u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706e05 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e0au, 5u, 0x358fd5e8ull, 0x0ull);
    {   /* 00706e0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e0fu);
L_00706e0f: ;
    s3_instruction(c, 0x00706e0fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00706e0f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706e12u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00706e12 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706e15u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e16u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00706e16 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706e19u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e1au, 5u, 0xffd1ef0fe8ull, 0x0ull);
    {   /* 00706e1a CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x706e1fu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00706e1fu);
    s3_instruction(c, 0x00706e1fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00706e1f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00706e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e23u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00706e23 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00706e27u, 5u, 0xffcfbaf1e8ull, 0x0ull);
    {   /* 00706e27 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706e2cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706e2cu);
    s3_instruction(c, 0x00706e2cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00706e2c CMP EAX,ESI */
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
    s3_instruction(c, 0x00706e2eu, 1u, 0x59ull, 0x0ull);
    {   /* 00706e2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706e2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706e37; }  /* 00706e2f JGE 0x706e37 */
    s3_instruction(c, 0x00706e31u, 1u, 0x50ull, 0x0ull);
    {   /* 00706e31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e32u, 5u, 0x358fade8ull, 0x0ull);
    {   /* 00706e32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e37u);
L_00706e37: ;
    s3_instruction(c, 0x00706e37u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00706e37 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706e3au, 1u, 0x50ull, 0x0ull);
    {   /* 00706e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e3bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00706e3b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706e3eu, 6u, 0x94888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x94u));  /* 00706e3e MOV ECX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x00706e44u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00706e44 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00706e4au, 5u, 0xffd4b02fe8ull, 0x0ull);
    {   /* 00706e4a CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x706e4fu);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x00706e4fu);
    s3_instruction(c, 0x00706e4fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00706e4f MOV EDI,EAX */
    s3_instruction(c, 0x00706e51u, 2u, 0x3739ull, 0x0ull);
    {   /* 00706e51 CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00706e53u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00706e53 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00706e57u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706e63; }  /* 00706e57 JNE 0x706e63 */
    s3_instruction(c, 0x00706e59u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706e59 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e5eu, 5u, 0x358f81e8ull, 0x0ull);
    {   /* 00706e5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e63u);
L_00706e63: ;
    s3_instruction(c, 0x00706e63u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00706e63 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00706e65u, 5u, 0xffd3c53de8ull, 0x0ull);
    {   /* 00706e65 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e6au);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00706e6au);
    s3_instruction(c, 0x00706e6au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706e6a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706e6du, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00706e6d MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00706e70u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00706e70 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00706e74u, 5u, 0xffd0e84ce8ull, 0x0ull);
    {   /* 00706e74 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e79u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00706e79u);
    s3_instruction(c, 0x00706e79u, 3u, 0xc7539ull, 0x0ull);
    {   /* 00706e79 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00706e7cu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00706e7c MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x00706e7eu, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00706e7e MOV EDI,0x80004003 */
    s3_instruction(c, 0x00706e83u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706e8b; }  /* 00706e83 JNE 0x706e8b */
    s3_instruction(c, 0x00706e85u, 1u, 0x57ull, 0x0ull);
    {   /* 00706e85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e86u, 5u, 0x358f59e8ull, 0x0ull);
    {   /* 00706e86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706e8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706e8bu);
L_00706e8b: ;
    s3_instruction(c, 0x00706e8bu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00706e8b MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706e8eu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00706e8e PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e91u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00706e91 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00706e93u, 1u, 0x53ull, 0x0ull);
    {   /* 00706e93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706e94u, 6u, 0xd890ffull, 0x0ull);
    {   /* 00706e94 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x706e9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706e9au);
    s3_instruction(c, 0x00706e9au, 2u, 0xc63bull, 0x0ull);
    {   /* 00706e9a CMP EAX,ESI */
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
    s3_instruction(c, 0x00706e9cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706eaa; }  /* 00706e9c JGE 0x706eaa */
    s3_instruction(c, 0x00706e9eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00706e9e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ea3u, 1u, 0x53ull, 0x0ull);
    {   /* 00706ea3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00706ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ea5u, 5u, 0x358f48e8ull, 0x0ull);
    {   /* 00706ea5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706eaau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706eaau);
L_00706eaa: ;
    s3_instruction(c, 0x00706eaau, 3u, 0xec7539ull, 0x0ull);
    {   /* 00706eaa CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00706eadu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706eb5; }  /* 00706ead JNE 0x706eb5 */
    s3_instruction(c, 0x00706eafu, 1u, 0x57ull, 0x0ull);
    {   /* 00706eaf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706eb0u, 5u, 0x358f2fe8ull, 0x0ull);
    {   /* 00706eb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706eb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706eb5u);
L_00706eb5: ;
    s3_instruction(c, 0x00706eb5u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 00706eb5 MOV EBX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706eb8u, 2u, 0xde3bull, 0x0ull);
    {   /* 00706eb8 CMP EBX,ESI */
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
    s3_instruction(c, 0x00706ebau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706ec2; }  /* 00706eba JNE 0x706ec2 */
    s3_instruction(c, 0x00706ebcu, 1u, 0x57ull, 0x0ull);
    {   /* 00706ebc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706ebdu, 5u, 0x358f22e8ull, 0x0ull);
    {   /* 00706ebd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706ec2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706ec2u);
L_00706ec2: ;
    s3_instruction(c, 0x00706ec2u, 3u, 0xc7539ull, 0x0ull);
    {   /* 00706ec2 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00706ec5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00706ec5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706ec8u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00706ec8 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00706ecbu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706ed3; }  /* 00706ecb JNE 0x706ed3 */
    s3_instruction(c, 0x00706ecdu, 1u, 0x57ull, 0x0ull);
    {   /* 00706ecd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706eceu, 5u, 0x358f11e8ull, 0x0ull);
    {   /* 00706ece CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706ed3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706ed3u);
L_00706ed3: ;
    s3_instruction(c, 0x00706ed3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00706ed3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00706ed6u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00706ed6 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706ed9u, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 00706ed9 LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00706edcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00706edc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706edeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00706ede MOV ECX,ESI */
    s3_instruction(c, 0x00706ee0u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00706ee0 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x706ee3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706ee3u);
    s3_instruction(c, 0x00706ee3u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00706ee3 MOV EDX,EAX */
    s3_instruction(c, 0x00706ee5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00706ee5 MOV ECX,EBX */
    s3_instruction(c, 0x00706ee7u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 00706ee7 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x00706eeau, 5u, 0xffd081d3e8ull, 0x0ull);
    {   /* 00706eea CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706eefu);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00706eefu);
    s3_instruction(c, 0x00706eefu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00706eef MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706ef2u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00706ef2 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00706ef5u, 2u, 0xd82bull, 0x0ull);
    {   /* 00706ef5 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00706ef7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00706ef7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00706ef9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00706ef9 MOV ECX,ESI */
    s3_instruction(c, 0x00706efbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00706efb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x706efeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706efeu);
    s3_instruction(c, 0x00706efeu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00706efe MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00706f01u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00706f01 MOV ESI,EAX */
    s3_instruction(c, 0x00706f03u, 5u, 0xffd08193e8ull, 0x0ull);
    {   /* 00706f03 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x706f08u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00706f08u);
    s3_instruction(c, 0x00706f08u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00706f08 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00706f0au, 2u, 0xc82bull, 0x0ull);
    {   /* 00706f0a SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00706f0cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00706f0c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00706f0eu, 1u, 0x53ull, 0x0ull);
    {   /* 00706f0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00706f0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f10u, 1u, 0x57ull, 0x0ull);
    {   /* 00706f10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f11u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00706f11 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x706f14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706f14u);
    s3_instruction(c, 0x00706f14u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706f14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706f16u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706f24; }  /* 00706f16 JGE 0x706f24 */
    s3_instruction(c, 0x00706f18u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00706f18 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f1du, 1u, 0x57ull, 0x0ull);
    {   /* 00706f1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00706f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f1fu, 5u, 0x358ecee8ull, 0x0ull);
    {   /* 00706f1f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f24u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706f24u);
L_00706f24: ;
    s3_instruction(c, 0x00706f24u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00706f24 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f29u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00706f29 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00706f2cu, 5u, 0xffcfc054e8ull, 0x0ull);
    {   /* 00706f2c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f31u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00706f31u);
    s3_instruction(c, 0x00706f31u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00706f31 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00706f34u, 2u, 0x36aull, 0x0ull);
    {   /* 00706f34 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f36u, 5u, 0x1f405ull, 0x0ull);
    {   /* 00706f36 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x00706f3bu, 1u, 0x50ull, 0x0ull);
    {   /* 00706f3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f3cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00706f3c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706f3fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00706f3f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00706f43u, 5u, 0xffcfc063e8ull, 0x0ull);
    {   /* 00706f43 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x706f48u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00706f48u);
    s3_instruction(c, 0x00706f48u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00706f48 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x00706f4cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00706f4c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00706f50u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706f5c; }  /* 00706f50 JNE 0x706f5c */
    s3_instruction(c, 0x00706f52u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706f52 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f57u, 5u, 0x358e88e8ull, 0x0ull);
    {   /* 00706f57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706f5cu);
L_00706f5c: ;
    s3_instruction(c, 0x00706f5cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00706f5c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706f5fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00706f5f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706f62u, 1u, 0x50ull, 0x0ull);
    {   /* 00706f62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f63u, 5u, 0xffd0d45ee8ull, 0x0ull);
    {   /* 00706f63 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f68u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00706f68u);
    s3_instruction(c, 0x00706f68u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00706f68 MOV ESI,EAX */
    s3_instruction(c, 0x00706f6au, 3u, 0x3e83ull, 0x0ull);
    {   /* 00706f6a CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00706f6du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00706f6d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00706f71u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00706f7d; }  /* 00706f71 JNE 0x706f7d */
    s3_instruction(c, 0x00706f73u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00706f73 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f78u, 5u, 0x358e67e8ull, 0x0ull);
    {   /* 00706f78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706f7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706f7du);
L_00706f7d: ;
    s3_instruction(c, 0x00706f7du, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00706f7d MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00706f7fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706f7f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00706f82u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706f82 MOV EDI,ESP */
    s3_instruction(c, 0x00706f84u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00706f84 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00706f87u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f87 MOVSD */
    s3_instruction(c, 0x00706f88u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f88 MOVSD */
    s3_instruction(c, 0x00706f89u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00706f89 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00706f8bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f8b MOVSD */
    s3_instruction(c, 0x00706f8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f8c MOVSD */
    s3_instruction(c, 0x00706f8du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00706f8d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00706f90u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00706f90 MOV EDI,ESP */
    s3_instruction(c, 0x00706f92u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00706f92 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706f95u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f95 MOVSD */
    s3_instruction(c, 0x00706f96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f96 MOVSD */
    s3_instruction(c, 0x00706f97u, 2u, 0x6aull, 0x0ull);
    {   /* 00706f97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706f99 MOVSD */
    s3_instruction(c, 0x00706f9au, 5u, 0xff68ull, 0x0ull);
    {   /* 00706f9a PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706f9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00706f9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fa0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00706fa0 MOVSD */
    s3_instruction(c, 0x00706fa1u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00706fa1 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x706fa7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00706fa7u);
    s3_instruction(c, 0x00706fa7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706fa7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706fa9u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706fb7; }  /* 00706fa9 JGE 0x706fb7 */
    s3_instruction(c, 0x00706fabu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00706fab PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fb0u, 1u, 0x53ull, 0x0ull);
    {   /* 00706fb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fb2u, 5u, 0x358e3be8ull, 0x0ull);
    {   /* 00706fb2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fb7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00706fb7u);
L_00706fb7: ;
    s3_instruction(c, 0x00706fb7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00706fb7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00706fbau, 5u, 0xffd0e6dfe8ull, 0x0ull);
    {   /* 00706fba CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x706fbfu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00706fbfu);
    s3_instruction(c, 0x00706fbfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00706fbf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00706fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fc3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00706fc3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00706fc7u, 5u, 0xffcfb951e8ull, 0x0ull);
    {   /* 00706fc7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706fccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706fccu);
    s3_instruction(c, 0x00706fccu, 2u, 0xc085ull, 0x0ull);
    {   /* 00706fcc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706fceu, 1u, 0x59ull, 0x0ull);
    {   /* 00706fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706fcfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706fd7; }  /* 00706fcf JGE 0x706fd7 */
    s3_instruction(c, 0x00706fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fd2u, 5u, 0x358e0de8ull, 0x0ull);
    {   /* 00706fd2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fd7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706fd7u);
L_00706fd7: ;
    s3_instruction(c, 0x00706fd7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00706fd7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00706fdau, 1u, 0x50ull, 0x0ull);
    {   /* 00706fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706fdbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00706fdb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00706fdfu, 5u, 0xffcfb939e8ull, 0x0ull);
    {   /* 00706fdf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x706fe4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00706fe4u);
    s3_instruction(c, 0x00706fe4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00706fe4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00706fe6u, 1u, 0x59ull, 0x0ull);
    {   /* 00706fe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00706fe7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00706fef; }  /* 00706fe7 JGE 0x706fef */
    s3_instruction(c, 0x00706fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00706fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00706feau, 5u, 0x358df5e8ull, 0x0ull);
    {   /* 00706fea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fefu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00706fefu);
L_00706fef: ;
    s3_instruction(c, 0x00706fefu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00706fef LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00706ff2u, 5u, 0xffd0e6b4e8ull, 0x0ull);
    {   /* 00706ff2 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x706ff7u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00706ff7u);
    s3_instruction(c, 0x00706ff7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00706ff7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00706ffau, 5u, 0xffd0e6c6e8ull, 0x0ull);
    {   /* 00706ffa CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x706fffu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00706fffu);
    s3_instruction(c, 0x00706fffu, 5u, 0x12ee9ull, 0x0ull);
    goto L_00707132;  /* 00706fff JMP 0x707132 */
    s3_instruction(c, 0x00707004u, 2u, 0x3339ull, 0x0ull);
    {   /* 00707004 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00707006u, 6u, 0x11a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00707126; }  /* 00707006 JNE 0x707126 */
    s3_instruction(c, 0x0070700cu, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 0070700c MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0070700fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0070700f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707012u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00707012 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00707015u, 5u, 0xffd2bd1ee8ull, 0x0ull);
    {   /* 00707015 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x70701au);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x0070701au);
    s3_instruction(c, 0x0070701au, 3u, 0x87539ull, 0x0ull);
    {   /* 0070701a CMP dword ptr [EBP + 0x8],ESI */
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
    s3_instruction(c, 0x0070701du, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 0070701d MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00707024u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00707030; }  /* 00707024 JNE 0x707030 */
    s3_instruction(c, 0x00707026u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00707026 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070702bu, 5u, 0x358db4e8ull, 0x0ull);
    {   /* 0070702b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707030u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707030u);
L_00707030: ;
    s3_instruction(c, 0x00707030u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00707030 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707033u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00707033 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00707036u, 1u, 0x50ull, 0x0ull);
    {   /* 00707036 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707037u, 5u, 0xffd0d38ae8ull, 0x0ull);
    {   /* 00707037 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x70703cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0070703cu);
    s3_instruction(c, 0x0070703cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0070703c MOV EDI,EAX */
    s3_instruction(c, 0x0070703eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0070703e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00707041u, 1u, 0x50ull, 0x0ull);
    {   /* 00707041 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707042u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00707042 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707045u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00707045 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00707049u, 5u, 0xffd211ade8ull, 0x0ull);
    {   /* 00707049 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x70704eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0070704eu);
    s3_instruction(c, 0x0070704eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0070704e MOV ECX,EAX */
    s3_instruction(c, 0x00707050u, 5u, 0xffd0d371e8ull, 0x0ull);
    {   /* 00707050 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x707055u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00707055u);
    s3_instruction(c, 0x00707055u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00707055 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00707058u, 1u, 0x56ull, 0x0ull);
    {   /* 00707058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707059u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00707059 MOV ECX,EDI */
    s3_instruction(c, 0x0070705bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0070705b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0070705fu, 5u, 0xffd2bb96e8ull, 0x0ull);
    {   /* 0070705f CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x707064u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00707064u);
    s3_instruction(c, 0x00707064u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707064 MOV ECX,EAX */
    s3_instruction(c, 0x00707066u, 5u, 0xffcfcc4ce8ull, 0x0ull);
    {   /* 00707066 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x70706bu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0070706bu);
    s3_instruction(c, 0x0070706bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0070706b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0070706eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070706e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070706fu, 5u, 0xffd2bb86e8ull, 0x0ull);
    {   /* 0070706f CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x707074u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00707074u);
    s3_instruction(c, 0x00707074u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00707074 MOV ECX,EAX */
    s3_instruction(c, 0x00707076u, 5u, 0xffe28029e8ull, 0x0ull);
    {   /* 00707076 CALL 0x52f0a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70707bu);
        recomp_call(c, 0x52f0a4u);
    }
    s3_verify_return(c, 0x0070707bu);
    s3_instruction(c, 0x0070707bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0070707b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0070707eu, 5u, 0xffd0e61be8ull, 0x0ull);
    {   /* 0070707e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x707083u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00707083u);
    s3_instruction(c, 0x00707083u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00707083 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00707086u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00707086 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0070708au, 5u, 0xffd0e60fe8ull, 0x0ull);
    {   /* 0070708a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x70708fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0070708fu);
    s3_instruction(c, 0x0070708fu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0070708f PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707094u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00707094 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00707097u, 5u, 0xffd1fae9e8ull, 0x0ull);
    {   /* 00707097 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x70709cu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0070709cu);
    s3_instruction(c, 0x0070709cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0070709c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0070709fu, 2u, 0x36aull, 0x0ull);
    {   /* 0070709f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070a1u, 5u, 0x1f405ull, 0x0ull);
    {   /* 007070a1 ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x007070a6u, 1u, 0x50ull, 0x0ull);
    {   /* 007070a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070a7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 007070a7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007070aau, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007070aa MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007070aeu, 5u, 0xffd1dadee8ull, 0x0ull);
    {   /* 007070ae CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x7070b3u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x007070b3u);
    s3_instruction(c, 0x007070b3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007070b3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007070b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007070b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070b7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007070b7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007070bau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007070ba MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007070beu, 5u, 0xffd21138e8ull, 0x0ull);
    {   /* 007070be CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7070c3u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x007070c3u);
    s3_instruction(c, 0x007070c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007070c3 MOV ECX,EAX */
    s3_instruction(c, 0x007070c5u, 5u, 0xffd0d2fce8ull, 0x0ull);
    {   /* 007070c5 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7070cau);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x007070cau);
    s3_instruction(c, 0x007070cau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007070ca LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007070cdu, 1u, 0x51ull, 0x0ull);
    {   /* 007070cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070ceu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 007070ce LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007070d1u, 1u, 0x51ull, 0x0ull);
    {   /* 007070d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070d2u, 1u, 0x56ull, 0x0ull);
    {   /* 007070d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070d3u, 1u, 0x56ull, 0x0ull);
    {   /* 007070d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007070d4 MOV ECX,EAX */
    s3_instruction(c, 0x007070d6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007070d6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007070dau, 5u, 0xffd2bb1be8ull, 0x0ull);
    {   /* 007070da CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x7070dfu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x007070dfu);
    s3_instruction(c, 0x007070dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007070df MOV ECX,EAX */
    s3_instruction(c, 0x007070e1u, 5u, 0xffd2bb47e8ull, 0x0ull);
    {   /* 007070e1 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7070e6u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x007070e6u);
    s3_instruction(c, 0x007070e6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007070e6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007070e9u, 5u, 0xffd0e5b0e8ull, 0x0ull);
    {   /* 007070e9 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x7070eeu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x007070eeu);
    s3_instruction(c, 0x007070eeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 007070ee LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007070f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007070f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007070f2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007070f2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007070f6u, 5u, 0xffcfb822e8ull, 0x0ull);
    {   /* 007070f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7070fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007070fbu);
    s3_instruction(c, 0x007070fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 007070fb CMP EAX,ESI */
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
    s3_instruction(c, 0x007070fdu, 1u, 0x59ull, 0x0ull);
    {   /* 007070fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007070feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00707106; }  /* 007070fe JGE 0x707106 */
    s3_instruction(c, 0x00707100u, 1u, 0x50ull, 0x0ull);
    {   /* 00707100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707101u, 5u, 0x358cdee8ull, 0x0ull);
    {   /* 00707101 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x707106u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00707106u);
L_00707106: ;
    s3_instruction(c, 0x00707106u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00707106 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00707109u, 1u, 0x50ull, 0x0ull);
    {   /* 00707109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070710au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0070710a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0070710eu, 5u, 0xffcfb80ae8ull, 0x0ull);
    {   /* 0070710e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x707113u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00707113u);
    s3_instruction(c, 0x00707113u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707113 CMP EAX,ESI */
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
    s3_instruction(c, 0x00707115u, 1u, 0x59ull, 0x0ull);
    {   /* 00707115 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00707116u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070711e; }  /* 00707116 JGE 0x70711e */
    s3_instruction(c, 0x00707118u, 1u, 0x50ull, 0x0ull);
    {   /* 00707118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707119u, 5u, 0x358cc6e8ull, 0x0ull);
    {   /* 00707119 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70711eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070711eu);
L_0070711e: ;
    s3_instruction(c, 0x0070711eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0070711e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00707121u, 5u, 0xffd0e59fe8ull, 0x0ull);
    {   /* 00707121 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x707126u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00707126u);
L_00707126: ;
    s3_instruction(c, 0x00707126u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00707126 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00707129u, 2u, 0xc63bull, 0x0ull);
    {   /* 00707129 CMP EAX,ESI */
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
    s3_instruction(c, 0x0070712bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00707130; }  /* 0070712b JNE 0x707130 */
    s3_instruction(c, 0x0070712du, 2u, 0x16aull, 0x0ull);
    {   /* 0070712d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070712fu, 1u, 0x58ull, 0x0ull);
    {   /* 0070712f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00707130: ;
    s3_instruction(c, 0x00707130u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00707130 MOV dword ptr [EBX],EAX */
L_00707132: ;
    s3_instruction(c, 0x00707132u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00707132 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00707135u, 1u, 0x5full, 0x0ull);
    {   /* 00707135 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00707136u, 1u, 0x5eull, 0x0ull);
    {   /* 00707136 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00707137u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00707137 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070713eu, 1u, 0x5bull, 0x0ull);
    {   /* 0070713e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070713fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070713f LEAVE */
    s3_instruction(c, 0x00707140u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00707140 RET 0x8 */
}
void fn_00707865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00707865u, 2u, 0xea29ull, 0x0ull);
    {   /* 00707865 SUB EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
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
    s3_instruction(c, 0x00707867u, 1u, 0xcfull, 0x0ull);
    recomp_unmodelled(c, 0x00707867u);  /* 00707867 IRET */
    s3_instruction(c, 0x00707868u, 6u, 0x888e8bffull, 0x0ull);
    {   /* 00707868 DEC dword ptr [EBX + 0x888e] */
        uint32_t ad_ = (c->r[3] + 0x888eu);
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
    s3_instruction(c, 0x0070786eu, 2u, 0xe800ull, 0x0ull);
    {   /* 0070786e ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707870u, 5u, 0x8500005ea0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x8500005eu)) & 0xffu);  /* 00707870 MOV AL,byte ptr [0x8500005e] */
    s3_instruction(c, 0x00707875u, 5u, 0xce8b0d7cc0ull, 0x0ull);
    {   /* 00707875 SAR byte ptr [EBP + ECX*0x1 + -0x75],0xce */
        uint32_t ad_ = (c->r[5] + c->r[1] + 0xffffff8bu);
        wr8(ad_, (uint8_t)(sar8_f(c, rd8(ad_), 0xceu)));
    }
    s3_instruction(c, 0x0070787au, 6u, 0xf88689ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0070787a MOV dword ptr [ESI + 0xf8],EAX */
    s3_instruction(c, 0x00707880u, 5u, 0xffffc490e8ull, 0x0ull);
    {   /* 00707880 CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x707885u);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x00707885u);
    s3_instruction(c, 0x00707885u, 1u, 0x5eull, 0x0ull);
    {   /* 00707885 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00707886u, 1u, 0x59ull, 0x0ull);
    {   /* 00707886 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00707887u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00707887 RET */
}
void fn_0070dd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070dd28u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0070dd28 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070dd2du, 1u, 0x56ull, 0x0ull);
    {   /* 0070dd2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070dd2eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070dd2e MOV ESI,ECX */
    s3_instruction(c, 0x0070dd30u, 6u, 0xafd62006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd620u));  /* 0070dd30 MOV dword ptr [ESI],0xafd620 */
    s3_instruction(c, 0x0070dd36u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070dd44; }  /* 0070dd36 JE 0x70dd44 */
    s3_instruction(c, 0x0070dd38u, 6u, 0xbf6aec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aecu);  /* 0070dd38 MOV ECX,dword ptr [0xbf6aec] */
    s3_instruction(c, 0x0070dd3eu, 1u, 0x56ull, 0x0ull);
    {   /* 0070dd3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070dd3fu, 5u, 0x7be8ull, 0x0ull);
    {   /* 0070dd3f CALL 0x70ddbf */
        c->r[4] -= 4; wr32(c->r[4], 0x70dd44u);
        recomp_call(c, 0x70ddbfu);
    }
    s3_verify_return(c, 0x0070dd44u);
L_0070dd44: ;
    s3_instruction(c, 0x0070dd44u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070dd44 MOV EAX,ESI */
    s3_instruction(c, 0x0070dd46u, 1u, 0x5eull, 0x0ull);
    {   /* 0070dd46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070dd47u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070dd47 RET 0x4 */
}
void fn_0070f4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f4bcu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0070f4bc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f4c1u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f4c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f4c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070f4c2 MOV ESI,ECX */
    s3_instruction(c, 0x0070f4c4u, 6u, 0xafd63006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd630u));  /* 0070f4c4 MOV dword ptr [ESI],0xafd630 */
    s3_instruction(c, 0x0070f4cau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070f4d8; }  /* 0070f4ca JE 0x70f4d8 */
    s3_instruction(c, 0x0070f4ccu, 6u, 0xbf67b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67b0u);  /* 0070f4cc MOV ECX,dword ptr [0xbf67b0] */
    s3_instruction(c, 0x0070f4d2u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f4d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f4d3u, 5u, 0xffffe953e8ull, 0x0ull);
    {   /* 0070f4d3 CALL 0x70de2b */
        c->r[4] -= 4; wr32(c->r[4], 0x70f4d8u);
        recomp_call(c, 0x70de2bu);
    }
    s3_verify_return(c, 0x0070f4d8u);
L_0070f4d8: ;
    s3_instruction(c, 0x0070f4d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070f4d8 MOV EAX,ESI */
    s3_instruction(c, 0x0070f4dau, 1u, 0x5eull, 0x0ull);
    {   /* 0070f4da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f4dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070f4db RET 0x4 */
}
