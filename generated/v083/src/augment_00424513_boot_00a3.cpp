#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a39033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a39033u, 5u, 0xaeddc0b8ull, 0x0ull);
    c->r[0] = 0xaeddc0u;  /* 00a39033 MOV EAX,0xaeddc0 */
    s3_instruction(c, 0x00a39038u, 5u, 0x27b5be8ull, 0x0ull);
    {   /* 00a39038 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3903du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3903du);
    s3_instruction(c, 0x00a3903du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a3903d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a39040u, 1u, 0x53ull, 0x0ull);
    {   /* 00a39040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39041u, 1u, 0x56ull, 0x0ull);
    {   /* 00a39041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39042u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a39042 MOV ESI,ECX */
    s3_instruction(c, 0x00a39044u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a39044 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a39046u, 6u, 0x30489e39ull, 0x0ull);
    {   /* 00a39046 CMP dword ptr [ESI + 0x3048],EBX */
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
    s3_instruction(c, 0x00a3904cu, 6u, 0xf2840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a39144; }  /* 00a3904c JE 0xa39144 */
    s3_instruction(c, 0x00a39052u, 1u, 0x57ull, 0x0ull);
    {   /* 00a39052 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39053u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a39053 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a39056u, 5u, 0x16b68ull, 0x0ull);
    {   /* 00a39056 PUSH 0x16b */
        uint32_t v_ = 0x16bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3905bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3905b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3905cu, 5u, 0xffd657a4e8ull, 0x0ull);
    {   /* 00a3905c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39061u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a39061u);
    s3_instruction(c, 0x00a39061u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a39061 MOV ECX,EAX */
    s3_instruction(c, 0x00a39063u, 5u, 0xff9cd3ede8ull, 0x0ull);
    {   /* 00a39063 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39068u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a39068u);
    s3_instruction(c, 0x00a39068u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a39068 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a3906bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a3906b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a3906eu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a3906e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a39070: ;
    s3_instruction(c, 0x00a39070u, 6u, 0x3054868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3054u));  /* 00a39070 MOV EAX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00a39076u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a39076 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a39078u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3907e; }  /* 00a39078 JNE 0xa3907e */
    s3_instruction(c, 0x00a3907au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a3907a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3907cu, 2u, 0x3ebull, 0x0ull);
    goto L_00a39081;  /* 00a3907c JMP 0xa39081 */
L_00a3907e: ;
    s3_instruction(c, 0x00a3907eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a3907e MOV EAX,dword ptr [EAX + -0x4] */
L_00a39081: ;
    s3_instruction(c, 0x00a39081u, 3u, 0xec4539ull, 0x0ull);
    {   /* 00a39081 CMP dword ptr [EBP + -0x14],EAX */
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
    s3_instruction(c, 0x00a39084u, 2u, 0x697dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a390ef; }  /* 00a39084 JGE 0xa390ef */
    s3_instruction(c, 0x00a39086u, 6u, 0x3058868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3058u));  /* 00a39086 MOV EAX,dword ptr [ESI + 0x3058] */
    s3_instruction(c, 0x00a3908cu, 2u, 0xc703ull, 0x0ull);
    {   /* 00a3908c ADD EAX,EDI */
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
    s3_instruction(c, 0x00a3908eu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3908e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39090u, 1u, 0x50ull, 0x0ull);
    {   /* 00a39090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39091u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a39091 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a39094u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a39094 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a39097u, 5u, 0xff9db57be8ull, 0x0ull);
    {   /* 00a39097 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3909cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a3909cu);
    s3_instruction(c, 0x00a3909cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a3909c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a3909fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3909f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a390a0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a390a0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a390a3u, 5u, 0xaf1e7868ull, 0x0ull);
    {   /* 00a390a3 PUSH 0xaf1e78 */
        uint32_t v_ = 0xaf1e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a390a8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a390a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a390a9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a390a9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a390adu, 5u, 0xffa8e880e8ull, 0x0ull);
    {   /* 00a390ad CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0xa390b2u);
        recomp_call(c, 0x4c7932u);
    }
    s3_verify_return(c, 0x00a390b2u);
    s3_instruction(c, 0x00a390b2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a390b2 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a390b5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a390b5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a390b7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a390b7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a390b9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a390b9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a390bdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a390c4; }  /* 00a390bd JE 0xa390c4 */
    s3_instruction(c, 0x00a390bfu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a390bf MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a390c2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a390c6;  /* 00a390c2 JMP 0xa390c6 */
L_00a390c4: ;
    s3_instruction(c, 0x00a390c4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a390c4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a390c6: ;
    s3_instruction(c, 0x00a390c6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a390c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a390c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a390c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a390c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a390c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a390cbu, 5u, 0xff9efc60e8ull, 0x0ull);
    {   /* 00a390cb CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa390d0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a390d0u);
    s3_instruction(c, 0x00a390d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a390d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a390d3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a390d3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a390d7u, 5u, 0xff9cd203e8ull, 0x0ull);
    {   /* 00a390d7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa390dcu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a390dcu);
    s3_instruction(c, 0x00a390dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a390dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a390dfu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a390df MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a390e2u, 5u, 0xff9cd1f8e8ull, 0x0ull);
    {   /* 00a390e2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa390e7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a390e7u);
    s3_instruction(c, 0x00a390e7u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a390e7 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x00a390eau, 3u, 0x25c783ull, 0x0ull);
    {   /* 00a390ea ADD EDI,0x25 */
        uint32_t a_ = c->r[7], b_ = 0x25u;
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
    s3_instruction(c, 0x00a390edu, 2u, 0x81ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a39070;  /* 00a390ed JMP 0xa39070 */
L_00a390ef: ;
    s3_instruction(c, 0x00a390efu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a390ef LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a390f2u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a390f2 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a390f4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a390f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a390f5u, 5u, 0xffa575bbe8ull, 0x0ull);
    {   /* 00a390f5 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa390fau);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a390fau);
    s3_instruction(c, 0x00a390fau, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 00a390fa MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x00a39100u, 1u, 0x59ull, 0x0ull);
    {   /* 00a39100 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a39101u, 1u, 0x59ull, 0x0ull);
    {   /* 00a39101 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a39102u, 6u, 0x30548e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3054u));  /* 00a39102 MOV ECX,dword ptr [ESI + 0x3054] */
    s3_instruction(c, 0x00a39108u, 2u, 0x139ull, 0x0ull);
    {   /* 00a39108 CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x00a3910au, 1u, 0x5full, 0x0ull);
    {   /* 00a3910a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3910bu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3913b; }  /* 00a3910b JNE 0xa3913b */
    s3_instruction(c, 0x00a3910du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a3910d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a39110u, 5u, 0x16c68ull, 0x0ull);
    {   /* 00a39110 PUSH 0x16c */
        uint32_t v_ = 0x16cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39115u, 1u, 0x50ull, 0x0ull);
    {   /* 00a39115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39116u, 5u, 0xffd656eae8ull, 0x0ull);
    {   /* 00a39116 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3911bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a3911bu);
    s3_instruction(c, 0x00a3911bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3911b MOV ECX,EAX */
    s3_instruction(c, 0x00a3911du, 5u, 0xff9cd333e8ull, 0x0ull);
    {   /* 00a3911d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39122u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a39122u);
    s3_instruction(c, 0x00a39122u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a39122 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39124u, 1u, 0x50ull, 0x0ull);
    {   /* 00a39124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a39125u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a39125 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a39129u, 5u, 0xffa57587e8ull, 0x0ull);
    {   /* 00a39129 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3912eu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a3912eu);
    s3_instruction(c, 0x00a3912eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3912e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3912fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3912f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a39130u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a39130 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a39133u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a39133 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a39136u, 5u, 0xff9cd1a4e8ull, 0x0ull);
    {   /* 00a39136 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3913bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3913bu);
L_00a3913b: ;
    s3_instruction(c, 0x00a3913bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3913b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3913fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a3913f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a39142u, 2u, 0x2debull, 0x0ull);
    goto L_00a39171;  /* 00a39142 JMP 0xa39171 */
L_00a39144: ;
    s3_instruction(c, 0x00a39144u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a39144 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a39147u, 5u, 0x15e68ull, 0x0ull);
    {   /* 00a39147 PUSH 0x15e */
        uint32_t v_ = 0x15eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3914cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3914c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3914du, 5u, 0xffd656b3e8ull, 0x0ull);
    {   /* 00a3914d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39152u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a39152u);
    s3_instruction(c, 0x00a39152u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a39152 MOV ECX,EAX */
    s3_instruction(c, 0x00a39154u, 5u, 0xff9cd2fce8ull, 0x0ull);
    {   /* 00a39154 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39159u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a39159u);
    s3_instruction(c, 0x00a39159u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a39159 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3915bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3915b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3915cu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00a3915c MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a39163u, 5u, 0xffa5754de8ull, 0x0ull);
    {   /* 00a39163 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa39168u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a39168u);
    s3_instruction(c, 0x00a39168u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a39168 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3916cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3916c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3916du, 1u, 0x59ull, 0x0ull);
    {   /* 00a3916d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3916eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3916e LEA ECX,dword ptr [EBP + -0x1c] */
L_00a39171: ;
    s3_instruction(c, 0x00a39171u, 5u, 0xff9cd169e8ull, 0x0ull);
    {   /* 00a39171 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa39176u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a39176u);
    s3_instruction(c, 0x00a39176u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a39176 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a39179u, 1u, 0x5eull, 0x0ull);
    {   /* 00a39179 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3917au, 1u, 0x5bull, 0x0ull);
    {   /* 00a3917a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3917bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3917b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a39182u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a39182 LEAVE */
    s3_instruction(c, 0x00a39183u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a39183 RET */
}
void fn_00a3f6fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3f6fdu, 5u, 0xaee2a4b8ull, 0x0ull);
    c->r[0] = 0xaee2a4u;  /* 00a3f6fd MOV EAX,0xaee2a4 */
    s3_instruction(c, 0x00a3f702u, 5u, 0x21491e8ull, 0x0ull);
    {   /* 00a3f702 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f707u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3f707u);
    s3_instruction(c, 0x00a3f707u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a3f707 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a3f70au, 1u, 0x53ull, 0x0ull);
    {   /* 00a3f70a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f70bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a3f70b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f70cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3f70c MOV ESI,ECX */
    s3_instruction(c, 0x00a3f70eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3f70e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f710u, 6u, 0x2ed49e39ull, 0x0ull);
    {   /* 00a3f710 CMP dword ptr [ESI + 0x2ed4],EBX */
        uint32_t ad_ = (c->r[6] + 0x2ed4u);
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
    s3_instruction(c, 0x00a3f716u, 6u, 0xda840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f7f6; }  /* 00a3f716 JE 0xa3f7f6 */
    s3_instruction(c, 0x00a3f71cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a3f71c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f71du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a3f71d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3f720u, 5u, 0x14b68ull, 0x0ull);
    {   /* 00a3f720 PUSH 0x14b */
        uint32_t v_ = 0x14bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f725u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f726u, 5u, 0xffd5f0dae8ull, 0x0ull);
    {   /* 00a3f726 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f72bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a3f72bu);
    s3_instruction(c, 0x00a3f72bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3f72b MOV ECX,EAX */
    s3_instruction(c, 0x00a3f72du, 5u, 0xff9c6d23e8ull, 0x0ull);
    {   /* 00a3f72d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f732u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a3f732u);
    s3_instruction(c, 0x00a3f732u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a3f732 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a3f735u, 6u, 0x2ef0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2ef0u);  /* 00a3f735 LEA EDI,dword ptr [ESI + 0x2ef0] */
    s3_instruction(c, 0x00a3f73bu, 7u, 0x6e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x6u));  /* 00a3f73b MOV dword ptr [EBP + -0x18],0x6 */
L_00a3f742: ;
    s3_instruction(c, 0x00a3f742u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a3f742 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f744u, 1u, 0x57ull, 0x0ull);
    {   /* 00a3f744 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f745u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a3f745 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a3f748u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a3f748 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a3f74bu, 5u, 0xff9d4ec7e8ull, 0x0ull);
    {   /* 00a3f74b CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f750u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a3f750u);
    s3_instruction(c, 0x00a3f750u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a3f750 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a3f753u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f753 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f754u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a3f754 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3f757u, 5u, 0xaf1e7868ull, 0x0ull);
    {   /* 00a3f757 PUSH 0xaf1e78 */
        uint32_t v_ = 0xaf1e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f75cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f75c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f75du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a3f75d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a3f761u, 5u, 0xffa881cce8ull, 0x0ull);
    {   /* 00a3f761 CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f766u);
        recomp_call(c, 0x4c7932u);
    }
    s3_verify_return(c, 0x00a3f766u);
    s3_instruction(c, 0x00a3f766u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a3f766 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a3f769u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a3f769 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a3f76bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a3f76b CMP EAX,EBX */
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
    s3_instruction(c, 0x00a3f76du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a3f76d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a3f771u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f778; }  /* 00a3f771 JE 0xa3f778 */
    s3_instruction(c, 0x00a3f773u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a3f773 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a3f776u, 2u, 0x2ebull, 0x0ull);
    goto L_00a3f77a;  /* 00a3f776 JMP 0xa3f77a */
L_00a3f778: ;
    s3_instruction(c, 0x00a3f778u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a3f778 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3f77a: ;
    s3_instruction(c, 0x00a3f77au, 1u, 0x51ull, 0x0ull);
    {   /* 00a3f77a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f77bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f77b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f77cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a3f77c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3f77fu, 5u, 0xff9e95ace8ull, 0x0ull);
    {   /* 00a3f77f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f784u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a3f784u);
    s3_instruction(c, 0x00a3f784u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3f784 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3f787u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a3f787 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a3f78bu, 5u, 0xff9c6b4fe8ull, 0x0ull);
    {   /* 00a3f78b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f790u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3f790u);
    s3_instruction(c, 0x00a3f790u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a3f790 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a3f793u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a3f793 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a3f796u, 5u, 0xff9c6b44e8ull, 0x0ull);
    {   /* 00a3f796 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f79bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3f79bu);
    s3_instruction(c, 0x00a3f79bu, 3u, 0xdc783ull, 0x0ull);
    {   /* 00a3f79b ADD EDI,0xd */
        uint32_t a_ = c->r[7], b_ = 0xdu;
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
    s3_instruction(c, 0x00a3f79eu, 3u, 0xe84dffull, 0x0ull);
    {   /* 00a3f79e DEC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a3f7a1u, 2u, 0x9f75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a3f742; }  /* 00a3f7a1 JNE 0xa3f742 */
    s3_instruction(c, 0x00a3f7a3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a3f7a3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3f7a6u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a3f7a6 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7a8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f7a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7a9u, 5u, 0xffa50f07e8ull, 0x0ull);
    {   /* 00a3f7a9 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f7aeu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a3f7aeu);
    s3_instruction(c, 0x00a3f7aeu, 6u, 0x20a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20a0u));  /* 00a3f7ae MOV EAX,dword ptr [ESI + 0x20a0] */
    s3_instruction(c, 0x00a3f7b4u, 6u, 0x2f868639ull, 0x0ull);
    {   /* 00a3f7b4 CMP dword ptr [ESI + 0x2f86],EAX */
        uint32_t ad_ = (c->r[6] + 0x2f86u);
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
    s3_instruction(c, 0x00a3f7bau, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f7ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f7bbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f7bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f7bcu, 1u, 0x5full, 0x0ull);
    {   /* 00a3f7bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3f7bdu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3f7ed; }  /* 00a3f7bd JNE 0xa3f7ed */
    s3_instruction(c, 0x00a3f7bfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a3f7bf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3f7c2u, 5u, 0x14c68ull, 0x0ull);
    {   /* 00a3f7c2 PUSH 0x14c */
        uint32_t v_ = 0x14cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f7c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7c8u, 5u, 0xffd5f038e8ull, 0x0ull);
    {   /* 00a3f7c8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f7cdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a3f7cdu);
    s3_instruction(c, 0x00a3f7cdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3f7cd MOV ECX,EAX */
    s3_instruction(c, 0x00a3f7cfu, 5u, 0xff9c6c81e8ull, 0x0ull);
    {   /* 00a3f7cf CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f7d4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a3f7d4u);
    s3_instruction(c, 0x00a3f7d4u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a3f7d4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7d6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f7d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7d7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a3f7d7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a3f7dbu, 5u, 0xffa50ed5e8ull, 0x0ull);
    {   /* 00a3f7db CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f7e0u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a3f7e0u);
    s3_instruction(c, 0x00a3f7e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f7e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f7e1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f7e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f7e2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3f7e2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3f7e5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a3f7e5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a3f7e8u, 5u, 0xff9c6af2e8ull, 0x0ull);
    {   /* 00a3f7e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f7edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3f7edu);
L_00a3f7ed: ;
    s3_instruction(c, 0x00a3f7edu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3f7ed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f7f1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a3f7f1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a3f7f4u, 2u, 0x2debull, 0x0ull);
    goto L_00a3f823;  /* 00a3f7f4 JMP 0xa3f823 */
L_00a3f7f6: ;
    s3_instruction(c, 0x00a3f7f6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a3f7f6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a3f7f9u, 5u, 0x14168ull, 0x0ull);
    {   /* 00a3f7f9 PUSH 0x141 */
        uint32_t v_ = 0x141u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7feu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f7fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f7ffu, 5u, 0xffd5f001e8ull, 0x0ull);
    {   /* 00a3f7ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f804u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a3f804u);
    s3_instruction(c, 0x00a3f804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3f804 MOV ECX,EAX */
    s3_instruction(c, 0x00a3f806u, 5u, 0xff9c6c4ae8ull, 0x0ull);
    {   /* 00a3f806 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f80bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a3f80bu);
    s3_instruction(c, 0x00a3f80bu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a3f80b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f80du, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f80d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f80eu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00a3f80e MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a3f815u, 5u, 0xffa50e9be8ull, 0x0ull);
    {   /* 00a3f815 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f81au);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a3f81au);
    s3_instruction(c, 0x00a3f81au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3f81a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f81eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f81e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f81fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f81f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f820u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a3f820 LEA ECX,dword ptr [EBP + -0x1c] */
L_00a3f823: ;
    s3_instruction(c, 0x00a3f823u, 5u, 0xff9c6ab7e8ull, 0x0ull);
    {   /* 00a3f823 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f828u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3f828u);
    s3_instruction(c, 0x00a3f828u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3f828 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3f82bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a3f82b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3f82cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a3f82c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3f82du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3f82d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3f834u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3f834 LEAVE */
    s3_instruction(c, 0x00a3f835u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a3f835 RET */
}
void fn_00a3f8b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a3f8b9u, 5u, 0xaee2b8b8ull, 0x0ull);
    c->r[0] = 0xaee2b8u;  /* 00a3f8b9 MOV EAX,0xaee2b8 */
    s3_instruction(c, 0x00a3f8beu, 5u, 0x212d5e8ull, 0x0ull);
    {   /* 00a3f8be CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f8c3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a3f8c3u);
    s3_instruction(c, 0x00a3f8c3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a3f8c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f8c4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a3f8c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f8c5u, 1u, 0x57ull, 0x0ull);
    {   /* 00a3f8c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f8c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a3f8c6 MOV ESI,ECX */
    s3_instruction(c, 0x00a3f8c8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a3f8c8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f8cau, 6u, 0x2ed49e39ull, 0x0ull);
    {   /* 00a3f8ca CMP dword ptr [ESI + 0x2ed4],EBX */
        uint32_t ad_ = (c->r[6] + 0x2ed4u);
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
    s3_instruction(c, 0x00a3f8d0u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f904; }  /* 00a3f8d0 JE 0xa3f904 */
    s3_instruction(c, 0x00a3f8d2u, 6u, 0x2ef0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2ef0u);  /* 00a3f8d2 LEA EDI,dword ptr [ESI + 0x2ef0] */
L_00a3f8d8: ;
    s3_instruction(c, 0x00a3f8d8u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a3f8d8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f8dau, 5u, 0xbf6b44a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6b44u);  /* 00a3f8da MOV EAX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00a3f8dfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a3f8df MOV ECX,EDI */
    s3_instruction(c, 0x00a3f8e1u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a3f8e5; }  /* 00a3f8e1 JNE 0xa3f8e5 */
    s3_instruction(c, 0x00a3f8e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a3f8e3 MOV ECX,EAX */
L_00a3f8e5: ;
    s3_instruction(c, 0x00a3f8e5u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00a3f8e5 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00a3f8e9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f8ee; }  /* 00a3f8e9 JE 0xa3f8ee */
    s3_instruction(c, 0x00a3f8ebu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a3f8eb MOV EAX,dword ptr [EBP + 0x8] */
L_00a3f8ee: ;
    s3_instruction(c, 0x00a3f8eeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a3f8ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f8efu, 1u, 0x50ull, 0x0ull);
    {   /* 00a3f8ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a3f8f0u, 5u, 0x2204be8ull, 0x0ull);
    {   /* 00a3f8f0 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f8f5u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00a3f8f5u);
    s3_instruction(c, 0x00a3f8f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a3f8f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f8f7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f8f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f8f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a3f8f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a3f8f9u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a3f925; }  /* 00a3f8f9 JE 0xa3f925 */
    s3_instruction(c, 0x00a3f8fbu, 1u, 0x43ull, 0x0ull);
    {   /* 00a3f8fb INC EBX */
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
    s3_instruction(c, 0x00a3f8fcu, 3u, 0xdc783ull, 0x0ull);
    {   /* 00a3f8fc ADD EDI,0xd */
        uint32_t a_ = c->r[7], b_ = 0xdu;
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
    s3_instruction(c, 0x00a3f8ffu, 3u, 0x6fb83ull, 0x0ull);
    {   /* 00a3f8ff CMP EBX,0x6 */
        uint32_t a_ = c->r[3], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f902u, 2u, 0xd47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a3f8d8; }  /* 00a3f902 JL 0xa3f8d8 */
L_00a3f904: ;
    s3_instruction(c, 0x00a3f904u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a3f904 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a3f906: ;
    s3_instruction(c, 0x00a3f906u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a3f906 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a3f90au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a3f90a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a3f90du, 5u, 0xff9c69cde8ull, 0x0ull);
    {   /* 00a3f90d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa3f912u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a3f912u);
    s3_instruction(c, 0x00a3f912u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a3f912 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a3f915u, 1u, 0x5full, 0x0ull);
    {   /* 00a3f915 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a3f916u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a3f916 MOV EAX,ESI */
    s3_instruction(c, 0x00a3f918u, 1u, 0x5eull, 0x0ull);
    {   /* 00a3f918 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a3f919u, 1u, 0x5bull, 0x0ull);
    {   /* 00a3f919 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a3f91au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a3f91a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a3f921u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a3f921 LEAVE */
    s3_instruction(c, 0x00a3f922u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a3f922 RET 0x4 */
L_00a3f925: ;
    s3_instruction(c, 0x00a3f925u, 7u, 0x2ed89eb48bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + c->r[3] * 4u + 0x2ed8u));  /* 00a3f925 MOV ESI,dword ptr [ESI + EBX*0x4 + 0x2ed8] */
    s3_instruction(c, 0x00a3f92cu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a3f906;  /* 00a3f92c JMP 0xa3f906 */
}
