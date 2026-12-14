#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00575387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00575387u, 5u, 0xa8eaecb8ull, 0x0ull);
    c->r[0] = 0xa8eaecu;  /* 00575387 MOV EAX,0xa8eaec */
    s3_instruction(c, 0x0057538cu, 5u, 0x4eb807e8ull, 0x0ull);
    {   /* 0057538c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x575391u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00575391u);
    s3_instruction(c, 0x00575391u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00575391 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00575394u, 1u, 0x53ull, 0x0ull);
    {   /* 00575394 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575395u, 2u, 0xc033ull, 0x0ull);
    {   /* 00575395 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575397u, 6u, 0xbebf980539ull, 0x0ull);
    {   /* 00575397 CMP dword ptr [0xbebf98],EAX */
        uint32_t ad_ = 0xbebf98u;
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
    s3_instruction(c, 0x0057539du, 1u, 0x56ull, 0x0ull);
    {   /* 0057539d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057539eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0057539e MOV EBX,ECX */
    s3_instruction(c, 0x005753a0u, 6u, 0x116840full, 0x0ull);
    if (c->eflags_zf) { goto L_005754bc; }  /* 005753a0 JE 0x5754bc */
    s3_instruction(c, 0x005753a6u, 1u, 0x57ull, 0x0ull);
    {   /* 005753a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005753a7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005753a7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005753aau, 2u, 0xff6aull, 0x0ull);
    {   /* 005753aa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005753acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005753ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005753afu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005753af MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005753b2u, 5u, 0xfffc4098e8ull, 0x0ull);
    {   /* 005753b2 CALL 0x53944f */
        c->r[4] -= 4; wr32(c->r[4], 0x5753b7u);
        recomp_call(c, 0x53944fu);
    }
    s3_verify_return(c, 0x005753b7u);
    s3_instruction(c, 0x005753b7u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005753b7 MOV EDI,EAX */
    s3_instruction(c, 0x005753b9u, 6u, 0x80cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x80cu);  /* 005753b9 LEA ESI,dword ptr [EBX + 0x80c] */
    s3_instruction(c, 0x005753bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753bf MOVSD */
    s3_instruction(c, 0x005753c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753c0 MOVSD */
    s3_instruction(c, 0x005753c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753c1 MOVSD */
    s3_instruction(c, 0x005753c2u, 2u, 0xff6aull, 0x0ull);
    {   /* 005753c2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005753c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005753c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005753c7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753c7 MOVSD */
    s3_instruction(c, 0x005753c8u, 5u, 0xfffc4082e8ull, 0x0ull);
    {   /* 005753c8 CALL 0x53944f */
        c->r[4] -= 4; wr32(c->r[4], 0x5753cdu);
        recomp_call(c, 0x53944fu);
    }
    s3_verify_return(c, 0x005753cdu);
    s3_instruction(c, 0x005753cdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005753cd MOV EDI,EAX */
    s3_instruction(c, 0x005753cfu, 6u, 0x844b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x844u);  /* 005753cf LEA ESI,dword ptr [EBX + 0x844] */
    s3_instruction(c, 0x005753d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753d5 MOVSD */
    s3_instruction(c, 0x005753d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753d6 MOVSD */
    s3_instruction(c, 0x005753d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753d7 MOVSD */
    s3_instruction(c, 0x005753d8u, 2u, 0xff6aull, 0x0ull);
    {   /* 005753d8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005753dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005753da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005753ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753dd MOVSD */
    s3_instruction(c, 0x005753deu, 5u, 0xfffc406ce8ull, 0x0ull);
    {   /* 005753de CALL 0x53944f */
        c->r[4] -= 4; wr32(c->r[4], 0x5753e3u);
        recomp_call(c, 0x53944fu);
    }
    s3_verify_return(c, 0x005753e3u);
    s3_instruction(c, 0x005753e3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005753e3 MOV EDI,EAX */
    s3_instruction(c, 0x005753e5u, 6u, 0x86cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x86cu);  /* 005753e5 LEA ESI,dword ptr [EBX + 0x86c] */
    s3_instruction(c, 0x005753ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753eb MOVSD */
    s3_instruction(c, 0x005753ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753ec MOVSD */
    s3_instruction(c, 0x005753edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753ed MOVSD */
    s3_instruction(c, 0x005753eeu, 2u, 0xff6aull, 0x0ull);
    {   /* 005753ee PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005753f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005753f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005753f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005753f3 MOVSD */
    s3_instruction(c, 0x005753f4u, 5u, 0xfffc4056e8ull, 0x0ull);
    {   /* 005753f4 CALL 0x53944f */
        c->r[4] -= 4; wr32(c->r[4], 0x5753f9u);
        recomp_call(c, 0x53944fu);
    }
    s3_verify_return(c, 0x005753f9u);
    s3_instruction(c, 0x005753f9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005753f9 MOV EDI,EAX */
    s3_instruction(c, 0x005753fbu, 6u, 0x894b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x894u);  /* 005753fb LEA ESI,dword ptr [EBX + 0x894] */
    s3_instruction(c, 0x00575401u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00575401 MOVSD */
    s3_instruction(c, 0x00575402u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00575402 MOVSD */
    s3_instruction(c, 0x00575403u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00575403 MOVSD */
    s3_instruction(c, 0x00575404u, 2u, 0x6aull, 0x0ull);
    {   /* 00575404 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575406u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00575406 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00575409u, 1u, 0x50ull, 0x0ull);
    {   /* 00575409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057540au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0057540a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0057540du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0057540d MOVSD */
    s3_instruction(c, 0x0057540eu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0057540e MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00575414u, 1u, 0x50ull, 0x0ull);
    {   /* 00575414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575415u, 5u, 0x3e1d81e8ull, 0x0ull);
    {   /* 00575415 CALL 0x95719b */
        c->r[4] -= 4; wr32(c->r[4], 0x57541au);
        recomp_call(c, 0x95719bu);
    }
    s3_verify_return(c, 0x0057541au);
    s3_instruction(c, 0x0057541au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0057541a MOV ESI,EAX */
    s3_instruction(c, 0x0057541cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0057541c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057541eu, 1u, 0x5full, 0x0ull);
    {   /* 0057541e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0057541fu, 6u, 0x888c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005754ad; }  /* 0057541f JL 0x5754ad */
    s3_instruction(c, 0x00575425u, 7u, 0x1000007e8bb83ull, 0x0ull);
    {   /* 00575425 CMP dword ptr [EBX + 0x7e8],0x1 */
        uint32_t ad_ = (c->r[3] + 0x7e8u);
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
    s3_instruction(c, 0x0057542cu, 2u, 0x7f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005754ad; }  /* 0057542c JNE 0x5754ad */
    s3_instruction(c, 0x0057542eu, 3u, 0x2fe83ull, 0x0ull);
    {   /* 0057542e CMP ESI,0x2 */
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
    s3_instruction(c, 0x00575431u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0057543b; }  /* 00575431 JGE 0x57543b */
    s3_instruction(c, 0x00575433u, 6u, 0x8ac9b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x8acu));  /* 00575433 MOV EBX,dword ptr [EBX + 0x8ac] */
    s3_instruction(c, 0x00575439u, 2u, 0x29ebull, 0x0ull);
    goto L_00575464;  /* 00575439 JMP 0x575464 */
L_0057543b: ;
    s3_instruction(c, 0x0057543bu, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 0057543b MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00575440u, 5u, 0xffea11a7e8ull, 0x0ull);
    {   /* 00575440 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x575445u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00575445u);
    s3_instruction(c, 0x00575445u, 2u, 0x646aull, 0x0ull);
    {   /* 00575445 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575447u, 2u, 0xd233ull, 0x0ull);
    {   /* 00575447 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575449u, 1u, 0x59ull, 0x0ull);
    {   /* 00575449 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0057544au, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x57544au);  /* 0057544a DIV ECX */
    s3_instruction(c, 0x0057544cu, 3u, 0x14fa83ull, 0x0ull);
    {   /* 0057544c CMP EDX,0x14 */
        uint32_t a_ = c->r[2], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057544fu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00575455; }  /* 0057544f JGE 0x575455 */
    s3_instruction(c, 0x00575451u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00575451 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575453u, 2u, 0xfebull, 0x0ull);
    goto L_00575464;  /* 00575453 JMP 0x575464 */
L_00575455: ;
    s3_instruction(c, 0x00575455u, 2u, 0xc033ull, 0x0ull);
    {   /* 00575455 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00575457u, 3u, 0x5afa83ull, 0x0ull);
    {   /* 00575457 CMP EDX,0x5a */
        uint32_t a_ = c->r[2], b_ = 0x5au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0057545au, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0057545a SETGE AL */
    s3_instruction(c, 0x0057545du, 7u, 0x8b0839c8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + c->r[0] * 4u + 0x8b0u));  /* 0057545d MOV EBX,dword ptr [EBX + EAX*0x4 + 0x8b0] */
L_00575464: ;
    s3_instruction(c, 0x00575464u, 5u, 0xd368ull, 0x0ull);
    {   /* 00575464 PUSH 0xd3 */
        uint32_t v_ = 0xd3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575469u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00575469 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057546cu, 5u, 0x17755de8ull, 0x0ull);
    {   /* 0057546c CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x575471u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00575471u);
    s3_instruction(c, 0x00575471u, 1u, 0x56ull, 0x0ull);
    {   /* 00575471 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00575472u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00575472 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00575475u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00575475 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00575479u, 5u, 0xffe910cbe8ull, 0x0ull);
    {   /* 00575479 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x57547eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x0057547eu);
    s3_instruction(c, 0x0057547eu, 1u, 0x53ull, 0x0ull);
    {   /* 0057547e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057547fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0057547f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00575482u, 5u, 0xffeb2aede8ull, 0x0ull);
    {   /* 00575482 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x575487u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00575487u);
    s3_instruction(c, 0x00575487u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00575487 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057548au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0057548a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057548du, 5u, 0xffeb2ae2e8ull, 0x0ull);
    {   /* 0057548d CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x575492u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00575492u);
    s3_instruction(c, 0x00575492u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00575492 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00575498u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00575498 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0057549bu, 1u, 0x50ull, 0x0ull);
    {   /* 0057549b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0057549cu, 5u, 0xfff20edae8ull, 0x0ull);
    {   /* 0057549c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5754a1u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005754a1u);
    s3_instruction(c, 0x005754a1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005754a1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005754a5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005754a5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005754a8u, 5u, 0xffeb3844e8ull, 0x0ull);
    {   /* 005754a8 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5754adu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005754adu);
L_005754ad: ;
    s3_instruction(c, 0x005754adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005754ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005754b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005754b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005754b4u, 5u, 0xfffc3f74e8ull, 0x0ull);
    {   /* 005754b4 CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x5754b9u);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x005754b9u);
    s3_instruction(c, 0x005754b9u, 2u, 0x16aull, 0x0ull);
    {   /* 005754b9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005754bbu, 1u, 0x58ull, 0x0ull);
    {   /* 005754bb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_005754bc: ;
    s3_instruction(c, 0x005754bcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005754bc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005754bfu, 1u, 0x5eull, 0x0ull);
    {   /* 005754bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005754c0u, 1u, 0x5bull, 0x0ull);
    {   /* 005754c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005754c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005754c1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005754c8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005754c8 LEAVE */
    s3_instruction(c, 0x005754c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005754c9 RET */
}
void fn_00578166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00578166u, 1u, 0x56ull, 0x0ull);
    {   /* 00578166 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578167u, 1u, 0x57ull, 0x0ull);
    {   /* 00578167 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00578168u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00578168 MOV EDI,ECX */
    s3_instruction(c, 0x0057816au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0057816a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0057816du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0057816d MOV ECX,ESI */
    s3_instruction(c, 0x0057816fu, 5u, 0xffe8aff2e8ull, 0x0ull);
    {   /* 0057816f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x578174u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00578174u);
    s3_instruction(c, 0x00578174u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00578174 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00578177u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00578177 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0057817bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0057817b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0057817du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0057817d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00578180u, 3u, 0x44effull, 0x0ull);
    {   /* 00578180 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00578183u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00578188; }  /* 00578183 JNE 0x578188 */
    s3_instruction(c, 0x00578185u, 3u, 0x2683ull, 0x0ull);
    {   /* 00578185 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00578188: ;
    s3_instruction(c, 0x00578188u, 1u, 0x5full, 0x0ull);
    {   /* 00578188 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00578189u, 1u, 0x5eull, 0x0ull);
    {   /* 00578189 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0057818au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0057818a RET 0x4 */
}
void fn_005781dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005781ddu, 1u, 0x56ull, 0x0ull);
    {   /* 005781dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005781deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005781de MOV ESI,ECX */
    s3_instruction(c, 0x005781e0u, 5u, 0x19e8ull, 0x0ull);
    {   /* 005781e0 CALL 0x5781fe */
        c->r[4] -= 4; wr32(c->r[4], 0x5781e5u);
        CALL_FN(005781fe);
    }
    s3_verify_return(c, 0x005781e5u);
    s3_instruction(c, 0x005781e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005781e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005781eau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005781f8; }  /* 005781ea JE 0x5781f8 */
    s3_instruction(c, 0x005781ecu, 6u, 0xbf68280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6828u);  /* 005781ec MOV ECX,dword ptr [0xbf6828] */
    s3_instruction(c, 0x005781f2u, 1u, 0x56ull, 0x0ull);
    {   /* 005781f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005781f3u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 005781f3 CALL 0x578166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5781f8u);
        CALL_FN(00578166);
    }
    s3_verify_return(c, 0x005781f8u);
L_005781f8: ;
    s3_instruction(c, 0x005781f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005781f8 MOV EAX,ESI */
    s3_instruction(c, 0x005781fau, 1u, 0x5eull, 0x0ull);
    {   /* 005781fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005781fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005781fb RET 0x4 */
}
void fn_005781fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005781feu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 005781fe MOV EAX,ECX */
    s3_instruction(c, 0x00578200u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00578200 NEG EAX */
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
    s3_instruction(c, 0x00578202u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00578202 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00578205u, 2u, 0xc01bull, 0x0ull);
    {   /* 00578205 SBB EAX,EAX */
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
    s3_instruction(c, 0x00578207u, 2u, 0xc223ull, 0x0ull);
    {   /* 00578207 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00578209u, 6u, 0xaf527000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf5270u));  /* 00578209 MOV dword ptr [EAX],0xaf5270 */
    s3_instruction(c, 0x0057820fu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0057820f MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00578215u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00578215 RET */
}
