#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00700062(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00700062u, 1u, 0x55ull, 0x0ull);
    {   /* 00700062 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700063u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00700063 MOV EBP,ESP */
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
void fn_00703163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703163u, 5u, 0xaad946b8ull, 0x0ull);
    c->r[0] = 0xaad946u;  /* 00703163 MOV EAX,0xaad946 */
    s3_instruction(c, 0x00703168u, 5u, 0x35da2be8ull, 0x0ull);
    {   /* 00703168 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70316du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070316du);
    s3_instruction(c, 0x0070316du, 1u, 0x51ull, 0x0ull);
    {   /* 0070316d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070316eu, 1u, 0x56ull, 0x0ull);
    {   /* 0070316e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070316fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070316f MOV ESI,ECX */
    s3_instruction(c, 0x00703171u, 7u, 0xafd5e8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafd5e8u));  /* 00703171 MOV dword ptr [ESI + -0x8],0xafd5e8 */
    s3_instruction(c, 0x00703178u, 7u, 0xafd5c4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafd5c4u));  /* 00703178 MOV dword ptr [ESI + -0x4],0xafd5c4 */
    s3_instruction(c, 0x0070317fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0070317f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00703182u, 6u, 0xafd5c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd5c0u));  /* 00703182 MOV dword ptr [ESI],0xafd5c0 */
    s3_instruction(c, 0x00703188u, 6u, 0xbedccc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbedcccu);  /* 00703188 MOV ECX,dword ptr [0xbedccc] */
    s3_instruction(c, 0x0070318eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0070318e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703190u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00703190 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00703197u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007031aa; }  /* 00703197 JE 0x7031aa */
    s3_instruction(c, 0x00703199u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 00703199 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0070319fu, 6u, 0x11a8b0ffull, 0x0ull);
    {   /* 0070319f PUSH dword ptr [EAX + 0x11a8] */
        uint32_t v_ = rd32((c->r[0] + 0x11a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007031a5u, 5u, 0x201acde8ull, 0x0ull);
    {   /* 007031a5 CALL 0x904c77 */
        c->r[4] -= 4; wr32(c->r[4], 0x7031aau);
        CALL_FN(00904c77);
    }
    s3_verify_return(c, 0x007031aau);
L_007031aa: ;
    s3_instruction(c, 0x007031aau, 7u, 0x1a4be83ull, 0x0ull);
    {   /* 007031aa CMP dword ptr [ESI + 0x1a4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1a4u);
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
    s3_instruction(c, 0x007031b1u, 1u, 0x57ull, 0x0ull);
    {   /* 007031b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007031b2u, 6u, 0x1a0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1a0u);  /* 007031b2 LEA EDI,dword ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x007031b8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007031b8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007031bcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007031cb; }  /* 007031bc JE 0x7031cb */
    s3_instruction(c, 0x007031beu, 2u, 0x6aull, 0x0ull);
    {   /* 007031be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007031c0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007031c0 MOV ECX,EDI */
    s3_instruction(c, 0x007031c2u, 5u, 0xffdfdc57e8ull, 0x0ull);
    {   /* 007031c2 CALL 0x500e1e */
        c->r[4] -= 4; wr32(c->r[4], 0x7031c7u);
        recomp_call(c, 0x500e1eu);
    }
    s3_verify_return(c, 0x007031c7u);
    s3_instruction(c, 0x007031c7u, 4u, 0x46783ull, 0x0ull);
    {   /* 007031c7 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007031cb: ;
    s3_instruction(c, 0x007031cbu, 6u, 0x11c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x11cu));  /* 007031cb MOV EAX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x007031d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007031d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007031d3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007031d3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007031d7u, 1u, 0x5full, 0x0ull);
    {   /* 007031d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007031d8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007031e0; }  /* 007031d8 JE 0x7031e0 */
    s3_instruction(c, 0x007031dau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007031da MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007031dcu, 1u, 0x50ull, 0x0ull);
    {   /* 007031dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007031ddu, 3u, 0x851ffull, 0x0ull);
    {   /* 007031dd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7031e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007031e0u);
L_007031e0: ;
    s3_instruction(c, 0x007031e0u, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 007031e0 LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x007031e6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007031e6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007031eau, 6u, 0xaf06c801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06c8u));  /* 007031ea MOV dword ptr [ECX],0xaf06c8 */
    s3_instruction(c, 0x007031f0u, 5u, 0xffd13a6de8ull, 0x0ull);
    {   /* 007031f0 CALL 0x416c62 */
        c->r[4] -= 4; wr32(c->r[4], 0x7031f5u);
        recomp_call(c, 0x416c62u);
    }
    s3_verify_return(c, 0x007031f5u);
    s3_instruction(c, 0x007031f5u, 6u, 0xfc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfcu);  /* 007031f5 LEA ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x007031fbu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007031fb MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007031ffu, 5u, 0x4752e8ull, 0x0ull);
    {   /* 007031ff CALL 0x707956 */
        c->r[4] -= 4; wr32(c->r[4], 0x703204u);
        recomp_call(c, 0x707956u);
    }
    s3_verify_return(c, 0x00703204u);
    s3_instruction(c, 0x00703204u, 5u, 0x70330668ull, 0x0ull);
    {   /* 00703204 PUSH 0x703306 */
        uint32_t v_ = 0x703306u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703209u, 2u, 0x26aull, 0x0ull);
    {   /* 00703209 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070320bu, 2u, 0x186aull, 0x0ull);
    {   /* 0070320b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070320du, 6u, 0xb8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb8u);  /* 0070320d LEA EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x00703213u, 1u, 0x50ull, 0x0ull);
    {   /* 00703213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703214u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00703214 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00703218u, 5u, 0x35de7be8ull, 0x0ull);
    {   /* 00703218 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x70321du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0070321du);
    s3_instruction(c, 0x0070321du, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0070321d LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00703223u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00703223 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00703227u, 5u, 0xffd030b3e8ull, 0x0ull);
    {   /* 00703227 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x70322cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0070322cu);
    s3_instruction(c, 0x0070322cu, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0070322c MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00703232u, 2u, 0xc085ull, 0x0ull);
    {   /* 00703232 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703234u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00703234 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00703238u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703240; }  /* 00703238 JE 0x703240 */
    s3_instruction(c, 0x0070323au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0070323a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070323cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070323c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070323du, 3u, 0x851ffull, 0x0ull);
    {   /* 0070323d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x703240u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00703240u);
L_00703240: ;
    s3_instruction(c, 0x00703240u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00703240 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703244u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00703244 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0070324au, 5u, 0xffd53ff6e8ull, 0x0ull);
    {   /* 0070324a CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x70324fu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0070324fu);
    s3_instruction(c, 0x0070324fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0070324f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703253u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00703253 MOV ECX,ESI */
    s3_instruction(c, 0x00703255u, 5u, 0xffeed074e8ull, 0x0ull);
    {   /* 00703255 CALL 0x5f02ce */
        c->r[4] -= 4; wr32(c->r[4], 0x70325au);
        recomp_call(c, 0x5f02ceu);
    }
    s3_verify_return(c, 0x0070325au);
    s3_instruction(c, 0x0070325au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070325a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0070325du, 1u, 0x5eull, 0x0ull);
    {   /* 0070325d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070325eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0070325e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00703265u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00703265 LEAVE */
    s3_instruction(c, 0x00703266u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00703266 RET */
}
void fn_0070326b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070326bu, 1u, 0x55ull, 0x0ull);
    {   /* 0070326b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070326cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0070326c MOV EBP,ESP */
    s3_instruction(c, 0x0070326eu, 1u, 0x51ull, 0x0ull);
    {   /* 0070326e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070326fu, 6u, 0x1a8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x1a8u));  /* 0070326f MOV EAX,dword ptr [ECX + 0x1a8] */
    s3_instruction(c, 0x00703275u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00703275 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703279u, 2u, 0xc085ull, 0x0ull);
    {   /* 00703279 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070327bu, 1u, 0x56ull, 0x0ull);
    {   /* 0070327b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070327cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0070327c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070327fu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0070327f MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00703282u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070328e; }  /* 00703282 JE 0x70328e */
    s3_instruction(c, 0x00703284u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00703284 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00703287u, 1u, 0x50ull, 0x0ull);
    {   /* 00703287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00703288u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00703288 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x70328eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070328eu);
L_0070328e: ;
    s3_instruction(c, 0x0070328eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070328e MOV EAX,ESI */
    s3_instruction(c, 0x00703290u, 1u, 0x5eull, 0x0ull);
    {   /* 00703290 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00703291u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00703291 LEAVE */
    s3_instruction(c, 0x00703292u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00703292 RET 0x4 */
}
void fn_007032e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007032e2u, 1u, 0x56ull, 0x0ull);
    {   /* 007032e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007032e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007032e3 MOV ESI,ECX */
    s3_instruction(c, 0x007032e5u, 5u, 0xfffffe79e8ull, 0x0ull);
    {   /* 007032e5 CALL 0x703163 */
        c->r[4] -= 4; wr32(c->r[4], 0x7032eau);
        CALL_FN(00703163);
    }
    s3_verify_return(c, 0x007032eau);
    s3_instruction(c, 0x007032eau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007032ea TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007032efu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007032ff; }  /* 007032ef JE 0x7032ff */
    s3_instruction(c, 0x007032f1u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007032f1 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007032f4u, 1u, 0x50ull, 0x0ull);
    {   /* 007032f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007032f5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007032f5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007032fau, 5u, 0xffcffeeee8ull, 0x0ull);
    {   /* 007032fa CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7032ffu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007032ffu);
L_007032ff: ;
    s3_instruction(c, 0x007032ffu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007032ff LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00703302u, 1u, 0x5eull, 0x0ull);
    {   /* 00703302 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00703303u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00703303 RET 0x4 */
}
void fn_00703b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00703b88u, 5u, 0x8247c83ull, 0x0ull);
    {   /* 00703b88 CMP dword ptr [ESP + 0x8],0x0 */
        uint32_t ad_ = (c->r[4] + 0x8u);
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
    s3_instruction(c, 0x00703b8du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00703b8d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00703b91u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00703b9b; }  /* 00703b91 JNE 0x703b9b */
    s3_instruction(c, 0x00703b93u, 6u, 0xf0813bull, 0x0ull);
    {   /* 00703b93 CMP EAX,dword ptr [ECX + 0xf0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xf0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00703b99u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00703baf; }  /* 00703b99 JE 0x703baf */
L_00703b9b: ;
    s3_instruction(c, 0x00703b9bu, 7u, 0xff000000f8b983ull, 0x0ull);
    {   /* 00703b9b CMP dword ptr [ECX + 0xf8],-0x1 */
        uint32_t ad_ = (c->r[1] + 0xf8u);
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
    s3_instruction(c, 0x00703ba2u, 6u, 0xf08189ull, 0x0ull);
    wr32((c->r[1] + 0xf0u), (uint32_t)(c->r[0]));  /* 00703ba2 MOV dword ptr [ECX + 0xf0],EAX */
    s3_instruction(c, 0x00703ba8u, 2u, 0x57full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00703baf; }  /* 00703ba8 JG 0x703baf */
    s3_instruction(c, 0x00703baau, 5u, 0x166e8ull, 0x0ull);
    {   /* 00703baa CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x703bafu);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x00703bafu);
L_00703baf: ;
    s3_instruction(c, 0x00703bafu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00703baf RET 0x8 */
}
void fn_0070403d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070403du, 5u, 0xaada18b8ull, 0x0ull);
    c->r[0] = 0xaada18u;  /* 0070403d MOV EAX,0xaada18 */
    s3_instruction(c, 0x00704042u, 5u, 0x35cb51e8ull, 0x0ull);
    {   /* 00704042 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x704047u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00704047u);
    s3_instruction(c, 0x00704047u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00704047 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x0070404au, 1u, 0x53ull, 0x0ull);
    {   /* 0070404a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070404bu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0070404b MOV EBX,ECX */
    s3_instruction(c, 0x0070404du, 7u, 0x1d0bb83ull, 0x0ull);
    {   /* 0070404d CMP dword ptr [EBX + 0x1d0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x1d0u);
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
    s3_instruction(c, 0x00704054u, 1u, 0x56ull, 0x0ull);
    {   /* 00704054 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704055u, 1u, 0x57ull, 0x0ull);
    {   /* 00704055 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704056u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704062; }  /* 00704056 JNE 0x704062 */
    s3_instruction(c, 0x00704058u, 2u, 0x6aull, 0x0ull);
    {   /* 00704058 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070405au, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 0070405a LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0070405du, 5u, 0xffd8a672e8ull, 0x0ull);
    {   /* 0070405d CALL 0x48e6d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x704062u);
        recomp_call(c, 0x48e6d4u);
    }
    s3_verify_return(c, 0x00704062u);
L_00704062: ;
    s3_instruction(c, 0x00704062u, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 00704062 MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00704068u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00704068 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070406bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070406b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070406cu, 5u, 0xffda93bae8ull, 0x0ull);
    {   /* 0070406c CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x704071u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00704071u);
    s3_instruction(c, 0x00704071u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00704071 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00704073u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 00704073 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x00704076u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00704076 NEG EDI */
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
    s3_instruction(c, 0x00704078u, 2u, 0xff1bull, 0x0ull);
    {   /* 00704078 SBB EDI,EDI */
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
    s3_instruction(c, 0x0070407au, 2u, 0xf823ull, 0x0ull);
    {   /* 0070407a AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070407cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0070407c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0070407fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070407f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704081u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704089; }  /* 00704081 JE 0x704089 */
    s3_instruction(c, 0x00704083u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00704083 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00704085u, 1u, 0x50ull, 0x0ull);
    {   /* 00704085 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704086u, 3u, 0x851ffull, 0x0ull);
    {   /* 00704086 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x704089u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704089u);
L_00704089: ;
    s3_instruction(c, 0x00704089u, 6u, 0x90b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x90u));  /* 00704089 MOV ESI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0070408fu, 6u, 0x12cb7ffull, 0x0ull);
    {   /* 0070408f PUSH dword ptr [EDI + 0x12c] */
        uint32_t v_ = rd32((c->r[7] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704095u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00704095 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00704098u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00704098 NEG ESI */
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
    s3_instruction(c, 0x0070409au, 2u, 0xf61bull, 0x0ull);
    {   /* 0070409a SBB ESI,ESI */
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
    s3_instruction(c, 0x0070409cu, 2u, 0xf023ull, 0x0ull);
    {   /* 0070409c AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070409eu, 6u, 0x124c781ull, 0x0ull);
    {   /* 0070409e ADD EDI,0x124 */
        uint32_t a_ = c->r[7], b_ = 0x124u;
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
    s3_instruction(c, 0x007040a4u, 1u, 0x57ull, 0x0ull);
    {   /* 007040a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007040a5u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 007040a5 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x007040a8u, 5u, 0xffdadf34e8ull, 0x0ull);
    {   /* 007040a8 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7040adu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x007040adu);
    s3_instruction(c, 0x007040adu, 1u, 0x59ull, 0x0ull);
    {   /* 007040ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007040aeu, 2u, 0xff33ull, 0x0ull);
    {   /* 007040ae XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007040b0u, 1u, 0x59ull, 0x0ull);
    {   /* 007040b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007040b1u, 2u, 0xc933ull, 0x0ull);
    {   /* 007040b1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007040b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 007040b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x007040b5u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 007040b5 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x007040b8u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007040b8 SETNE CL */
    s3_instruction(c, 0x007040bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 007040bb CMP EAX,EDI */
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
    s3_instruction(c, 0x007040bdu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007040bd MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007040c0u, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007040f8; }  /* 007040c0 JNE 0x7040f8 */
    s3_instruction(c, 0x007040c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007040c2 MOV ECX,ESI */
    s3_instruction(c, 0x007040c4u, 5u, 0x2ad61fe8ull, 0x0ull);
    {   /* 007040c4 CALL 0x9b16e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7040c9u);
        recomp_call(c, 0x9b16e8u);
    }
    s3_verify_return(c, 0x007040c9u);
    s3_instruction(c, 0x007040c9u, 3u, 0xfff883ull, 0x0ull);
    {   /* 007040c9 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007040ccu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007040cc MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007040cfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007040d4; }  /* 007040cf JNE 0x7040d4 */
    s3_instruction(c, 0x007040d1u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007040d1 MOV dword ptr [EBP + -0x10],EDI */
L_007040d4: ;
    s3_instruction(c, 0x007040d4u, 4u, 0x10f045f6ull, 0x0ull);
    {   /* 007040d4 TEST byte ptr [EBP + -0x10],0x10 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x10u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007040d8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007040e5; }  /* 007040d8 JE 0x7040e5 */
    s3_instruction(c, 0x007040dau, 1u, 0x57ull, 0x0ull);
    {   /* 007040da PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007040dbu, 1u, 0x57ull, 0x0ull);
    {   /* 007040db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007040dcu, 2u, 0x16aull, 0x0ull);
    {   /* 007040dc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007040deu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007040de MOV ECX,EBX */
    s3_instruction(c, 0x007040e0u, 5u, 0x1298e8ull, 0x0ull);
    {   /* 007040e0 CALL 0x70537d */
        c->r[4] -= 4; wr32(c->r[4], 0x7040e5u);
        recomp_call(c, 0x70537du);
    }
    s3_verify_return(c, 0x007040e5u);
L_007040e5: ;
    s3_instruction(c, 0x007040e5u, 4u, 0x20f045f6ull, 0x0ull);
    {   /* 007040e5 TEST byte ptr [EBP + -0x10],0x20 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x20u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007040e9u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070410f; }  /* 007040e9 JE 0x70410f */
    s3_instruction(c, 0x007040ebu, 1u, 0x57ull, 0x0ull);
    {   /* 007040eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007040ecu, 1u, 0x57ull, 0x0ull);
    {   /* 007040ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007040edu, 2u, 0x26aull, 0x0ull);
    {   /* 007040ed PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007040efu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007040ef MOV ECX,EBX */
    s3_instruction(c, 0x007040f1u, 5u, 0x1287e8ull, 0x0ull);
    {   /* 007040f1 CALL 0x70537d */
        c->r[4] -= 4; wr32(c->r[4], 0x7040f6u);
        recomp_call(c, 0x70537du);
    }
    s3_verify_return(c, 0x007040f6u);
    s3_instruction(c, 0x007040f6u, 2u, 0x17ebull, 0x0ull);
    goto L_0070410f;  /* 007040f6 JMP 0x70410f */
L_007040f8: ;
    s3_instruction(c, 0x007040f8u, 6u, 0xf8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xf8u));  /* 007040f8 MOV EAX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x007040feu, 3u, 0xfff883ull, 0x0ull);
    {   /* 007040fe CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704101u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00704108; }  /* 00704101 JLE 0x704108 */
    s3_instruction(c, 0x00704103u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00704103 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00704106u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070410f; }  /* 00704106 JE 0x70410f */
L_00704108: ;
    s3_instruction(c, 0x00704108u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704108 MOV ECX,ESI */
    s3_instruction(c, 0x0070410au, 5u, 0x2ad819e8ull, 0x0ull);
    {   /* 0070410a CALL 0x9b1928 */
        c->r[4] -= 4; wr32(c->r[4], 0x70410fu);
        recomp_call(c, 0x9b1928u);
    }
    s3_verify_return(c, 0x0070410fu);
L_0070410f: ;
    s3_instruction(c, 0x0070410fu, 6u, 0x148868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x148u));  /* 0070410f MOV EAX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x00704115u, 1u, 0x57ull, 0x0ull);
    {   /* 00704115 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704116u, 1u, 0x50ull, 0x0ull);
    {   /* 00704116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704117u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00704117 MOV ECX,EBX */
    s3_instruction(c, 0x00704119u, 5u, 0xfffffa6ae8ull, 0x0ull);
    {   /* 00704119 CALL 0x703b88 */
        c->r[4] -= 4; wr32(c->r[4], 0x70411eu);
        CALL_FN(00703b88);
    }
    s3_verify_return(c, 0x0070411eu);
    s3_instruction(c, 0x0070411eu, 1u, 0x57ull, 0x0ull);
    {   /* 0070411e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070411fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0070411f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704122u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00704122 MOV ECX,EBX */
    s3_instruction(c, 0x00704124u, 5u, 0x175be8ull, 0x0ull);
    {   /* 00704124 CALL 0x705884 */
        c->r[4] -= 4; wr32(c->r[4], 0x704129u);
        recomp_call(c, 0x705884u);
    }
    s3_verify_return(c, 0x00704129u);
    s3_instruction(c, 0x00704129u, 1u, 0x57ull, 0x0ull);
    {   /* 00704129 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070412au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070412a MOV ECX,EBX */
    s3_instruction(c, 0x0070412cu, 5u, 0xfffffb05e8ull, 0x0ull);
    {   /* 0070412c CALL 0x703c36 */
        c->r[4] -= 4; wr32(c->r[4], 0x704131u);
        recomp_call(c, 0x703c36u);
    }
    s3_verify_return(c, 0x00704131u);
    s3_instruction(c, 0x00704131u, 7u, 0xe2000001008383ull, 0x0ull);
    {   /* 00704131 ADD dword ptr [EBX + 0x100],-0x1e */
        uint32_t ad_ = (c->r[3] + 0x100u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x00704138u, 6u, 0x1008b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x100u));  /* 00704138 MOV ECX,dword ptr [EBX + 0x100] */
    s3_instruction(c, 0x0070413eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0070413e CMP ECX,EDI */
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
    s3_instruction(c, 0x00704140u, 6u, 0x1538f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00704299; }  /* 00704140 JG 0x704299 */
    s3_instruction(c, 0x00704146u, 3u, 0x8f883ull, 0x0ull);
    {   /* 00704146 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704149u, 6u, 0x104938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x104u));  /* 00704149 MOV EDX,dword ptr [EBX + 0x104] */
    s3_instruction(c, 0x0070414fu, 3u, 0x800c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0] * 4u);  /* 0070414f LEA ECX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x00704152u, 3u, 0x8a0c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[1] * 4u);  /* 00704152 LEA ECX,dword ptr [EDX + ECX*0x4] */
    s3_instruction(c, 0x00704155u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704176; }  /* 00704155 JNE 0x704176 */
    s3_instruction(c, 0x00704157u, 6u, 0x9cbb39ull, 0x0ull);
    {   /* 00704157 CMP dword ptr [EBX + 0x9c],EDI */
        uint32_t ad_ = (c->r[3] + 0x9cu);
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
    s3_instruction(c, 0x0070415du, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704176; }  /* 0070415d JNE 0x704176 */
    s3_instruction(c, 0x0070415fu, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 0070415f MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00704165u, 6u, 0x1edc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1edcu));  /* 00704165 MOV EAX,dword ptr [EAX + 0x1edc] */
    s3_instruction(c, 0x0070416bu, 3u, 0xc7839ull, 0x0ull);
    {   /* 0070416b CMP dword ptr [EAX + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x0070416eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704176; }  /* 0070416e JE 0x704176 */
    s3_instruction(c, 0x00704170u, 6u, 0x1088b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x108u);  /* 00704170 LEA ECX,dword ptr [EBX + 0x108] */
L_00704176: ;
    s3_instruction(c, 0x00704176u, 3u, 0x87939ull, 0x0ull);
    {   /* 00704176 CMP dword ptr [ECX + 0x8],EDI */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00704179u, 6u, 0x11a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704299; }  /* 00704179 JE 0x704299 */
    s3_instruction(c, 0x0070417fu, 6u, 0xfc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfcu));  /* 0070417f MOV EAX,dword ptr [EBX + 0xfc] */
    s3_instruction(c, 0x00704185u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00704185 MOV EDX,EAX */
    s3_instruction(c, 0x00704187u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00704187 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0070418au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0070418a NEG EDX */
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
    s3_instruction(c, 0x0070418cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0070418c SBB EDX,EDX */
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
    s3_instruction(c, 0x0070418eu, 2u, 0xd023ull, 0x0ull);
    {   /* 0070418e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704190u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00704190 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00704193u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00704193 MOV EDX,EAX */
    s3_instruction(c, 0x00704195u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00704195 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00704198u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00704198 NEG EDX */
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
    s3_instruction(c, 0x0070419au, 2u, 0xd21bull, 0x0ull);
    {   /* 0070419a SBB EDX,EDX */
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
    s3_instruction(c, 0x0070419cu, 2u, 0xd023ull, 0x0ull);
    {   /* 0070419c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070419eu, 6u, 0xf8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xf8u);  /* 0070419e LEA EAX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x007041a4u, 6u, 0xfc9389ull, 0x0ull);
    wr32((c->r[3] + 0xfcu), (uint32_t)(c->r[2]));  /* 007041a4 MOV dword ptr [EBX + 0xfc],EDX */
    s3_instruction(c, 0x007041aau, 3u, 0xff3883ull, 0x0ull);
    {   /* 007041aa CMP dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x007041adu, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007041b8; }  /* 007041ad JLE 0x7041b8 */
    s3_instruction(c, 0x007041afu, 2u, 0xd73bull, 0x0ull);
    {   /* 007041af CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007041b1u, 2u, 0x6175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704214; }  /* 007041b1 JNE 0x704214 */
    s3_instruction(c, 0x007041b3u, 3u, 0xff0883ull, 0x0ull);
    {   /* 007041b3 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007041b6u, 2u, 0x47ebull, 0x0ull);
    goto L_007041ff;  /* 007041b6 JMP 0x7041ff */
L_007041b8: ;
    s3_instruction(c, 0x007041b8u, 6u, 0xfcbb39ull, 0x0ull);
    {   /* 007041b8 CMP dword ptr [EBX + 0xfc],EDI */
        uint32_t ad_ = (c->r[3] + 0xfcu);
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
    s3_instruction(c, 0x007041beu, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704214; }  /* 007041be JNE 0x704214 */
    s3_instruction(c, 0x007041c0u, 3u, 0x187e39ull, 0x0ull);
    {   /* 007041c0 CMP dword ptr [ESI + 0x18],EDI */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x007041c3u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070420b; }  /* 007041c3 JE 0x70420b */
    s3_instruction(c, 0x007041c5u, 6u, 0xf4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xf4u));  /* 007041c5 MOV EAX,dword ptr [EBX + 0xf4] */
    s3_instruction(c, 0x007041cbu, 3u, 0x1f883ull, 0x0ull);
    {   /* 007041cb CMP EAX,0x1 */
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
    s3_instruction(c, 0x007041ceu, 2u, 0x3b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0070420b; }  /* 007041ce JL 0x70420b */
    s3_instruction(c, 0x007041d0u, 3u, 0x2f883ull, 0x0ull);
    {   /* 007041d0 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007041d3u, 2u, 0x367full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0070420b; }  /* 007041d3 JG 0x70420b */
    s3_instruction(c, 0x007041d5u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 007041d5 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x007041dau, 5u, 0xffd1240de8ull, 0x0ull);
    {   /* 007041da CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7041dfu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007041dfu);
    s3_instruction(c, 0x007041dfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 007041df AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007041e2u, 1u, 0x40ull, 0x0ull);
    {   /* 007041e2 INC EAX */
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
    s3_instruction(c, 0x007041e3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007041e3 MOV ECX,ESI */
    s3_instruction(c, 0x007041e5u, 6u, 0xf48389ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(c->r[0]));  /* 007041e5 MOV dword ptr [EBX + 0xf4],EAX */
    s3_instruction(c, 0x007041ebu, 5u, 0xfff696ace8ull, 0x0ull);
    {   /* 007041eb CALL 0x66d89c */
        c->r[4] -= 4; wr32(c->r[4], 0x7041f0u);
        recomp_call(c, 0x66d89cu);
    }
    s3_verify_return(c, 0x007041f0u);
    s3_instruction(c, 0x007041f0u, 6u, 0x148b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x148u));  /* 007041f0 MOV ESI,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x007041f6u, 1u, 0x57ull, 0x0ull);
    {   /* 007041f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007041f7u, 1u, 0x56ull, 0x0ull);
    {   /* 007041f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007041f8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007041f8 MOV ECX,EBX */
    s3_instruction(c, 0x007041fau, 5u, 0xfffff989e8ull, 0x0ull);
    {   /* 007041fa CALL 0x703b88 */
        c->r[4] -= 4; wr32(c->r[4], 0x7041ffu);
        CALL_FN(00703b88);
    }
    s3_verify_return(c, 0x007041ffu);
L_007041ff: ;
    s3_instruction(c, 0x007041ffu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007041ff MOV ECX,EBX */
    s3_instruction(c, 0x00704201u, 5u, 0xfffffb0fe8ull, 0x0ull);
    {   /* 00704201 CALL 0x703d15 */
        c->r[4] -= 4; wr32(c->r[4], 0x704206u);
        recomp_call(c, 0x703d15u);
    }
    s3_verify_return(c, 0x00704206u);
    s3_instruction(c, 0x00704206u, 5u, 0x8ee9ull, 0x0ull);
    goto L_00704299;  /* 00704206 JMP 0x704299 */
L_0070420b: ;
    s3_instruction(c, 0x0070420bu, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0070420b MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0070420eu, 6u, 0xfc8389ull, 0x0ull);
    wr32((c->r[3] + 0xfcu), (uint32_t)(c->r[0]));  /* 0070420e MOV dword ptr [EBX + 0xfc],EAX */
L_00704214: ;
    s3_instruction(c, 0x00704214u, 6u, 0xfc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfcu));  /* 00704214 MOV EAX,dword ptr [EBX + 0xfc] */
    s3_instruction(c, 0x0070421au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0070421a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0070421du, 2u, 0x36aull, 0x0ull);
    {   /* 0070421d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070421fu, 2u, 0x16aull, 0x0ull);
    {   /* 0070421f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704221u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00704221 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00704224u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00704224 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00704227u, 5u, 0xffcfed7fe8ull, 0x0ull);
    {   /* 00704227 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x70422cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0070422cu);
    s3_instruction(c, 0x0070422cu, 6u, 0x124bb39ull, 0x0ull);
    {   /* 0070422c CMP dword ptr [EBX + 0x124],EDI */
        uint32_t ad_ = (c->r[3] + 0x124u);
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
    s3_instruction(c, 0x00704232u, 6u, 0x124b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x124u);  /* 00704232 LEA ESI,dword ptr [EBX + 0x124] */
    s3_instruction(c, 0x00704238u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00704238 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0070423bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704247; }  /* 0070423b JNE 0x704247 */
    s3_instruction(c, 0x0070423du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0070423d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704242u, 5u, 0x35bb9de8ull, 0x0ull);
    {   /* 00704242 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x704247u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00704247u);
L_00704247: ;
    s3_instruction(c, 0x00704247u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704247 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704249u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00704249 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0070424bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0070424b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0070424eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0070424e MOV EDI,ESP */
    s3_instruction(c, 0x00704250u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00704250 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00704253u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00704253 MOVSD */
    s3_instruction(c, 0x00704254u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00704254 MOVSD */
    s3_instruction(c, 0x00704255u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00704255 MOVSD */
    s3_instruction(c, 0x00704256u, 1u, 0x50ull, 0x0ull);
    {   /* 00704256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704257u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00704257 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0070425au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0070425a MOVSD */
    s3_instruction(c, 0x0070425bu, 6u, 0x10c91ffull, 0x0ull);
    {   /* 0070425b CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x704261u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704261u);
    s3_instruction(c, 0x00704261u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704261 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704263u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00704273; }  /* 00704263 JGE 0x704273 */
    s3_instruction(c, 0x00704265u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00704265 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070426au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0070426a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070426du, 1u, 0x50ull, 0x0ull);
    {   /* 0070426d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070426eu, 5u, 0x35bb7fe8ull, 0x0ull);
    {   /* 0070426e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x704273u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00704273u);
L_00704273: ;
    s3_instruction(c, 0x00704273u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00704273 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704277u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00704277 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0070427au, 1u, 0x50ull, 0x0ull);
    {   /* 0070427a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070427bu, 5u, 0xffcfe69de8ull, 0x0ull);
    {   /* 0070427b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x704280u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00704280u);
    s3_instruction(c, 0x00704280u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704280 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704282u, 1u, 0x59ull, 0x0ull);
    {   /* 00704282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00704283u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070428b; }  /* 00704283 JGE 0x70428b */
    s3_instruction(c, 0x00704285u, 1u, 0x50ull, 0x0ull);
    {   /* 00704285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704286u, 5u, 0x35bb59e8ull, 0x0ull);
    {   /* 00704286 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70428bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070428bu);
L_0070428b: ;
    s3_instruction(c, 0x0070428bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0070428b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070428eu, 3u, 0x40408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x40u));  /* 0070428e MOV EAX,dword ptr [EAX + 0x40] */
    s3_instruction(c, 0x00704291u, 6u, 0x1008389ull, 0x0ull);
    wr32((c->r[3] + 0x100u), (uint32_t)(c->r[0]));  /* 00704291 MOV dword ptr [EBX + 0x100],EAX */
    s3_instruction(c, 0x00704297u, 2u, 0xff33ull, 0x0ull);
    {   /* 00704297 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704299: ;
    s3_instruction(c, 0x00704299u, 6u, 0x1b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1b0u));  /* 00704299 MOV ECX,dword ptr [EBX + 0x1b0] */
    s3_instruction(c, 0x0070429fu, 6u, 0x1b0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1b0u);  /* 0070429f LEA EAX,dword ptr [EBX + 0x1b0] */
    s3_instruction(c, 0x007042a5u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 007042a5 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007042a8u, 6u, 0x1b88b89ull, 0x0ull);
    wr32((c->r[3] + 0x1b8u), (uint32_t)(c->r[1]));  /* 007042a8 MOV dword ptr [EBX + 0x1b8],ECX */
    s3_instruction(c, 0x007042aeu, 6u, 0x1bc8389ull, 0x0ull);
    wr32((c->r[3] + 0x1bcu), (uint32_t)(c->r[0]));  /* 007042ae MOV dword ptr [EBX + 0x1bc],EAX */
    s3_instruction(c, 0x007042b4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007042b4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007042b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007042b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007042b8u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007042b8 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7042beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007042beu);
    s3_instruction(c, 0x007042beu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007042be LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007042c1u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007042c1 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007042c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007042c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007042c7u, 5u, 0xffcfe8c0e8ull, 0x0ull);
    {   /* 007042c7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7042ccu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007042ccu);
    s3_instruction(c, 0x007042ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 007042cc CMP EAX,EDI */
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
    s3_instruction(c, 0x007042ceu, 1u, 0x59ull, 0x0ull);
    {   /* 007042ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007042cfu, 1u, 0x59ull, 0x0ull);
    {   /* 007042cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007042d0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007042d8; }  /* 007042d0 JGE 0x7042d8 */
    s3_instruction(c, 0x007042d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007042d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007042d3u, 5u, 0x35bb0ce8ull, 0x0ull);
    {   /* 007042d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7042d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007042d8u);
L_007042d8: ;
    s3_instruction(c, 0x007042d8u, 6u, 0x90bb39ull, 0x0ull);
    {   /* 007042d8 CMP dword ptr [EBX + 0x90],EDI */
        uint32_t ad_ = (c->r[3] + 0x90u);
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
    s3_instruction(c, 0x007042deu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007042de MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007042e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007042f1; }  /* 007042e5 JNE 0x7042f1 */
    s3_instruction(c, 0x007042e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007042e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007042ecu, 5u, 0x35baf3e8ull, 0x0ull);
    {   /* 007042ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7042f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007042f1u);
L_007042f1: ;
    s3_instruction(c, 0x007042f1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007042f1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007042f4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007042f4 MOV EDI,ESP */
    s3_instruction(c, 0x007042f6u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 007042f6 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x007042fcu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 007042fc LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007042ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007042ff MOVSD */
    s3_instruction(c, 0x00704300u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00704300 MOVSD */
    s3_instruction(c, 0x00704301u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00704301 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00704303u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00704303 MOVSD */
    s3_instruction(c, 0x00704304u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00704304 MOVSD */
    s3_instruction(c, 0x00704305u, 2u, 0xff33ull, 0x0ull);
    {   /* 00704305 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704307u, 1u, 0x57ull, 0x0ull);
    {   /* 00704307 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704308u, 1u, 0x57ull, 0x0ull);
    {   /* 00704308 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704309u, 1u, 0x57ull, 0x0ull);
    {   /* 00704309 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070430au, 1u, 0x57ull, 0x0ull);
    {   /* 0070430a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070430bu, 1u, 0x57ull, 0x0ull);
    {   /* 0070430b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070430cu, 1u, 0x57ull, 0x0ull);
    {   /* 0070430c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070430du, 6u, 0x1b48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1b4u);  /* 0070430d LEA ECX,dword ptr [EBX + 0x1b4] */
    s3_instruction(c, 0x00704313u, 1u, 0x51ull, 0x0ull);
    {   /* 00704313 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704314u, 6u, 0x1b08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x1b0u);  /* 00704314 LEA ECX,dword ptr [EBX + 0x1b0] */
    s3_instruction(c, 0x0070431au, 1u, 0x51ull, 0x0ull);
    {   /* 0070431a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070431bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070431b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070431cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0070431c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0070431fu, 6u, 0x8c92ffull, 0x0ull);
    {   /* 0070431f CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x704325u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704325u);
    s3_instruction(c, 0x00704325u, 2u, 0xc73bull, 0x0ull);
    {   /* 00704325 CMP EAX,EDI */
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
    s3_instruction(c, 0x00704327u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00704337; }  /* 00704327 JGE 0x704337 */
    s3_instruction(c, 0x00704329u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00704329 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070432eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0070432e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704331u, 1u, 0x50ull, 0x0ull);
    {   /* 00704331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704332u, 5u, 0x35babbe8ull, 0x0ull);
    {   /* 00704332 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x704337u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00704337u);
L_00704337: ;
    s3_instruction(c, 0x00704337u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00704337 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070433bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0070433b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0070433eu, 1u, 0x50ull, 0x0ull);
    {   /* 0070433e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070433fu, 5u, 0xffcfe5d9e8ull, 0x0ull);
    {   /* 0070433f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x704344u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00704344u);
    s3_instruction(c, 0x00704344u, 2u, 0xc73bull, 0x0ull);
    {   /* 00704344 CMP EAX,EDI */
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
    s3_instruction(c, 0x00704346u, 1u, 0x59ull, 0x0ull);
    {   /* 00704346 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00704347u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0070434f; }  /* 00704347 JGE 0x70434f */
    s3_instruction(c, 0x00704349u, 1u, 0x50ull, 0x0ull);
    {   /* 00704349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070434au, 5u, 0x35ba95e8ull, 0x0ull);
    {   /* 0070434a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x70434fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0070434fu);
L_0070434f: ;
    s3_instruction(c, 0x0070434fu, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0070434f MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00704352u, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 00704352 LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00704355u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704355 MOV ECX,ESI */
    s3_instruction(c, 0x00704357u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00704357 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x70435au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0070435au);
    s3_instruction(c, 0x0070435au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0070435a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0070435du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0070435d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0070435fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070435f MOV ECX,ESI */
    s3_instruction(c, 0x00704361u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00704361 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x704364u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704364u);
    s3_instruction(c, 0x00704364u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00704364 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00704366u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00704366 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704369u, 2u, 0x13bull, 0x0ull);
    {   /* 00704369 CMP EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070436bu, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704394; }  /* 0070436b JNE 0x704394 */
    s3_instruction(c, 0x0070436du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0070436d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0070436fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070436f MOV ECX,ESI */
    s3_instruction(c, 0x00704371u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00704371 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x704374u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704374u);
    s3_instruction(c, 0x00704374u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00704374 MOV EDX,EAX */
    s3_instruction(c, 0x00704376u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704376 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704378u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00704378 MOV ECX,ESI */
    s3_instruction(c, 0x0070437au, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 0070437a MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x0070437du, 3u, 0x1050ffull, 0x0ull);
    {   /* 0070437d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x704380u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704380u);
    s3_instruction(c, 0x00704380u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00704380 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00704383u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00704383 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704386u, 3u, 0x4413bull, 0x0ull);
    {   /* 00704386 CMP EAX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704389u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704394; }  /* 00704389 JNE 0x704394 */
    s3_instruction(c, 0x0070438bu, 7u, 0x1e000000b88383ull, 0x0ull);
    {   /* 0070438b ADD dword ptr [EBX + 0xb8],0x1e */
        uint32_t ad_ = (c->r[3] + 0xb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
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
    s3_instruction(c, 0x00704392u, 2u, 0x16ebull, 0x0ull);
    goto L_007043aa;  /* 00704392 JMP 0x7043aa */
L_00704394: ;
    s3_instruction(c, 0x00704394u, 10u, 0x1000000f483c7ull, 0x0ull);
    wr32((c->r[3] + 0xf4u), (uint32_t)(0x1u));  /* 00704394 MOV dword ptr [EBX + 0xf4],0x1 */
    s3_instruction(c, 0x0070439eu, 6u, 0xb8bb89ull, 0x0ull);
    wr32((c->r[3] + 0xb8u), (uint32_t)(c->r[7]));  /* 0070439e MOV dword ptr [EBX + 0xb8],EDI */
    s3_instruction(c, 0x007043a4u, 6u, 0xbcbb89ull, 0x0ull);
    wr32((c->r[3] + 0xbcu), (uint32_t)(c->r[7]));  /* 007043a4 MOV dword ptr [EBX + 0xbc],EDI */
L_007043aa: ;
    s3_instruction(c, 0x007043aau, 6u, 0xb8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb8u));  /* 007043aa MOV EAX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x007043b0u, 5u, 0x1388b9ull, 0x0ull);
    c->r[1] = 0x1388u;  /* 007043b0 MOV ECX,0x1388 */
    s3_instruction(c, 0x007043b5u, 2u, 0xc13bull, 0x0ull);
    {   /* 007043b5 CMP EAX,ECX */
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
    s3_instruction(c, 0x007043b7u, 2u, 0x377eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007043f0; }  /* 007043b7 JLE 0x7043f0 */
    s3_instruction(c, 0x007043b9u, 6u, 0xbcbb39ull, 0x0ull);
    {   /* 007043b9 CMP dword ptr [EBX + 0xbc],EDI */
        uint32_t ad_ = (c->r[3] + 0xbcu);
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
    s3_instruction(c, 0x007043bfu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007043ea; }  /* 007043bf JNE 0x7043ea */
    s3_instruction(c, 0x007043c1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007043c1 CDQ */
    s3_instruction(c, 0x007043c2u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7043c2u);  /* 007043c2 IDIV ECX */
    s3_instruction(c, 0x007043c4u, 3u, 0x1efa83ull, 0x0ull);
    {   /* 007043c4 CMP EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007043c7u, 2u, 0x217dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007043ea; }  /* 007043c7 JGE 0x7043ea */
    s3_instruction(c, 0x007043c9u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 007043c9 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x007043ceu, 5u, 0xffd12219e8ull, 0x0ull);
    {   /* 007043ce CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7043d3u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x007043d3u);
    s3_instruction(c, 0x007043d3u, 2u, 0x1a8ull, 0x0ull);
    {   /* 007043d3 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007043d5u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007043ea; }  /* 007043d5 JE 0x7043ea */
    s3_instruction(c, 0x007043d7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007043d7 MOV ECX,EBX */
    s3_instruction(c, 0x007043d9u, 5u, 0x6b4e8ull, 0x0ull);
    {   /* 007043d9 CALL 0x704a92 */
        c->r[4] -= 4; wr32(c->r[4], 0x7043deu);
        CALL_FN(00704a92);
    }
    s3_verify_return(c, 0x007043deu);
    s3_instruction(c, 0x007043deu, 10u, 0x1000000bc83c7ull, 0x0ull);
    wr32((c->r[3] + 0xbcu), (uint32_t)(0x1u));  /* 007043de MOV dword ptr [EBX + 0xbc],0x1 */
    s3_instruction(c, 0x007043e8u, 2u, 0x6ebull, 0x0ull);
    goto L_007043f0;  /* 007043e8 JMP 0x7043f0 */
L_007043ea: ;
    s3_instruction(c, 0x007043eau, 6u, 0xbcbb89ull, 0x0ull);
    wr32((c->r[3] + 0xbcu), (uint32_t)(c->r[7]));  /* 007043ea MOV dword ptr [EBX + 0xbc],EDI */
L_007043f0: ;
    s3_instruction(c, 0x007043f0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007043f0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007043f3u, 3u, 0x187839ull, 0x0ull);
    {   /* 007043f3 CMP dword ptr [EAX + 0x18],EDI */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    s3_instruction(c, 0x007043f6u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070442d; }  /* 007043f6 JE 0x70442d */
    s3_instruction(c, 0x007043f8u, 6u, 0x948b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x94u));  /* 007043f8 MOV ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x007043feu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007043fe MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00704400u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00704400 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x704403u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704403u);
    s3_instruction(c, 0x00704403u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704403 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704405u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070442d; }  /* 00704405 JNE 0x70442d */
    s3_instruction(c, 0x00704407u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00704407 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0070440du, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 0070440d MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x00704413u, 3u, 0xfee083ull, 0x0ull);
    {   /* 00704413 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704416u, 3u, 0x12f883ull, 0x0ull);
    {   /* 00704416 CMP EAX,0x12 */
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
    s3_instruction(c, 0x00704419u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070442d; }  /* 00704419 JE 0x70442d */
    s3_instruction(c, 0x0070441bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070441b MOV ECX,EBX */
    s3_instruction(c, 0x0070441du, 5u, 0x3ce8ull, 0x0ull);
    {   /* 0070441d CALL 0x70445e */
        c->r[4] -= 4; wr32(c->r[4], 0x704422u);
        CALL_FN(0070445e);
    }
    s3_verify_return(c, 0x00704422u);
    s3_instruction(c, 0x00704422u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704422 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704424u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070442d; }  /* 00704424 JNE 0x70442d */
    s3_instruction(c, 0x00704426u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00704426 MOV ECX,EBX */
    s3_instruction(c, 0x00704428u, 5u, 0x1830e8ull, 0x0ull);
    {   /* 00704428 CALL 0x705c5d */
        c->r[4] -= 4; wr32(c->r[4], 0x70442du);
        CALL_FN(00705c5d);
    }
    s3_verify_return(c, 0x0070442du);
L_0070442d: ;
    s3_instruction(c, 0x0070442du, 7u, 0x1e000001d48383ull, 0x0ull);
    {   /* 0070442d ADD dword ptr [EBX + 0x1d4],0x1e */
        uint32_t ad_ = (c->r[3] + 0x1d4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1eu;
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
    s3_instruction(c, 0x00704434u, 10u, 0x7740000001d4bb81ull, 0x1bull);
    {   /* 00704434 CMP dword ptr [EBX + 0x1d4],0x1b7740 */
        uint32_t ad_ = (c->r[3] + 0x1d4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1b7740u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070443eu, 6u, 0x1d4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x1d4u);  /* 0070443e LEA ESI,dword ptr [EBX + 0x1d4] */
    s3_instruction(c, 0x00704444u, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0070444f; }  /* 00704444 JL 0x70444f */
    s3_instruction(c, 0x00704446u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00704446 MOV ECX,EBX */
    s3_instruction(c, 0x00704448u, 5u, 0x32d4e8ull, 0x0ull);
    {   /* 00704448 CALL 0x707721 */
        c->r[4] -= 4; wr32(c->r[4], 0x70444du);
        CALL_FN(00707721);
    }
    s3_verify_return(c, 0x0070444du);
    s3_instruction(c, 0x0070444du, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0070444d MOV dword ptr [ESI],EDI */
L_0070444f: ;
    s3_instruction(c, 0x0070444fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070444f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00704452u, 1u, 0x5full, 0x0ull);
    {   /* 00704452 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00704453u, 1u, 0x5eull, 0x0ull);
    {   /* 00704453 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00704454u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00704454 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070445bu, 1u, 0x5bull, 0x0ull);
    {   /* 0070445b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070445cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070445c LEAVE */
    s3_instruction(c, 0x0070445du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070445d RET */
}
void fn_0070445e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070445eu, 5u, 0xffd335a9e8ull, 0x0ull);
    {   /* 0070445e CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x704463u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00704463u);
    s3_instruction(c, 0x00704463u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704463 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704465u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070447d; }  /* 00704465 JE 0x70447d */
    s3_instruction(c, 0x00704467u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00704467 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x0070446du, 5u, 0xffe349e4e8ull, 0x0ull);
    {   /* 0070446d CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x704472u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00704472u);
    s3_instruction(c, 0x00704472u, 5u, 0xc764ec02dull, 0x0ull);
    {   /* 00704472 SUB EAX,0xc764ec0 */
        uint32_t a_ = c->r[0], b_ = 0xc764ec0u;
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
    s3_instruction(c, 0x00704477u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00704477 NEG EAX */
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
    s3_instruction(c, 0x00704479u, 2u, 0xc01bull, 0x0ull);
    {   /* 00704479 SBB EAX,EAX */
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
    s3_instruction(c, 0x0070447bu, 1u, 0x40ull, 0x0ull);
    {   /* 0070447b INC EAX */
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
    s3_instruction(c, 0x0070447cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070447c RET */
L_0070447d: ;
    s3_instruction(c, 0x0070447du, 2u, 0xc033ull, 0x0ull);
    {   /* 0070447d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070447fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070447f RET */
}
void fn_0070458c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070458cu, 1u, 0x55ull, 0x0ull);
    {   /* 0070458c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070458du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0070458d MOV EBP,ESP */
    s3_instruction(c, 0x0070458fu, 1u, 0x53ull, 0x0ull);
    {   /* 0070458f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704590u, 1u, 0x56ull, 0x0ull);
    {   /* 00704590 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704591u, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 00704591 MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00704594u, 1u, 0x57ull, 0x0ull);
    {   /* 00704594 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704595u, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 00704595 PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070459bu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0070459b MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0070459eu, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 0070459e LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x007045a4u, 1u, 0x50ull, 0x0ull);
    {   /* 007045a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007045a5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007045a5 MOV EBX,ECX */
    s3_instruction(c, 0x007045a7u, 3u, 0x1e783ull, 0x0ull);
    {   /* 007045a7 AND EDI,0x1 */
        uint32_t r_ = (c->r[7] & 0x1u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007045aau, 5u, 0xffdada32e8ull, 0x0ull);
    {   /* 007045aa CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7045afu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x007045afu);
    s3_instruction(c, 0x007045afu, 2u, 0xc085ull, 0x0ull);
    {   /* 007045af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007045b1u, 1u, 0x59ull, 0x0ull);
    {   /* 007045b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007045b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007045b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007045b3u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070460e; }  /* 007045b3 JE 0x70460e */
    s3_instruction(c, 0x007045b5u, 6u, 0x908b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x90u));  /* 007045b5 MOV ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x007045bbu, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 007045bb LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007045beu, 1u, 0x50ull, 0x0ull);
    {   /* 007045be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007045bfu, 5u, 0xffda8e67e8ull, 0x0ull);
    {   /* 007045bf CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x7045c4u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x007045c4u);
    s3_instruction(c, 0x007045c4u, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 007045c4 MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x007045c6u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 007045c6 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x007045c9u, 2u, 0xdef7ull, 0x0ull);
    {   /* 007045c9 NEG ESI */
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
    s3_instruction(c, 0x007045cbu, 2u, 0xf61bull, 0x0ull);
    {   /* 007045cb SBB ESI,ESI */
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
    s3_instruction(c, 0x007045cdu, 2u, 0xf023ull, 0x0ull);
    {   /* 007045cd AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007045cfu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 007045cf MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x007045d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007045d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007045d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007045dc; }  /* 007045d4 JE 0x7045dc */
    s3_instruction(c, 0x007045d6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007045d6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007045d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007045d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007045d9u, 3u, 0x851ffull, 0x0ull);
    {   /* 007045d9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7045dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007045dcu);
L_007045dc: ;
    s3_instruction(c, 0x007045dcu, 6u, 0x12cb6ffull, 0x0ull);
    {   /* 007045dc PUSH dword ptr [ESI + 0x12c] */
        uint32_t v_ = rd32((c->r[6] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007045e2u, 6u, 0x124c681ull, 0x0ull);
    {   /* 007045e2 ADD ESI,0x124 */
        uint32_t a_ = c->r[6], b_ = 0x124u;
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
    s3_instruction(c, 0x007045e8u, 1u, 0x56ull, 0x0ull);
    {   /* 007045e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007045e9u, 5u, 0xffdad9f3e8ull, 0x0ull);
    {   /* 007045e9 CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7045eeu);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x007045eeu);
    s3_instruction(c, 0x007045eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 007045ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007045f0u, 1u, 0x59ull, 0x0ull);
    {   /* 007045f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007045f1u, 1u, 0x59ull, 0x0ull);
    {   /* 007045f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007045f2u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070460b; }  /* 007045f2 JE 0x70460b */
    s3_instruction(c, 0x007045f4u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 007045f4 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x007045fau, 6u, 0x570808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x570u));  /* 007045fa MOV EAX,dword ptr [EAX + 0x570] */
    s3_instruction(c, 0x00704600u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00704600 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704603u, 3u, 0x1ec883ull, 0x0ull);
    {   /* 00704603 OR EAX,0x1e */
        uint32_t r_ = (c->r[0] | 0x1eu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704606u, 5u, 0x9ae9ull, 0x0ull);
    goto L_007046a5;  /* 00704606 JMP 0x7046a5 */
L_0070460b: ;
    s3_instruction(c, 0x0070460bu, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0070460b MOV ESI,dword ptr [EBP + 0x14] */
L_0070460e: ;
    s3_instruction(c, 0x0070460eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0070460e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704610u, 6u, 0x1108639ull, 0x0ull);
    {   /* 00704610 CMP dword ptr [ESI + 0x110],EAX */
        uint32_t ad_ = (c->r[6] + 0x110u);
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
    s3_instruction(c, 0x00704616u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070467e; }  /* 00704616 JE 0x70467e */
    s3_instruction(c, 0x00704618u, 3u, 0x84539ull, 0x0ull);
    {   /* 00704618 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x0070461bu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070462f; }  /* 0070461b JE 0x70462f */
    s3_instruction(c, 0x0070461du, 2u, 0xc933ull, 0x0ull);
    {   /* 0070461d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070461fu, 3u, 0x84539ull, 0x0ull);
    {   /* 0070461f CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x00704622u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00704622 SETL CL */
    s3_instruction(c, 0x00704625u, 3u, 0x1e183ull, 0x0ull);
    {   /* 00704625 AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704628u, 3u, 0x2c983ull, 0x0ull);
    {   /* 00704628 OR ECX,0x2 */
        uint32_t r_ = (c->r[1] | 0x2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070462bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0070462b MOV EAX,ECX */
    s3_instruction(c, 0x0070462du, 2u, 0x76ebull, 0x0ull);
    goto L_007046a5;  /* 0070462d JMP 0x7046a5 */
L_0070462f: ;
    s3_instruction(c, 0x0070462fu, 7u, 0x32000000a8bb83ull, 0x0ull);
    {   /* 0070462f CMP dword ptr [EBX + 0xa8],0x32 */
        uint32_t ad_ = (c->r[3] + 0xa8u);
        uint32_t a_ = rd32(ad_), b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704636u, 2u, 0xa7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00704642; }  /* 00704636 JG 0x704642 */
    s3_instruction(c, 0x00704638u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00704638 MOV EAX,EDI */
    s3_instruction(c, 0x0070463au, 3u, 0x1e083ull, 0x0ull);
    {   /* 0070463a AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070463du, 3u, 0x18c883ull, 0x0ull);
    {   /* 0070463d OR EAX,0x18 */
        uint32_t r_ = (c->r[0] | 0x18u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704640u, 2u, 0x63ebull, 0x0ull);
    goto L_007046a5;  /* 00704640 JMP 0x7046a5 */
L_00704642: ;
    s3_instruction(c, 0x00704642u, 6u, 0xf09b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0xf0u));  /* 00704642 MOV EBX,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x00704648u, 1u, 0x4bull, 0x0ull);
    {   /* 00704648 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704649u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704674; }  /* 00704649 JE 0x704674 */
    s3_instruction(c, 0x0070464bu, 1u, 0x4bull, 0x0ull);
    {   /* 0070464b DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070464cu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070466a; }  /* 0070464c JE 0x70466a */
    s3_instruction(c, 0x0070464eu, 3u, 0x4eb83ull, 0x0ull);
    {   /* 0070464e SUB EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x00704651u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704660; }  /* 00704651 JE 0x704660 */
    s3_instruction(c, 0x00704653u, 1u, 0x4bull, 0x0ull);
    {   /* 00704653 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704654u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00704654 MOV EAX,EDI */
    s3_instruction(c, 0x00704656u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00704676; }  /* 00704656 JNE 0x704676 */
    s3_instruction(c, 0x00704658u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00704658 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070465bu, 3u, 0x1cc883ull, 0x0ull);
    {   /* 0070465b OR EAX,0x1c */
        uint32_t r_ = (c->r[0] | 0x1cu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070465eu, 2u, 0x45ebull, 0x0ull);
    goto L_007046a5;  /* 0070465e JMP 0x7046a5 */
L_00704660: ;
    s3_instruction(c, 0x00704660u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00704660 MOV EAX,EDI */
    s3_instruction(c, 0x00704662u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00704662 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704665u, 3u, 0x1ac883ull, 0x0ull);
    {   /* 00704665 OR EAX,0x1a */
        uint32_t r_ = (c->r[0] | 0x1au) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704668u, 2u, 0x3bebull, 0x0ull);
    goto L_007046a5;  /* 00704668 JMP 0x7046a5 */
L_0070466a: ;
    s3_instruction(c, 0x0070466au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0070466a MOV EAX,EDI */
    s3_instruction(c, 0x0070466cu, 3u, 0x1e083ull, 0x0ull);
    {   /* 0070466c AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070466fu, 3u, 0x16c883ull, 0x0ull);
    {   /* 0070466f OR EAX,0x16 */
        uint32_t r_ = (c->r[0] | 0x16u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704672u, 2u, 0x31ebull, 0x0ull);
    goto L_007046a5;  /* 00704672 JMP 0x7046a5 */
L_00704674: ;
    s3_instruction(c, 0x00704674u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00704674 MOV EAX,EDI */
L_00704676: ;
    s3_instruction(c, 0x00704676u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00704676 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704679u, 3u, 0x4c883ull, 0x0ull);
    {   /* 00704679 OR EAX,0x4 */
        uint32_t r_ = (c->r[0] | 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070467cu, 2u, 0x27ebull, 0x0ull);
    goto L_007046a5;  /* 0070467c JMP 0x7046a5 */
L_0070467e: ;
    s3_instruction(c, 0x0070467eu, 3u, 0x84539ull, 0x0ull);
    {   /* 0070467e CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x00704681u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070468d; }  /* 00704681 JE 0x70468d */
    s3_instruction(c, 0x00704683u, 2u, 0xc933ull, 0x0ull);
    {   /* 00704683 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704685u, 3u, 0x84539ull, 0x0ull);
    {   /* 00704685 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x00704688u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00704688 SETL CL */
    s3_instruction(c, 0x0070468bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0070468b MOV EDI,ECX */
L_0070468d: ;
    s3_instruction(c, 0x0070468du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070468d MOV ECX,ESI */
    s3_instruction(c, 0x0070468fu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0070468f CALL 0x7046ac */
        c->r[4] -= 4; wr32(c->r[4], 0x704694u);
        recomp_call(c, 0x7046acu);
    }
    s3_verify_return(c, 0x00704694u);
    s3_instruction(c, 0x00704694u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00704694 NEG EAX */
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
    s3_instruction(c, 0x00704696u, 2u, 0xc01bull, 0x0ull);
    {   /* 00704696 SBB EAX,EAX */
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
    s3_instruction(c, 0x00704698u, 3u, 0x3e083ull, 0x0ull);
    {   /* 00704698 AND EAX,0x3 */
        uint32_t r_ = (c->r[0] & 0x3u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070469bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 0070469b ADD EAX,0x3 */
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
    s3_instruction(c, 0x0070469eu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0070469e SHL EAX,0x1 */
    s3_instruction(c, 0x007046a0u, 3u, 0x1e783ull, 0x0ull);
    {   /* 007046a0 AND EDI,0x1 */
        uint32_t r_ = (c->r[7] & 0x1u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007046a3u, 2u, 0xc70bull, 0x0ull);
    {   /* 007046a3 OR EAX,EDI */
        uint32_t r_ = (c->r[0] | c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007046a5: ;
    s3_instruction(c, 0x007046a5u, 1u, 0x5full, 0x0ull);
    {   /* 007046a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007046a6u, 1u, 0x5eull, 0x0ull);
    {   /* 007046a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007046a7u, 1u, 0x5bull, 0x0ull);
    {   /* 007046a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007046a8u, 1u, 0x5dull, 0x0ull);
    {   /* 007046a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x007046a9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 007046a9 RET 0x10 */
}
void fn_00704a92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00704a92u, 5u, 0xaada78b8ull, 0x0ull);
    c->r[0] = 0xaada78u;  /* 00704a92 MOV EAX,0xaada78 */
    s3_instruction(c, 0x00704a97u, 5u, 0x35c0fce8ull, 0x0ull);
    {   /* 00704a97 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x704a9cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00704a9cu);
    s3_instruction(c, 0x00704a9cu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00704a9c SUB ESP,0xc */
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
    s3_instruction(c, 0x00704a9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00704a9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704aa0u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00704aa0 MOV EBX,ECX */
    s3_instruction(c, 0x00704aa2u, 6u, 0x94838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x94u));  /* 00704aa2 MOV EAX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00704aa8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704aa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704aaau, 1u, 0x56ull, 0x0ull);
    {   /* 00704aaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704aabu, 1u, 0x57ull, 0x0ull);
    {   /* 00704aab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704aacu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704abb; }  /* 00704aac JE 0x704abb */
    s3_instruction(c, 0x00704aaeu, 7u, 0x568b883ull, 0x0ull);
    {   /* 00704aae CMP dword ptr [EAX + 0x568],0x0 */
        uint32_t ad_ = (c->r[0] + 0x568u);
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
    s3_instruction(c, 0x00704ab5u, 6u, 0x10e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00704bc9; }  /* 00704ab5 JNE 0x704bc9 */
L_00704abb: ;
    s3_instruction(c, 0x00704abbu, 7u, 0xbcbb83ull, 0x0ull);
    {   /* 00704abb CMP dword ptr [EBX + 0xbc],0x0 */
        uint32_t ad_ = (c->r[3] + 0xbcu);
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
    s3_instruction(c, 0x00704ac2u, 6u, 0x101850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00704bc9; }  /* 00704ac2 JNE 0x704bc9 */
    s3_instruction(c, 0x00704ac8u, 6u, 0x88838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x88u));  /* 00704ac8 MOV EAX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00704aceu, 3u, 0x50c083ull, 0x0ull);
    {   /* 00704ace ADD EAX,0x50 */
        uint32_t a_ = c->r[0], b_ = 0x50u;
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
    s3_instruction(c, 0x00704ad1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00704ad1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00704ad3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704ad3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704ad5u, 6u, 0xee840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704bc9; }  /* 00704ad5 JE 0x704bc9 */
    s3_instruction(c, 0x00704adbu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00704adb MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00704adeu, 2u, 0xf685ull, 0x0ull);
    {   /* 00704ade TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704ae0u, 6u, 0xe3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704bc9; }  /* 00704ae0 JE 0x704bc9 */
    s3_instruction(c, 0x00704ae6u, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 00704ae6 MOV EDI,0xbedd38 */
    s3_instruction(c, 0x00704aebu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704aeb MOV ECX,EDI */
    s3_instruction(c, 0x00704aedu, 5u, 0xffd11afae8ull, 0x0ull);
    {   /* 00704aed CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x704af2u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00704af2u);
    s3_instruction(c, 0x00704af2u, 2u, 0xd233ull, 0x0ull);
    {   /* 00704af2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704af4u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x704af4u);  /* 00704af4 DIV ESI */
    s3_instruction(c, 0x00704af6u, 6u, 0x888b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x88u));  /* 00704af6 MOV ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00704afcu, 3u, 0x50498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x50u));  /* 00704afc MOV ECX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x00704affu, 3u, 0x52048dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[2] * 2u);  /* 00704aff LEA EAX,dword ptr [EDX + EDX*0x2] */
    s3_instruction(c, 0x00704b02u, 3u, 0x81348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0] * 4u);  /* 00704b02 LEA ESI,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00704b05u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00704b05 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00704b08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704b08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704b0au, 6u, 0xb9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704bc9; }  /* 00704b0a JE 0x704bc9 */
    s3_instruction(c, 0x00704b10u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00704b10 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00704b13u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704b13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704b15u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00704b15 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00704b18u, 6u, 0xab840full, 0x0ull);
    if (c->eflags_zf) { goto L_00704bc9; }  /* 00704b18 JE 0x704bc9 */
    s3_instruction(c, 0x00704b1eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704b1e MOV ECX,EDI */
    s3_instruction(c, 0x00704b20u, 5u, 0xffd11ac7e8ull, 0x0ull);
    {   /* 00704b20 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x704b25u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00704b25u);
    s3_instruction(c, 0x00704b25u, 2u, 0xd233ull, 0x0ull);
    {   /* 00704b25 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704b27u, 3u, 0xec75f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xffffffecu))), 0x704b27u);  /* 00704b27 DIV dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704b2au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00704b2a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00704b2du, 1u, 0x51ull, 0x0ull);
    {   /* 00704b2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704b2eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00704b2e MOV ECX,ESP */
    s3_instruction(c, 0x00704b30u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00704b30 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00704b33u, 3u, 0xd0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[2] * 8u);  /* 00704b33 LEA ESI,dword ptr [EAX + EDX*0x8] */
    s3_instruction(c, 0x00704b36u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00704b36 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00704b38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00704b38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704b3au, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00704b3a MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00704b3cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704b48; }  /* 00704b3c JE 0x704b48 */
    s3_instruction(c, 0x00704b3eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00704b3e ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x00704b41u, 1u, 0x50ull, 0x0ull);
    {   /* 00704b41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704b42u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00704b42 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x704b48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00704b48u);
L_00704b48: ;
    s3_instruction(c, 0x00704b48u, 6u, 0x888b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x88u));  /* 00704b48 MOV ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00704b4eu, 5u, 0x8bc1e8ull, 0x0ull);
    {   /* 00704b4e CALL 0x70d714 */
        c->r[4] -= 4; wr32(c->r[4], 0x704b53u);
        recomp_call(c, 0x70d714u);
    }
    s3_verify_return(c, 0x00704b53u);
    s3_instruction(c, 0x00704b53u, 2u, 0xc933ull, 0x0ull);
    {   /* 00704b53 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704b55u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00704b55 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00704b58u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00704b58 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00704b5bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00704b5b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00704b5eu, 2u, 0xc13bull, 0x0ull);
    {   /* 00704b5e CMP EAX,ECX */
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
    s3_instruction(c, 0x00704b60u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00704b60 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00704b63u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704ba0; }  /* 00704b63 JE 0x704ba0 */
    s3_instruction(c, 0x00704b65u, 3u, 0xfc4839ull, 0x0ull);
    {   /* 00704b65 CMP dword ptr [EAX + -0x4],ECX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00704b68u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704ba0; }  /* 00704b68 JE 0x704ba0 */
    s3_instruction(c, 0x00704b6au, 2u, 0xc13bull, 0x0ull);
    {   /* 00704b6a CMP EAX,ECX */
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
    s3_instruction(c, 0x00704b6cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704b88; }  /* 00704b6c JE 0x704b88 */
    s3_instruction(c, 0x00704b6eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00704b6e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00704b71u, 2u, 0xc13bull, 0x0ull);
    {   /* 00704b71 CMP EAX,ECX */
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
    s3_instruction(c, 0x00704b73u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00704b73 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00704b76u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704b88; }  /* 00704b76 JE 0x704b88 */
    s3_instruction(c, 0x00704b78u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704b78 MOV ECX,EDI */
    s3_instruction(c, 0x00704b7au, 5u, 0xffd11a6de8ull, 0x0ull);
    {   /* 00704b7a CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x704b7fu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00704b7fu);
    s3_instruction(c, 0x00704b7fu, 2u, 0xd233ull, 0x0ull);
    {   /* 00704b7f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704b81u, 3u, 0xec75f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0xffffffecu))), 0x704b81u);  /* 00704b81 DIV dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00704b84u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00704b84 MOV EAX,EDX */
    s3_instruction(c, 0x00704b86u, 2u, 0x7ebull, 0x0ull);
    goto L_00704b8f;  /* 00704b86 JMP 0x704b8f */
L_00704b88: ;
    s3_instruction(c, 0x00704b88u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00704b88 MOV ECX,EDI */
    s3_instruction(c, 0x00704b8au, 5u, 0xffd11a5de8ull, 0x0ull);
    {   /* 00704b8a CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x704b8fu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00704b8fu);
L_00704b8f: ;
    s3_instruction(c, 0x00704b8fu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00704b8f MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00704b92u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00704b92 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00704b95u, 1u, 0x50ull, 0x0ull);
    {   /* 00704b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704b96u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00704b96 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00704b99u, 5u, 0xffcfe0fde8ull, 0x0ull);
    {   /* 00704b99 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x704b9eu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00704b9eu);
    s3_instruction(c, 0x00704b9eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00704b9e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00704ba0: ;
    s3_instruction(c, 0x00704ba0u, 1u, 0x51ull, 0x0ull);
    {   /* 00704ba0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ba1u, 1u, 0x51ull, 0x0ull);
    {   /* 00704ba1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ba2u, 1u, 0x51ull, 0x0ull);
    {   /* 00704ba2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704ba3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00704ba3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00704ba6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00704ba6 MOV ECX,ESP */
    s3_instruction(c, 0x00704ba8u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00704ba8 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00704babu, 1u, 0x50ull, 0x0ull);
    {   /* 00704bab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704bacu, 5u, 0xffd0065fe8ull, 0x0ull);
    {   /* 00704bac CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x704bb1u);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x00704bb1u);
    s3_instruction(c, 0x00704bb1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00704bb1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704bb4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00704bb4 MOV ECX,EBX */
    s3_instruction(c, 0x00704bb6u, 2u, 0x36aull, 0x0ull);
    {   /* 00704bb6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00704bb8u, 5u, 0xa25e8ull, 0x0ull);
    {   /* 00704bb8 CALL 0x7055e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x704bbdu);
        recomp_call(c, 0x7055e2u);
    }
    s3_verify_return(c, 0x00704bbdu);
    s3_instruction(c, 0x00704bbdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00704bbd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00704bc0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00704bc0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00704bc2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00704bc9; }  /* 00704bc2 JE 0x704bc9 */
    s3_instruction(c, 0x00704bc4u, 5u, 0xffcfe2dce8ull, 0x0ull);
    {   /* 00704bc4 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x704bc9u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00704bc9u);
L_00704bc9: ;
    s3_instruction(c, 0x00704bc9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00704bc9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00704bccu, 1u, 0x5full, 0x0ull);
    {   /* 00704bcc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00704bcdu, 1u, 0x5eull, 0x0ull);
    {   /* 00704bcd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00704bceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00704bce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00704bd5u, 1u, 0x5bull, 0x0ull);
    {   /* 00704bd5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00704bd6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00704bd6 LEAVE */
    s3_instruction(c, 0x00704bd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00704bd7 RET */
}
void fn_00705c5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00705c5du, 1u, 0x56ull, 0x0ull);
    {   /* 00705c5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c5eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00705c5e MOV ESI,ECX */
    s3_instruction(c, 0x00705c60u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00705c60 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00705c63u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00705c63 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00705c66u, 1u, 0x57ull, 0x0ull);
    {   /* 00705c66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c67u, 6u, 0xbed6ac3d8bull, 0x0ull);
    c->r[7] = rd32(0xbed6acu);  /* 00705c67 MOV EDI,dword ptr [0xbed6ac] */
    s3_instruction(c, 0x00705c6du, 3u, 0x1050ffull, 0x0ull);
    {   /* 00705c6d CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x705c70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00705c70u);
    s3_instruction(c, 0x00705c70u, 1u, 0x50ull, 0x0ull);
    {   /* 00705c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c71u, 1u, 0x56ull, 0x0ull);
    {   /* 00705c71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c72u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00705c72 MOV ECX,EDI */
    s3_instruction(c, 0x00705c74u, 5u, 0xffdfebc1e8ull, 0x0ull);
    {   /* 00705c74 CALL 0x50483a */
        c->r[4] -= 4; wr32(c->r[4], 0x705c79u);
        CALL_FN(0050483a);
    }
    s3_verify_return(c, 0x00705c79u);
    s3_instruction(c, 0x00705c79u, 1u, 0x5full, 0x0ull);
    {   /* 00705c79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00705c7au, 1u, 0x5eull, 0x0ull);
    {   /* 00705c7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00705c7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00705c7b RET */
}
void fn_00705c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00705c7cu, 5u, 0xaadbe8b8ull, 0x0ull);
    c->r[0] = 0xaadbe8u;  /* 00705c7c MOV EAX,0xaadbe8 */
    s3_instruction(c, 0x00705c81u, 5u, 0x35af12e8ull, 0x0ull);
    {   /* 00705c81 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x705c86u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00705c86u);
    s3_instruction(c, 0x00705c86u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00705c86 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00705c89u, 1u, 0x56ull, 0x0ull);
    {   /* 00705c89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705c8au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00705c8a MOV ESI,ECX */
    s3_instruction(c, 0x00705c8cu, 7u, 0x1a0be83ull, 0x0ull);
    {   /* 00705c8c CMP dword ptr [ESI + 0x1a0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1a0u);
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
    s3_instruction(c, 0x00705c93u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00705cae; }  /* 00705c93 JE 0x705cae */
    s3_instruction(c, 0x00705c95u, 5u, 0x2815bde8ull, 0x0ull);
    {   /* 00705c95 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x705c9au);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00705c9au);
    s3_instruction(c, 0x00705c9au, 6u, 0x1a4862bull, 0x0ull);
    {   /* 00705c9a SUB EAX,dword ptr [ESI + 0x1a4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x1a4u));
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
    s3_instruction(c, 0x00705ca0u, 5u, 0x1f43dull, 0x0ull);
    {   /* 00705ca0 CMP EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705ca5u, 2u, 0x77cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00705cae; }  /* 00705ca5 JL 0x705cae */
    s3_instruction(c, 0x00705ca7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00705ca7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705ca9u, 5u, 0xf6e9ull, 0x0ull);
    goto L_00705da4;  /* 00705ca9 JMP 0x705da4 */
L_00705cae: ;
    s3_instruction(c, 0x00705caeu, 1u, 0x57ull, 0x0ull);
    {   /* 00705cae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705cafu, 5u, 0xaa68ull, 0x0ull);
    {   /* 00705caf PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705cb4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705cb4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705cb7u, 5u, 0xfffe6d12e8ull, 0x0ull);
    {   /* 00705cb7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x705cbcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00705cbcu);
    s3_instruction(c, 0x00705cbcu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00705cbc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705cc0u, 2u, 0x86aull, 0x0ull);
    {   /* 00705cc0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705cc2u, 6u, 0xa0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa0u);  /* 00705cc2 LEA EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00705cc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00705cc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705cc9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705cc9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705cccu, 5u, 0xffd6633be8ull, 0x0ull);
    {   /* 00705ccc CALL 0x46c00c */
        c->r[4] -= 4; wr32(c->r[4], 0x705cd1u);
        recomp_call(c, 0x46c00cu);
    }
    s3_verify_return(c, 0x00705cd1u);
    s3_instruction(c, 0x00705cd1u, 5u, 0xffd31d36e8ull, 0x0ull);
    {   /* 00705cd1 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x705cd6u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00705cd6u);
    s3_instruction(c, 0x00705cd6u, 6u, 0x134808aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + 0x134u))) & 0xffu);  /* 00705cd6 MOV AL,byte ptr [EAX + 0x134] */
    s3_instruction(c, 0x00705cdcu, 3u, 0xf04588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff0u), (uint8_t)((uint8_t)c->r[0]));  /* 00705cdc MOV byte ptr [EBP + -0x10],AL */
    s3_instruction(c, 0x00705cdfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00705cdf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705ce2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705ce2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705ce5u, 5u, 0xffd0085fe8ull, 0x0ull);
    {   /* 00705ce5 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x705ceau);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00705ceau);
    s3_instruction(c, 0x00705ceau, 5u, 0x281568e8ull, 0x0ull);
    {   /* 00705cea CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x705cefu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00705cefu);
    s3_instruction(c, 0x00705cefu, 1u, 0x50ull, 0x0ull);
    {   /* 00705cef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705cf0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705cf0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705cf3u, 5u, 0xffd008aee8ull, 0x0ull);
    {   /* 00705cf3 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x705cf8u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00705cf8u);
    s3_instruction(c, 0x00705cf8u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00705cf8 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00705cfbu, 2u, 0xc033ull, 0x0ull);
    {   /* 00705cfb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705cfdu, 3u, 0x78b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 00705cfd MOV AX,word ptr [EDI] */
    s3_instruction(c, 0x00705d00u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705d00 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d03u, 1u, 0x50ull, 0x0ull);
    {   /* 00705d03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d04u, 5u, 0xffd2226be8ull, 0x0ull);
    {   /* 00705d04 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d09u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00705d09u);
    s3_instruction(c, 0x00705d09u, 2u, 0xc033ull, 0x0ull);
    {   /* 00705d09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705d0bu, 4u, 0x4478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x4u))) & 0xffffu);  /* 00705d0b MOV AX,word ptr [EDI + 0x4] */
    s3_instruction(c, 0x00705d0fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705d0f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d12u, 1u, 0x50ull, 0x0ull);
    {   /* 00705d12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d13u, 5u, 0xffd2225ce8ull, 0x0ull);
    {   /* 00705d13 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d18u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00705d18u);
    s3_instruction(c, 0x00705d18u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00705d18 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d1bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705d1b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d1eu, 5u, 0xffd00883e8ull, 0x0ull);
    {   /* 00705d1e CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d23u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00705d23u);
    s3_instruction(c, 0x00705d23u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00705d23 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d26u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705d26 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d29u, 5u, 0xffd00878e8ull, 0x0ull);
    {   /* 00705d29 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d2eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00705d2eu);
    s3_instruction(c, 0x00705d2eu, 6u, 0x148b6ffull, 0x0ull);
    {   /* 00705d2e PUSH dword ptr [ESI + 0x148] */
        uint32_t v_ = rd32((c->r[6] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d34u, 6u, 0x140868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x140u);  /* 00705d34 LEA EAX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x00705d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00705d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d3bu, 5u, 0xffe02d55e8ull, 0x0ull);
    {   /* 00705d3b CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d40u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00705d40u);
    s3_instruction(c, 0x00705d40u, 1u, 0x59ull, 0x0ull);
    {   /* 00705d40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705d41u, 1u, 0x59ull, 0x0ull);
    {   /* 00705d41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705d42u, 1u, 0x50ull, 0x0ull);
    {   /* 00705d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d43u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705d43 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d46u, 5u, 0xffd007fee8ull, 0x0ull);
    {   /* 00705d46 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d4bu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00705d4bu);
    s3_instruction(c, 0x00705d4bu, 6u, 0x160b6ffull, 0x0ull);
    {   /* 00705d4b PUSH dword ptr [ESI + 0x160] */
        uint32_t v_ = rd32((c->r[6] + 0x160u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d51u, 6u, 0x158868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x158u);  /* 00705d51 LEA EAX,dword ptr [ESI + 0x158] */
    s3_instruction(c, 0x00705d57u, 1u, 0x50ull, 0x0ull);
    {   /* 00705d57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d58u, 5u, 0xffe02d38e8ull, 0x0ull);
    {   /* 00705d58 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d5du);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00705d5du);
    s3_instruction(c, 0x00705d5du, 1u, 0x59ull, 0x0ull);
    {   /* 00705d5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705d5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00705d5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705d5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00705d5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d60u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705d60 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d63u, 5u, 0xffd007e1e8ull, 0x0ull);
    {   /* 00705d63 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d68u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00705d68u);
    s3_instruction(c, 0x00705d68u, 6u, 0x154b6ffull, 0x0ull);
    {   /* 00705d68 PUSH dword ptr [ESI + 0x154] */
        uint32_t v_ = rd32((c->r[6] + 0x154u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d6eu, 6u, 0x14cc681ull, 0x0ull);
    {   /* 00705d6e ADD ESI,0x14c */
        uint32_t a_ = c->r[6], b_ = 0x14cu;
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
    s3_instruction(c, 0x00705d74u, 1u, 0x56ull, 0x0ull);
    {   /* 00705d74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d75u, 5u, 0xffe02d1be8ull, 0x0ull);
    {   /* 00705d75 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d7au);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00705d7au);
    s3_instruction(c, 0x00705d7au, 1u, 0x59ull, 0x0ull);
    {   /* 00705d7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705d7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00705d7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00705d7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00705d7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d7du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00705d7d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d80u, 5u, 0xffd007c4e8ull, 0x0ull);
    {   /* 00705d80 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x705d85u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00705d85u);
    s3_instruction(c, 0x00705d85u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00705d85 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00705d8bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00705d8b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00705d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00705d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705d8fu, 5u, 0xffd905e7e8ull, 0x0ull);
    {   /* 00705d8f CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x705d94u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00705d94u);
    s3_instruction(c, 0x00705d94u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00705d94 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00705d98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00705d98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00705d9bu, 5u, 0xffd22f51e8ull, 0x0ull);
    {   /* 00705d9b CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x705da0u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00705da0u);
    s3_instruction(c, 0x00705da0u, 2u, 0x16aull, 0x0ull);
    {   /* 00705da0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00705da2u, 1u, 0x58ull, 0x0ull);
    {   /* 00705da2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00705da3u, 1u, 0x5full, 0x0ull);
    {   /* 00705da3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00705da4: ;
    s3_instruction(c, 0x00705da4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00705da4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00705da7u, 1u, 0x5eull, 0x0ull);
    {   /* 00705da7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00705da8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00705da8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00705dafu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00705daf LEAVE */
    s3_instruction(c, 0x00705db0u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00705db0 RET 0xc */
}
void fn_00707721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00707721u, 5u, 0xaade9cb8ull, 0x0ull);
    c->r[0] = 0xaade9cu;  /* 00707721 MOV EAX,0xaade9c */
    s3_instruction(c, 0x00707726u, 5u, 0x35946de8ull, 0x0ull);
    {   /* 00707726 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70772bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070772bu);
    s3_instruction(c, 0x0070772bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0070772b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0070772eu, 1u, 0x53ull, 0x0ull);
    {   /* 0070772e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070772fu, 1u, 0x56ull, 0x0ull);
    {   /* 0070772f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707730u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00707730 MOV ESI,ECX */
    s3_instruction(c, 0x00707732u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 00707732 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00707738u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00707738 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070773bu, 1u, 0x50ull, 0x0ull);
    {   /* 0070773b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070773cu, 5u, 0x86e8ull, 0x0ull);
    {   /* 0070773c CALL 0x7077c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x707741u);
        CALL_FN(007077c7);
    }
    s3_verify_return(c, 0x00707741u);
    s3_instruction(c, 0x00707741u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00707741 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00707744u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00707744 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707746u, 2u, 0xc33bull, 0x0ull);
    {   /* 00707746 CMP EAX,EBX */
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
    s3_instruction(c, 0x00707748u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00707748 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0070774bu, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007077ad; }  /* 0070774b JE 0x7077ad */
    s3_instruction(c, 0x0070774du, 2u, 0x1838ull, 0x0ull);
    {   /* 0070774d CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x0070774fu, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007077ad; }  /* 0070774f JE 0x7077ad */
    s3_instruction(c, 0x00707751u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00707751 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00707757u, 1u, 0x53ull, 0x0ull);
    {   /* 00707757 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707758u, 1u, 0x53ull, 0x0ull);
    {   /* 00707758 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707759u, 3u, 0x1470ffull, 0x0ull);
    {   /* 00707759 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070775cu, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 0070775c LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00707762u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00707762 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707767u, 5u, 0x138868ull, 0x0ull);
    {   /* 00707767 PUSH 0x1388 */
        uint32_t v_ = 0x1388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070776cu, 1u, 0x51ull, 0x0ull);
    {   /* 0070776c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070776du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070776d MOV ECX,ESP */
    s3_instruction(c, 0x0070776fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0070776f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00707772u, 1u, 0x50ull, 0x0ull);
    {   /* 00707772 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707773u, 5u, 0xffd3d782e8ull, 0x0ull);
    {   /* 00707773 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x707778u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00707778u);
    s3_instruction(c, 0x00707778u, 1u, 0x51ull, 0x0ull);
    {   /* 00707778 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707779u, 6u, 0x124868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x124u);  /* 00707779 LEA EAX,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x0070777fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0070777f MOV ECX,ESP */
    s3_instruction(c, 0x00707781u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00707781 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00707784u, 1u, 0x50ull, 0x0ull);
    {   /* 00707784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707785u, 5u, 0xffd0ce21e8ull, 0x0ull);
    {   /* 00707785 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x70778au);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0070778au);
    s3_instruction(c, 0x0070778au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0070778a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0070778du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0070778d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00707791u, 5u, 0xffd20a90e8ull, 0x0ull);
    {   /* 00707791 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x707796u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00707796u);
    s3_instruction(c, 0x00707796u, 1u, 0x51ull, 0x0ull);
    {   /* 00707796 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707797u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00707797 MOV ECX,ESP */
    s3_instruction(c, 0x00707799u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00707799 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0070779cu, 1u, 0x50ull, 0x0ull);
    {   /* 0070779c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070779du, 5u, 0xffd1e33be8ull, 0x0ull);
    {   /* 0070779d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7077a2u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007077a2u);
    s3_instruction(c, 0x007077a2u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 007077a2 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x007077a5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007077a5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007077a8u, 5u, 0xffd83188e8ull, 0x0ull);
    {   /* 007077a8 CALL 0x48a935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7077adu);
        recomp_call(c, 0x48a935u);
    }
    s3_verify_return(c, 0x007077adu);
L_007077ad: ;
    s3_instruction(c, 0x007077adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007077ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007077b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007077b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007077b4u, 5u, 0xffcfeb26e8ull, 0x0ull);
    {   /* 007077b4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7077b9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007077b9u);
    s3_instruction(c, 0x007077b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007077b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007077bcu, 1u, 0x5eull, 0x0ull);
    {   /* 007077bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007077bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007077bd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007077c4u, 1u, 0x5bull, 0x0ull);
    {   /* 007077c4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007077c5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007077c5 LEAVE */
    s3_instruction(c, 0x007077c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007077c6 RET */
}
void fn_007077c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007077c7u, 1u, 0x55ull, 0x0ull);
    {   /* 007077c7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007077c8u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007077c8 MOV EBP,ESP */
    s3_instruction(c, 0x007077cau, 1u, 0x51ull, 0x0ull);
    {   /* 007077ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007077cbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007077cb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007077cfu, 1u, 0x56ull, 0x0ull);
    {   /* 007077cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007077d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007077d0 MOV ESI,ECX */
    s3_instruction(c, 0x007077d2u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 007077d2 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x007077d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007077d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007077d7u, 1u, 0x57ull, 0x0ull);
    {   /* 007077d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007077d8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007077e1; }  /* 007077d8 JE 0x7077e1 */
    s3_instruction(c, 0x007077dau, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 007077da MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007077ddu, 2u, 0xff85ull, 0x0ull);
    {   /* 007077dd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007077dfu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007077f7; }  /* 007077df JNE 0x7077f7 */
L_007077e1: ;
    s3_instruction(c, 0x007077e1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 007077e1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007077e4u, 3u, 0x2683ull, 0x0ull);
    {   /* 007077e4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007077e7u, 2u, 0xff6aull, 0x0ull);
    {   /* 007077e7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007077e9u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007077e9 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007077eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007077ee MOV ECX,ESI */
    s3_instruction(c, 0x007077f0u, 5u, 0xffd0ce22e8ull, 0x0ull);
    {   /* 007077f0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7077f5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007077f5u);
    s3_instruction(c, 0x007077f5u, 2u, 0x22ebull, 0x0ull);
    goto L_00707819;  /* 007077f5 JMP 0x707819 */
L_007077f7: ;
    s3_instruction(c, 0x007077f7u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 007077f7 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x007077fcu, 5u, 0xffd0edebe8ull, 0x0ull);
    {   /* 007077fc CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x707801u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00707801u);
    s3_instruction(c, 0x00707801u, 2u, 0xd233ull, 0x0ull);
    {   /* 00707801 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00707803u, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x707803u);  /* 00707803 DIV EDI */
    s3_instruction(c, 0x00707805u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 00707805 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00707808u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00707808 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0070780bu, 3u, 0x2683ull, 0x0ull);
    {   /* 0070780b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070780eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070780e MOV ECX,ESI */
    s3_instruction(c, 0x00707810u, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 00707810 LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00707813u, 1u, 0x50ull, 0x0ull);
    {   /* 00707813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00707814u, 5u, 0xffd109b0e8ull, 0x0ull);
    {   /* 00707814 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x707819u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00707819u);
L_00707819: ;
    s3_instruction(c, 0x00707819u, 1u, 0x5full, 0x0ull);
    {   /* 00707819 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070781au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070781a MOV EAX,ESI */
    s3_instruction(c, 0x0070781cu, 1u, 0x5eull, 0x0ull);
    {   /* 0070781c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070781du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070781d LEAVE */
    s3_instruction(c, 0x0070781eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070781e RET 0x4 */
}
void fn_0070d8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070d8c0u, 1u, 0x56ull, 0x0ull);
    {   /* 0070d8c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070d8c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070d8c1 MOV ESI,ECX */
    s3_instruction(c, 0x0070d8c3u, 6u, 0xafd5f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd5f8u));  /* 0070d8c3 MOV dword ptr [ESI],0xafd5f8 */
    s3_instruction(c, 0x0070d8c9u, 5u, 0x47ce8ull, 0x0ull);
    {   /* 0070d8c9 CALL 0x70dd4a */
        c->r[4] -= 4; wr32(c->r[4], 0x70d8ceu);
        recomp_call(c, 0x70dd4au);
    }
    s3_verify_return(c, 0x0070d8ceu);
    s3_instruction(c, 0x0070d8ceu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0070d8ce TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070d8d3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070d8e0; }  /* 0070d8d3 JE 0x70d8e0 */
    s3_instruction(c, 0x0070d8d5u, 1u, 0x56ull, 0x0ull);
    {   /* 0070d8d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070d8d6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0070d8d6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0070d8dbu, 5u, 0xffcf590de8ull, 0x0ull);
    {   /* 0070d8db CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70d8e0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070d8e0u);
L_0070d8e0: ;
    s3_instruction(c, 0x0070d8e0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070d8e0 MOV EAX,ESI */
    s3_instruction(c, 0x0070d8e2u, 1u, 0x5eull, 0x0ull);
    {   /* 0070d8e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070d8e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070d8e3 RET 0x4 */
}
void fn_0070ddbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070ddbfu, 1u, 0x56ull, 0x0ull);
    {   /* 0070ddbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070ddc0u, 1u, 0x57ull, 0x0ull);
    {   /* 0070ddc0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070ddc1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0070ddc1 MOV EDI,ECX */
    s3_instruction(c, 0x0070ddc3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0070ddc3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0070ddc6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070ddc6 MOV ECX,ESI */
    s3_instruction(c, 0x0070ddc8u, 5u, 0xffcf5399e8ull, 0x0ull);
    {   /* 0070ddc8 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x70ddcdu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0070ddcdu);
    s3_instruction(c, 0x0070ddcdu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0070ddcd MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0070ddd0u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0070ddd0 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0070ddd4u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0070ddd4 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0070ddd6u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0070ddd6 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0070ddd9u, 3u, 0x44effull, 0x0ull);
    {   /* 0070ddd9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0070dddcu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070dde1; }  /* 0070dddc JNE 0x70dde1 */
    s3_instruction(c, 0x0070dddeu, 3u, 0x2683ull, 0x0ull);
    {   /* 0070ddde AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070dde1: ;
    s3_instruction(c, 0x0070dde1u, 1u, 0x5full, 0x0ull);
    {   /* 0070dde1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070dde2u, 1u, 0x5eull, 0x0ull);
    {   /* 0070dde2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070dde3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070dde3 RET 0x4 */
}
void fn_0070de2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070de2bu, 1u, 0x56ull, 0x0ull);
    {   /* 0070de2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070de2cu, 1u, 0x57ull, 0x0ull);
    {   /* 0070de2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070de2du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0070de2d MOV EDI,ECX */
    s3_instruction(c, 0x0070de2fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0070de2f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0070de32u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070de32 MOV ECX,ESI */
    s3_instruction(c, 0x0070de34u, 5u, 0xffcf532de8ull, 0x0ull);
    {   /* 0070de34 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x70de39u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0070de39u);
    s3_instruction(c, 0x0070de39u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0070de39 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0070de3cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0070de3c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0070de40u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0070de40 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0070de42u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0070de42 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0070de45u, 3u, 0x44effull, 0x0ull);
    {   /* 0070de45 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0070de48u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0070de4d; }  /* 0070de48 JNE 0x70de4d */
    s3_instruction(c, 0x0070de4au, 3u, 0x2683ull, 0x0ull);
    {   /* 0070de4a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070de4d: ;
    s3_instruction(c, 0x0070de4du, 1u, 0x5full, 0x0ull);
    {   /* 0070de4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070de4eu, 1u, 0x5eull, 0x0ull);
    {   /* 0070de4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070de4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070de4f RET 0x4 */
}
void fn_0070f4de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f4deu, 1u, 0x56ull, 0x0ull);
    {   /* 0070f4de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f4dfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070f4df MOV ESI,ECX */
    s3_instruction(c, 0x0070f4e1u, 5u, 0x36e8ull, 0x0ull);
    {   /* 0070f4e1 CALL 0x70f51c */
        c->r[4] -= 4; wr32(c->r[4], 0x70f4e6u);
        CALL_FN(0070f51c);
    }
    s3_verify_return(c, 0x0070f4e6u);
    s3_instruction(c, 0x0070f4e6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0070f4e6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f4ebu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070f4f9; }  /* 0070f4eb JE 0x70f4f9 */
    s3_instruction(c, 0x0070f4edu, 6u, 0xbf67b00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67b0u);  /* 0070f4ed MOV ECX,dword ptr [0xbf67b0] */
    s3_instruction(c, 0x0070f4f3u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f4f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f4f4u, 5u, 0xffffe932e8ull, 0x0ull);
    {   /* 0070f4f4 CALL 0x70de2b */
        c->r[4] -= 4; wr32(c->r[4], 0x70f4f9u);
        CALL_FN(0070de2b);
    }
    s3_verify_return(c, 0x0070f4f9u);
L_0070f4f9: ;
    s3_instruction(c, 0x0070f4f9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070f4f9 MOV EAX,ESI */
    s3_instruction(c, 0x0070f4fbu, 1u, 0x5eull, 0x0ull);
    {   /* 0070f4fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f4fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070f4fc RET 0x4 */
}
void fn_0070f51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f51cu, 5u, 0xaae638b8ull, 0x0ull);
    c->r[0] = 0xaae638u;  /* 0070f51c MOV EAX,0xaae638 */
    s3_instruction(c, 0x0070f521u, 5u, 0x351672e8ull, 0x0ull);
    {   /* 0070f521 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70f526u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070f526u);
    s3_instruction(c, 0x0070f526u, 1u, 0x51ull, 0x0ull);
    {   /* 0070f526 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f527u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f527 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f528u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070f528 MOV ESI,ECX */
    s3_instruction(c, 0x0070f52au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0070f52a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0070f52du, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0070f52d LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0070f530u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0070f530 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070f537u, 5u, 0x24e8ull, 0x0ull);
    {   /* 0070f537 CALL 0x70f560 */
        c->r[4] -= 4; wr32(c->r[4], 0x70f53cu);
        CALL_FN(0070f560);
    }
    s3_verify_return(c, 0x0070f53cu);
    s3_instruction(c, 0x0070f53cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070f53c MOV EAX,ESI */
    s3_instruction(c, 0x0070f53eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0070f53e NEG EAX */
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
    s3_instruction(c, 0x0070f540u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0070f540 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0070f543u, 2u, 0xc01bull, 0x0ull);
    {   /* 0070f543 SBB EAX,EAX */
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
    s3_instruction(c, 0x0070f545u, 2u, 0xc123ull, 0x0ull);
    {   /* 0070f545 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f547u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070f547 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0070f54au, 6u, 0xafd63000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xafd630u));  /* 0070f54a MOV dword ptr [EAX],0xafd630 */
    s3_instruction(c, 0x0070f550u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0070f550 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0070f556u, 1u, 0x5eull, 0x0ull);
    {   /* 0070f556 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f557u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0070f557 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070f55eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070f55e LEAVE */
    s3_instruction(c, 0x0070f55fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f55f RET */
}
void fn_0070f560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f560u, 5u, 0xaae691b8ull, 0x0ull);
    c->r[0] = 0xaae691u;  /* 0070f560 MOV EAX,0xaae691 */
    s3_instruction(c, 0x0070f565u, 5u, 0x35162ee8ull, 0x0ull);
    {   /* 0070f565 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70f56au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070f56au);
    s3_instruction(c, 0x0070f56au, 1u, 0x51ull, 0x0ull);
    {   /* 0070f56a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f56bu, 1u, 0x56ull, 0x0ull);
    {   /* 0070f56b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f56cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070f56c MOV ESI,ECX */
    s3_instruction(c, 0x0070f56eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0070f56e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0070f571u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 0070f571 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x0070f574u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0070f574 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0070f57bu, 5u, 0xffd651cce8ull, 0x0ull);
    {   /* 0070f57b CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x70f580u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0070f580u);
    s3_instruction(c, 0x0070f580u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 0070f580 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x0070f583u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0070f583 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0070f587u, 5u, 0xffd651c0e8ull, 0x0ull);
    {   /* 0070f587 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x70f58cu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0070f58cu);
    s3_instruction(c, 0x0070f58cu, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 0070f58c LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x0070f58fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0070f58f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0070f593u, 5u, 0x605e8ull, 0x0ull);
    {   /* 0070f593 CALL 0x70fb9d */
        c->r[4] -= 4; wr32(c->r[4], 0x70f598u);
        CALL_FN(0070fb9d);
    }
    s3_verify_return(c, 0x0070f598u);
    s3_instruction(c, 0x0070f598u, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 0070f598 LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x0070f59bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0070f59b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0070f59fu, 5u, 0x4a8e8ull, 0x0ull);
    {   /* 0070f59f CALL 0x70fa4c */
        c->r[4] -= 4; wr32(c->r[4], 0x70f5a4u);
        CALL_FN(0070fa4c);
    }
    s3_verify_return(c, 0x0070f5a4u);
    s3_instruction(c, 0x0070f5a4u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 0070f5a4 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0070f5a7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0070f5a7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0070f5abu, 5u, 0x35ae8ull, 0x0ull);
    {   /* 0070f5ab CALL 0x70f90a */
        c->r[4] -= 4; wr32(c->r[4], 0x70f5b0u);
        CALL_FN(0070f90a);
    }
    s3_verify_return(c, 0x0070f5b0u);
    s3_instruction(c, 0x0070f5b0u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 0070f5b0 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0070f5b3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0070f5b3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0070f5b7u, 5u, 0x20ee8ull, 0x0ull);
    {   /* 0070f5b7 CALL 0x70f7ca */
        c->r[4] -= 4; wr32(c->r[4], 0x70f5bcu);
        CALL_FN(0070f7ca);
    }
    s3_verify_return(c, 0x0070f5bcu);
    s3_instruction(c, 0x0070f5bcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0070f5bc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f5c0u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 0070f5c0 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x0070f5c3u, 5u, 0xffe0585fe8ull, 0x0ull);
    {   /* 0070f5c3 CALL 0x514e27 */
        c->r[4] -= 4; wr32(c->r[4], 0x70f5c8u);
        recomp_call(c, 0x514e27u);
    }
    s3_verify_return(c, 0x0070f5c8u);
    s3_instruction(c, 0x0070f5c8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0070f5c8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f5ccu, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0070f5cc LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0070f5cfu, 5u, 0xffcf6d0be8ull, 0x0ull);
    {   /* 0070f5cf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x70f5d4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0070f5d4u);
    s3_instruction(c, 0x0070f5d4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070f5d4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0070f5d7u, 1u, 0x5eull, 0x0ull);
    {   /* 0070f5d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f5d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0070f5d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070f5dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070f5df LEAVE */
    s3_instruction(c, 0x0070f5e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f5e0 RET */
}
void fn_0070f624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f624u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f624 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f625u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070f625 MOV ESI,ECX */
    s3_instruction(c, 0x0070f627u, 5u, 0x39e8ull, 0x0ull);
    {   /* 0070f627 CALL 0x70f665 */
        c->r[4] -= 4; wr32(c->r[4], 0x70f62cu);
        CALL_FN(0070f665);
    }
    s3_verify_return(c, 0x0070f62cu);
    s3_instruction(c, 0x0070f62cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0070f62c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f631u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070f63f; }  /* 0070f631 JE 0x70f63f */
    s3_instruction(c, 0x0070f633u, 6u, 0xbf6aec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6aecu);  /* 0070f633 MOV ECX,dword ptr [0xbf6aec] */
    s3_instruction(c, 0x0070f639u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f639 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f63au, 5u, 0xffffe780e8ull, 0x0ull);
    {   /* 0070f63a CALL 0x70ddbf */
        c->r[4] -= 4; wr32(c->r[4], 0x70f63fu);
        CALL_FN(0070ddbf);
    }
    s3_verify_return(c, 0x0070f63fu);
L_0070f63f: ;
    s3_instruction(c, 0x0070f63fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070f63f MOV EAX,ESI */
    s3_instruction(c, 0x0070f641u, 1u, 0x5eull, 0x0ull);
    {   /* 0070f641 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f642u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070f642 RET 0x4 */
}
void fn_0070f645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f645u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f645 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f646u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0070f646 MOV ESI,ECX */
    s3_instruction(c, 0x0070f648u, 5u, 0x5fe8ull, 0x0ull);
    {   /* 0070f648 CALL 0x70f6ac */
        c->r[4] -= 4; wr32(c->r[4], 0x70f64du);
        CALL_FN(0070f6ac);
    }
    s3_verify_return(c, 0x0070f64du);
    s3_instruction(c, 0x0070f64du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0070f64d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f652u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070f65f; }  /* 0070f652 JE 0x70f65f */
    s3_instruction(c, 0x0070f654u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f654 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f655u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0070f655 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0070f65au, 5u, 0xffcf3b8ee8ull, 0x0ull);
    {   /* 0070f65a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70f65fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070f65fu);
L_0070f65f: ;
    s3_instruction(c, 0x0070f65fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0070f65f MOV EAX,ESI */
    s3_instruction(c, 0x0070f661u, 1u, 0x5eull, 0x0ull);
    {   /* 0070f661 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f662u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0070f662 RET 0x4 */
}
void fn_0070f665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f665u, 5u, 0xaae6a4b8ull, 0x0ull);
    c->r[0] = 0xaae6a4u;  /* 0070f665 MOV EAX,0xaae6a4 */
    s3_instruction(c, 0x0070f66au, 5u, 0x351529e8ull, 0x0ull);
    {   /* 0070f66a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x70f66fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0070f66fu);
    s3_instruction(c, 0x0070f66fu, 1u, 0x51ull, 0x0ull);
    {   /* 0070f66f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f670u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f670 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f671u, 1u, 0x57ull, 0x0ull);
    {   /* 0070f671 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f672u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0070f672 MOV EDI,ECX */
    s3_instruction(c, 0x0070f674u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0070f674 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0070f677u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0070f677 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f67bu, 4u, 0x107f83ull, 0x0ull);
    {   /* 0070f67b CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0070f67fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0070f67f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0070f682u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070f691; }  /* 0070f682 JE 0x70f691 */
    s3_instruction(c, 0x0070f684u, 2u, 0x6aull, 0x0ull);
    {   /* 0070f684 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f686u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070f686 MOV ECX,ESI */
    s3_instruction(c, 0x0070f688u, 5u, 0xffffe2a2e8ull, 0x0ull);
    {   /* 0070f688 CALL 0x70d92f */
        c->r[4] -= 4; wr32(c->r[4], 0x70f68du);
        recomp_call(c, 0x70d92fu);
    }
    s3_verify_return(c, 0x0070f68du);
    s3_instruction(c, 0x0070f68du, 4u, 0x46683ull, 0x0ull);
    {   /* 0070f68d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0070f691: ;
    s3_instruction(c, 0x0070f691u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0070f691 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0070f694u, 6u, 0xafd62007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xafd620u));  /* 0070f694 MOV dword ptr [EDI],0xafd620 */
    s3_instruction(c, 0x0070f69au, 1u, 0x5full, 0x0ull);
    {   /* 0070f69a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070f69bu, 1u, 0x5eull, 0x0ull);
    {   /* 0070f69b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f69cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0070f69c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0070f6a3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0070f6a3 LEAVE */
    s3_instruction(c, 0x0070f6a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f6a4 RET */
}
void fn_0070f6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f6acu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 0070f6ac MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0070f6b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f6b2 RET */
}
void fn_0070f7ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f7cau, 1u, 0x57ull, 0x0ull);
    {   /* 0070f7ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f7cbu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0070f7cb MOV EDI,ECX */
    s3_instruction(c, 0x0070f7cdu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0070f7cd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0070f7cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070f7cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f7d1u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070f804; }  /* 0070f7d1 JE 0x70f804 */
    s3_instruction(c, 0x0070f7d3u, 1u, 0x53ull, 0x0ull);
    {   /* 0070f7d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f7d4u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f7d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f7d5u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0070f7d5 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0070f7d8u, 3u, 0x1cf66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1cu);  /* 0070f7d8 IMUL ESI,ESI,0x1c */
    s3_instruction(c, 0x0070f7dbu, 2u, 0xf003ull, 0x0ull);
    {   /* 0070f7db ADD ESI,EAX */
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
    s3_instruction(c, 0x0070f7ddu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0070f7dd MOV EBX,EAX */
L_0070f7df: ;
    s3_instruction(c, 0x0070f7dfu, 2u, 0xde3bull, 0x0ull);
    {   /* 0070f7df CMP EBX,ESI */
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
    s3_instruction(c, 0x0070f7e1u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070f7ef; }  /* 0070f7e1 JAE 0x70f7ef */
    s3_instruction(c, 0x0070f7e3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070f7e3 MOV ECX,EBX */
    s3_instruction(c, 0x0070f7e5u, 5u, 0x1c02e8ull, 0x0ull);
    {   /* 0070f7e5 CALL 0x7113ec */
        c->r[4] -= 4; wr32(c->r[4], 0x70f7eau);
        recomp_call(c, 0x7113ecu);
    }
    s3_verify_return(c, 0x0070f7eau);
    s3_instruction(c, 0x0070f7eau, 3u, 0x1cc383ull, 0x0ull);
    {   /* 0070f7ea ADD EBX,0x1c */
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
    s3_instruction(c, 0x0070f7edu, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070f7df;  /* 0070f7ed JMP 0x70f7df */
L_0070f7ef: ;
    s3_instruction(c, 0x0070f7efu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0070f7ef MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0070f7f1u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0070f7f1 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0070f7f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0070f7f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f7f5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0070f7f5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0070f7fau, 5u, 0xffcf39eee8ull, 0x0ull);
    {   /* 0070f7fa CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70f7ffu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070f7ffu);
    s3_instruction(c, 0x0070f7ffu, 3u, 0x2783ull, 0x0ull);
    {   /* 0070f7ff AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f802u, 1u, 0x5eull, 0x0ull);
    {   /* 0070f802 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f803u, 1u, 0x5bull, 0x0ull);
    {   /* 0070f803 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0070f804: ;
    s3_instruction(c, 0x0070f804u, 1u, 0x5full, 0x0ull);
    {   /* 0070f804 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070f805u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f805 RET */
}
void fn_0070f90a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070f90au, 1u, 0x57ull, 0x0ull);
    {   /* 0070f90a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f90bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0070f90b MOV EDI,ECX */
    s3_instruction(c, 0x0070f90du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0070f90d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0070f90fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0070f90f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f911u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070f944; }  /* 0070f911 JE 0x70f944 */
    s3_instruction(c, 0x0070f913u, 1u, 0x53ull, 0x0ull);
    {   /* 0070f913 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f914u, 1u, 0x56ull, 0x0ull);
    {   /* 0070f914 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f915u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 0070f915 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0070f918u, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 0070f918 SHL ESI,0x4 */
    s3_instruction(c, 0x0070f91bu, 2u, 0xf003ull, 0x0ull);
    {   /* 0070f91b ADD ESI,EAX */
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
    s3_instruction(c, 0x0070f91du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0070f91d MOV EBX,EAX */
L_0070f91f: ;
    s3_instruction(c, 0x0070f91fu, 2u, 0xde3bull, 0x0ull);
    {   /* 0070f91f CMP EBX,ESI */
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
    s3_instruction(c, 0x0070f921u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070f92f; }  /* 0070f921 JAE 0x70f92f */
    s3_instruction(c, 0x0070f923u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0070f923 MOV ECX,EBX */
    s3_instruction(c, 0x0070f925u, 5u, 0x1b0ce8ull, 0x0ull);
    {   /* 0070f925 CALL 0x711436 */
        c->r[4] -= 4; wr32(c->r[4], 0x70f92au);
        recomp_call(c, 0x711436u);
    }
    s3_verify_return(c, 0x0070f92au);
    s3_instruction(c, 0x0070f92au, 3u, 0x10c383ull, 0x0ull);
    {   /* 0070f92a ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    s3_instruction(c, 0x0070f92du, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070f91f;  /* 0070f92d JMP 0x70f91f */
L_0070f92f: ;
    s3_instruction(c, 0x0070f92fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0070f92f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0070f931u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0070f931 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0070f934u, 1u, 0x50ull, 0x0ull);
    {   /* 0070f934 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070f935u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0070f935 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0070f93au, 5u, 0xffcf38aee8ull, 0x0ull);
    {   /* 0070f93a CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70f93fu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070f93fu);
    s3_instruction(c, 0x0070f93fu, 3u, 0x2783ull, 0x0ull);
    {   /* 0070f93f AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070f942u, 1u, 0x5eull, 0x0ull);
    {   /* 0070f942 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0070f943u, 1u, 0x5bull, 0x0ull);
    {   /* 0070f943 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0070f944: ;
    s3_instruction(c, 0x0070f944u, 1u, 0x5full, 0x0ull);
    {   /* 0070f944 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070f945u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070f945 RET */
}
void fn_0070fa4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070fa4cu, 1u, 0x53ull, 0x0ull);
    {   /* 0070fa4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fa4du, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0070fa4d MOV EBX,ECX */
    s3_instruction(c, 0x0070fa4fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070fa4f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070fa51u, 2u, 0xc085ull, 0x0ull);
    {   /* 0070fa51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070fa53u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070fa87; }  /* 0070fa53 JE 0x70fa87 */
    s3_instruction(c, 0x0070fa55u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0070fa55 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0070fa58u, 1u, 0x56ull, 0x0ull);
    {   /* 0070fa58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fa59u, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 0070fa59 LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x0070fa5cu, 1u, 0x57ull, 0x0ull);
    {   /* 0070fa5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fa5du, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 0070fa5d LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0070fa60u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0070fa60 MOV ESI,EAX */
L_0070fa62: ;
    s3_instruction(c, 0x0070fa62u, 2u, 0xf73bull, 0x0ull);
    {   /* 0070fa62 CMP ESI,EDI */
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
    s3_instruction(c, 0x0070fa64u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070fa72; }  /* 0070fa64 JAE 0x70fa72 */
    s3_instruction(c, 0x0070fa66u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070fa66 MOV ECX,ESI */
    s3_instruction(c, 0x0070fa68u, 5u, 0x19ffe8ull, 0x0ull);
    {   /* 0070fa68 CALL 0x71146c */
        c->r[4] -= 4; wr32(c->r[4], 0x70fa6du);
        recomp_call(c, 0x71146cu);
    }
    s3_verify_return(c, 0x0070fa6du);
    s3_instruction(c, 0x0070fa6du, 3u, 0xcc683ull, 0x0ull);
    {   /* 0070fa6d ADD ESI,0xc */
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
    s3_instruction(c, 0x0070fa70u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070fa62;  /* 0070fa70 JMP 0x70fa62 */
L_0070fa72: ;
    s3_instruction(c, 0x0070fa72u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070fa72 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070fa74u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0070fa74 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0070fa77u, 1u, 0x50ull, 0x0ull);
    {   /* 0070fa77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fa78u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0070fa78 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0070fa7du, 5u, 0xffcf376be8ull, 0x0ull);
    {   /* 0070fa7d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70fa82u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070fa82u);
    s3_instruction(c, 0x0070fa82u, 3u, 0x2383ull, 0x0ull);
    {   /* 0070fa82 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070fa85u, 1u, 0x5full, 0x0ull);
    {   /* 0070fa85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070fa86u, 1u, 0x5eull, 0x0ull);
    {   /* 0070fa86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0070fa87: ;
    s3_instruction(c, 0x0070fa87u, 1u, 0x5bull, 0x0ull);
    {   /* 0070fa87 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070fa88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070fa88 RET */
}
void fn_0070fb9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0070fb9du, 1u, 0x53ull, 0x0ull);
    {   /* 0070fb9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fb9eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0070fb9e MOV EBX,ECX */
    s3_instruction(c, 0x0070fba0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070fba0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070fba2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0070fba2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070fba4u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0070fbd8; }  /* 0070fba4 JE 0x70fbd8 */
    s3_instruction(c, 0x0070fba6u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0070fba6 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0070fba9u, 1u, 0x56ull, 0x0ull);
    {   /* 0070fba9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fbaau, 3u, 0x490c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 0070fbaa LEA ECX,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x0070fbadu, 1u, 0x57ull, 0x0ull);
    {   /* 0070fbad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fbaeu, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 0070fbae LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0070fbb1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0070fbb1 MOV ESI,EAX */
L_0070fbb3: ;
    s3_instruction(c, 0x0070fbb3u, 2u, 0xf73bull, 0x0ull);
    {   /* 0070fbb3 CMP ESI,EDI */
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
    s3_instruction(c, 0x0070fbb5u, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070fbc3; }  /* 0070fbb5 JAE 0x70fbc3 */
    s3_instruction(c, 0x0070fbb7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0070fbb7 MOV ECX,ESI */
    s3_instruction(c, 0x0070fbb9u, 5u, 0x18b6e8ull, 0x0ull);
    {   /* 0070fbb9 CALL 0x711474 */
        c->r[4] -= 4; wr32(c->r[4], 0x70fbbeu);
        recomp_call(c, 0x711474u);
    }
    s3_verify_return(c, 0x0070fbbeu);
    s3_instruction(c, 0x0070fbbeu, 3u, 0xcc683ull, 0x0ull);
    {   /* 0070fbbe ADD ESI,0xc */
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
    s3_instruction(c, 0x0070fbc1u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070fbb3;  /* 0070fbc1 JMP 0x70fbb3 */
L_0070fbc3: ;
    s3_instruction(c, 0x0070fbc3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070fbc3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070fbc5u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0070fbc5 SUB EAX,0x4 */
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
    s3_instruction(c, 0x0070fbc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0070fbc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0070fbc9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0070fbc9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0070fbceu, 5u, 0xffcf361ae8ull, 0x0ull);
    {   /* 0070fbce CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x70fbd3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0070fbd3u);
    s3_instruction(c, 0x0070fbd3u, 3u, 0x2383ull, 0x0ull);
    {   /* 0070fbd3 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0070fbd6u, 1u, 0x5full, 0x0ull);
    {   /* 0070fbd6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0070fbd7u, 1u, 0x5eull, 0x0ull);
    {   /* 0070fbd7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0070fbd8: ;
    s3_instruction(c, 0x0070fbd8u, 1u, 0x5bull, 0x0ull);
    {   /* 0070fbd8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0070fbd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0070fbd9 RET */
}
