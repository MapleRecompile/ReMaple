#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009b16e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b16e8u, 1u, 0x56ull, 0x0ull);
    {   /* 009b16e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b16e9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009b16e9 MOV ESI,ECX */
    s3_instruction(c, 0x009b16ebu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009b16eb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009b16edu, 3u, 0x3050ffull, 0x0ull);
    {   /* 009b16ed CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b16f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b16f0u);
    s3_instruction(c, 0x009b16f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 009b16f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b16f2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b16ff; }  /* 009b16f2 JE 0x9b16ff */
    s3_instruction(c, 0x009b16f4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009b16f4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009b16f6u, 2u, 0x1e6aull, 0x0ull);
    {   /* 009b16f6 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b16f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009b16f8 MOV ECX,ESI */
    s3_instruction(c, 0x009b16fau, 3u, 0x3450ffull, 0x0ull);
    {   /* 009b16fa CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b16fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b16fdu);
    s3_instruction(c, 0x009b16fdu, 1u, 0x5eull, 0x0ull);
    {   /* 009b16fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b16feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b16fe RET */
L_009b16ff: ;
    s3_instruction(c, 0x009b16ffu, 2u, 0xc033ull, 0x0ull);
    {   /* 009b16ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b1701u, 1u, 0x5eull, 0x0ull);
    {   /* 009b1701 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b1702u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b1702 RET */
}
void fn_009b44c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b44c3u, 1u, 0x55ull, 0x0ull);
    {   /* 009b44c3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b44c4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009b44c4 MOV EBP,ESP */
    s3_instruction(c, 0x009b44c6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009b44c6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009b44c9u, 1u, 0x57ull, 0x0ull);
    {   /* 009b44c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b44cau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009b44ca MOV EDI,ECX */
    s3_instruction(c, 0x009b44ccu, 6u, 0x110878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x110u));  /* 009b44cc MOV EAX,dword ptr [EDI + 0x110] */
    s3_instruction(c, 0x009b44d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009b44d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b44d4u, 6u, 0xe4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009b45be; }  /* 009b44d4 JE 0x9b45be */
    s3_instruction(c, 0x009b44dau, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009b44da FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009b44ddu, 1u, 0x53ull, 0x0ull);
    {   /* 009b44dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b44deu, 1u, 0x56ull, 0x0ull);
    {   /* 009b44de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b44dfu, 3u, 0xf05dddull, 0x0ull);
    {   /* 009b44df FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b44e2u, 6u, 0xf0b7ffull, 0x0ull);
    {   /* 009b44e2 PUSH dword ptr [EDI + 0xf0] */
        uint32_t v_ = rd32((c->r[7] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b44e8u, 6u, 0xe09f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xe0u);  /* 009b44e8 LEA EBX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x009b44eeu, 1u, 0x53ull, 0x0ull);
    {   /* 009b44ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b44efu, 5u, 0xffb84e44e8ull, 0x0ull);
    {   /* 009b44ef CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b44f4u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b44f4u);
    s3_instruction(c, 0x009b44f4u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009b44f4 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009b44fau, 1u, 0x59ull, 0x0ull);
    {   /* 009b44fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b44fbu, 1u, 0x59ull, 0x0ull);
    {   /* 009b44fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b44fcu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b44fc FNSTSW AX */
    s3_instruction(c, 0x009b44feu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b44fe SAHF */
    s3_instruction(c, 0x009b44ffu, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009b4507; }  /* 009b44ff JAE 0x9b4507 */
    s3_instruction(c, 0x009b4501u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009b4501 FSTP ST0 */
    s3_instruction(c, 0x009b4503u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009b4503 FLDZ */
    s3_instruction(c, 0x009b4505u, 2u, 0xdebull, 0x0ull);
    goto L_009b4514;  /* 009b4505 JMP 0x9b4514 */
L_009b4507: ;
    s3_instruction(c, 0x009b4507u, 3u, 0xf055dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));  /* 009b4507 FCOM double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b450au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b450a FNSTSW AX */
    s3_instruction(c, 0x009b450cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b450c SAHF */
    s3_instruction(c, 0x009b450du, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009b4514; }  /* 009b450d JBE 0x9b4514 */
    s3_instruction(c, 0x009b450fu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009b450f FSTP ST0 */
    s3_instruction(c, 0x009b4511u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009b4511 FLD double ptr [EBP + -0x10] */
L_009b4514: ;
    s3_instruction(c, 0x009b4514u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009b4514 MOV ECX,EBX */
    s3_instruction(c, 0x009b4516u, 1u, 0x51ull, 0x0ull);
    {   /* 009b4516 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4517u, 1u, 0x51ull, 0x0ull);
    {   /* 009b4517 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4518u, 3u, 0x241cddull, 0x0ull);
    {   /* 009b4518 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b451bu, 5u, 0xffb84e96e8ull, 0x0ull);
    {   /* 009b451b CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4520u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b4520u);
    s3_instruction(c, 0x009b4520u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009b4520 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x009b4523u, 6u, 0x110b7ffull, 0x0ull);
    {   /* 009b4523 PUSH dword ptr [EDI + 0x110] */
        uint32_t v_ = rd32((c->r[7] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4529u, 3u, 0x20778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x20u);  /* 009b4529 LEA ESI,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x009b452cu, 1u, 0x53ull, 0x0ull);
    {   /* 009b452c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b452du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009b452d MOV ECX,ESI */
    s3_instruction(c, 0x009b452fu, 5u, 0xffffd112e8ull, 0x0ull);
    {   /* 009b452f CALL 0x9b1646 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4534u);
        recomp_call(c, 0x9b1646u);
    }
    s3_verify_return(c, 0x009b4534u);
    s3_instruction(c, 0x009b4534u, 6u, 0x110878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x110u));  /* 009b4534 MOV EAX,dword ptr [EDI + 0x110] */
    s3_instruction(c, 0x009b453au, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 009b453a MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x009b453du, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 009b453d MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x009b4540u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009b4540 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4543u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 009b4543 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x009b4546u, 3u, 0xfc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 009b4546 FILD dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009b4549u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009b4549 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009b454cu, 1u, 0x56ull, 0x0ull);
    {   /* 009b454c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b454du, 3u, 0xf85dddull, 0x0ull);
    {   /* 009b454d FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b4550u, 3u, 0xf445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 009b4550 FILD dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009b4553u, 3u, 0xf05dddull, 0x0ull);
    {   /* 009b4553 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b4556u, 5u, 0xffb84ddde8ull, 0x0ull);
    {   /* 009b4556 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b455bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b455bu);
    s3_instruction(c, 0x009b455bu, 3u, 0xf055dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));  /* 009b455b FCOM double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b455eu, 1u, 0x59ull, 0x0ull);
    {   /* 009b455e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b455fu, 1u, 0x59ull, 0x0ull);
    {   /* 009b455f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b4560u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b4560 FNSTSW AX */
    s3_instruction(c, 0x009b4562u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b4562 SAHF */
    s3_instruction(c, 0x009b4563u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009b456c; }  /* 009b4563 JAE 0x9b456c */
    s3_instruction(c, 0x009b4565u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009b4565 FSTP ST0 */
    s3_instruction(c, 0x009b4567u, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009b4567 FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009b456au, 2u, 0xdebull, 0x0ull);
    goto L_009b4579;  /* 009b456a JMP 0x9b4579 */
L_009b456c: ;
    s3_instruction(c, 0x009b456cu, 3u, 0xf855dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));  /* 009b456c FCOM double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009b456fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b456f FNSTSW AX */
    s3_instruction(c, 0x009b4571u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b4571 SAHF */
    s3_instruction(c, 0x009b4572u, 2u, 0x576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009b4579; }  /* 009b4572 JBE 0x9b4579 */
    s3_instruction(c, 0x009b4574u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009b4574 FSTP ST0 */
    s3_instruction(c, 0x009b4576u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009b4576 FLD double ptr [EBP + -0x8] */
L_009b4579: ;
    s3_instruction(c, 0x009b4579u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009b4579 MOV ECX,ESI */
    s3_instruction(c, 0x009b457bu, 1u, 0x51ull, 0x0ull);
    {   /* 009b457b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b457cu, 1u, 0x51ull, 0x0ull);
    {   /* 009b457c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b457du, 3u, 0x241cddull, 0x0ull);
    {   /* 009b457d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b4580u, 5u, 0xffb84e31e8ull, 0x0ull);
    {   /* 009b4580 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4585u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b4585u);
    s3_instruction(c, 0x009b4585u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009b4585 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009b4588u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009b4588 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b458bu, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009b458b LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009b458eu, 1u, 0x50ull, 0x0ull);
    {   /* 009b458e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b458fu, 5u, 0xffb84da4e8ull, 0x0ull);
    {   /* 009b458f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4594u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4594u);
    s3_instruction(c, 0x009b4594u, 6u, 0xaf0de025dcull, 0x0ull);
    {   /* 009b4594 FSUB double ptr [0xaf0de0] */
        double v_ = rdf64(0xaf0de0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009b459au, 3u, 0x241cddull, 0x0ull);
    {   /* 009b459a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b459du, 5u, 0xaef05e8ull, 0x0ull);
    {   /* 009b459d CALL 0xa634a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b45a2u);
        CALL_FN(00a634a7);
    }
    s3_verify_return(c, 0x009b45a2u);
    s3_instruction(c, 0x009b45a2u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009b45a2 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009b45a5u, 3u, 0x241cddull, 0x0ull);
    {   /* 009b45a5 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b45a8u, 5u, 0xffb84e09e8ull, 0x0ull);
    {   /* 009b45a8 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b45adu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b45adu);
    s3_instruction(c, 0x009b45adu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009b45ad MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009b45b0u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 009b45b0 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x009b45b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 009b45b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b45b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009b45b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009b45b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009b45b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45b7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009b45b7 MOV ECX,EDI */
    s3_instruction(c, 0x009b45b9u, 3u, 0x1452ffull, 0x0ull);
    {   /* 009b45b9 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9b45bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009b45bcu);
    s3_instruction(c, 0x009b45bcu, 1u, 0x5eull, 0x0ull);
    {   /* 009b45bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b45bdu, 1u, 0x5bull, 0x0ull);
    {   /* 009b45bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009b45be: ;
    s3_instruction(c, 0x009b45beu, 1u, 0x5full, 0x0ull);
    {   /* 009b45be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b45bfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b45bf LEAVE */
    s3_instruction(c, 0x009b45c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009b45c0 RET */
}
void fn_009b45c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009b45c1u, 1u, 0x55ull, 0x0ull);
    {   /* 009b45c1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45c2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009b45c2 MOV EBP,ESP */
    s3_instruction(c, 0x009b45c4u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 009b45c4 SUB ESP,0x1c */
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
    s3_instruction(c, 0x009b45c7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009b45c7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009b45cau, 1u, 0x53ull, 0x0ull);
    {   /* 009b45ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45cbu, 1u, 0x56ull, 0x0ull);
    {   /* 009b45cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45ccu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009b45cc MOV EBX,ECX */
    s3_instruction(c, 0x009b45ceu, 1u, 0x57ull, 0x0ull);
    {   /* 009b45ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45cfu, 3u, 0x3073ffull, 0x0ull);
    {   /* 009b45cf PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45d2u, 3u, 0x20738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x20u);  /* 009b45d2 LEA ESI,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009b45d5u, 1u, 0x56ull, 0x0ull);
    {   /* 009b45d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45d6u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009b45d6 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009b45d9u, 5u, 0xffb84d5ae8ull, 0x0ull);
    {   /* 009b45d9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b45deu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b45deu);
    s3_instruction(c, 0x009b45deu, 3u, 0xe45dddull, 0x0ull);
    {   /* 009b45de FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b45e1u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 009b45e1 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009b45e4u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009b45e4 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45e7u, 1u, 0x57ull, 0x0ull);
    {   /* 009b45e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45e8u, 5u, 0xffb84d4be8ull, 0x0ull);
    {   /* 009b45e8 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b45edu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b45edu);
    s3_instruction(c, 0x009b45edu, 3u, 0x2876ffull, 0x0ull);
    {   /* 009b45ed PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45f0u, 3u, 0xe46ddcull, 0x0ull);
    {   /* 009b45f0 FSUBR double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009b45f3u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009b45f3 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009b45f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009b45f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b45f7u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009b45f7 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b45fau, 5u, 0xffb84d39e8ull, 0x0ull);
    {   /* 009b45fa CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b45ffu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b45ffu);
    s3_instruction(c, 0x009b45ffu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009b45ff PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4602u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009b4602 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b4605u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009b4605 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009b4608u, 1u, 0x50ull, 0x0ull);
    {   /* 009b4608 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4609u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009b4609 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009b460cu, 5u, 0xffb84d27e8ull, 0x0ull);
    {   /* 009b460c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4611u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4611u);
    s3_instruction(c, 0x009b4611u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009b4611 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4614u, 3u, 0xe46ddcull, 0x0ull);
    {   /* 009b4614 FSUBR double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009b4617u, 1u, 0x56ull, 0x0ull);
    {   /* 009b4617 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4618u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009b4618 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b461bu, 5u, 0xffb84d18e8ull, 0x0ull);
    {   /* 009b461b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4620u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4620u);
    s3_instruction(c, 0x009b4620u, 6u, 0x13883dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x138u)));  /* 009b4620 FILD dword ptr [EBX + 0x138] */
    s3_instruction(c, 0x009b4626u, 3u, 0x28c483ull, 0x0ull);
    {   /* 009b4626 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x009b4629u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009b4629 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b462cu, 3u, 0xec5ddcull, 0x0ull);
    {   /* 009b462c FCOMP double ptr [EBP + -0x14] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffecu)));
        fdrop(c);
    }
    s3_instruction(c, 0x009b462fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b462f FNSTSW AX */
    s3_instruction(c, 0x009b4631u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b4631 SAHF */
    s3_instruction(c, 0x009b4632u, 2u, 0x5373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009b4687; }  /* 009b4632 JAE 0x9b4687 */
    s3_instruction(c, 0x009b4634u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009b4634 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009b4637u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009b4637 MOV ECX,ESI */
    s3_instruction(c, 0x009b4639u, 1u, 0x51ull, 0x0ull);
    {   /* 009b4639 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b463au, 1u, 0x51ull, 0x0ull);
    {   /* 009b463a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b463bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009b463b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b463eu, 5u, 0xffb84d73e8ull, 0x0ull);
    {   /* 009b463e CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4643u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b4643u);
    s3_instruction(c, 0x009b4643u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009b4643 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009b4646u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009b4646 FLDZ */
    s3_instruction(c, 0x009b4648u, 1u, 0x51ull, 0x0ull);
    {   /* 009b4648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4649u, 1u, 0x51ull, 0x0ull);
    {   /* 009b4649 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b464au, 3u, 0x241cddull, 0x0ull);
    {   /* 009b464a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b464du, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009b464d MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009b4650u, 5u, 0xffb84d61e8ull, 0x0ull);
    {   /* 009b4650 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4655u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b4655u);
    s3_instruction(c, 0x009b4655u, 3u, 0xf445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff4u)));  /* 009b4655 FLD double ptr [EBP + -0xc] */
    s3_instruction(c, 0x009b4658u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009b4658 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009b465eu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009b465e MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009b4661u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b4661 FNSTSW AX */
    s3_instruction(c, 0x009b4663u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b4663 SAHF */
    s3_instruction(c, 0x009b4664u, 6u, 0x94840full, 0x0ull);
    if (c->eflags_zf) { goto L_009b46fe; }  /* 009b4664 JE 0x9b46fe */
    s3_instruction(c, 0x009b466au, 3u, 0x1076ffull, 0x0ull);
    {   /* 009b466a PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b466du, 1u, 0x56ull, 0x0ull);
    {   /* 009b466d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b466eu, 5u, 0xffb84cc5e8ull, 0x0ull);
    {   /* 009b466e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4673u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4673u);
    s3_instruction(c, 0x009b4673u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009b4673 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b4676u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009b4676 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4679u, 1u, 0x57ull, 0x0ull);
    {   /* 009b4679 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b467au, 5u, 0xffb84cb9e8ull, 0x0ull);
    {   /* 009b467a CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b467fu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b467fu);
    s3_instruction(c, 0x009b467fu, 3u, 0xec6ddcull, 0x0ull);
    {   /* 009b467f FSUBR double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009b4682u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009b4682 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009b4685u, 2u, 0x69ebull, 0x0ull);
    goto L_009b46f0;  /* 009b4685 JMP 0x9b46f0 */
L_009b4687: ;
    s3_instruction(c, 0x009b4687u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009b4687 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b468au, 1u, 0x56ull, 0x0ull);
    {   /* 009b468a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b468bu, 5u, 0xffb84ca8e8ull, 0x0ull);
    {   /* 009b468b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4690u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4690u);
    s3_instruction(c, 0x009b4690u, 6u, 0x14083dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x140u)));  /* 009b4690 FILD dword ptr [EBX + 0x140] */
    s3_instruction(c, 0x009b4696u, 1u, 0x59ull, 0x0ull);
    {   /* 009b4696 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b4697u, 1u, 0x59ull, 0x0ull);
    {   /* 009b4697 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b4698u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009b4698 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b469bu, 3u, 0xec5ddcull, 0x0ull);
    {   /* 009b469b FCOMP double ptr [EBP + -0x14] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffecu)));
        fdrop(c);
    }
    s3_instruction(c, 0x009b469eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b469e FNSTSW AX */
    s3_instruction(c, 0x009b46a0u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b46a0 SAHF */
    s3_instruction(c, 0x009b46a1u, 2u, 0x7276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009b4715; }  /* 009b46a1 JBE 0x9b4715 */
    s3_instruction(c, 0x009b46a3u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009b46a3 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009b46a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009b46a6 MOV ECX,ESI */
    s3_instruction(c, 0x009b46a8u, 1u, 0x51ull, 0x0ull);
    {   /* 009b46a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46a9u, 1u, 0x51ull, 0x0ull);
    {   /* 009b46a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46aau, 3u, 0x241cddull, 0x0ull);
    {   /* 009b46aa FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b46adu, 5u, 0xffb84d04e8ull, 0x0ull);
    {   /* 009b46ad CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b46b2u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b46b2u);
    s3_instruction(c, 0x009b46b2u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 009b46b2 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x009b46b5u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009b46b5 FLDZ */
    s3_instruction(c, 0x009b46b7u, 1u, 0x51ull, 0x0ull);
    {   /* 009b46b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46b8u, 1u, 0x51ull, 0x0ull);
    {   /* 009b46b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46b9u, 3u, 0x241cddull, 0x0ull);
    {   /* 009b46b9 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b46bcu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009b46bc MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009b46bfu, 5u, 0xffb84cf2e8ull, 0x0ull);
    {   /* 009b46bf CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b46c4u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b46c4u);
    s3_instruction(c, 0x009b46c4u, 3u, 0xf445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff4u)));  /* 009b46c4 FLD double ptr [EBP + -0xc] */
    s3_instruction(c, 0x009b46c7u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009b46c7 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009b46cdu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 009b46cd MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x009b46d0u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b46d0 FNSTSW AX */
    s3_instruction(c, 0x009b46d2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b46d2 SAHF */
    s3_instruction(c, 0x009b46d3u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b46fe; }  /* 009b46d3 JE 0x9b46fe */
    s3_instruction(c, 0x009b46d5u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009b46d5 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46d8u, 1u, 0x56ull, 0x0ull);
    {   /* 009b46d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46d9u, 5u, 0xffb84c5ae8ull, 0x0ull);
    {   /* 009b46d9 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b46deu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b46deu);
    s3_instruction(c, 0x009b46deu, 3u, 0xec5dddull, 0x0ull);
    {   /* 009b46de FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b46e1u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009b46e1 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46e4u, 1u, 0x57ull, 0x0ull);
    {   /* 009b46e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b46e5u, 5u, 0xffb84c4ee8ull, 0x0ull);
    {   /* 009b46e5 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b46eau);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b46eau);
    s3_instruction(c, 0x009b46eau, 3u, 0xec6ddcull, 0x0ull);
    {   /* 009b46ea FSUBR double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009b46edu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009b46ed ADD ESP,0x10 */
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
L_009b46f0: ;
    s3_instruction(c, 0x009b46f0u, 3u, 0xf475dcull, 0x0ull);
    {   /* 009b46f0 FDIV double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009b46f3u, 3u, 0xc4ddaull, 0x0ull);
    {   /* 009b46f3 FIMUL dword ptr [EBP + 0xc] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009b46f6u, 5u, 0xad91de8ull, 0x0ull);
    {   /* 009b46f6 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b46fbu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009b46fbu);
    s3_instruction(c, 0x009b46fbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009b46fb MOV dword ptr [EBP + -0x4],EAX */
L_009b46fe: ;
    s3_instruction(c, 0x009b46feu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 009b46fe CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x009b4702u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009b470a; }  /* 009b4702 JGE 0x9b470a */
    s3_instruction(c, 0x009b4704u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009b4704 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b4708u, 2u, 0xbebull, 0x0ull);
    goto L_009b4715;  /* 009b4708 JMP 0x9b4715 */
L_009b470a: ;
    s3_instruction(c, 0x009b470au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009b470a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009b470du, 3u, 0xfc4539ull, 0x0ull);
    {   /* 009b470d CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009b4710u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009b4715; }  /* 009b4710 JLE 0x9b4715 */
    s3_instruction(c, 0x009b4712u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009b4712 MOV dword ptr [EBP + -0x4],EAX */
L_009b4715: ;
    s3_instruction(c, 0x009b4715u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009b4715 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4718u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 009b4718 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009b471bu, 1u, 0x50ull, 0x0ull);
    {   /* 009b471b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b471cu, 5u, 0xffb84c17e8ull, 0x0ull);
    {   /* 009b471c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4721u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4721u);
    s3_instruction(c, 0x009b4721u, 6u, 0x13c83dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x13cu)));  /* 009b4721 FILD dword ptr [EBX + 0x13c] */
    s3_instruction(c, 0x009b4727u, 1u, 0x59ull, 0x0ull);
    {   /* 009b4727 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b4728u, 1u, 0x59ull, 0x0ull);
    {   /* 009b4728 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009b4729u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009b4729 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b472cu, 3u, 0xec5ddcull, 0x0ull);
    {   /* 009b472c FCOMP double ptr [EBP + -0x14] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffecu)));
        fdrop(c);
    }
    s3_instruction(c, 0x009b472fu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b472f FNSTSW AX */
    s3_instruction(c, 0x009b4731u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b4731 SAHF */
    s3_instruction(c, 0x009b4732u, 2u, 0x6c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009b47a0; }  /* 009b4732 JAE 0x9b47a0 */
    s3_instruction(c, 0x009b4734u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009b4734 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009b4737u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009b4737 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009b473au, 1u, 0x51ull, 0x0ull);
    {   /* 009b473a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b473bu, 1u, 0x51ull, 0x0ull);
    {   /* 009b473b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b473cu, 3u, 0x241cddull, 0x0ull);
    {   /* 009b473c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b473fu, 5u, 0xffb84c72e8ull, 0x0ull);
    {   /* 009b473f CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4744u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b4744u);
    s3_instruction(c, 0x009b4744u, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 009b4744 LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x009b4747u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009b4747 FLDZ */
    s3_instruction(c, 0x009b4749u, 1u, 0x51ull, 0x0ull);
    {   /* 009b4749 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b474au, 1u, 0x51ull, 0x0ull);
    {   /* 009b474a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b474bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009b474b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b474eu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009b474e MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009b4751u, 5u, 0xffb84c60e8ull, 0x0ull);
    {   /* 009b4751 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4756u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009b4756u);
    s3_instruction(c, 0x009b4756u, 3u, 0xe445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe4u)));  /* 009b4756 FLD double ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009b4759u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009b4759 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009b475fu, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 009b475f MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x009b4762u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009b4762 FNSTSW AX */
    s3_instruction(c, 0x009b4764u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009b4764 SAHF */
    s3_instruction(c, 0x009b4765u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009b47a0; }  /* 009b4765 JE 0x9b47a0 */
    s3_instruction(c, 0x009b4767u, 3u, 0x2876ffull, 0x0ull);
    {   /* 009b4767 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b476au, 3u, 0x18c683ull, 0x0ull);
    {   /* 009b476a ADD ESI,0x18 */
        uint32_t a_ = c->r[6], b_ = 0x18u;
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
    s3_instruction(c, 0x009b476du, 1u, 0x56ull, 0x0ull);
    {   /* 009b476d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b476eu, 5u, 0xffb84bc5e8ull, 0x0ull);
    {   /* 009b476e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4773u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4773u);
    s3_instruction(c, 0x009b4773u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009b4773 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009b4776u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009b4776 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b4779u, 3u, 0x875ffull, 0x0ull);
    {   /* 009b4779 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009b477cu, 5u, 0xffb84bb7e8ull, 0x0ull);
    {   /* 009b477c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4781u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009b4781u);
    s3_instruction(c, 0x009b4781u, 3u, 0xec6ddcull, 0x0ull);
    {   /* 009b4781 FSUBR double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009b4784u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009b4784 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009b4787u, 3u, 0xe475dcull, 0x0ull);
    {   /* 009b4787 FDIV double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009b478au, 3u, 0xc4ddaull, 0x0ull);
    {   /* 009b478a FIMUL dword ptr [EBP + 0xc] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009b478du, 5u, 0xad886e8ull, 0x0ull);
    {   /* 009b478d CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9b4792u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009b4792u);
    s3_instruction(c, 0x009b4792u, 2u, 0xc085ull, 0x0ull);
    {   /* 009b4792 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b4794u, 2u, 0x27full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009b4798; }  /* 009b4794 JG 0x9b4798 */
    s3_instruction(c, 0x009b4796u, 2u, 0xc033ull, 0x0ull);
    {   /* 009b4796 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009b4798: ;
    s3_instruction(c, 0x009b4798u, 3u, 0xfc453bull, 0x0ull);
    {   /* 009b4798 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009b479bu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009b47a0; }  /* 009b479b JGE 0x9b47a0 */
    s3_instruction(c, 0x009b479du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009b479d MOV dword ptr [EBP + -0x4],EAX */
L_009b47a0: ;
    s3_instruction(c, 0x009b47a0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009b47a0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009b47a3u, 1u, 0x5full, 0x0ull);
    {   /* 009b47a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009b47a4u, 1u, 0x5eull, 0x0ull);
    {   /* 009b47a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009b47a5u, 1u, 0x5bull, 0x0ull);
    {   /* 009b47a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009b47a6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009b47a6 LEAVE */
    s3_instruction(c, 0x009b47a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009b47a7 RET 0x8 */
}
void fn_009bbdfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bbdfdu, 1u, 0x55ull, 0x0ull);
    {   /* 009bbdfd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbdfeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009bbdfe MOV EBP,ESP */
    s3_instruction(c, 0x009bbe00u, 6u, 0xd0ec81ull, 0x0ull);
    {   /* 009bbe00 SUB ESP,0xd0 */
        uint32_t a_ = c->r[4], b_ = 0xd0u;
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
    s3_instruction(c, 0x009bbe06u, 3u, 0x1445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x14u)));  /* 009bbe06 FILD dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009bbe09u, 1u, 0x53ull, 0x0ull);
    {   /* 009bbe09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe0au, 1u, 0x56ull, 0x0ull);
    {   /* 009bbe0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe0bu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009bbe0b MOV EBX,ECX */
    s3_instruction(c, 0x009bbe0du, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 009bbe0d MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x009bbe10u, 3u, 0xc45dddull, 0x0ull);
    {   /* 009bbe10 FSTP double ptr [EBP + -0x3c] */
        wrf64((c->r[5] + 0xffffffc4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbe13u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009bbe13 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009bbe15u, 1u, 0x57ull, 0x0ull);
    {   /* 009bbe15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe16u, 3u, 0xf4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff4u);  /* 009bbe16 LEA EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bbe19u, 1u, 0x52ull, 0x0ull);
    {   /* 009bbe19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe1au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009bbe1a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009bbe1du, 3u, 0xc50ffull, 0x0ull);
    {   /* 009bbe1d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9bbe20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bbe20u);
    s3_instruction(c, 0x009bbe20u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009bbe20 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009bbe23u, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 009bbe23 LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bbe26u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 009bbe26 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x009bbe29u, 5u, 0xffcb6788e8ull, 0x0ull);
    {   /* 009bbe29 CALL 0x6725b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbe2eu);
        recomp_call(c, 0x6725b6u);
    }
    s3_verify_return(c, 0x009bbe2eu);
    s3_instruction(c, 0x009bbe2eu, 2u, 0xff33ull, 0x0ull);
    {   /* 009bbe2e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbe30u, 6u, 0x110bb39ull, 0x0ull);
    {   /* 009bbe30 CMP dword ptr [EBX + 0x110],EDI */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x009bbe36u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bbe62; }  /* 009bbe36 JE 0x9bbe62 */
    s3_instruction(c, 0x009bbe38u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 009bbe38 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009bbe3bu, 6u, 0xe0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xe0u);  /* 009bbe3b LEA ESI,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x009bbe41u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 009bbe41 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009bbe44u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbe44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe45u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbe45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe46u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bbe46 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbe49u, 5u, 0xffb7d568e8ull, 0x0ull);
    {   /* 009bbe49 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbe4eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bbe4eu);
    s3_instruction(c, 0x009bbe4eu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 009bbe4e MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x009bbe51u, 6u, 0x110b3ffull, 0x0ull);
    {   /* 009bbe51 PUSH dword ptr [EBX + 0x110] */
        uint32_t v_ = rd32((c->r[3] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe57u, 3u, 0x204b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x20u);  /* 009bbe57 LEA ECX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009bbe5au, 1u, 0x56ull, 0x0ull);
    {   /* 009bbe5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe5bu, 5u, 0xffff57e6e8ull, 0x0ull);
    {   /* 009bbe5b CALL 0x9b1646 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbe60u);
        recomp_call(c, 0x9b1646u);
    }
    s3_verify_return(c, 0x009bbe60u);
    s3_instruction(c, 0x009bbe60u, 2u, 0x26ebull, 0x0ull);
    goto L_009bbe88;  /* 009bbe60 JMP 0x9bbe88 */
L_009bbe62: ;
    s3_instruction(c, 0x009bbe62u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 009bbe62 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009bbe65u, 3u, 0x504b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x50u);  /* 009bbe65 LEA ECX,dword ptr [EBX + 0x50] */
    s3_instruction(c, 0x009bbe68u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbe68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe69u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbe69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe6au, 3u, 0x241cddull, 0x0ull);
    {   /* 009bbe6a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbe6du, 5u, 0xffb7d544e8ull, 0x0ull);
    {   /* 009bbe6d CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbe72u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bbe72u);
    s3_instruction(c, 0x009bbe72u, 3u, 0x1045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x10u)));  /* 009bbe72 FILD dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009bbe75u, 3u, 0x684b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x68u);  /* 009bbe75 LEA ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x009bbe78u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbe78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe79u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbe79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe7au, 3u, 0x241cddull, 0x0ull);
    {   /* 009bbe7a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbe7du, 3u, 0x604389ull, 0x0ull);
    wr32((c->r[3] + 0x60u), (uint32_t)(c->r[0]));  /* 009bbe7d MOV dword ptr [EBX + 0x60],EAX */
    s3_instruction(c, 0x009bbe80u, 5u, 0xffb7d531e8ull, 0x0ull);
    {   /* 009bbe80 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbe85u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bbe85u);
    s3_instruction(c, 0x009bbe85u, 3u, 0x784389ull, 0x0ull);
    wr32((c->r[3] + 0x78u), (uint32_t)(c->r[0]));  /* 009bbe85 MOV dword ptr [EBX + 0x78],EAX */
L_009bbe88: ;
    s3_instruction(c, 0x009bbe88u, 2u, 0x26aull, 0x0ull);
    {   /* 009bbe88 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe8au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbe8a MOV ECX,EBX */
    s3_instruction(c, 0x009bbe8cu, 5u, 0xffb73086e8ull, 0x0ull);
    {   /* 009bbe8c CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbe91u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x009bbe91u);
    s3_instruction(c, 0x009bbe91u, 3u, 0x1c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x1cu)));  /* 009bbe91 FILD dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009bbe94u, 3u, 0x3073ffull, 0x0ull);
    {   /* 009bbe94 PUSH dword ptr [EBX + 0x30] */
        uint32_t v_ = rd32((c->r[3] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe97u, 3u, 0x20438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x20u);  /* 009bbe97 LEA EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x009bbe9au, 1u, 0x50ull, 0x0ull);
    {   /* 009bbe9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbe9bu, 3u, 0xdc5dddull, 0x0ull);
    {   /* 009bbe9b FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbe9eu, 5u, 0xffb7d495e8ull, 0x0ull);
    {   /* 009bbe9e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbea3u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bbea3u);
    s3_instruction(c, 0x009bbea3u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bbea3 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bbea6u, 1u, 0x59ull, 0x0ull);
    {   /* 009bbea6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bbea7u, 1u, 0x59ull, 0x0ull);
    {   /* 009bbea7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bbea8u, 5u, 0xa616be8ull, 0x0ull);
    {   /* 009bbea8 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbeadu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bbeadu);
    s3_instruction(c, 0x009bbeadu, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 009bbead MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x009bbeb0u, 3u, 0x147d89ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[7]));  /* 009bbeb0 MOV dword ptr [EBP + 0x14],EDI */
L_009bbeb3: ;
    s3_instruction(c, 0x009bbeb3u, 3u, 0x87d39ull, 0x0ull);
    {   /* 009bbeb3 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x009bbeb6u, 6u, 0x9ef8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bc8ab; }  /* 009bbeb6 JLE 0x9bc8ab */
    s3_instruction(c, 0x009bbebcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009bbebc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009bbebfu, 2u, 0x1e6aull, 0x0ull);
    {   /* 009bbebf PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbec1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bbec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bbec2u, 2u, 0xc13bull, 0x0ull);
    {   /* 009bbec2 CMP EAX,ECX */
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
    s3_instruction(c, 0x009bbec4u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 009bbec4 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x009bbec7u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009bbecc; }  /* 009bbec7 JG 0x9bbecc */
    s3_instruction(c, 0x009bbec9u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 009bbec9 MOV dword ptr [EBP + 0xc],EAX */
L_009bbecc: ;
    s3_instruction(c, 0x009bbeccu, 3u, 0xc452bull, 0x0ull);
    {   /* 009bbecc SUB EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x009bbecfu, 6u, 0x110bb39ull, 0x0ull);
    {   /* 009bbecf CMP dword ptr [EBX + 0x110],EDI */
        uint32_t ad_ = (c->r[3] + 0x110u);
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
    s3_instruction(c, 0x009bbed5u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009bbed5 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009bbed8u, 6u, 0x6af840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc58d; }  /* 009bbed8 JE 0x9bc58d */
    s3_instruction(c, 0x009bbedeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bbede MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bbee1u, 2u, 0xc6aull, 0x0ull);
    {   /* 009bbee1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbee3u, 6u, 0xe0c381ull, 0x0ull);
    {   /* 009bbee3 ADD EBX,0xe0 */
        uint32_t a_ = c->r[3], b_ = 0xe0u;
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
    s3_instruction(c, 0x009bbee9u, 1u, 0x59ull, 0x0ull);
    {   /* 009bbee9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bbeeau, 3u, 0x3070ffull, 0x0ull);
    {   /* 009bbeea PUSH dword ptr [EAX + 0x30] */
        uint32_t v_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbeedu, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 009bbeed MOV ESI,EBX */
    s3_instruction(c, 0x009bbeefu, 3u, 0x907d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff90u);  /* 009bbeef LEA EDI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x009bbef2u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 009bbef2 MOVSD.REP */
    s3_instruction(c, 0x009bbef4u, 3u, 0x20788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x20u);  /* 009bbef4 LEA EDI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x009bbef7u, 1u, 0x57ull, 0x0ull);
    {   /* 009bbef7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbef8u, 5u, 0xffb7d43be8ull, 0x0ull);
    {   /* 009bbef8 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbefdu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bbefdu);
    s3_instruction(c, 0x009bbefdu, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 009bbefd MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009bbf00u, 3u, 0x8c483ull, 0x0ull);
    {   /* 009bbf00 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x009bbf03u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bbf03 FSTP ST0 */
    s3_instruction(c, 0x009bbf05u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009bbf05 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbf08u, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bbf95; }  /* 009bbf08 JE 0x9bbf95 */
    s3_instruction(c, 0x009bbf0eu, 3u, 0x4f883ull, 0x0ull);
    {   /* 009bbf0e CMP EAX,0x4 */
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
    s3_instruction(c, 0x009bbf11u, 6u, 0x166840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc07d; }  /* 009bbf11 JE 0x9bc07d */
    s3_instruction(c, 0x009bbf17u, 3u, 0x5f883ull, 0x0ull);
    {   /* 009bbf17 CMP EAX,0x5 */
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
    s3_instruction(c, 0x009bbf1au, 6u, 0x27c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc19c; }  /* 009bbf1a JE 0x9bc19c */
    s3_instruction(c, 0x009bbf20u, 3u, 0x6f883ull, 0x0ull);
    {   /* 009bbf20 CMP EAX,0x6 */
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
    s3_instruction(c, 0x009bbf23u, 6u, 0x154840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc07d; }  /* 009bbf23 JE 0x9bc07d */
    s3_instruction(c, 0x009bbf29u, 6u, 0x38c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bc2bb; }  /* 009bbf29 JLE 0x9bc2bb */
    s3_instruction(c, 0x009bbf2fu, 3u, 0x8f883ull, 0x0ull);
    {   /* 009bbf2f CMP EAX,0x8 */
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
    s3_instruction(c, 0x009bbf32u, 6u, 0x2648e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bc19c; }  /* 009bbf32 JLE 0x9bc19c */
    s3_instruction(c, 0x009bbf38u, 3u, 0x9f883ull, 0x0ull);
    {   /* 009bbf38 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bbf3bu, 6u, 0x37a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bc2bb; }  /* 009bbf3b JNE 0x9bc2bb */
    s3_instruction(c, 0x009bbf41u, 4u, 0x147d83ull, 0x0ull);
    {   /* 009bbf41 CMP dword ptr [EBP + 0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x009bbf45u, 6u, 0x451850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bc39c; }  /* 009bbf45 JNE 0x9bc39c */
    s3_instruction(c, 0x009bbf4bu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 009bbf4b MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bbf4eu, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bbf4e MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bbf54u, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009bbf54 FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009bbf57u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bbf57 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbf5au, 3u, 0xdc7ddcull, 0x0ull);
    {   /* 009bbf5a FDIVR double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    s3_instruction(c, 0x009bbf5du, 1u, 0x53ull, 0x0ull);
    {   /* 009bbf5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbf5eu, 3u, 0xd45dddull, 0x0ull);
    {   /* 009bbf5e FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbf61u, 5u, 0xffb7d3d2e8ull, 0x0ull);
    {   /* 009bbf61 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbf66u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bbf66u);
    s3_instruction(c, 0x009bbf66u, 3u, 0xd445dcull, 0x0ull);
    {   /* 009bbf66 FADD double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bbf69u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bbf69 MOV ECX,EBX */
    s3_instruction(c, 0x009bbf6bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009bbf6b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbf6eu, 5u, 0xffb7d443e8ull, 0x0ull);
    {   /* 009bbf6e CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbf73u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bbf73u);
    s3_instruction(c, 0x009bbf73u, 3u, 0xd445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd4u)));  /* 009bbf73 FLD double ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009bbf76u, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bbf76 LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bbf79u, 1u, 0x51ull, 0x0ull);
    {   /* 009bbf79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbf7au, 1u, 0x51ull, 0x0ull);
    {   /* 009bbf7a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbf7bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009bbf7b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbf7eu, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bbf7e MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x009bbf81u, 5u, 0xffb7d430e8ull, 0x0ull);
    {   /* 009bbf81 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbf86u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bbf86u);
    s3_instruction(c, 0x009bbf86u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bbf86 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bbf89u, 7u, 0x11445c7ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(0x1u));  /* 009bbf89 MOV dword ptr [EBP + 0x14],0x1 */
    s3_instruction(c, 0x009bbf90u, 5u, 0x41ce9ull, 0x0ull);
    goto L_009bc3b1;  /* 009bbf90 JMP 0x9bc3b1 */
L_009bbf95: ;
    s3_instruction(c, 0x009bbf95u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bbf95 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbf98u, 1u, 0x57ull, 0x0ull);
    {   /* 009bbf98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbf99u, 5u, 0xffb7d39ae8ull, 0x0ull);
    {   /* 009bbf99 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbf9eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bbf9eu);
    s3_instruction(c, 0x009bbf9eu, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bbf9e FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bbfa1u, 5u, 0xa6072e8ull, 0x0ull);
    {   /* 009bbfa1 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbfa6u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bbfa6u);
    s3_instruction(c, 0x009bbfa6u, 1u, 0x50ull, 0x0ull);
    {   /* 009bbfa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbfa7u, 5u, 0xa5a87e8ull, 0x0ull);
    {   /* 009bbfa7 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbfacu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bbfacu);
    s3_instruction(c, 0x009bbfacu, 3u, 0x24758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x24u));  /* 009bbfac MOV ESI,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x009bbfafu, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 009bbfaf LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x009bbfb2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bbfb2 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bbfb5u, 2u, 0xc13bull, 0x0ull);
    {   /* 009bbfb5 CMP EAX,ECX */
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
    s3_instruction(c, 0x009bbfb7u, 6u, 0xc08d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bc07d; }  /* 009bbfb7 JGE 0x9bc07d */
    s3_instruction(c, 0x009bbfbdu, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bbfbd PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbfc0u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bbfc0 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bbfc3u, 1u, 0x50ull, 0x0ull);
    {   /* 009bbfc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbfc4u, 5u, 0xffb7d36fe8ull, 0x0ull);
    {   /* 009bbfc4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbfc9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bbfc9u);
    s3_instruction(c, 0x009bbfc9u, 6u, 0xb3e6c80ddcull, 0x0ull);
    {   /* 009bbfc9 FMUL double ptr [0xb3e6c8] */
        double v_ = rdf64(0xb3e6c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bbfcfu, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bbfcf LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bbfd2u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bbfd2 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbfd5u, 5u, 0xffb7d3dce8ull, 0x0ull);
    {   /* 009bbfd5 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbfdau);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bbfdau);
    s3_instruction(c, 0x009bbfdau, 1u, 0x50ull, 0x0ull);
    {   /* 009bbfda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbfdbu, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bbfdb MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bbfdeu, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bbfde LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bbfe1u, 1u, 0x50ull, 0x0ull);
    {   /* 009bbfe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbfe2u, 5u, 0xffb7d351e8ull, 0x0ull);
    {   /* 009bbfe2 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bbfe7u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bbfe7u);
    s3_instruction(c, 0x009bbfe7u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bbfe7 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bbfedu, 1u, 0x59ull, 0x0ull);
    {   /* 009bbfed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bbfeeu, 1u, 0x59ull, 0x0ull);
    {   /* 009bbfee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bbfefu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bbfef FNSTSW AX */
    s3_instruction(c, 0x009bbff1u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bbff1 SAHF */
    s3_instruction(c, 0x009bbff2u, 6u, 0x3b6840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc3ae; }  /* 009bbff2 JE 0x9bc3ae */
    s3_instruction(c, 0x009bbff8u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bbff8 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbffbu, 1u, 0x53ull, 0x0ull);
    {   /* 009bbffb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bbffcu, 5u, 0xffb7d337e8ull, 0x0ull);
    {   /* 009bbffc CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc001u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc001u);
    s3_instruction(c, 0x009bc001u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc001 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc004u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc004 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc007u, 1u, 0x57ull, 0x0ull);
    {   /* 009bc007 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc008u, 5u, 0xffb7d32be8ull, 0x0ull);
    {   /* 009bc008 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc00du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc00du);
    s3_instruction(c, 0x009bc00du, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc00d FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc010u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc010 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc013u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc013 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc016u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc016 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc017u, 5u, 0xffb7d31ce8ull, 0x0ull);
    {   /* 009bc017 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc01cu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc01cu);
    s3_instruction(c, 0x009bc01cu, 3u, 0xcc5dddull, 0x0ull);
    {   /* 009bc01c FSTP double ptr [EBP + -0x34] */
        wrf64((c->r[5] + 0xffffffccu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc01fu, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc01f PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc022u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc022 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc025u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc026u, 5u, 0xffb7d30de8ull, 0x0ull);
    {   /* 009bc026 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc02bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc02bu);
    s3_instruction(c, 0x009bc02bu, 3u, 0xd45dddull, 0x0ull);
    {   /* 009bc02b FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc02eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bc02e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bc031u, 6u, 0x110808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x110u));  /* 009bc031 MOV EAX,dword ptr [EAX + 0x110] */
    s3_instruction(c, 0x009bc037u, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009bc037 FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009bc03au, 3u, 0xec5dddull, 0x0ull);
    {   /* 009bc03a FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc03du, 3u, 0xf445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff4u)));  /* 009bc03d FLD double ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bc040u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc040 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc043u, 5u, 0xa5fd0e8ull, 0x0ull);
    {   /* 009bc043 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc048u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc048u);
    s3_instruction(c, 0x009bc048u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc049u, 5u, 0xa59e5e8ull, 0x0ull);
    {   /* 009bc049 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc04eu);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc04eu);
    s3_instruction(c, 0x009bc04eu, 2u, 0xc62bull, 0x0ull);
    {   /* 009bc04e SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x009bc050u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 009bc050 MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x009bc053u, 3u, 0x1c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x1cu)));  /* 009bc053 FILD dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009bc056u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 009bc056 ADD ESP,0x1c */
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
    s3_instruction(c, 0x009bc059u, 3u, 0xcc4ddcull, 0x0ull);
    {   /* 009bc059 FMUL double ptr [EBP + -0x34] */
        double v_ = rdf64((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc05cu, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc05c FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc05fu, 3u, 0xd445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd4u)));  /* 009bc05f FLD double ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009bc062u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc062 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc065u, 5u, 0xa5fd5e8ull, 0x0ull);
    {   /* 009bc065 CALL 0xa6203f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc06au);
        recomp_call(c, 0xa6203fu);
    }
    s3_verify_return(c, 0x009bc06au);
    s3_instruction(c, 0x009bc06au, 3u, 0xf47ddcull, 0x0ull);
    {   /* 009bc06a FDIVR double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    s3_instruction(c, 0x009bc06du, 3u, 0xec75dcull, 0x0ull);
    {   /* 009bc06d FDIV double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc070u, 3u, 0xe445dcull, 0x0ull);
    {   /* 009bc070 FADD double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
L_009bc073: ;
    s3_instruction(c, 0x009bc073u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc073 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc076u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc076 MOV ECX,EBX */
    s3_instruction(c, 0x009bc078u, 5u, 0x315e9ull, 0x0ull);
    goto L_009bc392;  /* 009bc078 JMP 0x9bc392 */
L_009bc07d: ;
    s3_instruction(c, 0x009bc07du, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc07d PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc080u, 1u, 0x57ull, 0x0ull);
    {   /* 009bc080 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc081u, 5u, 0xffb7d2b2e8ull, 0x0ull);
    {   /* 009bc081 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc086u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc086u);
    s3_instruction(c, 0x009bc086u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc086 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc089u, 5u, 0xa5f8ae8ull, 0x0ull);
    {   /* 009bc089 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc08eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc08eu);
    s3_instruction(c, 0x009bc08eu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc08e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc08fu, 5u, 0xa599fe8ull, 0x0ull);
    {   /* 009bc08f CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc094u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc094u);
    s3_instruction(c, 0x009bc094u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bc094 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bc097u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bc097 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc09au, 6u, 0x2fc8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bc39c; }  /* 009bc09a JL 0x9bc39c */
    s3_instruction(c, 0x009bc0a0u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc0a0 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc0a3u, 1u, 0x57ull, 0x0ull);
    {   /* 009bc0a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc0a4u, 5u, 0xffb7d28fe8ull, 0x0ull);
    {   /* 009bc0a4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc0a9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc0a9u);
    s3_instruction(c, 0x009bc0a9u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc0a9 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc0acu, 3u, 0x104ddaull, 0x0ull);
    {   /* 009bc0ac FIMUL dword ptr [EBP + 0x10] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc0afu, 1u, 0x59ull, 0x0ull);
    {   /* 009bc0af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc0b0u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc0b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc0b1u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc0b1 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc0b7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc0b7 FNSTSW AX */
    s3_instruction(c, 0x009bc0b9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc0b9 SAHF */
    s3_instruction(c, 0x009bc0bau, 6u, 0x2dc860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc39c; }  /* 009bc0ba JBE 0x9bc39c */
    s3_instruction(c, 0x009bc0c0u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc0c0 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc0c3u, 1u, 0x57ull, 0x0ull);
    {   /* 009bc0c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc0c4u, 5u, 0xffb7d26fe8ull, 0x0ull);
    {   /* 009bc0c4 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc0c9u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc0c9u);
    s3_instruction(c, 0x009bc0c9u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc0c9 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc0ccu, 5u, 0xa5f47e8ull, 0x0ull);
    {   /* 009bc0cc CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc0d1u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc0d1u);
    s3_instruction(c, 0x009bc0d1u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc0d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc0d2u, 5u, 0xa595ce8ull, 0x0ull);
    {   /* 009bc0d2 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc0d7u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc0d7u);
    s3_instruction(c, 0x009bc0d7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bc0d7 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bc0dau, 3u, 0x28f883ull, 0x0ull);
    {   /* 009bc0da CMP EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc0ddu, 6u, 0xb98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bc19c; }  /* 009bc0dd JGE 0x9bc19c */
    s3_instruction(c, 0x009bc0e3u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc0e3 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc0e6u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc0e6 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc0e9u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc0e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc0eau, 5u, 0xffb7d249e8ull, 0x0ull);
    {   /* 009bc0ea CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc0efu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc0efu);
    s3_instruction(c, 0x009bc0efu, 6u, 0xb3e6c80ddcull, 0x0ull);
    {   /* 009bc0ef FMUL double ptr [0xb3e6c8] */
        double v_ = rdf64(0xb3e6c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc0f5u, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bc0f5 LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc0f8u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc0f8 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc0fbu, 5u, 0xffb7d2b6e8ull, 0x0ull);
    {   /* 009bc0fb CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc100u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc100u);
    s3_instruction(c, 0x009bc100u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc101u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bc101 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bc104u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc104 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc107u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc108u, 5u, 0xffb7d22be8ull, 0x0ull);
    {   /* 009bc108 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc10du);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc10du);
    s3_instruction(c, 0x009bc10du, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc10d FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc113u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc113 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc114u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc114 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc115u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc115 FNSTSW AX */
    s3_instruction(c, 0x009bc117u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc117 SAHF */
    s3_instruction(c, 0x009bc118u, 6u, 0x290840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc3ae; }  /* 009bc118 JE 0x9bc3ae */
    s3_instruction(c, 0x009bc11eu, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc11e PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc121u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc121 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc122u, 5u, 0xffb7d211e8ull, 0x0ull);
    {   /* 009bc122 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc127u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc127u);
    s3_instruction(c, 0x009bc127u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009bc127 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc12au, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc12a PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc12du, 1u, 0x57ull, 0x0ull);
    {   /* 009bc12d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc12eu, 5u, 0xffb7d205e8ull, 0x0ull);
    {   /* 009bc12e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc133u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc133u);
    s3_instruction(c, 0x009bc133u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc133 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc136u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc136 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc139u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc139 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc13cu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc13c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc13du, 5u, 0xffb7d1f6e8ull, 0x0ull);
    {   /* 009bc13d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc142u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc142u);
    s3_instruction(c, 0x009bc142u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc142 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc145u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc145 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc148u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc148 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc14bu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc14b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc14cu, 5u, 0xffb7d1e7e8ull, 0x0ull);
    {   /* 009bc14c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc151u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc151u);
    s3_instruction(c, 0x009bc151u, 3u, 0xcc5dddull, 0x0ull);
    {   /* 009bc151 FSTP double ptr [EBP + -0x34] */
        wrf64((c->r[5] + 0xffffffccu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc154u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bc154 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bc157u, 6u, 0x110808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x110u));  /* 009bc157 MOV EAX,dword ptr [EAX + 0x110] */
    s3_instruction(c, 0x009bc15du, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009bc15d FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009bc160u, 3u, 0xd45dddull, 0x0ull);
    {   /* 009bc160 FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc163u, 3u, 0xe445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe4u)));  /* 009bc163 FLD double ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009bc166u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc166 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc169u, 5u, 0xa5eaae8ull, 0x0ull);
    {   /* 009bc169 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc16eu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc16eu);
    s3_instruction(c, 0x009bc16eu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc16e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc16fu, 5u, 0xa58bfe8ull, 0x0ull);
    {   /* 009bc16f CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc174u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc174u);
    s3_instruction(c, 0x009bc174u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 009bc174 MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x009bc177u, 3u, 0x1c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x1cu)));  /* 009bc177 FILD dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009bc17au, 3u, 0x1cc483ull, 0x0ull);
    {   /* 009bc17a ADD ESP,0x1c */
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
    s3_instruction(c, 0x009bc17du, 3u, 0xf44ddcull, 0x0ull);
    {   /* 009bc17d FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc180u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc180 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc183u, 3u, 0xcc45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffccu)));  /* 009bc183 FLD double ptr [EBP + -0x34] */
    s3_instruction(c, 0x009bc186u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc186 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc189u, 5u, 0xa5eb1e8ull, 0x0ull);
    {   /* 009bc189 CALL 0xa6203f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc18eu);
        recomp_call(c, 0xa6203fu);
    }
    s3_verify_return(c, 0x009bc18eu);
    s3_instruction(c, 0x009bc18eu, 3u, 0xe47ddcull, 0x0ull);
    {   /* 009bc18e FDIVR double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    s3_instruction(c, 0x009bc191u, 3u, 0xd475dcull, 0x0ull);
    {   /* 009bc191 FDIV double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc194u, 3u, 0xec45dcull, 0x0ull);
    {   /* 009bc194 FADD double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc197u, 5u, 0xfffffed7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009bc073;  /* 009bc197 JMP 0x9bc073 */
L_009bc19c: ;
    s3_instruction(c, 0x009bc19cu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc19c PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc19fu, 1u, 0x57ull, 0x0ull);
    {   /* 009bc19f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc1a0u, 5u, 0xffb7d193e8ull, 0x0ull);
    {   /* 009bc1a0 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc1a5u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc1a5u);
    s3_instruction(c, 0x009bc1a5u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc1a5 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc1a8u, 5u, 0xa5e6be8ull, 0x0ull);
    {   /* 009bc1a8 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc1adu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc1adu);
    s3_instruction(c, 0x009bc1adu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc1aeu, 5u, 0xa5880e8ull, 0x0ull);
    {   /* 009bc1ae CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc1b3u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc1b3u);
    s3_instruction(c, 0x009bc1b3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bc1b3 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bc1b6u, 3u, 0xaf883ull, 0x0ull);
    {   /* 009bc1b6 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc1b9u, 6u, 0x1dd8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bc39c; }  /* 009bc1b9 JL 0x9bc39c */
    s3_instruction(c, 0x009bc1bfu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc1bf PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc1c2u, 1u, 0x57ull, 0x0ull);
    {   /* 009bc1c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc1c3u, 5u, 0xffb7d170e8ull, 0x0ull);
    {   /* 009bc1c3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc1c8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc1c8u);
    s3_instruction(c, 0x009bc1c8u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc1c8 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc1cbu, 3u, 0x104ddaull, 0x0ull);
    {   /* 009bc1cb FIMUL dword ptr [EBP + 0x10] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc1ceu, 1u, 0x59ull, 0x0ull);
    {   /* 009bc1ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc1cfu, 1u, 0x59ull, 0x0ull);
    {   /* 009bc1cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc1d0u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc1d0 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc1d6u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc1d6 FNSTSW AX */
    s3_instruction(c, 0x009bc1d8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc1d8 SAHF */
    s3_instruction(c, 0x009bc1d9u, 6u, 0x1bd860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc39c; }  /* 009bc1d9 JBE 0x9bc39c */
    s3_instruction(c, 0x009bc1dfu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc1df PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc1e2u, 1u, 0x57ull, 0x0ull);
    {   /* 009bc1e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc1e3u, 5u, 0xffb7d150e8ull, 0x0ull);
    {   /* 009bc1e3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc1e8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc1e8u);
    s3_instruction(c, 0x009bc1e8u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc1e8 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc1ebu, 5u, 0xa5e28e8ull, 0x0ull);
    {   /* 009bc1eb CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc1f0u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc1f0u);
    s3_instruction(c, 0x009bc1f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc1f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc1f1u, 5u, 0xa583de8ull, 0x0ull);
    {   /* 009bc1f1 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc1f6u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc1f6u);
    s3_instruction(c, 0x009bc1f6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bc1f6 ADD ESP,0xc */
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
    s3_instruction(c, 0x009bc1f9u, 3u, 0x64f883ull, 0x0ull);
    {   /* 009bc1f9 CMP EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc1fcu, 6u, 0xb98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bc2bb; }  /* 009bc1fc JGE 0x9bc2bb */
    s3_instruction(c, 0x009bc202u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc202 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc205u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc205 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc208u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc209u, 5u, 0xffb7d12ae8ull, 0x0ull);
    {   /* 009bc209 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc20eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc20eu);
    s3_instruction(c, 0x009bc20eu, 6u, 0xb3e6c80ddcull, 0x0ull);
    {   /* 009bc20e FMUL double ptr [0xb3e6c8] */
        double v_ = rdf64(0xb3e6c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc214u, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bc214 LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc217u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc217 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc21au, 5u, 0xffb7d197e8ull, 0x0ull);
    {   /* 009bc21a CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc21fu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc21fu);
    s3_instruction(c, 0x009bc21fu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc21f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc220u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bc220 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bc223u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc223 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc226u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc226 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc227u, 5u, 0xffb7d10ce8ull, 0x0ull);
    {   /* 009bc227 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc22cu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc22cu);
    s3_instruction(c, 0x009bc22cu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc22c FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc232u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc232 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc233u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc233 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc234u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc234 FNSTSW AX */
    s3_instruction(c, 0x009bc236u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc236 SAHF */
    s3_instruction(c, 0x009bc237u, 6u, 0x171840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc3ae; }  /* 009bc237 JE 0x9bc3ae */
    s3_instruction(c, 0x009bc23du, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc23d PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc240u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc240 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc241u, 5u, 0xffb7d0f2e8ull, 0x0ull);
    {   /* 009bc241 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc246u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc246u);
    s3_instruction(c, 0x009bc246u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009bc246 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc249u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009bc249 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc24cu, 1u, 0x57ull, 0x0ull);
    {   /* 009bc24c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc24du, 5u, 0xffb7d0e6e8ull, 0x0ull);
    {   /* 009bc24d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc252u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc252u);
    s3_instruction(c, 0x009bc252u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc252 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc255u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc255 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc258u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc258 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc25bu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc25b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc25cu, 5u, 0xffb7d0d7e8ull, 0x0ull);
    {   /* 009bc25c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc261u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc261u);
    s3_instruction(c, 0x009bc261u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc261 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc264u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc264 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc267u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc267 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc26au, 1u, 0x50ull, 0x0ull);
    {   /* 009bc26a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc26bu, 5u, 0xffb7d0c8e8ull, 0x0ull);
    {   /* 009bc26b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc270u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc270u);
    s3_instruction(c, 0x009bc270u, 3u, 0xcc5dddull, 0x0ull);
    {   /* 009bc270 FSTP double ptr [EBP + -0x34] */
        wrf64((c->r[5] + 0xffffffccu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc273u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009bc273 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bc276u, 6u, 0x110808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x110u));  /* 009bc276 MOV EAX,dword ptr [EAX + 0x110] */
    s3_instruction(c, 0x009bc27cu, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009bc27c FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009bc27fu, 3u, 0xd45dddull, 0x0ull);
    {   /* 009bc27f FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc282u, 3u, 0xe445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe4u)));  /* 009bc282 FLD double ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009bc285u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc285 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc288u, 5u, 0xa5d8be8ull, 0x0ull);
    {   /* 009bc288 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc28du);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc28du);
    s3_instruction(c, 0x009bc28du, 1u, 0x50ull, 0x0ull);
    {   /* 009bc28d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc28eu, 5u, 0xa57a0e8ull, 0x0ull);
    {   /* 009bc28e CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc293u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc293u);
    s3_instruction(c, 0x009bc293u, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 009bc293 MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x009bc296u, 3u, 0x1c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x1cu)));  /* 009bc296 FILD dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009bc299u, 3u, 0x1cc483ull, 0x0ull);
    {   /* 009bc299 ADD ESP,0x1c */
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
    s3_instruction(c, 0x009bc29cu, 3u, 0xf44ddcull, 0x0ull);
    {   /* 009bc29c FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc29fu, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc29f FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc2a2u, 3u, 0xcc45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffccu)));  /* 009bc2a2 FLD double ptr [EBP + -0x34] */
    s3_instruction(c, 0x009bc2a5u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc2a5 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc2a8u, 5u, 0xa5d92e8ull, 0x0ull);
    {   /* 009bc2a8 CALL 0xa6203f */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc2adu);
        recomp_call(c, 0xa6203fu);
    }
    s3_verify_return(c, 0x009bc2adu);
    s3_instruction(c, 0x009bc2adu, 3u, 0xe47ddcull, 0x0ull);
    {   /* 009bc2ad FDIVR double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, fdivz(c, v_, ST(c, 0))));
    }
    s3_instruction(c, 0x009bc2b0u, 3u, 0xd475dcull, 0x0ull);
    {   /* 009bc2b0 FDIV double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc2b3u, 3u, 0xec45dcull, 0x0ull);
    {   /* 009bc2b3 FADD double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc2b6u, 5u, 0xfffffdb8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009bc073;  /* 009bc2b6 JMP 0x9bc073 */
L_009bc2bb: ;
    s3_instruction(c, 0x009bc2bbu, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc2bb PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc2beu, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc2be LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc2c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc2c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc2c2u, 5u, 0xffb7d071e8ull, 0x0ull);
    {   /* 009bc2c2 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc2c7u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc2c7u);
    s3_instruction(c, 0x009bc2c7u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009bc2c7 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc2cau, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 009bc2ca FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009bc2cdu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 009bc2cd MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009bc2d0u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc2d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc2d1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc2d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc2d2u, 3u, 0xd455ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));  /* 009bc2d2 FST double ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009bc2d5u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 009bc2d5 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x009bc2d8u, 6u, 0xaf0e100ddcull, 0x0ull);
    {   /* 009bc2d8 FMUL double ptr [0xaf0e10] */
        double v_ = rdf64(0xaf0e10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc2deu, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc2de FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc2e1u, 5u, 0xffcb6216e8ull, 0x0ull);
    {   /* 009bc2e1 CALL 0x6724fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc2e6u);
        recomp_call(c, 0x6724fcu);
    }
    s3_verify_return(c, 0x009bc2e6u);
    s3_instruction(c, 0x009bc2e6u, 3u, 0xcc5dddull, 0x0ull);
    {   /* 009bc2e6 FSTP double ptr [EBP + -0x34] */
        wrf64((c->r[5] + 0xffffffccu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc2e9u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc2e9 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc2ecu, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc2ec FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc2efu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc2ef FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc2f5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc2f5 FNSTSW AX */
    s3_instruction(c, 0x009bc2f7u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc2f7 SAHF */
    s3_instruction(c, 0x009bc2f8u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc315; }  /* 009bc2f8 JBE 0x9bc315 */
    s3_instruction(c, 0x009bc2fau, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc2fa FSTP ST0 */
    s3_instruction(c, 0x009bc2fcu, 3u, 0xc445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc4u)));  /* 009bc2fc FLD double ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009bc2ffu, 3u, 0xcc75dcull, 0x0ull);
    {   /* 009bc2ff FDIV double ptr [EBP + -0x34] */
        double v_ = rdf64((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc302u, 3u, 0xf44ddcull, 0x0ull);
    {   /* 009bc302 FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc305u, 3u, 0xec6ddcull, 0x0ull);
    {   /* 009bc305 FSUBR double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009bc308u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bc308 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bc30eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc30e FNSTSW AX */
    s3_instruction(c, 0x009bc310u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc310 SAHF */
    s3_instruction(c, 0x009bc311u, 2u, 0x2d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc340; }  /* 009bc311 JAE 0x9bc340 */
    s3_instruction(c, 0x009bc313u, 2u, 0x27ebull, 0x0ull);
    goto L_009bc33c;  /* 009bc313 JMP 0x9bc33c */
L_009bc315: ;
    s3_instruction(c, 0x009bc315u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc315 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc318u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc318 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc31eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc31e FNSTSW AX */
    s3_instruction(c, 0x009bc320u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc320 SAHF */
    s3_instruction(c, 0x009bc321u, 2u, 0x1d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc340; }  /* 009bc321 JAE 0x9bc340 */
    s3_instruction(c, 0x009bc323u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc323 FSTP ST0 */
    s3_instruction(c, 0x009bc325u, 3u, 0xc445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc4u)));  /* 009bc325 FLD double ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009bc328u, 3u, 0xcc75dcull, 0x0ull);
    {   /* 009bc328 FDIV double ptr [EBP + -0x34] */
        double v_ = rdf64((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc32bu, 3u, 0xf44ddcull, 0x0ull);
    {   /* 009bc32b FMUL double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc32eu, 3u, 0xec45dcull, 0x0ull);
    {   /* 009bc32e FADD double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc331u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bc331 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bc337u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc337 FNSTSW AX */
    s3_instruction(c, 0x009bc339u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc339 SAHF */
    s3_instruction(c, 0x009bc33au, 2u, 0x476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc340; }  /* 009bc33a JBE 0x9bc340 */
L_009bc33c: ;
    s3_instruction(c, 0x009bc33cu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc33c FSTP ST0 */
    s3_instruction(c, 0x009bc33eu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bc33e FLDZ */
L_009bc340: ;
    s3_instruction(c, 0x009bc340u, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bc340 LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc343u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc343 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc344u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc344 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc345u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc345 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc348u, 5u, 0xffb7d069e8ull, 0x0ull);
    {   /* 009bc348 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc34du);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc34du);
    s3_instruction(c, 0x009bc34du, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bc34d MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bc350u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc350 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc353u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc353 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc354u, 5u, 0xffb7cfdfe8ull, 0x0ull);
    {   /* 009bc354 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc359u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc359u);
    s3_instruction(c, 0x009bc359u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc359 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc35cu, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc35c PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc35fu, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc35f LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc362u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc362 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc363u, 5u, 0xffb7cfd0e8ull, 0x0ull);
    {   /* 009bc363 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc368u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc368u);
    s3_instruction(c, 0x009bc368u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc368 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc36bu, 3u, 0xb875ffull, 0x0ull);
    {   /* 009bc36b PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc36eu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 009bc36e LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x009bc371u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc372u, 5u, 0xffb7cfc1e8ull, 0x0ull);
    {   /* 009bc372 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc377u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc377u);
    s3_instruction(c, 0x009bc377u, 3u, 0xe445dcull, 0x0ull);
    {   /* 009bc377 FADD double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc37au, 3u, 0x10c483ull, 0x0ull);
    {   /* 009bc37a ADD ESP,0x10 */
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
    s3_instruction(c, 0x009bc37du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc37d MOV ECX,EBX */
    s3_instruction(c, 0x009bc37fu, 3u, 0xd44ddcull, 0x0ull);
    {   /* 009bc37f FMUL double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc382u, 6u, 0xb3e6c00ddcull, 0x0ull);
    {   /* 009bc382 FMUL double ptr [0xb3e6c0] */
        double v_ = rdf64(0xb3e6c0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc388u, 3u, 0xf445dcull, 0x0ull);
    {   /* 009bc388 FADD double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc38bu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009bc38b FLD ST0 */
    s3_instruction(c, 0x009bc38du, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc38d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc390u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc390 FSTP ST0 */
L_009bc392: ;
    s3_instruction(c, 0x009bc392u, 5u, 0xffb7d01fe8ull, 0x0ull);
    {   /* 009bc392 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc397u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc397u);
    s3_instruction(c, 0x009bc397u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bc397 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x009bc39au, 2u, 0x12ebull, 0x0ull);
    goto L_009bc3ae;  /* 009bc39a JMP 0x9bc3ae */
L_009bc39c: ;
    s3_instruction(c, 0x009bc39cu, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bc39c LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc39fu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bc39f FLDZ */
    s3_instruction(c, 0x009bc3a1u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc3a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc3a2u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc3a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc3a3u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc3a3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc3a6u, 5u, 0xffb7d00be8ull, 0x0ull);
    {   /* 009bc3a6 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc3abu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc3abu);
    s3_instruction(c, 0x009bc3abu, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bc3ab MOV dword ptr [EBX + 0x28],EAX */
L_009bc3ae: ;
    s3_instruction(c, 0x009bc3aeu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 009bc3ae MOV ESI,dword ptr [EBP + -0x4] */
L_009bc3b1: ;
    s3_instruction(c, 0x009bc3b1u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc3b1 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc3b4u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc3b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc3b5u, 5u, 0xffb7cf7ee8ull, 0x0ull);
    {   /* 009bc3b5 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc3bau);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc3bau);
    s3_instruction(c, 0x009bc3bau, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc3ba FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc3c0u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc3c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc3c1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc3c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc3c2u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc3c2 FNSTSW AX */
    s3_instruction(c, 0x009bc3c4u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc3c4 SAHF */
    s3_instruction(c, 0x009bc3c5u, 6u, 0xb5830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc480; }  /* 009bc3c5 JAE 0x9bc480 */
    s3_instruction(c, 0x009bc3cbu, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bc3cb MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc3d1u, 3u, 0x4c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4cu));  /* 009bc3d1 MOV EAX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x009bc3d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009bc3d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc3d6u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bc457; }  /* 009bc3d6 JE 0x9bc457 */
    s3_instruction(c, 0x009bc3d8u, 3u, 0x3040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x30u)));  /* 009bc3d8 FLD double ptr [EAX + 0x30] */
    s3_instruction(c, 0x009bc3dbu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc3db FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc3e1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc3e1 FNSTSW AX */
    s3_instruction(c, 0x009bc3e3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc3e3 SAHF */
    s3_instruction(c, 0x009bc3e4u, 2u, 0x7176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc457; }  /* 009bc3e4 JBE 0x9bc457 */
    s3_instruction(c, 0x009bc3e6u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc3e6 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc3e9u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc3e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc3eau, 5u, 0xffb7cf49e8ull, 0x0ull);
    {   /* 009bc3ea CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc3efu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc3efu);
    s3_instruction(c, 0x009bc3efu, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bc3ef MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc3f5u, 3u, 0x4c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4cu));  /* 009bc3f5 MOV EAX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x009bc3f8u, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009bc3f8 FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009bc3fbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc3fb MOV ECX,EBX */
    s3_instruction(c, 0x009bc3fdu, 2u, 0xc1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 1)));  /* 009bc3fd FADD ST1 */
    s3_instruction(c, 0x009bc3ffu, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc3ff FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc402u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc402 FSTP ST0 */
    s3_instruction(c, 0x009bc404u, 3u, 0xf445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff4u)));  /* 009bc404 FLD double ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bc407u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc407 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc40au, 5u, 0xffb7cfa7e8ull, 0x0ull);
    {   /* 009bc40a CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc40fu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc40fu);
    s3_instruction(c, 0x009bc40fu, 3u, 0xf445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff4u)));  /* 009bc40f FLD double ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bc412u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bc412 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x009bc415u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc415 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc41bu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc41b FNSTSW AX */
    s3_instruction(c, 0x009bc41du, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc41d SAHF */
    s3_instruction(c, 0x009bc41eu, 2u, 0x1173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc431; }  /* 009bc41e JAE 0x9bc431 */
    s3_instruction(c, 0x009bc420u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc420 MOV ECX,EBX */
    s3_instruction(c, 0x009bc422u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bc422 FLDZ */
    s3_instruction(c, 0x009bc424u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc424 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc425u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc425 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc426u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc426 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc429u, 5u, 0xffb7cf88e8ull, 0x0ull);
    {   /* 009bc429 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc42eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc42eu);
    s3_instruction(c, 0x009bc42eu, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bc42e MOV dword ptr [EBX + 0x10],EAX */
L_009bc431: ;
    s3_instruction(c, 0x009bc431u, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bc431 MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc437u, 3u, 0x4c70ffull, 0x0ull);
    {   /* 009bc437 PUSH dword ptr [EAX + 0x4c] */
        uint32_t v_ = rd32((c->r[0] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc43au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bc43a MOV ECX,EDI */
    s3_instruction(c, 0x009bc43cu, 1u, 0x53ull, 0x0ull);
    {   /* 009bc43c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc43du, 5u, 0xffff5204e8ull, 0x0ull);
    {   /* 009bc43d CALL 0x9b1646 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc442u);
        recomp_call(c, 0x9b1646u);
    }
    s3_verify_return(c, 0x009bc442u);
    s3_instruction(c, 0x009bc442u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009bc442 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc445u, 6u, 0x1108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x110u));  /* 009bc445 MOV ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc44bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009bc44b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009bc44du, 2u, 0x6aull, 0x0ull);
    {   /* 009bc44d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc44fu, 3u, 0x4c71ffull, 0x0ull);
    {   /* 009bc44f PUSH dword ptr [ECX + 0x4c] */
        uint32_t v_ = rd32((c->r[1] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc452u, 5u, 0xd7e9ull, 0x0ull);
    goto L_009bc52e;  /* 009bc452 JMP 0x9bc52e */
L_009bc457: ;
    s3_instruction(c, 0x009bc457u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc457 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc45au, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc45a LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc45du, 1u, 0x50ull, 0x0ull);
    {   /* 009bc45d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc45eu, 5u, 0xffb7ced5e8ull, 0x0ull);
    {   /* 009bc45e CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc463u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc463u);
    s3_instruction(c, 0x009bc463u, 6u, 0xb3e6c80ddcull, 0x0ull);
    {   /* 009bc463 FMUL double ptr [0xb3e6c8] */
        double v_ = rdf64(0xb3e6c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc469u, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bc469 LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc46cu, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc46c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc46fu, 5u, 0xffb7cf42e8ull, 0x0ull);
    {   /* 009bc46f CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc474u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc474u);
    s3_instruction(c, 0x009bc474u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bc474 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bc477u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bc477 FLDZ */
    s3_instruction(c, 0x009bc479u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc479 MOV ECX,EBX */
    s3_instruction(c, 0x009bc47bu, 5u, 0xe6e9ull, 0x0ull);
    goto L_009bc566;  /* 009bc47b JMP 0x9bc566 */
L_009bc480: ;
    s3_instruction(c, 0x009bc480u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc480 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc483u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc483 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc484u, 5u, 0xffb7ceafe8ull, 0x0ull);
    {   /* 009bc484 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc489u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc489u);
    s3_instruction(c, 0x009bc489u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc489 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc48au, 1u, 0x59ull, 0x0ull);
    {   /* 009bc48a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc48bu, 6u, 0x1108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x110u));  /* 009bc48b MOV ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc491u, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 009bc491 FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x009bc494u, 2u, 0xc1d9ull, 0x0ull);
    fpush_st(c, 1);  /* 009bc494 FLD ST1 */
    s3_instruction(c, 0x009bc496u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bc496 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bc498u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc498 FNSTSW AX */
    s3_instruction(c, 0x009bc49au, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc49a FSTP ST0 */
    s3_instruction(c, 0x009bc49cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc49c SAHF */
    s3_instruction(c, 0x009bc49du, 6u, 0xd0860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc573; }  /* 009bc49d JBE 0x9bc573 */
    s3_instruction(c, 0x009bc4a3u, 3u, 0x50498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x50u));  /* 009bc4a3 MOV ECX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x009bc4a6u, 2u, 0xc985ull, 0x0ull);
    {   /* 009bc4a6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc4a8u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc53b; }  /* 009bc4a8 JE 0x9bc53b */
    s3_instruction(c, 0x009bc4aeu, 3u, 0x3041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 009bc4ae FLD double ptr [ECX + 0x30] */
    s3_instruction(c, 0x009bc4b1u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc4b1 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc4b7u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc4b7 FNSTSW AX */
    s3_instruction(c, 0x009bc4b9u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc4b9 SAHF */
    s3_instruction(c, 0x009bc4bau, 2u, 0x7f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc53b; }  /* 009bc4ba JBE 0x9bc53b */
    s3_instruction(c, 0x009bc4bcu, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc4bc PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc4bfu, 1u, 0x53ull, 0x0ull);
    {   /* 009bc4bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc4c0u, 5u, 0xffb7ce73e8ull, 0x0ull);
    {   /* 009bc4c0 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc4c5u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc4c5u);
    s3_instruction(c, 0x009bc4c5u, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bc4c5 MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc4cbu, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009bc4cb FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009bc4ceu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc4ce MOV ECX,EBX */
    s3_instruction(c, 0x009bc4d0u, 2u, 0xe9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 1) - ST(c, 0)));  /* 009bc4d0 FSUBR ST1 */
    s3_instruction(c, 0x009bc4d2u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc4d2 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc4d5u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc4d5 FSTP ST0 */
    s3_instruction(c, 0x009bc4d7u, 3u, 0xf445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff4u)));  /* 009bc4d7 FLD double ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bc4dau, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc4da FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc4ddu, 5u, 0xffb7ced4e8ull, 0x0ull);
    {   /* 009bc4dd CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc4e2u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc4e2u);
    s3_instruction(c, 0x009bc4e2u, 3u, 0xf445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff4u)));  /* 009bc4e2 FLD double ptr [EBP + -0xc] */
    s3_instruction(c, 0x009bc4e5u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bc4e5 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x009bc4e8u, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bc4e8 MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc4eeu, 3u, 0x50488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x50u));  /* 009bc4ee MOV ECX,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x009bc4f1u, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 009bc4f1 FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x009bc4f4u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bc4f4 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bc4f6u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc4f6 FNSTSW AX */
    s3_instruction(c, 0x009bc4f8u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc4f8 SAHF */
    s3_instruction(c, 0x009bc4f9u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc50d; }  /* 009bc4f9 JAE 0x9bc50d */
    s3_instruction(c, 0x009bc4fbu, 3u, 0x4041ddull, 0x0ull);
    fpush(c, rdf64((c->r[1] + 0x40u)));  /* 009bc4fb FLD double ptr [ECX + 0x40] */
    s3_instruction(c, 0x009bc4feu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc4fe MOV ECX,EBX */
    s3_instruction(c, 0x009bc500u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc500 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc501u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc501 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc502u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc502 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc505u, 5u, 0xffb7ceace8ull, 0x0ull);
    {   /* 009bc505 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc50au);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc50au);
    s3_instruction(c, 0x009bc50au, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bc50a MOV dword ptr [EBX + 0x10],EAX */
L_009bc50d: ;
    s3_instruction(c, 0x009bc50du, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bc50d MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc513u, 3u, 0x5070ffull, 0x0ull);
    {   /* 009bc513 PUSH dword ptr [EAX + 0x50] */
        uint32_t v_ = rd32((c->r[0] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc516u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bc516 MOV ECX,EDI */
    s3_instruction(c, 0x009bc518u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc518 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc519u, 5u, 0xffff5128e8ull, 0x0ull);
    {   /* 009bc519 CALL 0x9b1646 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc51eu);
        recomp_call(c, 0x9b1646u);
    }
    s3_verify_return(c, 0x009bc51eu);
    s3_instruction(c, 0x009bc51eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009bc51e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc521u, 6u, 0x1108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x110u));  /* 009bc521 MOV ECX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc527u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009bc527 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009bc529u, 2u, 0x6aull, 0x0ull);
    {   /* 009bc529 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc52bu, 3u, 0x5071ffull, 0x0ull);
    {   /* 009bc52b PUSH dword ptr [ECX + 0x50] */
        uint32_t v_ = rd32((c->r[1] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009bc52e: ;
    s3_instruction(c, 0x009bc52eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bc52e MOV ECX,ESI */
    s3_instruction(c, 0x009bc530u, 3u, 0x1450ffull, 0x0ull);
    {   /* 009bc530 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bc533u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bc533u);
L_009bc533: ;
    s3_instruction(c, 0x009bc533u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 009bc533 MOV EBX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bc536u, 5u, 0x369e9ull, 0x0ull);
    goto L_009bc8a4;  /* 009bc536 JMP 0x9bc8a4 */
L_009bc53b: ;
    s3_instruction(c, 0x009bc53bu, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc53b PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc53eu, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc53e LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc541u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc542u, 5u, 0xffb7cdf1e8ull, 0x0ull);
    {   /* 009bc542 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc547u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc547u);
    s3_instruction(c, 0x009bc547u, 6u, 0xb3e6c80ddcull, 0x0ull);
    {   /* 009bc547 FMUL double ptr [0xb3e6c8] */
        double v_ = rdf64(0xb3e6c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc54du, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bc54d LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc550u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc550 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc553u, 5u, 0xffb7ce5ee8ull, 0x0ull);
    {   /* 009bc553 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc558u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc558u);
    s3_instruction(c, 0x009bc558u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bc558 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bc55bu, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009bc55b MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009bc561u, 3u, 0x4040ddull, 0x0ull);
    fpush(c, rdf64((c->r[0] + 0x40u)));  /* 009bc561 FLD double ptr [EAX + 0x40] */
    s3_instruction(c, 0x009bc564u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc564 MOV ECX,EBX */
L_009bc566: ;
    s3_instruction(c, 0x009bc566u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc566 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc567u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc567 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc568u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc568 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc56bu, 5u, 0xffb7ce46e8ull, 0x0ull);
    {   /* 009bc56b CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc570u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc570u);
    s3_instruction(c, 0x009bc570u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bc570 MOV dword ptr [EBX + 0x10],EAX */
L_009bc573: ;
    s3_instruction(c, 0x009bc573u, 6u, 0x110b6ffull, 0x0ull);
    {   /* 009bc573 PUSH dword ptr [ESI + 0x110] */
        uint32_t v_ = rd32((c->r[6] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc579u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009bc579 MOV ECX,EDI */
    s3_instruction(c, 0x009bc57bu, 1u, 0x53ull, 0x0ull);
    {   /* 009bc57b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc57cu, 5u, 0xffff50c5e8ull, 0x0ull);
    {   /* 009bc57c CALL 0x9b1646 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc581u);
        recomp_call(c, 0x9b1646u);
    }
    s3_verify_return(c, 0x009bc581u);
    s3_instruction(c, 0x009bc581u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009bc581 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc584u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009bc584 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009bc586u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bc586 MOV ECX,ESI */
    s3_instruction(c, 0x009bc588u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009bc588 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bc58bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bc58bu);
    s3_instruction(c, 0x009bc58bu, 2u, 0xa6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009bc533;  /* 009bc58b JMP 0x9bc533 */
L_009bc58d: ;
    s3_instruction(c, 0x009bc58du, 7u, 0x300000248bb83ull, 0x0ull);
    {   /* 009bc58d CMP dword ptr [EBX + 0x248],0x3 */
        uint32_t ad_ = (c->r[3] + 0x248u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc594u, 6u, 0x300850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bc89a; }  /* 009bc594 JNE 0x9bc89a */
    s3_instruction(c, 0x009bc59au, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 009bc59a MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x009bc59du, 3u, 0x20c383ull, 0x0ull);
    {   /* 009bc59d ADD EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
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
    s3_instruction(c, 0x009bc5a0u, 3u, 0x3f883ull, 0x0ull);
    {   /* 009bc5a0 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc5a3u, 2u, 0x186aull, 0x0ull);
    {   /* 009bc5a3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc5a5u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc5a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc5a6u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 009bc5a6 MOV ESI,EBX */
    s3_instruction(c, 0x009bc5a8u, 6u, 0xffffff30bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffff30u);  /* 009bc5a8 LEA EDI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009bc5aeu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 009bc5ae MOVSD.REP */
    s3_instruction(c, 0x009bc5b0u, 6u, 0x1ac840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc762; }  /* 009bc5b0 JE 0x9bc762 */
    s3_instruction(c, 0x009bc5b6u, 3u, 0x4f883ull, 0x0ull);
    {   /* 009bc5b6 CMP EAX,0x4 */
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
    s3_instruction(c, 0x009bc5b9u, 6u, 0x181840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc740; }  /* 009bc5b9 JE 0x9bc740 */
    s3_instruction(c, 0x009bc5bfu, 3u, 0x5f883ull, 0x0ull);
    {   /* 009bc5bf CMP EAX,0x5 */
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
    s3_instruction(c, 0x009bc5c2u, 6u, 0x12b840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc6f3; }  /* 009bc5c2 JE 0x9bc6f3 */
    s3_instruction(c, 0x009bc5c8u, 3u, 0x6f883ull, 0x0ull);
    {   /* 009bc5c8 CMP EAX,0x6 */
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
    s3_instruction(c, 0x009bc5cbu, 6u, 0x16f840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bc740; }  /* 009bc5cb JE 0x9bc740 */
    s3_instruction(c, 0x009bc5d1u, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bc5dc; }  /* 009bc5d1 JLE 0x9bc5dc */
    s3_instruction(c, 0x009bc5d3u, 3u, 0x8f883ull, 0x0ull);
    {   /* 009bc5d3 CMP EAX,0x8 */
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
    s3_instruction(c, 0x009bc5d6u, 6u, 0x1178e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009bc6f3; }  /* 009bc5d6 JLE 0x9bc6f3 */
L_009bc5dc: ;
    s3_instruction(c, 0x009bc5dcu, 3u, 0x4073ffull, 0x0ull);
    {   /* 009bc5dc PUSH dword ptr [EBX + 0x40] */
        uint32_t v_ = rd32((c->r[3] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc5dfu, 3u, 0x30438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x30u);  /* 009bc5df LEA EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bc5e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc5e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc5e3u, 5u, 0xffb7cd50e8ull, 0x0ull);
    {   /* 009bc5e3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc5e8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc5e8u);
    s3_instruction(c, 0x009bc5e8u, 3u, 0xec5dddull, 0x0ull);
    {   /* 009bc5e8 FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc5ebu, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 009bc5eb FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009bc5eeu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 009bc5ee MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009bc5f1u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc5f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc5f2u, 3u, 0xc708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xcu);  /* 009bc5f2 LEA ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x009bc5f5u, 6u, 0xaf0e100ddcull, 0x0ull);
    {   /* 009bc5f5 FMUL double ptr [0xaf0e10] */
        double v_ = rdf64(0xaf0e10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc5fbu, 1u, 0x59ull, 0x0ull);
    {   /* 009bc5fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc5fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bc5fc MOV ECX,ESI */
    s3_instruction(c, 0x009bc5feu, 3u, 0xe455ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));  /* 009bc5fe FST double ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009bc601u, 3u, 0xcc5dddull, 0x0ull);
    {   /* 009bc601 FSTP double ptr [EBP + -0x34] */
        wrf64((c->r[5] + 0xffffffccu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc604u, 5u, 0xffcb5ef3e8ull, 0x0ull);
    {   /* 009bc604 CALL 0x6724fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc609u);
        recomp_call(c, 0x6724fcu);
    }
    s3_verify_return(c, 0x009bc609u);
    s3_instruction(c, 0x009bc609u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc609 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc60cu, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc60c FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc60fu, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc60f FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc612u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc612 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc618u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc618 FNSTSW AX */
    s3_instruction(c, 0x009bc61au, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc61a SAHF */
    s3_instruction(c, 0x009bc61bu, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc638; }  /* 009bc61b JBE 0x9bc638 */
    s3_instruction(c, 0x009bc61du, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc61d FSTP ST0 */
    s3_instruction(c, 0x009bc61fu, 3u, 0xc445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc4u)));  /* 009bc61f FLD double ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009bc622u, 3u, 0xf475dcull, 0x0ull);
    {   /* 009bc622 FDIV double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc625u, 3u, 0xcc4ddcull, 0x0ull);
    {   /* 009bc625 FMUL double ptr [EBP + -0x34] */
        double v_ = rdf64((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc628u, 3u, 0xec6ddcull, 0x0ull);
    {   /* 009bc628 FSUBR double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009bc62bu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bc62b FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bc631u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc631 FNSTSW AX */
    s3_instruction(c, 0x009bc633u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc633 SAHF */
    s3_instruction(c, 0x009bc634u, 2u, 0x2d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc663; }  /* 009bc634 JAE 0x9bc663 */
    s3_instruction(c, 0x009bc636u, 2u, 0x27ebull, 0x0ull);
    goto L_009bc65f;  /* 009bc636 JMP 0x9bc65f */
L_009bc638: ;
    s3_instruction(c, 0x009bc638u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc638 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc63bu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc63b FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc641u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc641 FNSTSW AX */
    s3_instruction(c, 0x009bc643u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc643 SAHF */
    s3_instruction(c, 0x009bc644u, 2u, 0x1d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc663; }  /* 009bc644 JAE 0x9bc663 */
    s3_instruction(c, 0x009bc646u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc646 FSTP ST0 */
    s3_instruction(c, 0x009bc648u, 3u, 0xc445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc4u)));  /* 009bc648 FLD double ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009bc64bu, 3u, 0xf475dcull, 0x0ull);
    {   /* 009bc64b FDIV double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc64eu, 3u, 0xcc4ddcull, 0x0ull);
    {   /* 009bc64e FMUL double ptr [EBP + -0x34] */
        double v_ = rdf64((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc651u, 3u, 0xec45dcull, 0x0ull);
    {   /* 009bc651 FADD double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc654u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bc654 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bc65au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc65a FNSTSW AX */
    s3_instruction(c, 0x009bc65cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc65c SAHF */
    s3_instruction(c, 0x009bc65du, 2u, 0x476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc663; }  /* 009bc65d JBE 0x9bc663 */
L_009bc65f: ;
    s3_instruction(c, 0x009bc65fu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc65f FSTP ST0 */
    s3_instruction(c, 0x009bc661u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bc661 FLDZ */
L_009bc663: ;
    s3_instruction(c, 0x009bc663u, 3u, 0x304b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30u);  /* 009bc663 LEA ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bc666u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc666 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc667u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc667 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc668u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc668 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc66bu, 5u, 0xffb7cd46e8ull, 0x0ull);
    {   /* 009bc66b CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc670u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc670u);
    s3_instruction(c, 0x009bc670u, 3u, 0x404389ull, 0x0ull);
    wr32((c->r[3] + 0x40u), (uint32_t)(c->r[0]));  /* 009bc670 MOV dword ptr [EBX + 0x40],EAX */
    s3_instruction(c, 0x009bc673u, 3u, 0x5873ffull, 0x0ull);
    {   /* 009bc673 PUSH dword ptr [EBX + 0x58] */
        uint32_t v_ = rd32((c->r[3] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc676u, 3u, 0x48438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x48u);  /* 009bc676 LEA EAX,dword ptr [EBX + 0x48] */
    s3_instruction(c, 0x009bc679u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc67au, 5u, 0xffb7ccb9e8ull, 0x0ull);
    {   /* 009bc67a CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc67fu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc67fu);
    s3_instruction(c, 0x009bc67fu, 3u, 0xec5dddull, 0x0ull);
    {   /* 009bc67f FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc682u, 3u, 0xe445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe4u)));  /* 009bc682 FLD double ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009bc685u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc685 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc686u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc686 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc687u, 3u, 0xcc5dddull, 0x0ull);
    {   /* 009bc687 FSTP double ptr [EBP + -0x34] */
        wrf64((c->r[5] + 0xffffffccu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc68au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bc68a MOV ECX,ESI */
    s3_instruction(c, 0x009bc68cu, 5u, 0xffcb5e6be8ull, 0x0ull);
    {   /* 009bc68c CALL 0x6724fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc691u);
        recomp_call(c, 0x6724fcu);
    }
    s3_verify_return(c, 0x009bc691u);
    s3_instruction(c, 0x009bc691u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc691 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc694u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc694 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc697u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc697 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc69au, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc69a FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc6a0u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc6a0 FNSTSW AX */
    s3_instruction(c, 0x009bc6a2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc6a2 SAHF */
    s3_instruction(c, 0x009bc6a3u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc6c0; }  /* 009bc6a3 JBE 0x9bc6c0 */
    s3_instruction(c, 0x009bc6a5u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc6a5 FSTP ST0 */
    s3_instruction(c, 0x009bc6a7u, 3u, 0xc445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc4u)));  /* 009bc6a7 FLD double ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009bc6aau, 3u, 0xf475dcull, 0x0ull);
    {   /* 009bc6aa FDIV double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc6adu, 3u, 0xcc4ddcull, 0x0ull);
    {   /* 009bc6ad FMUL double ptr [EBP + -0x34] */
        double v_ = rdf64((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc6b0u, 3u, 0xec6ddcull, 0x0ull);
    {   /* 009bc6b0 FSUBR double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x009bc6b3u, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bc6b3 FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bc6b9u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc6b9 FNSTSW AX */
    s3_instruction(c, 0x009bc6bbu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc6bb SAHF */
    s3_instruction(c, 0x009bc6bcu, 2u, 0x2d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc6eb; }  /* 009bc6bc JAE 0x9bc6eb */
    s3_instruction(c, 0x009bc6beu, 2u, 0x27ebull, 0x0ull);
    goto L_009bc6e7;  /* 009bc6be JMP 0x9bc6e7 */
L_009bc6c0: ;
    s3_instruction(c, 0x009bc6c0u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 009bc6c0 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x009bc6c3u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 009bc6c3 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc6c9u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc6c9 FNSTSW AX */
    s3_instruction(c, 0x009bc6cbu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc6cb SAHF */
    s3_instruction(c, 0x009bc6ccu, 2u, 0x1d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009bc6eb; }  /* 009bc6cc JAE 0x9bc6eb */
    s3_instruction(c, 0x009bc6ceu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc6ce FSTP ST0 */
    s3_instruction(c, 0x009bc6d0u, 3u, 0xc445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffc4u)));  /* 009bc6d0 FLD double ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009bc6d3u, 3u, 0xf475dcull, 0x0ull);
    {   /* 009bc6d3 FDIV double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x009bc6d6u, 3u, 0xcc4ddcull, 0x0ull);
    {   /* 009bc6d6 FMUL double ptr [EBP + -0x34] */
        double v_ = rdf64((c->r[5] + 0xffffffccu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc6d9u, 3u, 0xec45dcull, 0x0ull);
    {   /* 009bc6d9 FADD double ptr [EBP + -0x14] */
        double v_ = rdf64((c->r[5] + 0xffffffecu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc6dcu, 6u, 0xaf0de815dcull, 0x0ull);
    fcom(c, ST(c, 0), rdf64(0xaf0de8u));  /* 009bc6dc FCOM double ptr [0xaf0de8] */
    s3_instruction(c, 0x009bc6e2u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc6e2 FNSTSW AX */
    s3_instruction(c, 0x009bc6e4u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc6e4 SAHF */
    s3_instruction(c, 0x009bc6e5u, 2u, 0x476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009bc6eb; }  /* 009bc6e5 JBE 0x9bc6eb */
L_009bc6e7: ;
    s3_instruction(c, 0x009bc6e7u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc6e7 FSTP ST0 */
    s3_instruction(c, 0x009bc6e9u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bc6e9 FLDZ */
L_009bc6eb: ;
    s3_instruction(c, 0x009bc6ebu, 3u, 0x484b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x48u);  /* 009bc6eb LEA ECX,dword ptr [EBX + 0x48] */
    s3_instruction(c, 0x009bc6eeu, 5u, 0xdfe9ull, 0x0ull);
    goto L_009bc7d2;  /* 009bc6ee JMP 0x9bc7d2 */
L_009bc6f3: ;
    s3_instruction(c, 0x009bc6f3u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc6f3 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc6f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc6f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc6f7u, 5u, 0xffb7cc3ce8ull, 0x0ull);
    {   /* 009bc6f7 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc6fcu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc6fcu);
    s3_instruction(c, 0x009bc6fcu, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc6fc FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc6ffu, 5u, 0xa5914e8ull, 0x0ull);
    {   /* 009bc6ff CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc704u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc704u);
    s3_instruction(c, 0x009bc704u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc704 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc705u, 5u, 0xa5329e8ull, 0x0ull);
    {   /* 009bc705 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc70au);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc70au);
    s3_instruction(c, 0x009bc70au, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 009bc70a MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x009bc70du, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bc70d ADD ESP,0xc */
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
    s3_instruction(c, 0x009bc710u, 3u, 0x64c183ull, 0x0ull);
    {   /* 009bc710 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
L_009bc713: ;
    s3_instruction(c, 0x009bc713u, 2u, 0xc13bull, 0x0ull);
    {   /* 009bc713 CMP EAX,ECX */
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
    s3_instruction(c, 0x009bc715u, 6u, 0xc48d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bc7df; }  /* 009bc715 JGE 0x9bc7df */
    s3_instruction(c, 0x009bc71bu, 3u, 0x4073ffull, 0x0ull);
    {   /* 009bc71b PUSH dword ptr [EBX + 0x40] */
        uint32_t v_ = rd32((c->r[3] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc71eu, 3u, 0x30438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x30u);  /* 009bc71e LEA EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bc721u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc722u, 5u, 0xffb7cc11e8ull, 0x0ull);
    {   /* 009bc722 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc727u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc727u);
    s3_instruction(c, 0x009bc727u, 6u, 0xb3e6c80ddcull, 0x0ull);
    {   /* 009bc727 FMUL double ptr [0xb3e6c8] */
        double v_ = rdf64(0xb3e6c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc72du, 3u, 0x304b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30u);  /* 009bc72d LEA ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bc730u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc730 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc733u, 5u, 0xffb7cc7ee8ull, 0x0ull);
    {   /* 009bc733 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc738u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc738u);
    s3_instruction(c, 0x009bc738u, 3u, 0x404389ull, 0x0ull);
    wr32((c->r[3] + 0x40u), (uint32_t)(c->r[0]));  /* 009bc738 MOV dword ptr [EBX + 0x40],EAX */
    s3_instruction(c, 0x009bc73bu, 5u, 0x9fe9ull, 0x0ull);
    goto L_009bc7df;  /* 009bc73b JMP 0x9bc7df */
L_009bc740: ;
    s3_instruction(c, 0x009bc740u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc740 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc743u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc743 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc744u, 5u, 0xffb7cbefe8ull, 0x0ull);
    {   /* 009bc744 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc749u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc749u);
    s3_instruction(c, 0x009bc749u, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc749 FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc74cu, 5u, 0xa58c7e8ull, 0x0ull);
    {   /* 009bc74c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc751u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc751u);
    s3_instruction(c, 0x009bc751u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc751 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc752u, 5u, 0xa52dce8ull, 0x0ull);
    {   /* 009bc752 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc757u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc757u);
    s3_instruction(c, 0x009bc757u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 009bc757 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x009bc75au, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bc75a ADD ESP,0xc */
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
    s3_instruction(c, 0x009bc75du, 3u, 0x28c183ull, 0x0ull);
    {   /* 009bc75d ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x009bc760u, 2u, 0xb1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009bc713;  /* 009bc760 JMP 0x9bc713 */
L_009bc762: ;
    s3_instruction(c, 0x009bc762u, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc762 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc765u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc765 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc766u, 5u, 0xffb7cbcde8ull, 0x0ull);
    {   /* 009bc766 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc76bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc76bu);
    s3_instruction(c, 0x009bc76bu, 3u, 0xdc65dcull, 0x0ull);
    {   /* 009bc76b FSUB double ptr [EBP + -0x24] */
        double v_ = rdf64((c->r[5] + 0xffffffdcu));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bc76eu, 5u, 0xa58a5e8ull, 0x0ull);
    {   /* 009bc76e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc773u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bc773u);
    s3_instruction(c, 0x009bc773u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc774u, 5u, 0xa52bae8ull, 0x0ull);
    {   /* 009bc774 CALL 0xa61a33 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc779u);
        recomp_call(c, 0xa61a33u);
    }
    s3_verify_return(c, 0x009bc779u);
    s3_instruction(c, 0x009bc779u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 009bc779 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x009bc77cu, 3u, 0x28c183ull, 0x0ull);
    {   /* 009bc77c ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x009bc77fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009bc77f ADD ESP,0xc */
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
    s3_instruction(c, 0x009bc782u, 2u, 0xc13bull, 0x0ull);
    {   /* 009bc782 CMP EAX,ECX */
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
    s3_instruction(c, 0x009bc784u, 2u, 0x207dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bc7a6; }  /* 009bc784 JGE 0x9bc7a6 */
    s3_instruction(c, 0x009bc786u, 3u, 0x4073ffull, 0x0ull);
    {   /* 009bc786 PUSH dword ptr [EBX + 0x40] */
        uint32_t v_ = rd32((c->r[3] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc789u, 3u, 0x30438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x30u);  /* 009bc789 LEA EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bc78cu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc78c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc78du, 5u, 0xffb7cba6e8ull, 0x0ull);
    {   /* 009bc78d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc792u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc792u);
    s3_instruction(c, 0x009bc792u, 6u, 0xb3e6c80ddcull, 0x0ull);
    {   /* 009bc792 FMUL double ptr [0xb3e6c8] */
        double v_ = rdf64(0xb3e6c8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc798u, 3u, 0x304b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30u);  /* 009bc798 LEA ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bc79bu, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc79b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc79eu, 5u, 0xffb7cc13e8ull, 0x0ull);
    {   /* 009bc79e CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc7a3u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc7a3u);
    s3_instruction(c, 0x009bc7a3u, 3u, 0x404389ull, 0x0ull);
    wr32((c->r[3] + 0x40u), (uint32_t)(c->r[0]));  /* 009bc7a3 MOV dword ptr [EBX + 0x40],EAX */
L_009bc7a6: ;
    s3_instruction(c, 0x009bc7a6u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc7a6 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7a9u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc7a9 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc7acu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc7ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7adu, 5u, 0xffb7cb86e8ull, 0x0ull);
    {   /* 009bc7ad CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc7b2u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc7b2u);
    s3_instruction(c, 0x009bc7b2u, 3u, 0x2045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x20u)));  /* 009bc7b2 FILD dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x009bc7b5u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc7b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc7b6u, 2u, 0xd9deull, 0x0ull);
    {   /* 009bc7b6 FCOMPP */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    s3_instruction(c, 0x009bc7b8u, 1u, 0x59ull, 0x0ull);
    {   /* 009bc7b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bc7b9u, 7u, 0x641c45c7ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(0x64u));  /* 009bc7b9 MOV dword ptr [EBP + 0x1c],0x64 */
    s3_instruction(c, 0x009bc7c0u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009bc7c0 FNSTSW AX */
    s3_instruction(c, 0x009bc7c2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009bc7c2 SAHF */
    s3_instruction(c, 0x009bc7c3u, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009bc7cc; }  /* 009bc7c3 JA 0x9bc7cc */
    s3_instruction(c, 0x009bc7c5u, 7u, 0xffffff9c1c45c7ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(0xffffff9cu));  /* 009bc7c5 MOV dword ptr [EBP + 0x1c],0xffffff9c */
L_009bc7cc: ;
    s3_instruction(c, 0x009bc7ccu, 3u, 0x1c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x1cu)));  /* 009bc7cc FILD dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x009bc7cfu, 3u, 0x484b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x48u);  /* 009bc7cf LEA ECX,dword ptr [EBX + 0x48] */
L_009bc7d2: ;
    s3_instruction(c, 0x009bc7d2u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc7d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7d3u, 1u, 0x51ull, 0x0ull);
    {   /* 009bc7d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7d4u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc7d4 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc7d7u, 5u, 0xffb7cbdae8ull, 0x0ull);
    {   /* 009bc7d7 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc7dcu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc7dcu);
    s3_instruction(c, 0x009bc7dcu, 3u, 0x584389ull, 0x0ull);
    wr32((c->r[3] + 0x58u), (uint32_t)(c->r[0]));  /* 009bc7dc MOV dword ptr [EBX + 0x58],EAX */
L_009bc7df: ;
    s3_instruction(c, 0x009bc7dfu, 3u, 0x1073ffull, 0x0ull);
    {   /* 009bc7df PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7e2u, 1u, 0x53ull, 0x0ull);
    {   /* 009bc7e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7e3u, 5u, 0xffb7cb50e8ull, 0x0ull);
    {   /* 009bc7e3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc7e8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc7e8u);
    s3_instruction(c, 0x009bc7e8u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc7e8 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc7ebu, 3u, 0x4073ffull, 0x0ull);
    {   /* 009bc7eb PUSH dword ptr [EBX + 0x40] */
        uint32_t v_ = rd32((c->r[3] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7eeu, 3u, 0x30438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x30u);  /* 009bc7ee LEA EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x009bc7f1u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc7f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc7f2u, 5u, 0xffb7cb41e8ull, 0x0ull);
    {   /* 009bc7f2 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc7f7u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc7f7u);
    s3_instruction(c, 0x009bc7f7u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc7f7 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc7fau, 6u, 0xffffff70b5ffull, 0x0ull);
    {   /* 009bc7fa PUSH dword ptr [EBP + -0x90] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc800u, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 009bc800 FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009bc803u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 009bc803 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009bc809u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc80au, 3u, 0xd45dddull, 0x0ull);
    {   /* 009bc80a FSTP double ptr [EBP + -0x2c] */
        wrf64((c->r[5] + 0xffffffd4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc80du, 5u, 0xffb7cb26e8ull, 0x0ull);
    {   /* 009bc80d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc812u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc812u);
    s3_instruction(c, 0x009bc812u, 3u, 0xe445dcull, 0x0ull);
    {   /* 009bc812 FADD double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc815u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009bc815 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009bc818u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc818 MOV ECX,EBX */
    s3_instruction(c, 0x009bc81au, 3u, 0xd44ddcull, 0x0ull);
    {   /* 009bc81a FMUL double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc81du, 6u, 0xb3e6c00ddcull, 0x0ull);
    {   /* 009bc81d FMUL double ptr [0xb3e6c0] */
        double v_ = rdf64(0xb3e6c0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc823u, 3u, 0xf445dcull, 0x0ull);
    {   /* 009bc823 FADD double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc826u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009bc826 FLD ST0 */
    s3_instruction(c, 0x009bc828u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc828 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc82bu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc82b FSTP ST0 */
    s3_instruction(c, 0x009bc82du, 5u, 0xffb7cb84e8ull, 0x0ull);
    {   /* 009bc82d CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc832u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc832u);
    s3_instruction(c, 0x009bc832u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 009bc832 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x009bc835u, 3u, 0x2873ffull, 0x0ull);
    {   /* 009bc835 PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc838u, 3u, 0x18438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18u);  /* 009bc838 LEA EAX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc83bu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc83b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc83cu, 5u, 0xffb7caf7e8ull, 0x0ull);
    {   /* 009bc83c CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc841u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc841u);
    s3_instruction(c, 0x009bc841u, 3u, 0xf45dddull, 0x0ull);
    {   /* 009bc841 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc844u, 3u, 0x5873ffull, 0x0ull);
    {   /* 009bc844 PUSH dword ptr [EBX + 0x58] */
        uint32_t v_ = rd32((c->r[3] + 0x58u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc847u, 3u, 0x48438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x48u);  /* 009bc847 LEA EAX,dword ptr [EBX + 0x48] */
    s3_instruction(c, 0x009bc84au, 1u, 0x50ull, 0x0ull);
    {   /* 009bc84a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc84bu, 5u, 0xffb7cae8e8ull, 0x0ull);
    {   /* 009bc84b CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc850u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc850u);
    s3_instruction(c, 0x009bc850u, 3u, 0xe45dddull, 0x0ull);
    {   /* 009bc850 FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc853u, 3u, 0x8875ffull, 0x0ull);
    {   /* 009bc853 PUSH dword ptr [EBP + -0x78] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc856u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 009bc856 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x009bc85cu, 1u, 0x50ull, 0x0ull);
    {   /* 009bc85c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc85du, 5u, 0xffb7cad6e8ull, 0x0ull);
    {   /* 009bc85d CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc862u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bc862u);
    s3_instruction(c, 0x009bc862u, 3u, 0xe445dcull, 0x0ull);
    {   /* 009bc862 FADD double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc865u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009bc865 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009bc868u, 3u, 0x184b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x18u);  /* 009bc868 LEA ECX,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x009bc86bu, 3u, 0xd44ddcull, 0x0ull);
    {   /* 009bc86b FMUL double ptr [EBP + -0x2c] */
        double v_ = rdf64((c->r[5] + 0xffffffd4u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc86eu, 6u, 0xb3e6c00ddcull, 0x0ull);
    {   /* 009bc86e FMUL double ptr [0xb3e6c0] */
        double v_ = rdf64(0xb3e6c0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x009bc874u, 3u, 0xf445dcull, 0x0ull);
    {   /* 009bc874 FADD double ptr [EBP + -0xc] */
        double v_ = rdf64((c->r[5] + 0xfffffff4u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009bc877u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009bc877 FLD ST0 */
    s3_instruction(c, 0x009bc879u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bc879 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bc87cu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bc87c FSTP ST0 */
    s3_instruction(c, 0x009bc87eu, 5u, 0xffb7cb33e8ull, 0x0ull);
    {   /* 009bc87e CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc883u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bc883u);
    s3_instruction(c, 0x009bc883u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 009bc883 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009bc886u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 009bc886 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x009bc889u, 2u, 0x6aull, 0x0ull);
    {   /* 009bc889 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc88bu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 009bc88b LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009bc891u, 1u, 0x50ull, 0x0ull);
    {   /* 009bc891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc892u, 5u, 0xffff7d2ae8ull, 0x0ull);
    {   /* 009bc892 CALL 0x9b45c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bc897u);
        CALL_FN(009b45c1);
    }
    s3_verify_return(c, 0x009bc897u);
    s3_instruction(c, 0x009bc897u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 009bc897 MOV EBX,dword ptr [EBP + -0x4] */
L_009bc89a: ;
    s3_instruction(c, 0x009bc89au, 3u, 0xc75ffull, 0x0ull);
    {   /* 009bc89a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bc89du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009bc89d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009bc89fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bc89f MOV ECX,EBX */
    s3_instruction(c, 0x009bc8a1u, 3u, 0x1850ffull, 0x0ull);
    {   /* 009bc8a1 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x9bc8a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009bc8a4u);
L_009bc8a4: ;
    s3_instruction(c, 0x009bc8a4u, 2u, 0xff33ull, 0x0ull);
    {   /* 009bc8a4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bc8a6u, 5u, 0xfffff608e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009bbeb3;  /* 009bc8a6 JMP 0x9bbeb3 */
L_009bc8ab: ;
    s3_instruction(c, 0x009bc8abu, 1u, 0x5full, 0x0ull);
    {   /* 009bc8ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bc8acu, 1u, 0x5eull, 0x0ull);
    {   /* 009bc8ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bc8adu, 1u, 0x5bull, 0x0ull);
    {   /* 009bc8ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bc8aeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bc8ae LEAVE */
    s3_instruction(c, 0x009bc8afu, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 009bc8af RET 0x20 */
}
void fn_009be403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009be403u, 1u, 0x55ull, 0x0ull);
    {   /* 009be403 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be404u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009be404 MOV EBP,ESP */
    s3_instruction(c, 0x009be406u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 009be406 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x009be409u, 1u, 0x53ull, 0x0ull);
    {   /* 009be409 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be40au, 1u, 0x56ull, 0x0ull);
    {   /* 009be40a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be40bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009be40b MOV ESI,ECX */
    s3_instruction(c, 0x009be40du, 2u, 0xdb33ull, 0x0ull);
    {   /* 009be40d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be40fu, 6u, 0x14c9e39ull, 0x0ull);
    {   /* 009be40f CMP dword ptr [ESI + 0x14c],EBX */
        uint32_t ad_ = (c->r[6] + 0x14cu);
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
    s3_instruction(c, 0x009be415u, 1u, 0x57ull, 0x0ull);
    {   /* 009be415 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be416u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be42f; }  /* 009be416 JE 0x9be42f */
    s3_instruction(c, 0x009be418u, 6u, 0x4b49e39ull, 0x0ull);
    {   /* 009be418 CMP dword ptr [ESI + 0x4b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4b4u);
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
    s3_instruction(c, 0x009be41eu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be42f; }  /* 009be41e JNE 0x9be42f */
    s3_instruction(c, 0x009be420u, 10u, 0x1b0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x1bu));  /* 009be420 MOV dword ptr [ESI + 0x480],0x1b */
    s3_instruction(c, 0x009be42au, 5u, 0x815e9ull, 0x0ull);
    goto L_009bec44;  /* 009be42a JMP 0x9bec44 */
L_009be42f: ;
    s3_instruction(c, 0x009be42fu, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 009be42f MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009be432u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009be432 CMP ECX,EBX */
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
    s3_instruction(c, 0x009be434u, 5u, 0xbedb54bfull, 0x0ull);
    c->r[7] = 0xbedb54u;  /* 009be434 MOV EDI,0xbedb54 */
    s3_instruction(c, 0x009be439u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be451; }  /* 009be439 JE 0x9be451 */
    s3_instruction(c, 0x009be43bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009be43b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009be43du, 1u, 0x57ull, 0x0ull);
    {   /* 009be43d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be43eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009be43e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9be441u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009be441u);
    s3_instruction(c, 0x009be441u, 2u, 0xc085ull, 0x0ull);
    {   /* 009be441 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be443u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be451; }  /* 009be443 JE 0x9be451 */
    s3_instruction(c, 0x009be445u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 009be445 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009be448u, 2u, 0xc33bull, 0x0ull);
    {   /* 009be448 CMP EAX,EBX */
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
    s3_instruction(c, 0x009be44au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be451; }  /* 009be44a JE 0x9be451 */
    s3_instruction(c, 0x009be44cu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009be44c ADD EAX,-0x4 */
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
    s3_instruction(c, 0x009be44fu, 2u, 0x2ebull, 0x0ull);
    goto L_009be453;  /* 009be44f JMP 0x9be453 */
L_009be451: ;
    s3_instruction(c, 0x009be451u, 2u, 0xc033ull, 0x0ull);
    {   /* 009be451 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009be453: ;
    s3_instruction(c, 0x009be453u, 2u, 0xc33bull, 0x0ull);
    {   /* 009be453 CMP EAX,EBX */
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
    s3_instruction(c, 0x009be455u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be486; }  /* 009be455 JE 0x9be486 */
    s3_instruction(c, 0x009be457u, 6u, 0x2349839ull, 0x0ull);
    {   /* 009be457 CMP dword ptr [EAX + 0x234],EBX */
        uint32_t ad_ = (c->r[0] + 0x234u);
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
    s3_instruction(c, 0x009be45du, 2u, 0x4675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be4a5; }  /* 009be45d JNE 0x9be4a5 */
    s3_instruction(c, 0x009be45fu, 6u, 0x2409839ull, 0x0ull);
    {   /* 009be45f CMP dword ptr [EAX + 0x240],EBX */
        uint32_t ad_ = (c->r[0] + 0x240u);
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
    s3_instruction(c, 0x009be465u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be4a5; }  /* 009be465 JNE 0x9be4a5 */
    s3_instruction(c, 0x009be467u, 6u, 0x2b09839ull, 0x0ull);
    {   /* 009be467 CMP dword ptr [EAX + 0x2b0],EBX */
        uint32_t ad_ = (c->r[0] + 0x2b0u);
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
    s3_instruction(c, 0x009be46du, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be4a5; }  /* 009be46d JNE 0x9be4a5 */
    s3_instruction(c, 0x009be46fu, 6u, 0x458b0ffull, 0x0ull);
    {   /* 009be46f PUSH dword ptr [EAX + 0x458] */
        uint32_t v_ = rd32((c->r[0] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be475u, 5u, 0x45005ull, 0x0ull);
    {   /* 009be475 ADD EAX,0x450 */
        uint32_t a_ = c->r[0], b_ = 0x450u;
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
    s3_instruction(c, 0x009be47au, 1u, 0x50ull, 0x0ull);
    {   /* 009be47a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be47bu, 5u, 0xffb4a615e8ull, 0x0ull);
    {   /* 009be47b CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be480u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009be480u);
    s3_instruction(c, 0x009be480u, 2u, 0xc085ull, 0x0ull);
    {   /* 009be480 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be482u, 1u, 0x59ull, 0x0ull);
    {   /* 009be482 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be483u, 1u, 0x59ull, 0x0ull);
    {   /* 009be483 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be484u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be4a5; }  /* 009be484 JNE 0x9be4a5 */
L_009be486: ;
    s3_instruction(c, 0x009be486u, 6u, 0x4ac9e39ull, 0x0ull);
    {   /* 009be486 CMP dword ptr [ESI + 0x4ac],EBX */
        uint32_t ad_ = (c->r[6] + 0x4acu);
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
    s3_instruction(c, 0x009be48cu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be4a5; }  /* 009be48c JE 0x9be4a5 */
    s3_instruction(c, 0x009be48eu, 6u, 0x4b09e39ull, 0x0ull);
    {   /* 009be48e CMP dword ptr [ESI + 0x4b0],EBX */
        uint32_t ad_ = (c->r[6] + 0x4b0u);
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
    s3_instruction(c, 0x009be494u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be4a5; }  /* 009be494 JNE 0x9be4a5 */
    s3_instruction(c, 0x009be496u, 10u, 0x1c0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x1cu));  /* 009be496 MOV dword ptr [ESI + 0x480],0x1c */
    s3_instruction(c, 0x009be4a0u, 5u, 0x79fe9ull, 0x0ull);
    goto L_009bec44;  /* 009be4a0 JMP 0x9bec44 */
L_009be4a5: ;
    s3_instruction(c, 0x009be4a5u, 6u, 0x248868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x248u));  /* 009be4a5 MOV EAX,dword ptr [ESI + 0x248] */
    s3_instruction(c, 0x009be4abu, 3u, 0x1f883ull, 0x0ull);
    {   /* 009be4ab CMP EAX,0x1 */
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
    s3_instruction(c, 0x009be4aeu, 6u, 0x739840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bebed; }  /* 009be4ae JE 0x9bebed */
    s3_instruction(c, 0x009be4b4u, 3u, 0x2f883ull, 0x0ull);
    {   /* 009be4b4 CMP EAX,0x2 */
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
    s3_instruction(c, 0x009be4b7u, 6u, 0x730840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bebed; }  /* 009be4b7 JE 0x9bebed */
    s3_instruction(c, 0x009be4bdu, 3u, 0x3f883ull, 0x0ull);
    {   /* 009be4bd CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be4c0u, 6u, 0x783850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bec49; }  /* 009be4c0 JNE 0x9bec49 */
    s3_instruction(c, 0x009be4c6u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 009be4c6 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009be4c9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009be4c9 CMP ECX,EBX */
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
    s3_instruction(c, 0x009be4cbu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be4e3; }  /* 009be4cb JE 0x9be4e3 */
    s3_instruction(c, 0x009be4cdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009be4cd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009be4cfu, 1u, 0x57ull, 0x0ull);
    {   /* 009be4cf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be4d0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009be4d0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9be4d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009be4d3u);
    s3_instruction(c, 0x009be4d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 009be4d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be4d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be4e3; }  /* 009be4d5 JE 0x9be4e3 */
    s3_instruction(c, 0x009be4d7u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 009be4d7 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009be4dau, 2u, 0xc33bull, 0x0ull);
    {   /* 009be4da CMP EAX,EBX */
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
    s3_instruction(c, 0x009be4dcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be4e3; }  /* 009be4dc JE 0x9be4e3 */
    s3_instruction(c, 0x009be4deu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 009be4de ADD EAX,-0x4 */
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
    s3_instruction(c, 0x009be4e1u, 2u, 0x2ebull, 0x0ull);
    goto L_009be4e5;  /* 009be4e1 JMP 0x9be4e5 */
L_009be4e3: ;
    s3_instruction(c, 0x009be4e3u, 2u, 0xc033ull, 0x0ull);
    {   /* 009be4e3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009be4e5: ;
    s3_instruction(c, 0x009be4e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009be4e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009be4e7u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be534; }  /* 009be4e7 JE 0x9be534 */
    s3_instruction(c, 0x009be4e9u, 6u, 0x2349839ull, 0x0ull);
    {   /* 009be4e9 CMP dword ptr [EAX + 0x234],EBX */
        uint32_t ad_ = (c->r[0] + 0x234u);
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
    s3_instruction(c, 0x009be4efu, 6u, 0x754850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bec49; }  /* 009be4ef JNE 0x9bec49 */
    s3_instruction(c, 0x009be4f5u, 6u, 0x2409839ull, 0x0ull);
    {   /* 009be4f5 CMP dword ptr [EAX + 0x240],EBX */
        uint32_t ad_ = (c->r[0] + 0x240u);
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
    s3_instruction(c, 0x009be4fbu, 6u, 0x748850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bec49; }  /* 009be4fb JNE 0x9bec49 */
    s3_instruction(c, 0x009be501u, 6u, 0x2b09839ull, 0x0ull);
    {   /* 009be501 CMP dword ptr [EAX + 0x2b0],EBX */
        uint32_t ad_ = (c->r[0] + 0x2b0u);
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
    s3_instruction(c, 0x009be507u, 6u, 0x73c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bec49; }  /* 009be507 JNE 0x9bec49 */
    s3_instruction(c, 0x009be50du, 6u, 0x2a49839ull, 0x0ull);
    {   /* 009be50d CMP dword ptr [EAX + 0x2a4],EBX */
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
    s3_instruction(c, 0x009be513u, 6u, 0x730850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bec49; }  /* 009be513 JNE 0x9bec49 */
    s3_instruction(c, 0x009be519u, 6u, 0x458b0ffull, 0x0ull);
    {   /* 009be519 PUSH dword ptr [EAX + 0x458] */
        uint32_t v_ = rd32((c->r[0] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be51fu, 5u, 0x45005ull, 0x0ull);
    {   /* 009be51f ADD EAX,0x450 */
        uint32_t a_ = c->r[0], b_ = 0x450u;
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
    s3_instruction(c, 0x009be524u, 1u, 0x50ull, 0x0ull);
    {   /* 009be524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be525u, 5u, 0xffb4a56be8ull, 0x0ull);
    {   /* 009be525 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be52au);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x009be52au);
    s3_instruction(c, 0x009be52au, 2u, 0xc085ull, 0x0ull);
    {   /* 009be52a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be52cu, 1u, 0x59ull, 0x0ull);
    {   /* 009be52c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be52du, 1u, 0x59ull, 0x0ull);
    {   /* 009be52d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be52eu, 6u, 0x715850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009bec49; }  /* 009be52e JNE 0x9bec49 */
L_009be534: ;
    s3_instruction(c, 0x009be534u, 6u, 0xbebfa03d8bull, 0x0ull);
    c->r[7] = rd32(0xbebfa0u);  /* 009be534 MOV EDI,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009be53au, 3u, 0x38478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 009be53a MOV EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x009be53du, 2u, 0xc33bull, 0x0ull);
    {   /* 009be53d CMP EAX,EBX */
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
    s3_instruction(c, 0x009be53fu, 6u, 0x2b08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x2b0u));  /* 009be53f MOV ECX,dword ptr [ESI + 0x2b0] */
    s3_instruction(c, 0x009be545u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 009be545 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x009be548u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be54e; }  /* 009be548 JNE 0x9be54e */
    s3_instruction(c, 0x009be54au, 2u, 0xc033ull, 0x0ull);
    {   /* 009be54a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be54cu, 2u, 0x3ebull, 0x0ull);
    goto L_009be551;  /* 009be54c JMP 0x9be551 */
L_009be54e: ;
    s3_instruction(c, 0x009be54eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009be54e MOV EAX,dword ptr [EAX + -0x4] */
L_009be551: ;
    s3_instruction(c, 0x009be551u, 1u, 0x48ull, 0x0ull);
    {   /* 009be551 DEC EAX */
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
    s3_instruction(c, 0x009be552u, 2u, 0xc83bull, 0x0ull);
    {   /* 009be552 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be554u, 2u, 0xf76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be565; }  /* 009be554 JBE 0x9be565 */
    s3_instruction(c, 0x009be556u, 10u, 0x20000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x2u));  /* 009be556 MOV dword ptr [ESI + 0x480],0x2 */
    s3_instruction(c, 0x009be560u, 5u, 0x6dfe9ull, 0x0ull);
    goto L_009bec44;  /* 009be560 JMP 0x9bec44 */
L_009be565: ;
    s3_instruction(c, 0x009be565u, 6u, 0x2b49e39ull, 0x0ull);
    {   /* 009be565 CMP dword ptr [ESI + 0x2b4],EBX */
        uint32_t ad_ = (c->r[6] + 0x2b4u);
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
    s3_instruction(c, 0x009be56bu, 2u, 0x6374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be5d0; }  /* 009be56b JE 0x9be5d0 */
    s3_instruction(c, 0x009be56du, 6u, 0x2908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x290u);  /* 009be56d LEA ECX,dword ptr [ESI + 0x290] */
    s3_instruction(c, 0x009be573u, 5u, 0x6d8e8ull, 0x0ull);
    {   /* 009be573 CALL 0x9bec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be578u);
        CALL_FN(009bec50);
    }
    s3_verify_return(c, 0x009be578u);
    s3_instruction(c, 0x009be578u, 3u, 0x384f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x38u));  /* 009be578 MOV ECX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x009be57bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009be57b CMP ECX,EBX */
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
    s3_instruction(c, 0x009be57du, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be595; }  /* 009be57d JE 0x9be595 */
    s3_instruction(c, 0x009be57fu, 3u, 0xfc5939ull, 0x0ull);
    {   /* 009be57f CMP dword ptr [ECX + -0x4],EBX */
        uint32_t ad_ = (c->r[1] + 0xfffffffcu);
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
    s3_instruction(c, 0x009be582u, 2u, 0x117eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009be595; }  /* 009be582 JLE 0x9be595 */
    s3_instruction(c, 0x009be584u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009be584 CMP ECX,EBX */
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
    s3_instruction(c, 0x009be586u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be58c; }  /* 009be586 JNE 0x9be58c */
    s3_instruction(c, 0x009be588u, 2u, 0xc933ull, 0x0ull);
    {   /* 009be588 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be58au, 2u, 0x3ebull, 0x0ull);
    goto L_009be58f;  /* 009be58a JMP 0x9be58f */
L_009be58c: ;
    s3_instruction(c, 0x009be58cu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 009be58c MOV ECX,dword ptr [ECX + -0x4] */
L_009be58f: ;
    s3_instruction(c, 0x009be58fu, 2u, 0xd233ull, 0x0ull);
    {   /* 009be58f XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be591u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9be591u);  /* 009be591 DIV ECX */
    s3_instruction(c, 0x009be593u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009be593 MOV EAX,EDX */
L_009be595: ;
    s3_instruction(c, 0x009be595u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 009be595 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009be598u, 2u, 0xc83bull, 0x0ull);
    {   /* 009be598 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be59au, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be5ab; }  /* 009be59a JE 0x9be5ab */
    s3_instruction(c, 0x009be59cu, 10u, 0x130000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x13u));  /* 009be59c MOV dword ptr [ESI + 0x480],0x13 */
    s3_instruction(c, 0x009be5a6u, 5u, 0x699e9ull, 0x0ull);
    goto L_009bec44;  /* 009be5a6 JMP 0x9bec44 */
L_009be5ab: ;
    s3_instruction(c, 0x009be5abu, 6u, 0x2b89e39ull, 0x0ull);
    {   /* 009be5ab CMP dword ptr [ESI + 0x2b8],EBX */
        uint32_t ad_ = (c->r[6] + 0x2b8u);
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
    s3_instruction(c, 0x009be5b1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be5c1; }  /* 009be5b1 JE 0x9be5c1 */
    s3_instruction(c, 0x009be5b3u, 3u, 0x38478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 009be5b3 MOV EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x009be5b6u, 6u, 0x28c968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x28cu));  /* 009be5b6 MOV EDX,dword ptr [ESI + 0x28c] */
    s3_instruction(c, 0x009be5bcu, 3u, 0x88143bull, 0x0ull);
    {   /* 009be5bc CMP EDX,dword ptr [EAX + ECX*0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + c->r[1] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be5bfu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be5d0; }  /* 009be5bf JE 0x9be5d0 */
L_009be5c1: ;
    s3_instruction(c, 0x009be5c1u, 10u, 0x30000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x3u));  /* 009be5c1 MOV dword ptr [ESI + 0x480],0x3 */
    s3_instruction(c, 0x009be5cbu, 5u, 0x674e9ull, 0x0ull);
    goto L_009bec44;  /* 009be5cb JMP 0x9bec44 */
L_009be5d0: ;
    s3_instruction(c, 0x009be5d0u, 6u, 0x4749e39ull, 0x0ull);
    {   /* 009be5d0 CMP dword ptr [ESI + 0x474],EBX */
        uint32_t ad_ = (c->r[6] + 0x474u);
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
    s3_instruction(c, 0x009be5d6u, 6u, 0x29a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be876; }  /* 009be5d6 JE 0x9be876 */
    s3_instruction(c, 0x009be5dcu, 6u, 0x2e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2e8u));  /* 009be5dc MOV EAX,dword ptr [ESI + 0x2e8] */
    s3_instruction(c, 0x009be5e2u, 6u, 0x2ec863bull, 0x0ull);
    {   /* 009be5e2 CMP EAX,dword ptr [ESI + 0x2ec] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x2ecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be5e8u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be5f9; }  /* 009be5e8 JE 0x9be5f9 */
    s3_instruction(c, 0x009be5eau, 10u, 0x40000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x4u));  /* 009be5ea MOV dword ptr [ESI + 0x480],0x4 */
    s3_instruction(c, 0x009be5f4u, 5u, 0x64be9ull, 0x0ull);
    goto L_009bec44;  /* 009be5f4 JMP 0x9bec44 */
L_009be5f9: ;
    s3_instruction(c, 0x009be5f9u, 6u, 0x3ec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3ecu));  /* 009be5f9 MOV ECX,dword ptr [ESI + 0x3ec] */
    s3_instruction(c, 0x009be5ffu, 6u, 0x3f08e3bull, 0x0ull);
    {   /* 009be5ff CMP ECX,dword ptr [ESI + 0x3f0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x3f0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be605u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be616; }  /* 009be605 JE 0x9be616 */
    s3_instruction(c, 0x009be607u, 10u, 0x50000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x5u));  /* 009be607 MOV dword ptr [ESI + 0x480],0x5 */
    s3_instruction(c, 0x009be611u, 5u, 0x62ee9ull, 0x0ull);
    goto L_009bec44;  /* 009be611 JMP 0x9bec44 */
L_009be616: ;
    s3_instruction(c, 0x009be616u, 2u, 0xc085ull, 0x0ull);
    {   /* 009be616 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be618u, 6u, 0xb6840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be6d4; }  /* 009be618 JE 0x9be6d4 */
    s3_instruction(c, 0x009be61eu, 7u, 0x314be83ull, 0x0ull);
    {   /* 009be61e CMP dword ptr [ESI + 0x314],0x0 */
        uint32_t ad_ = (c->r[6] + 0x314u);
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
    s3_instruction(c, 0x009be625u, 6u, 0x9a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be6c5; }  /* 009be625 JE 0x9be6c5 */
    s3_instruction(c, 0x009be62bu, 7u, 0x340be83ull, 0x0ull);
    {   /* 009be62b CMP dword ptr [ESI + 0x340],0x0 */
        uint32_t ad_ = (c->r[6] + 0x340u);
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
    s3_instruction(c, 0x009be632u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be6c5; }  /* 009be632 JE 0x9be6c5 */
    s3_instruction(c, 0x009be638u, 6u, 0x2f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2f0u);  /* 009be638 LEA ECX,dword ptr [ESI + 0x2f0] */
    s3_instruction(c, 0x009be63eu, 5u, 0x60de8ull, 0x0ull);
    {   /* 009be63e CALL 0x9bec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be643u);
        CALL_FN(009bec50);
    }
    s3_verify_return(c, 0x009be643u);
    s3_instruction(c, 0x009be643u, 2u, 0xd233ull, 0x0ull);
    {   /* 009be643 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be645u, 5u, 0xf0b9ull, 0x0ull);
    c->r[1] = 0xf0u;  /* 009be645 MOV ECX,0xf0 */
    s3_instruction(c, 0x009be64au, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9be64au);  /* 009be64a DIV ECX */
    s3_instruction(c, 0x009be64cu, 6u, 0x31c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x31cu);  /* 009be64c LEA ECX,dword ptr [ESI + 0x31c] */
    s3_instruction(c, 0x009be652u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 009be652 MOV EBX,EDX */
    s3_instruction(c, 0x009be654u, 5u, 0x5f7e8ull, 0x0ull);
    {   /* 009be654 CALL 0x9bec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be659u);
        CALL_FN(009bec50);
    }
    s3_verify_return(c, 0x009be659u);
    s3_instruction(c, 0x009be659u, 2u, 0x506aull, 0x0ull);
    {   /* 009be659 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be65bu, 2u, 0xd233ull, 0x0ull);
    {   /* 009be65b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be65du, 1u, 0x59ull, 0x0ull);
    {   /* 009be65d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be65eu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9be65eu);  /* 009be65e DIV ECX */
    s3_instruction(c, 0x009be660u, 6u, 0x310868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x310u));  /* 009be660 MOV EAX,dword ptr [ESI + 0x310] */
    s3_instruction(c, 0x009be666u, 2u, 0xc33bull, 0x0ull);
    {   /* 009be666 CMP EAX,EBX */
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
    s3_instruction(c, 0x009be668u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be679; }  /* 009be668 JE 0x9be679 */
    s3_instruction(c, 0x009be66au, 10u, 0x190000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x19u));  /* 009be66a MOV dword ptr [ESI + 0x480],0x19 */
    s3_instruction(c, 0x009be674u, 5u, 0x5cbe9ull, 0x0ull);
    goto L_009bec44;  /* 009be674 JMP 0x9bec44 */
L_009be679: ;
    s3_instruction(c, 0x009be679u, 6u, 0x33c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x33cu));  /* 009be679 MOV ECX,dword ptr [ESI + 0x33c] */
    s3_instruction(c, 0x009be67fu, 2u, 0xca3bull, 0x0ull);
    {   /* 009be67f CMP ECX,EDX */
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
    s3_instruction(c, 0x009be681u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be692; }  /* 009be681 JE 0x9be692 */
    s3_instruction(c, 0x009be683u, 10u, 0x1a0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x1au));  /* 009be683 MOV dword ptr [ESI + 0x480],0x1a */
    s3_instruction(c, 0x009be68du, 5u, 0x5b2e9ull, 0x0ull);
    goto L_009bec44;  /* 009be68d JMP 0x9bec44 */
L_009be692: ;
    s3_instruction(c, 0x009be692u, 6u, 0x348968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x348u));  /* 009be692 MOV EDX,dword ptr [ESI + 0x348] */
    s3_instruction(c, 0x009be698u, 4u, 0x8802448dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xffffff88u);  /* 009be698 LEA EAX,dword ptr [EDX + EAX*0x1 + -0x78] */
    s3_instruction(c, 0x009be69cu, 6u, 0x3508639ull, 0x0ull);
    {   /* 009be69c CMP dword ptr [ESI + 0x350],EAX */
        uint32_t ad_ = (c->r[6] + 0x350u);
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
    s3_instruction(c, 0x009be6a2u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be6b6; }  /* 009be6a2 JNE 0x9be6b6 */
    s3_instruction(c, 0x009be6a4u, 6u, 0x34c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34cu));  /* 009be6a4 MOV EAX,dword ptr [ESI + 0x34c] */
    s3_instruction(c, 0x009be6aau, 4u, 0xd808448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0xffffffd8u);  /* 009be6aa LEA EAX,dword ptr [EAX + ECX*0x1 + -0x28] */
    s3_instruction(c, 0x009be6aeu, 6u, 0x3548639ull, 0x0ull);
    {   /* 009be6ae CMP dword ptr [ESI + 0x354],EAX */
        uint32_t ad_ = (c->r[6] + 0x354u);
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
    s3_instruction(c, 0x009be6b4u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be6d4; }  /* 009be6b4 JE 0x9be6d4 */
L_009be6b6: ;
    s3_instruction(c, 0x009be6b6u, 10u, 0x70000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x7u));  /* 009be6b6 MOV dword ptr [ESI + 0x480],0x7 */
    s3_instruction(c, 0x009be6c0u, 5u, 0x57fe9ull, 0x0ull);
    goto L_009bec44;  /* 009be6c0 JMP 0x9bec44 */
L_009be6c5: ;
    s3_instruction(c, 0x009be6c5u, 10u, 0x60000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x6u));  /* 009be6c5 MOV dword ptr [ESI + 0x480],0x6 */
    s3_instruction(c, 0x009be6cfu, 5u, 0x570e9ull, 0x0ull);
    goto L_009bec44;  /* 009be6cf JMP 0x9bec44 */
L_009be6d4: ;
    s3_instruction(c, 0x009be6d4u, 7u, 0x3ecbe83ull, 0x0ull);
    {   /* 009be6d4 CMP dword ptr [ESI + 0x3ec],0x0 */
        uint32_t ad_ = (c->r[6] + 0x3ecu);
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
    s3_instruction(c, 0x009be6dbu, 6u, 0x195840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be876; }  /* 009be6db JE 0x9be876 */
    s3_instruction(c, 0x009be6e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 009be6e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be6e3u, 6u, 0x37c8639ull, 0x0ull);
    {   /* 009be6e3 CMP dword ptr [ESI + 0x37c],EAX */
        uint32_t ad_ = (c->r[6] + 0x37cu);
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
    s3_instruction(c, 0x009be6e9u, 6u, 0x178840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be867; }  /* 009be6e9 JE 0x9be867 */
    s3_instruction(c, 0x009be6efu, 6u, 0x3a88639ull, 0x0ull);
    {   /* 009be6ef CMP dword ptr [ESI + 0x3a8],EAX */
        uint32_t ad_ = (c->r[6] + 0x3a8u);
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
    s3_instruction(c, 0x009be6f5u, 6u, 0x16c840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be867; }  /* 009be6f5 JE 0x9be867 */
    s3_instruction(c, 0x009be6fbu, 6u, 0x3d48639ull, 0x0ull);
    {   /* 009be6fb CMP dword ptr [ESI + 0x3d4],EAX */
        uint32_t ad_ = (c->r[6] + 0x3d4u);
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
    s3_instruction(c, 0x009be701u, 6u, 0x160840full, 0x0ull);
    if (c->eflags_zf) { goto L_009be867; }  /* 009be701 JE 0x9be867 */
    s3_instruction(c, 0x009be707u, 6u, 0x3a4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3a4u));  /* 009be707 MOV EAX,dword ptr [ESI + 0x3a4] */
    s3_instruction(c, 0x009be70du, 3u, 0x3c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3cu));  /* 009be70d MOV ECX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x009be710u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009be710 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009be713u, 6u, 0x28c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28cu));  /* 009be713 MOV EAX,dword ptr [ESI + 0x28c] */
    s3_instruction(c, 0x009be719u, 3u, 0x811c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[0] * 4u);  /* 009be719 LEA EBX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009be71cu, 6u, 0x378868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x378u));  /* 009be71c MOV EAX,dword ptr [ESI + 0x378] */
    s3_instruction(c, 0x009be722u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 009be722 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x009be724u, 3u, 0x81048bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u));  /* 009be724 MOV EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x009be727u, 6u, 0x3dc8639ull, 0x0ull);
    {   /* 009be727 CMP dword ptr [ESI + 0x3dc],EAX */
        uint32_t ad_ = (c->r[6] + 0x3dcu);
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
    s3_instruction(c, 0x009be72du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009be72d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009be730u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be741; }  /* 009be730 JE 0x9be741 */
    s3_instruction(c, 0x009be732u, 10u, 0x90000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x9u));  /* 009be732 MOV dword ptr [ESI + 0x480],0x9 */
    s3_instruction(c, 0x009be73cu, 5u, 0x503e9ull, 0x0ull);
    goto L_009bec44;  /* 009be73c JMP 0x9bec44 */
L_009be741: ;
    s3_instruction(c, 0x009be741u, 6u, 0x3588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x358u);  /* 009be741 LEA ECX,dword ptr [ESI + 0x358] */
    s3_instruction(c, 0x009be747u, 5u, 0x504e8ull, 0x0ull);
    {   /* 009be747 CALL 0x9bec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be74cu);
        CALL_FN(009bec50);
    }
    s3_verify_return(c, 0x009be74cu);
    s3_instruction(c, 0x009be74cu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 009be74c MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x009be74eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009be74e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be750u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be75f; }  /* 009be750 JE 0x9be75f */
    s3_instruction(c, 0x009be752u, 3u, 0xfc5b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0xfffffffcu));  /* 009be752 MOV EBX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x009be755u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009be755 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be757u, 2u, 0x676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be75f; }  /* 009be757 JBE 0x9be75f */
    s3_instruction(c, 0x009be759u, 2u, 0xd233ull, 0x0ull);
    {   /* 009be759 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be75bu, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x9be75bu);  /* 009be75b DIV EBX */
    s3_instruction(c, 0x009be75du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009be75d MOV EAX,EDX */
L_009be75f: ;
    s3_instruction(c, 0x009be75fu, 6u, 0x378863bull, 0x0ull);
    {   /* 009be75f CMP EAX,dword ptr [ESI + 0x378] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x378u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be765u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be776; }  /* 009be765 JE 0x9be776 */
    s3_instruction(c, 0x009be767u, 10u, 0x150000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x15u));  /* 009be767 MOV dword ptr [ESI + 0x480],0x15 */
    s3_instruction(c, 0x009be771u, 5u, 0x4cee9ull, 0x0ull);
    goto L_009bec44;  /* 009be771 JMP 0x9bec44 */
L_009be776: ;
    s3_instruction(c, 0x009be776u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009be776 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009be779u, 6u, 0x3e08639ull, 0x0ull);
    {   /* 009be779 CMP dword ptr [ESI + 0x3e0],EAX */
        uint32_t ad_ = (c->r[6] + 0x3e0u);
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
    s3_instruction(c, 0x009be77fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be790; }  /* 009be77f JE 0x9be790 */
    s3_instruction(c, 0x009be781u, 10u, 0xa0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0xau));  /* 009be781 MOV dword ptr [ESI + 0x480],0xa */
    s3_instruction(c, 0x009be78bu, 5u, 0x4b4e9ull, 0x0ull);
    goto L_009bec44;  /* 009be78b JMP 0x9bec44 */
L_009be790: ;
    s3_instruction(c, 0x009be790u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 009be790 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be793u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009be793 MOV ECX,EDI */
    s3_instruction(c, 0x009be795u, 5u, 0xffb4f077e8ull, 0x0ull);
    {   /* 009be795 CALL 0x50d811 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be79au);
        recomp_call(c, 0x50d811u);
    }
    s3_verify_return(c, 0x009be79au);
    s3_instruction(c, 0x009be79au, 4u, 0xe46583ull, 0x0ull);
    {   /* 009be79a AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be79eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009be79e MOV EBX,EAX */
    s3_instruction(c, 0x009be7a0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 009be7a0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009be7a3u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009be7a3 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009be7a6u, 3u, 0xe06ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe0u)));  /* 009be7a6 FILD qword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009be7a9u, 3u, 0x3043ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x30u)));  /* 009be7a9 FLD double ptr [EBX + 0x30] */
    s3_instruction(c, 0x009be7acu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 009be7ac FMUL ST1 */
    s3_instruction(c, 0x009be7aeu, 3u, 0xc43daull, 0x0ull);
    {   /* 009be7ae FIADD dword ptr [EBX + 0xc] */
        double v_ = (double)(int32_t)rd32((c->r[3] + 0xcu));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009be7b1u, 5u, 0xa3862e8ull, 0x0ull);
    {   /* 009be7b1 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be7b6u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009be7b6u);
    s3_instruction(c, 0x009be7b6u, 6u, 0x3e48639ull, 0x0ull);
    {   /* 009be7b6 CMP dword ptr [ESI + 0x3e4],EAX */
        uint32_t ad_ = (c->r[6] + 0x3e4u);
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
    s3_instruction(c, 0x009be7bcu, 6u, 0x94850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009be856; }  /* 009be7bc JNE 0x9be856 */
    s3_instruction(c, 0x009be7c2u, 3u, 0x3843ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x38u)));  /* 009be7c2 FLD double ptr [EBX + 0x38] */
    s3_instruction(c, 0x009be7c5u, 6u, 0x3d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3d0u));  /* 009be7c5 MOV EAX,dword ptr [ESI + 0x3d0] */
    s3_instruction(c, 0x009be7cbu, 4u, 0xe46583ull, 0x0ull);
    {   /* 009be7cb AND dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be7cfu, 2u, 0xc9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) * ST(c, 1)));  /* 009be7cf FMUL ST1 */
    s3_instruction(c, 0x009be7d1u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 009be7d1 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x009be7d4u, 3u, 0x1043daull, 0x0ull);
    {   /* 009be7d4 FIADD dword ptr [EBX + 0x10] */
        double v_ = (double)(int32_t)rd32((c->r[3] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009be7d7u, 3u, 0xe06ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe0u)));  /* 009be7d7 FILD qword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009be7dau, 2u, 0xc1deull, 0x0ull);
    {   /* 009be7da FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be7dcu, 6u, 0xb3e6e825dcull, 0x0ull);
    {   /* 009be7dc FSUB double ptr [0xb3e6e8] */
        double v_ = rdf64(0xb3e6e8u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009be7e2u, 5u, 0xa3831e8ull, 0x0ull);
    {   /* 009be7e2 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be7e7u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009be7e7u);
    s3_instruction(c, 0x009be7e7u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009be7e7 FSTP ST0 */
    s3_instruction(c, 0x009be7e9u, 6u, 0x3e88639ull, 0x0ull);
    {   /* 009be7e9 CMP dword ptr [ESI + 0x3e8],EAX */
        uint32_t ad_ = (c->r[6] + 0x3e8u);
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
    s3_instruction(c, 0x009be7efu, 2u, 0x6775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be858; }  /* 009be7ef JNE 0x9be858 */
    s3_instruction(c, 0x009be7f1u, 6u, 0x3848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x384u);  /* 009be7f1 LEA ECX,dword ptr [ESI + 0x384] */
    s3_instruction(c, 0x009be7f7u, 5u, 0x454e8ull, 0x0ull);
    {   /* 009be7f7 CALL 0x9bec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be7fcu);
        CALL_FN(009bec50);
    }
    s3_verify_return(c, 0x009be7fcu);
    s3_instruction(c, 0x009be7fcu, 3u, 0x4043ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x40u)));  /* 009be7fc FLD double ptr [EBX + 0x40] */
    s3_instruction(c, 0x009be7ffu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 009be7ff MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x009be802u, 5u, 0xa3811e8ull, 0x0ull);
    {   /* 009be802 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be807u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009be807u);
    s3_instruction(c, 0x009be807u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009be807 MOV ECX,EAX */
    s3_instruction(c, 0x009be809u, 2u, 0xc985ull, 0x0ull);
    {   /* 009be809 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be80bu, 2u, 0x97eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009be816; }  /* 009be80b JLE 0x9be816 */
    s3_instruction(c, 0x009be80du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009be80d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009be810u, 2u, 0xd233ull, 0x0ull);
    {   /* 009be810 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be812u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9be812u);  /* 009be812 DIV ECX */
    s3_instruction(c, 0x009be814u, 2u, 0x3ebull, 0x0ull);
    goto L_009be819;  /* 009be814 JMP 0x9be819 */
L_009be816: ;
    s3_instruction(c, 0x009be816u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 009be816 MOV EDX,dword ptr [EBP + -0x4] */
L_009be819: ;
    s3_instruction(c, 0x009be819u, 3u, 0xf8553bull, 0x0ull);
    {   /* 009be819 CMP EDX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be81cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be82d; }  /* 009be81c JE 0x9be82d */
    s3_instruction(c, 0x009be81eu, 10u, 0x160000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x16u));  /* 009be81e MOV dword ptr [ESI + 0x480],0x16 */
    s3_instruction(c, 0x009be828u, 5u, 0x417e9ull, 0x0ull);
    goto L_009bec44;  /* 009be828 JMP 0x9bec44 */
L_009be82d: ;
    s3_instruction(c, 0x009be82du, 6u, 0x3b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3b0u);  /* 009be82d LEA ECX,dword ptr [ESI + 0x3b0] */
    s3_instruction(c, 0x009be833u, 5u, 0x418e8ull, 0x0ull);
    {   /* 009be833 CALL 0x9bec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be838u);
        CALL_FN(009bec50);
    }
    s3_verify_return(c, 0x009be838u);
    s3_instruction(c, 0x009be838u, 2u, 0x3c6aull, 0x0ull);
    {   /* 009be838 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be83au, 2u, 0xd233ull, 0x0ull);
    {   /* 009be83a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be83cu, 1u, 0x59ull, 0x0ull);
    {   /* 009be83c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be83du, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9be83du);  /* 009be83d DIV ECX */
    s3_instruction(c, 0x009be83fu, 6u, 0x3d09639ull, 0x0ull);
    {   /* 009be83f CMP dword ptr [ESI + 0x3d0],EDX */
        uint32_t ad_ = (c->r[6] + 0x3d0u);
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
    s3_instruction(c, 0x009be845u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be876; }  /* 009be845 JE 0x9be876 */
    s3_instruction(c, 0x009be847u, 10u, 0x170000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x17u));  /* 009be847 MOV dword ptr [ESI + 0x480],0x17 */
    s3_instruction(c, 0x009be851u, 5u, 0x3eee9ull, 0x0ull);
    goto L_009bec44;  /* 009be851 JMP 0x9bec44 */
L_009be856: ;
    s3_instruction(c, 0x009be856u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009be856 FSTP ST0 */
L_009be858: ;
    s3_instruction(c, 0x009be858u, 10u, 0xb0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0xbu));  /* 009be858 MOV dword ptr [ESI + 0x480],0xb */
    s3_instruction(c, 0x009be862u, 5u, 0x3dde9ull, 0x0ull);
    goto L_009bec44;  /* 009be862 JMP 0x9bec44 */
L_009be867: ;
    s3_instruction(c, 0x009be867u, 10u, 0x80000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x8u));  /* 009be867 MOV dword ptr [ESI + 0x480],0x8 */
    s3_instruction(c, 0x009be871u, 5u, 0x3cee9ull, 0x0ull);
    goto L_009bec44;  /* 009be871 JMP 0x9bec44 */
L_009be876: ;
    s3_instruction(c, 0x009be876u, 7u, 0x478be83ull, 0x0ull);
    {   /* 009be876 CMP dword ptr [ESI + 0x478],0x0 */
        uint32_t ad_ = (c->r[6] + 0x478u);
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
    s3_instruction(c, 0x009be87du, 6u, 0x20a840full, 0x0ull);
    if (c->eflags_zf) { goto L_009bea8d; }  /* 009be87d JE 0x9bea8d */
    s3_instruction(c, 0x009be883u, 7u, 0x468be83ull, 0x0ull);
    {   /* 009be883 CMP dword ptr [ESI + 0x468],0x0 */
        uint32_t ad_ = (c->r[6] + 0x468u);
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
    s3_instruction(c, 0x009be88au, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be89b; }  /* 009be88a JE 0x9be89b */
    s3_instruction(c, 0x009be88cu, 10u, 0xc0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0xcu));  /* 009be88c MOV dword ptr [ESI + 0x480],0xc */
    s3_instruction(c, 0x009be896u, 5u, 0x3a9e9ull, 0x0ull);
    goto L_009bec44;  /* 009be896 JMP 0x9bec44 */
L_009be89b: ;
    s3_instruction(c, 0x009be89bu, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 009be89b MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x009be89eu, 3u, 0x2c5f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x2cu));  /* 009be89e MOV EBX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x009be8a1u, 6u, 0x410b6ffull, 0x0ull);
    {   /* 009be8a1 PUSH dword ptr [ESI + 0x410] */
        uint32_t v_ = rd32((c->r[6] + 0x410u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be8a7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009be8a7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be8abu, 4u, 0xf86583ull, 0x0ull);
    {   /* 009be8ab AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be8afu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009be8af MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009be8b2u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 009be8b2 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x009be8b5u, 3u, 0xd045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd0u)));  /* 009be8b5 FILD dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009be8b8u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009be8b8 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009be8bbu, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 009be8bb MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x009be8beu, 6u, 0x400be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x400u);  /* 009be8be LEA EDI,dword ptr [ESI + 0x400] */
    s3_instruction(c, 0x009be8c4u, 3u, 0xe85dddull, 0x0ull);
    {   /* 009be8c4 FSTP double ptr [EBP + -0x18] */
        wrf64((c->r[5] + 0xffffffe8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be8c7u, 1u, 0x57ull, 0x0ull);
    {   /* 009be8c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be8c8u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009be8c8 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009be8cbu, 5u, 0xffb7aa68e8ull, 0x0ull);
    {   /* 009be8cb CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be8d0u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be8d0u);
    s3_instruction(c, 0x009be8d0u, 3u, 0xe85ddcull, 0x0ull);
    {   /* 009be8d0 FCOMP double ptr [EBP + -0x18] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffe8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be8d3u, 1u, 0x59ull, 0x0ull);
    {   /* 009be8d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be8d4u, 1u, 0x59ull, 0x0ull);
    {   /* 009be8d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be8d5u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be8d5 FNSTSW AX */
    s3_instruction(c, 0x009be8d7u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be8d7 SAHF */
    s3_instruction(c, 0x009be8d8u, 2u, 0x773ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009be8e1; }  /* 009be8d8 JAE 0x9be8e1 */
    s3_instruction(c, 0x009be8dau, 3u, 0xe845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe8u)));  /* 009be8da FLD double ptr [EBP + -0x18] */
    s3_instruction(c, 0x009be8ddu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009be8dd MOV ECX,EDI */
    s3_instruction(c, 0x009be8dfu, 2u, 0x22ebull, 0x0ull);
    goto L_009be903;  /* 009be8df JMP 0x9be903 */
L_009be8e1: ;
    s3_instruction(c, 0x009be8e1u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009be8e1 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be8e4u, 1u, 0x4bull, 0x0ull);
    {   /* 009be8e4 DEC EBX */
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
    s3_instruction(c, 0x009be8e5u, 3u, 0xf45d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 009be8e5 MOV dword ptr [EBP + -0xc],EBX */
    s3_instruction(c, 0x009be8e8u, 3u, 0xf445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 009be8e8 FILD dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009be8ebu, 1u, 0x57ull, 0x0ull);
    {   /* 009be8eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be8ecu, 3u, 0xe05dddull, 0x0ull);
    {   /* 009be8ec FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be8efu, 5u, 0xffb7aa44e8ull, 0x0ull);
    {   /* 009be8ef CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be8f4u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be8f4u);
    s3_instruction(c, 0x009be8f4u, 3u, 0xe05ddcull, 0x0ull);
    {   /* 009be8f4 FCOMP double ptr [EBP + -0x20] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffe0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be8f7u, 1u, 0x59ull, 0x0ull);
    {   /* 009be8f7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be8f8u, 1u, 0x59ull, 0x0ull);
    {   /* 009be8f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be8f9u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be8f9 FNSTSW AX */
    s3_instruction(c, 0x009be8fbu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be8fb SAHF */
    s3_instruction(c, 0x009be8fcu, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be917; }  /* 009be8fc JBE 0x9be917 */
    s3_instruction(c, 0x009be8feu, 3u, 0xe045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 009be8fe FLD double ptr [EBP + -0x20] */
    s3_instruction(c, 0x009be901u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009be901 MOV ECX,EDI */
L_009be903: ;
    s3_instruction(c, 0x009be903u, 1u, 0x51ull, 0x0ull);
    {   /* 009be903 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be904u, 1u, 0x51ull, 0x0ull);
    {   /* 009be904 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be905u, 3u, 0x241cddull, 0x0ull);
    {   /* 009be905 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be908u, 5u, 0xffb7aaa9e8ull, 0x0ull);
    {   /* 009be908 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be90du);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be90du);
    s3_instruction(c, 0x009be90du, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 009be90d MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x009be910u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009be910 MOV dword ptr [EBP + -0x4],0x1 */
L_009be917: ;
    s3_instruction(c, 0x009be917u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009be917 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be91au, 3u, 0xd445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd4u)));  /* 009be91a FILD dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009be91du, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009be91d LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009be920u, 1u, 0x50ull, 0x0ull);
    {   /* 009be920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be921u, 3u, 0xe05dddull, 0x0ull);
    {   /* 009be921 FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be924u, 5u, 0xffb7aa0fe8ull, 0x0ull);
    {   /* 009be924 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be929u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be929u);
    s3_instruction(c, 0x009be929u, 3u, 0xe05ddcull, 0x0ull);
    {   /* 009be929 FCOMP double ptr [EBP + -0x20] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffe0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be92cu, 1u, 0x59ull, 0x0ull);
    {   /* 009be92c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be92du, 1u, 0x59ull, 0x0ull);
    {   /* 009be92d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be92eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be92e FNSTSW AX */
    s3_instruction(c, 0x009be930u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be930 SAHF */
    s3_instruction(c, 0x009be931u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009be93b; }  /* 009be931 JAE 0x9be93b */
    s3_instruction(c, 0x009be933u, 3u, 0xe045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 009be933 FLD double ptr [EBP + -0x20] */
    s3_instruction(c, 0x009be936u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009be936 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009be939u, 2u, 0x29ebull, 0x0ull);
    goto L_009be964;  /* 009be939 JMP 0x9be964 */
L_009be93b: ;
    s3_instruction(c, 0x009be93bu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 009be93b MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009be93eu, 3u, 0x2877ffull, 0x0ull);
    {   /* 009be93e PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be941u, 1u, 0x48ull, 0x0ull);
    {   /* 009be941 DEC EAX */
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
    s3_instruction(c, 0x009be942u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009be942 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009be945u, 3u, 0xf445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 009be945 FILD dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009be948u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009be948 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009be94bu, 1u, 0x50ull, 0x0ull);
    {   /* 009be94b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be94cu, 3u, 0xf05dddull, 0x0ull);
    {   /* 009be94c FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be94fu, 5u, 0xffb7a9e4e8ull, 0x0ull);
    {   /* 009be94f CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be954u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be954u);
    s3_instruction(c, 0x009be954u, 3u, 0xf05ddcull, 0x0ull);
    {   /* 009be954 FCOMP double ptr [EBP + -0x10] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be957u, 1u, 0x59ull, 0x0ull);
    {   /* 009be957 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be958u, 1u, 0x59ull, 0x0ull);
    {   /* 009be958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be959u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be959 FNSTSW AX */
    s3_instruction(c, 0x009be95bu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be95b SAHF */
    s3_instruction(c, 0x009be95cu, 2u, 0x1a76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009be978; }  /* 009be95c JBE 0x9be978 */
    s3_instruction(c, 0x009be95eu, 3u, 0xf045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff0u)));  /* 009be95e FLD double ptr [EBP + -0x10] */
    s3_instruction(c, 0x009be961u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 009be961 LEA ECX,dword ptr [EDI + 0x18] */
L_009be964: ;
    s3_instruction(c, 0x009be964u, 1u, 0x51ull, 0x0ull);
    {   /* 009be964 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be965u, 1u, 0x51ull, 0x0ull);
    {   /* 009be965 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be966u, 3u, 0x241cddull, 0x0ull);
    {   /* 009be966 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009be969u, 5u, 0xffb7aa48e8ull, 0x0ull);
    {   /* 009be969 CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be96eu);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009be96eu);
    s3_instruction(c, 0x009be96eu, 3u, 0x284789ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 009be96e MOV dword ptr [EDI + 0x28],EAX */
    s3_instruction(c, 0x009be971u, 7u, 0x1f845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x1u));  /* 009be971 MOV dword ptr [EBP + -0x8],0x1 */
L_009be978: ;
    s3_instruction(c, 0x009be978u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009be978 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be97au, 3u, 0xfc5d39ull, 0x0ull);
    {   /* 009be97a CMP dword ptr [EBP + -0x4],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009be97du, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be9d4; }  /* 009be97d JE 0x9be9d4 */
    s3_instruction(c, 0x009be97fu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009be97f PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be982u, 1u, 0x57ull, 0x0ull);
    {   /* 009be982 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be983u, 5u, 0xffb7a9b0e8ull, 0x0ull);
    {   /* 009be983 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be988u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be988u);
    s3_instruction(c, 0x009be988u, 3u, 0xe85ddcull, 0x0ull);
    {   /* 009be988 FCOMP double ptr [EBP + -0x18] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffe8u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be98bu, 1u, 0x59ull, 0x0ull);
    {   /* 009be98b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be98cu, 1u, 0x59ull, 0x0ull);
    {   /* 009be98c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be98du, 3u, 0x1077ffull, 0x0ull);
    {   /* 009be98d PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be990u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be990 FNSTSW AX */
    s3_instruction(c, 0x009be992u, 1u, 0x57ull, 0x0ull);
    {   /* 009be992 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be993u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be993 SAHF */
    s3_instruction(c, 0x009be994u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009be9a5; }  /* 009be994 JNE 0x9be9a5 */
    s3_instruction(c, 0x009be996u, 5u, 0xffb7a99de8ull, 0x0ull);
    {   /* 009be996 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be99bu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be99bu);
    s3_instruction(c, 0x009be99bu, 1u, 0x59ull, 0x0ull);
    {   /* 009be99b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be99cu, 6u, 0xaf46e005dcull, 0x0ull);
    {   /* 009be99c FADD double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009be9a2u, 1u, 0x59ull, 0x0ull);
    {   /* 009be9a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be9a3u, 2u, 0xdebull, 0x0ull);
    goto L_009be9b2;  /* 009be9a3 JMP 0x9be9b2 */
L_009be9a5: ;
    s3_instruction(c, 0x009be9a5u, 5u, 0xffb7a98ee8ull, 0x0ull);
    {   /* 009be9a5 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be9aau);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be9aau);
    s3_instruction(c, 0x009be9aau, 1u, 0x59ull, 0x0ull);
    {   /* 009be9aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be9abu, 6u, 0xaf46e025dcull, 0x0ull);
    {   /* 009be9ab FSUB double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009be9b1u, 1u, 0x59ull, 0x0ull);
    {   /* 009be9b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009be9b2: ;
    s3_instruction(c, 0x009be9b2u, 5u, 0xa3661e8ull, 0x0ull);
    {   /* 009be9b2 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be9b7u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009be9b7u);
    s3_instruction(c, 0x009be9b7u, 6u, 0x460863bull, 0x0ull);
    {   /* 009be9b7 CMP EAX,dword ptr [ESI + 0x460] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x460u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009be9bdu, 6u, 0x46c8689ull, 0x0ull);
    wr32((c->r[6] + 0x46cu), (uint32_t)(c->r[0]));  /* 009be9bd MOV dword ptr [ESI + 0x46c],EAX */
    s3_instruction(c, 0x009be9c3u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009be9d4; }  /* 009be9c3 JE 0x9be9d4 */
    s3_instruction(c, 0x009be9c5u, 10u, 0xd0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0xdu));  /* 009be9c5 MOV dword ptr [ESI + 0x480],0xd */
    s3_instruction(c, 0x009be9cfu, 5u, 0x270e9ull, 0x0ull);
    goto L_009bec44;  /* 009be9cf JMP 0x9bec44 */
L_009be9d4: ;
    s3_instruction(c, 0x009be9d4u, 3u, 0xf85d39ull, 0x0ull);
    {   /* 009be9d4 CMP dword ptr [EBP + -0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x009be9d7u, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bea38; }  /* 009be9d7 JE 0x9bea38 */
    s3_instruction(c, 0x009be9d9u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009be9d9 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be9dcu, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009be9dc LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009be9dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009be9df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be9e0u, 5u, 0xffb7a953e8ull, 0x0ull);
    {   /* 009be9e0 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be9e5u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be9e5u);
    s3_instruction(c, 0x009be9e5u, 3u, 0xe05ddcull, 0x0ull);
    {   /* 009be9e5 FCOMP double ptr [EBP + -0x20] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xffffffe0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009be9e8u, 1u, 0x59ull, 0x0ull);
    {   /* 009be9e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be9e9u, 1u, 0x59ull, 0x0ull);
    {   /* 009be9e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be9eau, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009be9ea FNSTSW AX */
    s3_instruction(c, 0x009be9ecu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009be9ec SAHF */
    s3_instruction(c, 0x009be9edu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bea02; }  /* 009be9ed JNE 0x9bea02 */
    s3_instruction(c, 0x009be9efu, 3u, 0x1077ffull, 0x0ull);
    {   /* 009be9ef PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be9f2u, 1u, 0x57ull, 0x0ull);
    {   /* 009be9f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009be9f3u, 5u, 0xffb7a940e8ull, 0x0ull);
    {   /* 009be9f3 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9be9f8u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009be9f8u);
    s3_instruction(c, 0x009be9f8u, 1u, 0x59ull, 0x0ull);
    {   /* 009be9f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009be9f9u, 6u, 0xaf46e005dcull, 0x0ull);
    {   /* 009be9f9 FADD double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x009be9ffu, 1u, 0x59ull, 0x0ull);
    {   /* 009be9ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bea00u, 2u, 0x14ebull, 0x0ull);
    goto L_009bea16;  /* 009bea00 JMP 0x9bea16 */
L_009bea02: ;
    s3_instruction(c, 0x009bea02u, 3u, 0x2877ffull, 0x0ull);
    {   /* 009bea02 PUSH dword ptr [EDI + 0x28] */
        uint32_t v_ = rd32((c->r[7] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bea05u, 3u, 0x18c783ull, 0x0ull);
    {   /* 009bea05 ADD EDI,0x18 */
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
    s3_instruction(c, 0x009bea08u, 1u, 0x57ull, 0x0ull);
    {   /* 009bea08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bea09u, 5u, 0xffb7a92ae8ull, 0x0ull);
    {   /* 009bea09 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bea0eu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009bea0eu);
    s3_instruction(c, 0x009bea0eu, 1u, 0x59ull, 0x0ull);
    {   /* 009bea0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bea0fu, 6u, 0xaf46e025dcull, 0x0ull);
    {   /* 009bea0f FSUB double ptr [0xaf46e0] */
        double v_ = rdf64(0xaf46e0u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009bea15u, 1u, 0x59ull, 0x0ull);
    {   /* 009bea15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009bea16: ;
    s3_instruction(c, 0x009bea16u, 5u, 0xa35fde8ull, 0x0ull);
    {   /* 009bea16 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bea1bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bea1bu);
    s3_instruction(c, 0x009bea1bu, 6u, 0x464863bull, 0x0ull);
    {   /* 009bea1b CMP EAX,dword ptr [ESI + 0x464] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x464u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bea21u, 6u, 0x4708689ull, 0x0ull);
    wr32((c->r[6] + 0x470u), (uint32_t)(c->r[0]));  /* 009bea21 MOV dword ptr [ESI + 0x470],EAX */
    s3_instruction(c, 0x009bea27u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bea38; }  /* 009bea27 JE 0x9bea38 */
    s3_instruction(c, 0x009bea29u, 10u, 0xe0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0xeu));  /* 009bea29 MOV dword ptr [ESI + 0x480],0xe */
    s3_instruction(c, 0x009bea33u, 5u, 0x20ce9ull, 0x0ull);
    goto L_009bec44;  /* 009bea33 JMP 0x9bec44 */
L_009bea38: ;
    s3_instruction(c, 0x009bea38u, 3u, 0xfc5d39ull, 0x0ull);
    {   /* 009bea38 CMP dword ptr [EBP + -0x4],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x009bea3bu, 2u, 0x5075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bea8d; }  /* 009bea3b JNE 0x9bea8d */
    s3_instruction(c, 0x009bea3du, 4u, 0xf87d83ull, 0x0ull);
    {   /* 009bea3d CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x009bea41u, 2u, 0x4a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bea8d; }  /* 009bea41 JNE 0x9bea8d */
    s3_instruction(c, 0x009bea43u, 6u, 0x460868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x460u));  /* 009bea43 MOV EAX,dword ptr [ESI + 0x460] */
    s3_instruction(c, 0x009bea49u, 6u, 0x3f48639ull, 0x0ull);
    {   /* 009bea49 CMP dword ptr [ESI + 0x3f4],EAX */
        uint32_t ad_ = (c->r[6] + 0x3f4u);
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
    s3_instruction(c, 0x009bea4fu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bea68; }  /* 009bea4f JE 0x9bea68 */
    s3_instruction(c, 0x009bea51u, 6u, 0x46c8639ull, 0x0ull);
    {   /* 009bea51 CMP dword ptr [ESI + 0x46c],EAX */
        uint32_t ad_ = (c->r[6] + 0x46cu);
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
    s3_instruction(c, 0x009bea57u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bea68; }  /* 009bea57 JE 0x9bea68 */
    s3_instruction(c, 0x009bea59u, 10u, 0xf0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0xfu));  /* 009bea59 MOV dword ptr [ESI + 0x480],0xf */
    s3_instruction(c, 0x009bea63u, 5u, 0x1dce9ull, 0x0ull);
    goto L_009bec44;  /* 009bea63 JMP 0x9bec44 */
L_009bea68: ;
    s3_instruction(c, 0x009bea68u, 6u, 0x464868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x464u));  /* 009bea68 MOV EAX,dword ptr [ESI + 0x464] */
    s3_instruction(c, 0x009bea6eu, 6u, 0x3f88639ull, 0x0ull);
    {   /* 009bea6e CMP dword ptr [ESI + 0x3f8],EAX */
        uint32_t ad_ = (c->r[6] + 0x3f8u);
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
    s3_instruction(c, 0x009bea74u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bea8d; }  /* 009bea74 JE 0x9bea8d */
    s3_instruction(c, 0x009bea76u, 6u, 0x4708639ull, 0x0ull);
    {   /* 009bea76 CMP dword ptr [ESI + 0x470],EAX */
        uint32_t ad_ = (c->r[6] + 0x470u);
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
    s3_instruction(c, 0x009bea7cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bea8d; }  /* 009bea7c JE 0x9bea8d */
    s3_instruction(c, 0x009bea7eu, 10u, 0x100000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x10u));  /* 009bea7e MOV dword ptr [ESI + 0x480],0x10 */
    s3_instruction(c, 0x009bea88u, 5u, 0x1b7e9ull, 0x0ull);
    goto L_009bec44;  /* 009bea88 JMP 0x9bec44 */
L_009bea8d: ;
    s3_instruction(c, 0x009bea8du, 2u, 0xdb33ull, 0x0ull);
    {   /* 009bea8d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bea8fu, 6u, 0x47c9e39ull, 0x0ull);
    {   /* 009bea8f CMP dword ptr [ESI + 0x47c],EBX */
        uint32_t ad_ = (c->r[6] + 0x47cu);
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
    s3_instruction(c, 0x009bea95u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009beaa6; }  /* 009bea95 JNE 0x9beaa6 */
    s3_instruction(c, 0x009bea97u, 10u, 0x110000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x11u));  /* 009bea97 MOV dword ptr [ESI + 0x480],0x11 */
    s3_instruction(c, 0x009beaa1u, 5u, 0x19ee9ull, 0x0ull);
    goto L_009bec44;  /* 009beaa1 JMP 0x9bec44 */
L_009beaa6: ;
    s3_instruction(c, 0x009beaa6u, 6u, 0x4a89e39ull, 0x0ull);
    {   /* 009beaa6 CMP dword ptr [ESI + 0x4a8],EBX */
        uint32_t ad_ = (c->r[6] + 0x4a8u);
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
    s3_instruction(c, 0x009beaacu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009beabd; }  /* 009beaac JNE 0x9beabd */
    s3_instruction(c, 0x009beaaeu, 10u, 0x120000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x12u));  /* 009beaae MOV dword ptr [ESI + 0x480],0x12 */
    s3_instruction(c, 0x009beab8u, 5u, 0x187e9ull, 0x0ull);
    goto L_009bec44;  /* 009beab8 JMP 0x9bec44 */
L_009beabd: ;
    s3_instruction(c, 0x009beabdu, 6u, 0x4a08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4a0u));  /* 009beabd MOV ECX,dword ptr [ESI + 0x4a0] */
    s3_instruction(c, 0x009beac3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009beac3 CMP ECX,EBX */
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
    s3_instruction(c, 0x009beac5u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009beade; }  /* 009beac5 JE 0x9beade */
    s3_instruction(c, 0x009beac7u, 6u, 0x4a49e39ull, 0x0ull);
    {   /* 009beac7 CMP dword ptr [ESI + 0x4a4],EBX */
        uint32_t ad_ = (c->r[6] + 0x4a4u);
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
    s3_instruction(c, 0x009beacdu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009beade; }  /* 009beacd JNE 0x9beade */
    s3_instruction(c, 0x009beacfu, 10u, 0x140000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x14u));  /* 009beacf MOV dword ptr [ESI + 0x480],0x14 */
    s3_instruction(c, 0x009bead9u, 5u, 0x166e9ull, 0x0ull);
    goto L_009bec44;  /* 009bead9 JMP 0x9bec44 */
L_009beade: ;
    s3_instruction(c, 0x009beadeu, 6u, 0x4c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4c4u));  /* 009beade MOV EAX,dword ptr [ESI + 0x4c4] */
    s3_instruction(c, 0x009beae4u, 6u, 0x4848639ull, 0x0ull);
    {   /* 009beae4 CMP dword ptr [ESI + 0x484],EAX */
        uint32_t ad_ = (c->r[6] + 0x484u);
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
    s3_instruction(c, 0x009beaeau, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 009beaea MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x009beaedu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009beafe; }  /* 009beaed JE 0x9beafe */
    s3_instruction(c, 0x009beaefu, 10u, 0x1e0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x1eu));  /* 009beaef MOV dword ptr [ESI + 0x480],0x1e */
    s3_instruction(c, 0x009beaf9u, 5u, 0x146e9ull, 0x0ull);
    goto L_009bec44;  /* 009beaf9 JMP 0x9bec44 */
L_009beafe: ;
    s3_instruction(c, 0x009beafeu, 6u, 0x4c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4c8u));  /* 009beafe MOV EAX,dword ptr [ESI + 0x4c8] */
    s3_instruction(c, 0x009beb04u, 6u, 0x4888639ull, 0x0ull);
    {   /* 009beb04 CMP dword ptr [ESI + 0x488],EAX */
        uint32_t ad_ = (c->r[6] + 0x488u);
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
    s3_instruction(c, 0x009beb0au, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 009beb0a MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x009beb0du, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009beb1e; }  /* 009beb0d JE 0x9beb1e */
    s3_instruction(c, 0x009beb0fu, 10u, 0x1f0000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x1fu));  /* 009beb0f MOV dword ptr [ESI + 0x480],0x1f */
    s3_instruction(c, 0x009beb19u, 5u, 0x126e9ull, 0x0ull);
    goto L_009bec44;  /* 009beb19 JMP 0x9bec44 */
L_009beb1e: ;
    s3_instruction(c, 0x009beb1eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009beb1e CMP ECX,EBX */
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
    s3_instruction(c, 0x009beb20u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009beb39; }  /* 009beb20 JE 0x9beb39 */
    s3_instruction(c, 0x009beb22u, 6u, 0x4cc9e39ull, 0x0ull);
    {   /* 009beb22 CMP dword ptr [ESI + 0x4cc],EBX */
        uint32_t ad_ = (c->r[6] + 0x4ccu);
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
    s3_instruction(c, 0x009beb28u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009beb39; }  /* 009beb28 JNE 0x9beb39 */
    s3_instruction(c, 0x009beb2au, 10u, 0x200000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x20u));  /* 009beb2a MOV dword ptr [ESI + 0x480],0x20 */
    s3_instruction(c, 0x009beb34u, 5u, 0x10be9ull, 0x0ull);
    goto L_009bec44;  /* 009beb34 JMP 0x9bec44 */
L_009beb39: ;
    s3_instruction(c, 0x009beb39u, 3u, 0xf445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 009beb39 FILD dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009beb3cu, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 009beb3c FLD ST0 */
    s3_instruction(c, 0x009beb3eu, 6u, 0x4d0a6dcull, 0x0ull);
    {   /* 009beb3e FSUB double ptr [ESI + 0x4d0] */
        double v_ = rdf64((c->r[6] + 0x4d0u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009beb44u, 5u, 0xa34cfe8ull, 0x0ull);
    {   /* 009beb44 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9beb49u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009beb49u);
    s3_instruction(c, 0x009beb49u, 3u, 0xf845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 009beb49 FILD dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x009beb4cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009beb4c MOV EDI,EAX */
    s3_instruction(c, 0x009beb4eu, 6u, 0x4d8a6dcull, 0x0ull);
    {   /* 009beb4e FSUB double ptr [ESI + 0x4d8] */
        double v_ = rdf64((c->r[6] + 0x4d8u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x009beb54u, 5u, 0xa34bfe8ull, 0x0ull);
    {   /* 009beb54 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9beb59u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009beb59u);
    s3_instruction(c, 0x009beb59u, 2u, 0xfb3bull, 0x0ull);
    {   /* 009beb59 CMP EDI,EBX */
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
    s3_instruction(c, 0x009beb5bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009beb5b MOV EDX,EAX */
    s3_instruction(c, 0x009beb5du, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009beb61; }  /* 009beb5d JGE 0x9beb61 */
    s3_instruction(c, 0x009beb5fu, 2u, 0xdff7ull, 0x0ull);
    {   /* 009beb5f NEG EDI */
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
L_009beb61: ;
    s3_instruction(c, 0x009beb61u, 2u, 0xd33bull, 0x0ull);
    {   /* 009beb61 CMP EDX,EBX */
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
    s3_instruction(c, 0x009beb63u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009beb67; }  /* 009beb63 JGE 0x9beb67 */
    s3_instruction(c, 0x009beb65u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009beb65 NEG EDX */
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
L_009beb67: ;
    s3_instruction(c, 0x009beb67u, 6u, 0x4c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4c0u));  /* 009beb67 MOV ECX,dword ptr [ESI + 0x4c0] */
    s3_instruction(c, 0x009beb6du, 2u, 0xcb3bull, 0x0ull);
    {   /* 009beb6d CMP ECX,EBX */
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
    s3_instruction(c, 0x009beb6fu, 2u, 0x6274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bebd3; }  /* 009beb6f JE 0x9bebd3 */
    s3_instruction(c, 0x009beb71u, 3u, 0xaff83ull, 0x0ull);
    {   /* 009beb71 CMP EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009beb74u, 2u, 0x417cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009bebb7; }  /* 009beb74 JL 0x9bebb7 */
    s3_instruction(c, 0x009beb76u, 6u, 0x4d09edcull, 0x0ull);
    {   /* 009beb76 FCOMP double ptr [ESI + 0x4d0] */
        fcom(c, ST(c, 0), rdf64((c->r[6] + 0x4d0u)));
        fdrop(c);
    }
    s3_instruction(c, 0x009beb7cu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 009beb7c FNSTSW AX */
    s3_instruction(c, 0x009beb7eu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 009beb7e SAHF */
    s3_instruction(c, 0x009beb7fu, 2u, 0x573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009beb86; }  /* 009beb7f JAE 0x9beb86 */
    s3_instruction(c, 0x009beb81u, 3u, 0xffc883ull, 0x0ull);
    {   /* 009beb81 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009beb84u, 2u, 0x3ebull, 0x0ull);
    goto L_009beb89;  /* 009beb84 JMP 0x9beb89 */
L_009beb86: ;
    s3_instruction(c, 0x009beb86u, 2u, 0x16aull, 0x0ull);
    {   /* 009beb86 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009beb88u, 1u, 0x58ull, 0x0ull);
    {   /* 009beb88 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009beb89: ;
    s3_instruction(c, 0x009beb89u, 6u, 0x4b88639ull, 0x0ull);
    {   /* 009beb89 CMP dword ptr [ESI + 0x4b8],EAX */
        uint32_t ad_ = (c->r[6] + 0x4b8u);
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
    s3_instruction(c, 0x009beb8fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009beba0; }  /* 009beb8f JE 0x9beba0 */
    s3_instruction(c, 0x009beb91u, 10u, 0x210000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x21u));  /* 009beb91 MOV dword ptr [ESI + 0x480],0x21 */
    s3_instruction(c, 0x009beb9bu, 5u, 0xa4e9ull, 0x0ull);
    goto L_009bec44;  /* 009beb9b JMP 0x9bec44 */
L_009beba0: ;
    s3_instruction(c, 0x009beba0u, 6u, 0x4e0863bull, 0x0ull);
    {   /* 009beba0 CMP EAX,dword ptr [ESI + 0x4e0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x4e0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009beba6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bebb9; }  /* 009beba6 JE 0x9bebb9 */
    s3_instruction(c, 0x009beba8u, 10u, 0x240000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x24u));  /* 009beba8 MOV dword ptr [ESI + 0x480],0x24 */
    s3_instruction(c, 0x009bebb2u, 5u, 0x8de9ull, 0x0ull);
    goto L_009bec44;  /* 009bebb2 JMP 0x9bec44 */
L_009bebb7: ;
    s3_instruction(c, 0x009bebb7u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bebb7 FSTP ST0 */
L_009bebb9: ;
    s3_instruction(c, 0x009bebb9u, 3u, 0xafa83ull, 0x0ull);
    {   /* 009bebb9 CMP EDX,0xa */
        uint32_t a_ = c->r[2], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bebbcu, 2u, 0x177dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009bebd5; }  /* 009bebbc JGE 0x9bebd5 */
    s3_instruction(c, 0x009bebbeu, 7u, 0xff000004bcbe83ull, 0x0ull);
    {   /* 009bebbe CMP dword ptr [ESI + 0x4bc],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x4bcu);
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
    s3_instruction(c, 0x009bebc5u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bebd5; }  /* 009bebc5 JE 0x9bebd5 */
    s3_instruction(c, 0x009bebc7u, 10u, 0x220000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x22u));  /* 009bebc7 MOV dword ptr [ESI + 0x480],0x22 */
    s3_instruction(c, 0x009bebd1u, 2u, 0x71ebull, 0x0ull);
    goto L_009bec44;  /* 009bebd1 JMP 0x9bec44 */
L_009bebd3: ;
    s3_instruction(c, 0x009bebd3u, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 009bebd3 FSTP ST0 */
L_009bebd5: ;
    s3_instruction(c, 0x009bebd5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009bebd5 CMP ECX,EBX */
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
    s3_instruction(c, 0x009bebd7u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bec49; }  /* 009bebd7 JE 0x9bec49 */
    s3_instruction(c, 0x009bebd9u, 6u, 0x4cc9e39ull, 0x0ull);
    {   /* 009bebd9 CMP dword ptr [ESI + 0x4cc],EBX */
        uint32_t ad_ = (c->r[6] + 0x4ccu);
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
    s3_instruction(c, 0x009bebdfu, 2u, 0x6875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009bec49; }  /* 009bebdf JNE 0x9bec49 */
    s3_instruction(c, 0x009bebe1u, 10u, 0x230000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x23u));  /* 009bebe1 MOV dword ptr [ESI + 0x480],0x23 */
    s3_instruction(c, 0x009bebebu, 2u, 0x57ebull, 0x0ull);
    goto L_009bec44;  /* 009bebeb JMP 0x9bec44 */
L_009bebed: ;
    s3_instruction(c, 0x009bebedu, 6u, 0x2dcbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x2dcu));  /* 009bebed MOV EDI,dword ptr [ESI + 0x2dc] */
    s3_instruction(c, 0x009bebf3u, 6u, 0x2bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2bcu);  /* 009bebf3 LEA ECX,dword ptr [ESI + 0x2bc] */
    s3_instruction(c, 0x009bebf9u, 5u, 0x52e8ull, 0x0ull);
    {   /* 009bebf9 CALL 0x9bec50 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bebfeu);
        CALL_FN(009bec50);
    }
    s3_verify_return(c, 0x009bebfeu);
    s3_instruction(c, 0x009bebfeu, 6u, 0x2e09e39ull, 0x0ull);
    {   /* 009bebfe CMP dword ptr [ESI + 0x2e0],EBX */
        uint32_t ad_ = (c->r[6] + 0x2e0u);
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
    s3_instruction(c, 0x009bec04u, 6u, 0x2e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2e0u);  /* 009bec04 LEA ECX,dword ptr [ESI + 0x2e0] */
    s3_instruction(c, 0x009bec0au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bec1c; }  /* 009bec0a JE 0x9bec1c */
    s3_instruction(c, 0x009bec0cu, 2u, 0xf83bull, 0x0ull);
    {   /* 009bec0c CMP EDI,EAX */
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
    s3_instruction(c, 0x009bec0eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bec1c; }  /* 009bec0e JE 0x9bec1c */
    s3_instruction(c, 0x009bec10u, 10u, 0x180000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x18u));  /* 009bec10 MOV dword ptr [ESI + 0x480],0x18 */
    s3_instruction(c, 0x009bec1au, 2u, 0x28ebull, 0x0ull);
    goto L_009bec44;  /* 009bec1a JMP 0x9bec44 */
L_009bec1c: ;
    s3_instruction(c, 0x009bec1cu, 10u, 0x10000048086c7ull, 0x0ull);
    wr32((c->r[6] + 0x480u), (uint32_t)(0x1u));  /* 009bec1c MOV dword ptr [ESI + 0x480],0x1 */
    s3_instruction(c, 0x009bec26u, 2u, 0x1939ull, 0x0ull);
    {   /* 009bec26 CMP dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x009bec28u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bec49; }  /* 009bec28 JE 0x9bec49 */
    s3_instruction(c, 0x009bec2au, 6u, 0x2e49e39ull, 0x0ull);
    {   /* 009bec2a CMP dword ptr [ESI + 0x2e4],EBX */
        uint32_t ad_ = (c->r[6] + 0x2e4u);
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
    s3_instruction(c, 0x009bec30u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bec44; }  /* 009bec30 JE 0x9bec44 */
    s3_instruction(c, 0x009bec32u, 2u, 0xd233ull, 0x0ull);
    {   /* 009bec32 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec34u, 2u, 0x36aull, 0x0ull);
    {   /* 009bec34 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bec36u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009bec36 MOV EAX,EDI */
    s3_instruction(c, 0x009bec38u, 1u, 0x59ull, 0x0ull);
    {   /* 009bec38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009bec39u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9bec39u);  /* 009bec39 DIV ECX */
    s3_instruction(c, 0x009bec3bu, 1u, 0x4aull, 0x0ull);
    {   /* 009bec3b DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec3cu, 6u, 0x28c9639ull, 0x0ull);
    {   /* 009bec3c CMP dword ptr [ESI + 0x28c],EDX */
        uint32_t ad_ = (c->r[6] + 0x28cu);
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
    s3_instruction(c, 0x009bec42u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bec49; }  /* 009bec42 JE 0x9bec49 */
L_009bec44: ;
    s3_instruction(c, 0x009bec44u, 2u, 0x16aull, 0x0ull);
    {   /* 009bec44 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bec46u, 1u, 0x58ull, 0x0ull);
    {   /* 009bec46 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009bec47u, 2u, 0x2ebull, 0x0ull);
    goto L_009bec4b;  /* 009bec47 JMP 0x9bec4b */
L_009bec49: ;
    s3_instruction(c, 0x009bec49u, 2u, 0xc033ull, 0x0ull);
    {   /* 009bec49 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009bec4b: ;
    s3_instruction(c, 0x009bec4bu, 1u, 0x5full, 0x0ull);
    {   /* 009bec4b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009bec4cu, 1u, 0x5eull, 0x0ull);
    {   /* 009bec4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bec4du, 1u, 0x5bull, 0x0ull);
    {   /* 009bec4d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009bec4eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bec4e LEAVE */
    s3_instruction(c, 0x009bec4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009bec4f RET */
}
void fn_009bec50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009bec50u, 1u, 0x53ull, 0x0ull);
    {   /* 009bec50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bec51u, 1u, 0x56ull, 0x0ull);
    {   /* 009bec51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bec52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bec52 MOV ESI,ECX */
    s3_instruction(c, 0x009bec54u, 3u, 0x185e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x18u);  /* 009bec54 LEA EBX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x009bec57u, 1u, 0x57ull, 0x0ull);
    {   /* 009bec57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bec58u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009bec58 MOV ECX,EBX */
    s3_instruction(c, 0x009bec5au, 5u, 0xffa44507e8ull, 0x0ull);
    {   /* 009bec5a CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bec5fu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009bec5fu);
    s3_instruction(c, 0x009bec5fu, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 009bec5f MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009bec62u, 3u, 0xc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 009bec62 MOV EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x009bec65u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 009bec65 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009bec68u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009bec68 MOV EAX,EDX */
    s3_instruction(c, 0x009bec6au, 5u, 0x3f80000025ull, 0x0ull);
    {   /* 009bec6a AND EAX,0x3f800000 */
        uint32_t r_ = (c->r[0] & 0x3f800000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec6fu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 009bec6f MOV ESI,EDX */
    s3_instruction(c, 0x009bec71u, 3u, 0x2eec1ull, 0x0ull);
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 009bec71 SHR ESI,0x2 */
    s3_instruction(c, 0x009bec74u, 2u, 0xc633ull, 0x0ull);
    {   /* 009bec74 XOR EAX,ESI */
        uint32_t r_ = (c->r[0] ^ c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec76u, 3u, 0x4e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 009bec76 SHR EAX,0x4 */
    s3_instruction(c, 0x009bec79u, 2u, 0xc733ull, 0x0ull);
    {   /* 009bec79 XOR EAX,EDI */
        uint32_t r_ = (c->r[0] ^ c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec7bu, 3u, 0x8e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x8u);  /* 009bec7b SHR EAX,0x8 */
    s3_instruction(c, 0x009bec7eu, 2u, 0xc133ull, 0x0ull);
    {   /* 009bec7e XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec80u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009bec80 MOV ESI,ECX */
    s3_instruction(c, 0x009bec82u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 009bec82 SHR EAX,0x3 */
    s3_instruction(c, 0x009bec85u, 6u, 0x1fffff00e681ull, 0x0ull);
    {   /* 009bec85 AND ESI,0x1fffff00 */
        uint32_t r_ = (c->r[6] & 0x1fffff00u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec8bu, 2u, 0xc633ull, 0x0ull);
    {   /* 009bec8b XOR EAX,ESI */
        uint32_t r_ = (c->r[0] ^ c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec8du, 3u, 0xf0e183ull, 0x0ull);
    {   /* 009bec8d AND ECX,0xfffffff0 */
        uint32_t r_ = (c->r[1] & 0xfffffff0u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec90u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 009bec90 SHL ECX,0x5 */
    s3_instruction(c, 0x009bec93u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 009bec93 MOV ESI,EDI */
    s3_instruction(c, 0x009bec95u, 3u, 0xfee783ull, 0x0ull);
    {   /* 009bec95 AND EDI,0xfffffffe */
        uint32_t r_ = (c->r[7] & 0xfffffffeu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec98u, 2u, 0xcf33ull, 0x0ull);
    {   /* 009bec98 XOR ECX,EDI */
        uint32_t r_ = (c->r[1] ^ c->r[7]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bec9au, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 009bec9a SHR EAX,0x2 */
    s3_instruction(c, 0x009bec9du, 3u, 0x8e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x8u);  /* 009bec9d SHL ECX,0x8 */
    s3_instruction(c, 0x009beca0u, 6u, 0x7ffc0e681ull, 0x0ull);
    {   /* 009beca0 AND ESI,0x7ffc0 */
        uint32_t r_ = (c->r[6] & 0x7ffc0u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009beca6u, 3u, 0xf8e283ull, 0x0ull);
    {   /* 009beca6 AND EDX,0xfffffff8 */
        uint32_t r_ = (c->r[2] & 0xfffffff8u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009beca9u, 2u, 0xc633ull, 0x0ull);
    {   /* 009beca9 XOR EAX,ESI */
        uint32_t r_ = (c->r[0] ^ c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009becabu, 2u, 0xca33ull, 0x0ull);
    {   /* 009becab XOR ECX,EDX */
        uint32_t r_ = (c->r[1] ^ c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009becadu, 3u, 0x6e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x6u);  /* 009becad SHR EAX,0x6 */
    s3_instruction(c, 0x009becb0u, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 009becb0 SHL ECX,0x4 */
    s3_instruction(c, 0x009becb3u, 2u, 0xc133ull, 0x0ull);
    {   /* 009becb3 XOR EAX,ECX */
        uint32_t r_ = (c->r[0] ^ c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009becb5u, 3u, 0x44bffull, 0x0ull);
    {   /* 009becb5 DEC dword ptr [EBX + 0x4] */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x009becb8u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009becbd; }  /* 009becb8 JNE 0x9becbd */
    s3_instruction(c, 0x009becbau, 3u, 0x2383ull, 0x0ull);
    {   /* 009becba AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009becbd: ;
    s3_instruction(c, 0x009becbdu, 1u, 0x5full, 0x0ull);
    {   /* 009becbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009becbeu, 1u, 0x5eull, 0x0ull);
    {   /* 009becbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009becbfu, 1u, 0x5bull, 0x0ull);
    {   /* 009becbf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009becc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009becc0 RET */
}
void fn_009becc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009becc1u, 1u, 0x55ull, 0x0ull);
    {   /* 009becc1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009becc2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009becc2 MOV EBP,ESP */
    s3_instruction(c, 0x009becc4u, 1u, 0x51ull, 0x0ull);
    {   /* 009becc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009becc5u, 1u, 0x51ull, 0x0ull);
    {   /* 009becc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009becc6u, 1u, 0x56ull, 0x0ull);
    {   /* 009becc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009becc7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009becc7 MOV ESI,ECX */
    s3_instruction(c, 0x009becc9u, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009becc9 MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009beccfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009beccf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009becd1u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bece1; }  /* 009becd1 JE 0x9bece1 */
    s3_instruction(c, 0x009becd3u, 1u, 0x50ull, 0x0ull);
    {   /* 009becd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009becd4u, 6u, 0x11c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11cu);  /* 009becd4 LEA ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x009becdau, 5u, 0xfffa2752e8ull, 0x0ull);
    {   /* 009becda CALL 0x961431 */
        c->r[4] -= 4; wr32(c->r[4], 0x9becdfu);
        recomp_call(c, 0x961431u);
    }
    s3_verify_return(c, 0x009becdfu);
    s3_instruction(c, 0x009becdfu, 2u, 0x4febull, 0x0ull);
    goto L_009bed30;  /* 009becdf JMP 0x9bed30 */
L_009bece1: ;
    s3_instruction(c, 0x009bece1u, 1u, 0x57ull, 0x0ull);
    {   /* 009bece1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bece2u, 3u, 0x4876ffull, 0x0ull);
    {   /* 009bece2 PUSH dword ptr [ESI + 0x48] */
        uint32_t v_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bece5u, 3u, 0x207e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x20u);  /* 009bece5 LEA EDI,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x009bece8u, 3u, 0x18478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x18u);  /* 009bece8 LEA EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x009becebu, 1u, 0x50ull, 0x0ull);
    {   /* 009beceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bececu, 5u, 0xffb7a647e8ull, 0x0ull);
    {   /* 009becec CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9becf1u);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009becf1u);
    s3_instruction(c, 0x009becf1u, 3u, 0xf85dddull, 0x0ull);
    {   /* 009becf1 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009becf4u, 3u, 0x1077ffull, 0x0ull);
    {   /* 009becf4 PUSH dword ptr [EDI + 0x10] */
        uint32_t v_ = rd32((c->r[7] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009becf7u, 1u, 0x57ull, 0x0ull);
    {   /* 009becf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009becf8u, 5u, 0xffb7a63be8ull, 0x0ull);
    {   /* 009becf8 CALL 0x539338 */
        c->r[4] -= 4; wr32(c->r[4], 0x9becfdu);
        recomp_call(c, 0x539338u);
    }
    s3_verify_return(c, 0x009becfdu);
    s3_instruction(c, 0x009becfdu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 009becfd FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x009bed00u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009bed00 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009bed03u, 2u, 0x26aull, 0x0ull);
    {   /* 009bed03 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed05u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 009bed05 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed0au, 2u, 0x6aull, 0x0ull);
    {   /* 009bed0a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed0cu, 5u, 0xa3307e8ull, 0x0ull);
    {   /* 009bed0c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed11u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bed11u);
    s3_instruction(c, 0x009bed11u, 1u, 0x50ull, 0x0ull);
    {   /* 009bed11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed12u, 5u, 0xa3301e8ull, 0x0ull);
    {   /* 009bed12 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed17u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x009bed17u);
    s3_instruction(c, 0x009bed17u, 6u, 0xbebfa00d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa0u);  /* 009bed17 MOV ECX,dword ptr [0xbebfa0] */
    s3_instruction(c, 0x009bed1du, 1u, 0x50ull, 0x0ull);
    {   /* 009bed1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed1eu, 5u, 0x86862e8ull, 0x0ull);
    {   /* 009bed1e CALL 0xa45585 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed23u);
        recomp_call(c, 0xa45585u);
    }
    s3_verify_return(c, 0x009bed23u);
    s3_instruction(c, 0x009bed23u, 1u, 0x50ull, 0x0ull);
    {   /* 009bed23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed24u, 6u, 0x11c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x11cu);  /* 009bed24 LEA ECX,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x009bed2au, 5u, 0xfffa2702e8ull, 0x0ull);
    {   /* 009bed2a CALL 0x961431 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed2fu);
        recomp_call(c, 0x961431u);
    }
    s3_verify_return(c, 0x009bed2fu);
    s3_instruction(c, 0x009bed2fu, 1u, 0x5full, 0x0ull);
    {   /* 009bed2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_009bed30: ;
    s3_instruction(c, 0x009bed30u, 7u, 0x120be83ull, 0x0ull);
    {   /* 009bed30 CMP dword ptr [ESI + 0x120],0x0 */
        uint32_t ad_ = (c->r[6] + 0x120u);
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
    s3_instruction(c, 0x009bed37u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009bed75; }  /* 009bed37 JE 0x9bed75 */
    s3_instruction(c, 0x009bed39u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bed39 MOV ECX,ESI */
    s3_instruction(c, 0x009bed3bu, 5u, 0xffff5783e8ull, 0x0ull);
    {   /* 009bed3b CALL 0x9b44c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed40u);
        CALL_FN(009b44c3);
    }
    s3_verify_return(c, 0x009bed40u);
    s3_instruction(c, 0x009bed40u, 3u, 0x845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 009bed40 FLD double ptr [EBP + 0x8] */
    s3_instruction(c, 0x009bed43u, 3u, 0x684e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68u);  /* 009bed43 LEA ECX,dword ptr [ESI + 0x68] */
    s3_instruction(c, 0x009bed46u, 1u, 0x51ull, 0x0ull);
    {   /* 009bed46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed47u, 1u, 0x51ull, 0x0ull);
    {   /* 009bed47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed48u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bed48 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bed4bu, 5u, 0xffb7a666e8ull, 0x0ull);
    {   /* 009bed4b CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed50u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bed50u);
    s3_instruction(c, 0x009bed50u, 3u, 0x504e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x50u);  /* 009bed50 LEA ECX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x009bed53u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 009bed53 FLDZ */
    s3_instruction(c, 0x009bed55u, 1u, 0x51ull, 0x0ull);
    {   /* 009bed55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed56u, 1u, 0x51ull, 0x0ull);
    {   /* 009bed56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed57u, 3u, 0x241cddull, 0x0ull);
    {   /* 009bed57 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x009bed5au, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 009bed5a MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x009bed5du, 5u, 0xffb7a654e8ull, 0x0ull);
    {   /* 009bed5d CALL 0x5393b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed62u);
        recomp_call(c, 0x5393b6u);
    }
    s3_verify_return(c, 0x009bed62u);
    s3_instruction(c, 0x009bed62u, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 009bed62 MOV dword ptr [ESI + 0x60],EAX */
    s3_instruction(c, 0x009bed65u, 7u, 0x168a683ull, 0x0ull);
    {   /* 009bed65 AND dword ptr [ESI + 0x168],0x0 */
        uint32_t ad_ = (c->r[6] + 0x168u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009bed6cu, 2u, 0x166aull, 0x0ull);
    {   /* 009bed6c PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009bed6eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009bed6e MOV ECX,ESI */
    s3_instruction(c, 0x009bed70u, 5u, 0xffb701a2e8ull, 0x0ull);
    {   /* 009bed70 CALL 0x52ef17 */
        c->r[4] -= 4; wr32(c->r[4], 0x9bed75u);
        recomp_call(c, 0x52ef17u);
    }
    s3_verify_return(c, 0x009bed75u);
L_009bed75: ;
    s3_instruction(c, 0x009bed75u, 1u, 0x5eull, 0x0ull);
    {   /* 009bed75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009bed76u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009bed76 LEAVE */
    s3_instruction(c, 0x009bed77u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009bed77 RET 0x8 */
}
