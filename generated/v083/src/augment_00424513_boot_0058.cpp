#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00581461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581461u, 1u, 0x56ull, 0x0ull);
    {   /* 00581461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581462u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00581462 MOV ESI,ECX */
    s3_instruction(c, 0x00581464u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00581464 CALL 0x581485 */
        c->r[4] -= 4; wr32(c->r[4], 0x581469u);
        CALL_FN(00581485);
    }
    s3_verify_return(c, 0x00581469u);
    s3_instruction(c, 0x00581469u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00581469 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058146eu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058147e; }  /* 0058146e JE 0x58147e */
    s3_instruction(c, 0x00581470u, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 00581470 LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00581473u, 1u, 0x50ull, 0x0ull);
    {   /* 00581473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581474u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00581474 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00581479u, 5u, 0xffe81d6fe8ull, 0x0ull);
    {   /* 00581479 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x58147eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0058147eu);
L_0058147e: ;
    s3_instruction(c, 0x0058147eu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 0058147e LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x00581481u, 1u, 0x5eull, 0x0ull);
    {   /* 00581481 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00581482u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00581482 RET 0x4 */
}
void fn_00581485(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581485u, 5u, 0xa8ed98b8ull, 0x0ull);
    c->r[0] = 0xa8ed98u;  /* 00581485 MOV EAX,0xa8ed98 */
    s3_instruction(c, 0x0058148au, 5u, 0x4df709e8ull, 0x0ull);
    {   /* 0058148a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58148fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058148fu);
    s3_instruction(c, 0x0058148fu, 1u, 0x51ull, 0x0ull);
    {   /* 0058148f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581490u, 1u, 0x56ull, 0x0ull);
    {   /* 00581490 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581491u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00581491 MOV ESI,ECX */
    s3_instruction(c, 0x00581493u, 7u, 0xaf5494f446c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff4u), (uint32_t)(0xaf5494u));  /* 00581493 MOV dword ptr [ESI + -0xc],0xaf5494 */
    s3_instruction(c, 0x0058149au, 7u, 0xaf5448f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf5448u));  /* 0058149a MOV dword ptr [ESI + -0x8],0xaf5448 */
    s3_instruction(c, 0x005814a1u, 7u, 0xaf5444fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf5444u));  /* 005814a1 MOV dword ptr [ESI + -0x4],0xaf5444 */
    s3_instruction(c, 0x005814a8u, 1u, 0x57ull, 0x0ull);
    {   /* 005814a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005814a9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005814a9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005814acu, 6u, 0xaf544006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf5440u));  /* 005814ac MOV dword ptr [ESI],0xaf5440 */
    s3_instruction(c, 0x005814b2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005814b2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005814b6u, 6u, 0x7f8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7f8u);  /* 005814b6 LEA EDI,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x005814bcu, 2u, 0x6aull, 0x0ull);
    {   /* 005814bc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005814beu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005814be MOV ECX,EDI */
    s3_instruction(c, 0x005814c0u, 5u, 0xffea724de8ull, 0x0ull);
    {   /* 005814c0 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5814c5u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005814c5u);
    s3_instruction(c, 0x005814c5u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 005814c5 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x005814c7u, 2u, 0xff85ull, 0x0ull);
    {   /* 005814c7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005814c9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005814c9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005814cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005814d5; }  /* 005814cd JE 0x5814d5 */
    s3_instruction(c, 0x005814cfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005814cf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005814d1u, 1u, 0x57ull, 0x0ull);
    {   /* 005814d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005814d2u, 3u, 0x850ffull, 0x0ull);
    {   /* 005814d2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5814d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005814d5u);
L_005814d5: ;
    s3_instruction(c, 0x005814d5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005814d5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005814d9u, 6u, 0x7e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7e8u);  /* 005814d9 LEA ECX,dword ptr [ESI + 0x7e8] */
    s3_instruction(c, 0x005814dfu, 5u, 0xffea7506e8ull, 0x0ull);
    {   /* 005814df CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x5814e4u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x005814e4u);
    s3_instruction(c, 0x005814e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005814e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005814e8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005814e8 MOV ECX,ESI */
    s3_instruction(c, 0x005814eau, 5u, 0xfffa7b46e8ull, 0x0ull);
    {   /* 005814ea CALL 0x529035 */
        c->r[4] -= 4; wr32(c->r[4], 0x5814efu);
        recomp_call(c, 0x529035u);
    }
    s3_verify_return(c, 0x005814efu);
    s3_instruction(c, 0x005814efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005814ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005814f2u, 1u, 0x5full, 0x0ull);
    {   /* 005814f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005814f3u, 1u, 0x5eull, 0x0ull);
    {   /* 005814f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005814f4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005814f4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005814fbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005814fb LEAVE */
    s3_instruction(c, 0x005814fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005814fc RET */
}
void fn_005814fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005814fdu, 1u, 0x55ull, 0x0ull);
    {   /* 005814fd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005814feu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005814fe MOV EBP,ESP */
    s3_instruction(c, 0x00581500u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00581500 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581503u, 5u, 0x1402dull, 0x0ull);
    {   /* 00581503 SUB EAX,0x140 */
        uint32_t a_ = c->r[0], b_ = 0x140u;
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
    s3_instruction(c, 0x00581508u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581524; }  /* 00581508 JE 0x581524 */
    s3_instruction(c, 0x0058150au, 1u, 0x48ull, 0x0ull);
    {   /* 0058150a DEC EAX */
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
    s3_instruction(c, 0x0058150bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0058150b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058150eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058151a; }  /* 0058150e JE 0x58151a */
    s3_instruction(c, 0x00581510u, 3u, 0x875ffull, 0x0ull);
    {   /* 00581510 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581513u, 5u, 0xfffafe0de8ull, 0x0ull);
    {   /* 00581513 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x581518u);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x00581518u);
    s3_instruction(c, 0x00581518u, 2u, 0x15ebull, 0x0ull);
    goto L_0058152f;  /* 00581518 JMP 0x58152f */
L_0058151a: ;
    s3_instruction(c, 0x0058151au, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0058151a ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0058151du, 5u, 0x627e8ull, 0x0ull);
    {   /* 0058151d CALL 0x581b49 */
        c->r[4] -= 4; wr32(c->r[4], 0x581522u);
        CALL_FN(00581b49);
    }
    s3_verify_return(c, 0x00581522u);
    s3_instruction(c, 0x00581522u, 2u, 0xbebull, 0x0ull);
    goto L_0058152f;  /* 00581522 JMP 0x58152f */
L_00581524: ;
    s3_instruction(c, 0x00581524u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00581524 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581527u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00581527 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0058152au, 5u, 0xee8ull, 0x0ull);
    {   /* 0058152a CALL 0x58153d */
        c->r[4] -= 4; wr32(c->r[4], 0x58152fu);
        CALL_FN(0058153d);
    }
    s3_verify_return(c, 0x0058152fu);
L_0058152f: ;
    s3_instruction(c, 0x0058152fu, 1u, 0x5dull, 0x0ull);
    {   /* 0058152f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00581530u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00581530 RET 0x8 */
}
static void body_0058153d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x581b2cu: goto L_00581b2c;
    default: break;
    }
    s3_instruction(c, 0x0058153du, 5u, 0xa8ee5eb8ull, 0x0ull);
    c->r[0] = 0xa8ee5eu;  /* 0058153d MOV EAX,0xa8ee5e */
    s3_instruction(c, 0x00581542u, 5u, 0x4df651e8ull, 0x0ull);
    {   /* 00581542 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x581547u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00581547u);
    s3_instruction(c, 0x00581547u, 6u, 0x8cec81ull, 0x0ull);
    {   /* 00581547 SUB ESP,0x8c */
        uint32_t a_ = c->r[4], b_ = 0x8cu;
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
    s3_instruction(c, 0x0058154du, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0058154d MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00581552u, 6u, 0x20a0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20a0u));  /* 00581552 MOV EAX,dword ptr [EAX + 0x20a0] */
    s3_instruction(c, 0x00581558u, 1u, 0x53ull, 0x0ull);
    {   /* 00581558 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581559u, 1u, 0x56ull, 0x0ull);
    {   /* 00581559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058155au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058155a MOV ESI,ECX */
    s3_instruction(c, 0x0058155cu, 1u, 0x57ull, 0x0ull);
    {   /* 0058155c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058155du, 6u, 0x138be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x138u);  /* 0058155d LEA EDI,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x00581563u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00581563 MOV ECX,EDI */
    s3_instruction(c, 0x00581565u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00581565 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00581568u, 5u, 0xfffb78e9e8ull, 0x0ull);
    {   /* 00581568 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x58156du);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x0058156du);
    s3_instruction(c, 0x0058156du, 5u, 0x2887fa6e3dull, 0x0ull);
    {   /* 0058156d CMP EAX,0x2887fa6e */
        uint32_t a_ = c->r[0], b_ = 0x2887fa6eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581572u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058157d; }  /* 00581572 JNE 0x58157d */
    s3_instruction(c, 0x00581574u, 7u, 0x8c6573e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x8c6573u));  /* 00581574 MOV dword ptr [EBP + -0x20],0x8c6573 */
    s3_instruction(c, 0x0058157bu, 2u, 0x19ebull, 0x0ull);
    goto L_00581596;  /* 0058157b JMP 0x581596 */
L_0058157d: ;
    s3_instruction(c, 0x0058157du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0058157d MOV ECX,EDI */
    s3_instruction(c, 0x0058157fu, 5u, 0xfffb78d2e8ull, 0x0ull);
    {   /* 0058157f CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x581584u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00581584u);
    s3_instruction(c, 0x00581584u, 5u, 0x2887fad23dull, 0x0ull);
    {   /* 00581584 CMP EAX,0x2887fad2 */
        uint32_t a_ = c->r[0], b_ = 0x2887fad2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581589u, 6u, 0x5a9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00581b38; }  /* 00581589 JNE 0x581b38 */
    s3_instruction(c, 0x0058158fu, 7u, 0x8c656ae045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x8c656au));  /* 0058158f MOV dword ptr [EBP + -0x20],0x8c656a */
L_00581596: ;
    s3_instruction(c, 0x00581596u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00581596 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581599u, 5u, 0xffe85055e8ull, 0x0ull);
    {   /* 00581599 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x58159eu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x0058159eu);
    s3_instruction(c, 0x0058159eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0058159e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005815a1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005815a1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005815a3u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 005815a3 MOV BL,AL */
    s3_instruction(c, 0x005815a5u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 005815a5 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x005815a8u, 5u, 0xffe8507ce8ull, 0x0ull);
    {   /* 005815a8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5815adu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005815adu);
    s3_instruction(c, 0x005815adu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005815ad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005815b0u, 6u, 0x7fc8689ull, 0x0ull);
    wr32((c->r[6] + 0x7fcu), (uint32_t)(c->r[0]));  /* 005815b0 MOV dword ptr [ESI + 0x7fc],EAX */
    s3_instruction(c, 0x005815b6u, 5u, 0xffe8506ee8ull, 0x0ull);
    {   /* 005815b6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x5815bbu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x005815bbu);
    s3_instruction(c, 0x005815bbu, 6u, 0x8008689ull, 0x0ull);
    wr32((c->r[6] + 0x800u), (uint32_t)(c->r[0]));  /* 005815bb MOV dword ptr [ESI + 0x800],EAX */
    s3_instruction(c, 0x005815c1u, 6u, 0x7f8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7f8u));  /* 005815c1 MOV EAX,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x005815c7u, 2u, 0xff33ull, 0x0ull);
    {   /* 005815c7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005815c9u, 2u, 0xc73bull, 0x0ull);
    {   /* 005815c9 CMP EAX,EDI */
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
    s3_instruction(c, 0x005815cbu, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581622; }  /* 005815cb JE 0x581622 */
    s3_instruction(c, 0x005815cdu, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 005815cd LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x005815d3u, 5u, 0xfffb787ee8ull, 0x0ull);
    {   /* 005815d3 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x5815d8u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x005815d8u);
    s3_instruction(c, 0x005815d8u, 5u, 0x2887fad23dull, 0x0ull);
    {   /* 005815d8 CMP EAX,0x2887fad2 */
        uint32_t a_ = c->r[0], b_ = 0x2887fad2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005815ddu, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581607; }  /* 005815dd JNE 0x581607 */
    s3_instruction(c, 0x005815dfu, 7u, 0x2000007f0be83ull, 0x0ull);
    {   /* 005815df CMP dword ptr [ESI + 0x7f0],0x2 */
        uint32_t ad_ = (c->r[6] + 0x7f0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005815e6u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581607; }  /* 005815e6 JNE 0x581607 */
    s3_instruction(c, 0x005815e8u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 005815e8 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x005815ebu, 6u, 0x7fc863bull, 0x0ull);
    {   /* 005815eb CMP EAX,dword ptr [ESI + 0x7fc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x7fcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005815f1u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581607; }  /* 005815f1 JE 0x581607 */
    s3_instruction(c, 0x005815f3u, 6u, 0x800863bull, 0x0ull);
    {   /* 005815f3 CMP EAX,dword ptr [ESI + 0x800] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x800u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005815f9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581607; }  /* 005815f9 JE 0x581607 */
    s3_instruction(c, 0x005815fbu, 6u, 0x7f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7f8u));  /* 005815fb MOV ECX,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x00581601u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00581601 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00581603u, 2u, 0x76aull, 0x0ull);
    {   /* 00581603 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581605u, 2u, 0xdebull, 0x0ull);
    goto L_00581614;  /* 00581605 JMP 0x581614 */
L_00581607: ;
    s3_instruction(c, 0x00581607u, 6u, 0x7f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7f8u));  /* 00581607 MOV ECX,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x0058160du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0058160d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0058160fu, 5u, 0x200168ull, 0x0ull);
    {   /* 0058160f PUSH 0x2001 */
        uint32_t v_ = 0x2001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00581614: ;
    s3_instruction(c, 0x00581614u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00581614 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x581617u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581617u);
    s3_instruction(c, 0x00581617u, 6u, 0x7f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7f4u);  /* 00581617 LEA ECX,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x0058161du, 5u, 0xffea73c8e8ull, 0x0ull);
    {   /* 0058161d CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x581622u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00581622u);
L_00581622: ;
    s3_instruction(c, 0x00581622u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00581622 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581624u, 6u, 0x7f09e89ull, 0x0ull);
    wr32((c->r[6] + 0x7f0u), (uint32_t)(c->r[3]));  /* 00581624 MOV dword ptr [ESI + 0x7f0],EBX */
    s3_instruction(c, 0x0058162au, 6u, 0xac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005816dc; }  /* 0058162a JNE 0x5816dc */
    s3_instruction(c, 0x00581630u, 6u, 0x804be39ull, 0x0ull);
    {   /* 00581630 CMP dword ptr [ESI + 0x804],EDI */
        uint32_t ad_ = (c->r[6] + 0x804u);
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
    s3_instruction(c, 0x00581636u, 6u, 0x8048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x804u);  /* 00581636 LEA ECX,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x0058163cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581644; }  /* 0058163c JE 0x581644 */
    s3_instruction(c, 0x0058163eu, 1u, 0x57ull, 0x0ull);
    {   /* 0058163e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058163fu, 5u, 0xffea70cee8ull, 0x0ull);
    {   /* 0058163f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x581644u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00581644u);
L_00581644: ;
    s3_instruction(c, 0x00581644u, 6u, 0x1389e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x138u);  /* 00581644 LEA EBX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x0058164au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0058164a MOV ECX,EBX */
    s3_instruction(c, 0x0058164cu, 5u, 0xfffb7805e8ull, 0x0ull);
    {   /* 0058164c CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x581651u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00581651u);
    s3_instruction(c, 0x00581651u, 5u, 0x2887fa6e3dull, 0x0ull);
    {   /* 00581651 CMP EAX,0x2887fa6e */
        uint32_t a_ = c->r[0], b_ = 0x2887fa6eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581656u, 2u, 0x3475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058168c; }  /* 00581656 JNE 0x58168c */
    s3_instruction(c, 0x00581658u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00581658 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058165bu, 5u, 0x106a68ull, 0x0ull);
    {   /* 0058165b PUSH 0x106a */
        uint32_t v_ = 0x106au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581660u, 1u, 0x50ull, 0x0ull);
    {   /* 00581660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581661u, 5u, 0x21d19fe8ull, 0x0ull);
    {   /* 00581661 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x581666u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00581666u);
    s3_instruction(c, 0x00581666u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581666 MOV ECX,EAX */
    s3_instruction(c, 0x00581668u, 5u, 0xffe84c09e8ull, 0x0ull);
    {   /* 00581668 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x58166du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0058166du);
    s3_instruction(c, 0x0058166du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0058166d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0058166fu, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0058166f MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00581675u, 1u, 0x57ull, 0x0ull);
    {   /* 00581675 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581676u, 1u, 0x57ull, 0x0ull);
    {   /* 00581676 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581677u, 1u, 0x57ull, 0x0ull);
    {   /* 00581677 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581678u, 2u, 0x16aull, 0x0ull);
    {   /* 00581678 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058167au, 1u, 0x50ull, 0x0ull);
    {   /* 0058167a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058167bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0058167b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0058167eu, 5u, 0xffebdc7ee8ull, 0x0ull);
    {   /* 0058167e CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x581683u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x00581683u);
    s3_instruction(c, 0x00581683u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00581683 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581687u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00581687 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058168au, 2u, 0x42ebull, 0x0ull);
    goto L_005816ce;  /* 0058168a JMP 0x5816ce */
L_0058168c: ;
    s3_instruction(c, 0x0058168cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0058168c MOV ECX,EBX */
    s3_instruction(c, 0x0058168eu, 5u, 0xfffb77c3e8ull, 0x0ull);
    {   /* 0058168e CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x581693u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00581693u);
    s3_instruction(c, 0x00581693u, 5u, 0x2887fad23dull, 0x0ull);
    {   /* 00581693 CMP EAX,0x2887fad2 */
        uint32_t a_ = c->r[0], b_ = 0x2887fad2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581698u, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005816dc; }  /* 00581698 JNE 0x5816dc */
    s3_instruction(c, 0x0058169au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0058169a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058169du, 5u, 0x106b68ull, 0x0ull);
    {   /* 0058169d PUSH 0x106b */
        uint32_t v_ = 0x106bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005816a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816a3u, 5u, 0x21d15de8ull, 0x0ull);
    {   /* 005816a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5816a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005816a8u);
    s3_instruction(c, 0x005816a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005816a8 MOV ECX,EAX */
    s3_instruction(c, 0x005816aau, 5u, 0xffe84bc7e8ull, 0x0ull);
    {   /* 005816aa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x5816afu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x005816afu);
    s3_instruction(c, 0x005816afu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005816af MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005816b1u, 2u, 0x16aull, 0x0ull);
    {   /* 005816b1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816b3u, 1u, 0x59ull, 0x0ull);
    {   /* 005816b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005816b4u, 1u, 0x57ull, 0x0ull);
    {   /* 005816b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816b5u, 1u, 0x57ull, 0x0ull);
    {   /* 005816b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816b6u, 1u, 0x57ull, 0x0ull);
    {   /* 005816b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816b7u, 1u, 0x51ull, 0x0ull);
    {   /* 005816b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816b8u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 005816b8 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x005816bbu, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 005816bb MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x005816c1u, 1u, 0x50ull, 0x0ull);
    {   /* 005816c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816c2u, 5u, 0xffebdc3ae8ull, 0x0ull);
    {   /* 005816c2 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x5816c7u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x005816c7u);
    s3_instruction(c, 0x005816c7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005816c7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005816cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005816cb MOV EAX,dword ptr [EBP + -0x10] */
L_005816ce: ;
    s3_instruction(c, 0x005816ceu, 2u, 0xc73bull, 0x0ull);
    {   /* 005816ce CMP EAX,EDI */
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
    s3_instruction(c, 0x005816d0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005816dc; }  /* 005816d0 JE 0x5816dc */
    s3_instruction(c, 0x005816d2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005816d2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005816d5u, 1u, 0x50ull, 0x0ull);
    {   /* 005816d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816d6u, 5u, 0xffe81ccce8ull, 0x0ull);
    {   /* 005816d6 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5816dbu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005816dbu);
    s3_instruction(c, 0x005816dbu, 1u, 0x59ull, 0x0ull);
    {   /* 005816db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005816dc: ;
    s3_instruction(c, 0x005816dcu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005816dc MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005816dfu, 2u, 0x26aull, 0x0ull);
    {   /* 005816df PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005816e1u, 1u, 0x5bull, 0x0ull);
    {   /* 005816e1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005816e2u, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 005816e2 LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x005816e8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005816e8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005816ebu, 5u, 0xfffb7766e8ull, 0x0ull);
    {   /* 005816eb CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x5816f0u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x005816f0u);
    s3_instruction(c, 0x005816f0u, 5u, 0x2887fad23dull, 0x0ull);
    {   /* 005816f0 CMP EAX,0x2887fad2 */
        uint32_t a_ = c->r[0], b_ = 0x2887fad2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005816f5u, 6u, 0xf9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005817f4; }  /* 005816f5 JNE 0x5817f4 */
    s3_instruction(c, 0x005816fbu, 6u, 0x7f09e39ull, 0x0ull);
    {   /* 005816fb CMP dword ptr [ESI + 0x7f0],EBX */
        uint32_t ad_ = (c->r[6] + 0x7f0u);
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
    s3_instruction(c, 0x00581701u, 6u, 0xed850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005817f4; }  /* 00581701 JNE 0x5817f4 */
    s3_instruction(c, 0x00581707u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00581707 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0058170au, 6u, 0x7fc863bull, 0x0ull);
    {   /* 0058170a CMP EAX,dword ptr [ESI + 0x7fc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x7fcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581710u, 6u, 0x416840full, 0x0ull);
    if (c->eflags_zf) { goto L_00581b2c; }  /* 00581710 JE 0x581b2c */
    s3_instruction(c, 0x00581716u, 6u, 0x800863bull, 0x0ull);
    {   /* 00581716 CMP EAX,dword ptr [ESI + 0x800] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x800u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058171cu, 6u, 0x40a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00581b2c; }  /* 0058171c JE 0x581b2c */
    s3_instruction(c, 0x00581722u, 5u, 0x6e868ull, 0x0ull);
    {   /* 00581722 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581727u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00581727 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058172cu, 5u, 0xffe81934e8ull, 0x0ull);
    {   /* 0058172c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x581731u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00581731u);
    TAIL_FN2(00581731); return;
L_005817f4: ;
    s3_instruction(c, 0x005817f4u, 5u, 0x6e868ull, 0x0ull);
    {   /* 005817f4 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005817f9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005817f9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005817feu, 5u, 0xffe81862e8ull, 0x0ull);
    {   /* 005817fe CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x581803u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00581803u);
    TAIL_FN2(00581803); return;
L_00581b2c: ;
    s3_instruction(c, 0x00581b2cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00581b2c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581b30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00581b30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00581b33u, 5u, 0xffea6eb2e8ull, 0x0ull);
    {   /* 00581b33 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x581b38u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00581b38u);
L_00581b38: ;
    s3_instruction(c, 0x00581b38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00581b38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00581b3bu, 1u, 0x5full, 0x0ull);
    {   /* 00581b3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00581b3cu, 1u, 0x5eull, 0x0ull);
    {   /* 00581b3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00581b3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00581b3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00581b44u, 1u, 0x5bull, 0x0ull);
    {   /* 00581b44 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00581b45u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00581b45 LEAVE */
    s3_instruction(c, 0x00581b46u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00581b46 RET 0x4 */
}
void fn_0058153d(X86 *RECOMP_CTX c) { body_0058153d(c, 0u); }
void fn_00581b2c(X86 *RECOMP_CTX c) { body_0058153d(c, 0x581b2cu); }
void fn_00581731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581731u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00581731 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00581734u, 2u, 0xc73bull, 0x0ull);
    {   /* 00581734 CMP EAX,EDI */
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
    s3_instruction(c, 0x00581736u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00581736 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0058173au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581745; }  /* 0058173a JE 0x581745 */
    s3_instruction(c, 0x0058173cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058173c MOV ECX,EAX */
    s3_instruction(c, 0x0058173eu, 5u, 0x421a6ae8ull, 0x0ull);
    {   /* 0058173e CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x581743u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00581743u);
    s3_instruction(c, 0x00581743u, 2u, 0x2ebull, 0x0ull);
    goto L_00581747;  /* 00581743 JMP 0x581747 */
L_00581745: ;
    s3_instruction(c, 0x00581745u, 2u, 0xc033ull, 0x0ull);
    {   /* 00581745 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00581747: ;
    s3_instruction(c, 0x00581747u, 1u, 0x50ull, 0x0ull);
    {   /* 00581747 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581748u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00581748 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058174bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0058174b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0058174fu, 5u, 0x8b0e8ull, 0x0ull);
    {   /* 0058174f CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x581754u);
        recomp_call(c, 0x582004u);
    }
    s3_verify_return(c, 0x00581754u);
    s3_instruction(c, 0x00581754u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00581754 MOV EBX,EAX */
    s3_instruction(c, 0x00581756u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00581756 MOV ECX,EBX */
    s3_instruction(c, 0x00581758u, 6u, 0x7f4c681ull, 0x0ull);
    {   /* 00581758 ADD ESI,0x7f4 */
        uint32_t a_ = c->r[6], b_ = 0x7f4u;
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
    s3_instruction(c, 0x0058175eu, 5u, 0xffea726ae8ull, 0x0ull);
    {   /* 0058175e CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x581763u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00581763u);
    s3_instruction(c, 0x00581763u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00581763 MOV ECX,ESI */
    s3_instruction(c, 0x00581765u, 5u, 0xffea7280e8ull, 0x0ull);
    {   /* 00581765 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x58176au);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0058176au);
    s3_instruction(c, 0x0058176au, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0058176a MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0058176du, 1u, 0x57ull, 0x0ull);
    {   /* 0058176d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058176eu, 1u, 0x57ull, 0x0ull);
    {   /* 0058176e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058176fu, 1u, 0x51ull, 0x0ull);
    {   /* 0058176f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581770u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00581770 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00581773u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00581773 MOV EAX,ESP */
    s3_instruction(c, 0x00581775u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00581775 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00581778u, 5u, 0x106c68ull, 0x0ull);
    {   /* 00581778 PUSH 0x106c */
        uint32_t v_ = 0x106cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058177du, 1u, 0x50ull, 0x0ull);
    {   /* 0058177d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058177eu, 5u, 0x21d082e8ull, 0x0ull);
    {   /* 0058177e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x581783u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00581783u);
    s3_instruction(c, 0x00581783u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581783 MOV ECX,EAX */
    s3_instruction(c, 0x00581785u, 5u, 0xffe84ccbe8ull, 0x0ull);
    {   /* 00581785 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x58178au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0058178au);
    s3_instruction(c, 0x0058178au, 3u, 0xe075ffull, 0x0ull);
    {   /* 0058178a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058178du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0058178d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00581790u, 2u, 0x16aull, 0x0ull);
    {   /* 00581790 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581792u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00581792 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00581796u, 5u, 0xffea6eede8ull, 0x0ull);
    {   /* 00581796 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x58179bu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x0058179bu);
    s3_instruction(c, 0x0058179bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058179b MOV ECX,EAX */
    s3_instruction(c, 0x0058179du, 5u, 0x42adb0e8ull, 0x0ull);
    {   /* 0058179d CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x5817a2u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x005817a2u);
    s3_instruction(c, 0x005817a2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005817a2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005817a5u, 5u, 0x42af80e8ull, 0x0ull);
    {   /* 005817a5 CALL 0x9ac72a */
        c->r[4] -= 4; wr32(c->r[4], 0x5817aau);
        recomp_call(c, 0x9ac72au);
    }
    s3_verify_return(c, 0x005817aau);
    s3_instruction(c, 0x005817aau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005817aa MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005817adu, 5u, 0x422686e8ull, 0x0ull);
    {   /* 005817ad CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x5817b2u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x005817b2u);
    s3_instruction(c, 0x005817b2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005817b2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005817b5u, 5u, 0xfff6c3e7e8ull, 0x0ull);
    {   /* 005817b5 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5817bau);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x005817bau);
    s3_instruction(c, 0x005817bau, 3u, 0x6f883ull, 0x0ull);
    {   /* 005817ba CMP EAX,0x6 */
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
    s3_instruction(c, 0x005817bdu, 6u, 0x369850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00581b2c); return; }  /* 005817bd JNE 0x581b2c */
    s3_instruction(c, 0x005817c3u, 5u, 0x8c68ull, 0x0ull);
    {   /* 005817c3 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005817c8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005817c8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005817cbu, 5u, 0x16b1fee8ull, 0x0ull);
    {   /* 005817cb CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x5817d0u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x005817d0u);
    s3_instruction(c, 0x005817d0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 005817d0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x005817d6u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005817d6 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005817d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005817d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005817dau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005817da MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005817deu, 5u, 0xfff14b98e8ull, 0x0ull);
    {   /* 005817de CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x5817e3u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x005817e3u);
    s3_instruction(c, 0x005817e3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 005817e3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x005817e6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005817e6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005817eau, 5u, 0xffea7502e8ull, 0x0ull);
    {   /* 005817ea CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5817efu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x005817efu);
    TAIL_FN(005817ef); return;
}
void fn_005817ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005817efu, 5u, 0x338e9ull, 0x0ull);
    TAIL_FN(00581b2c); return;  /* 005817ef JMP 0x581b2c */
}
void fn_00581803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581803u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581803 MOV ECX,EAX */
    s3_instruction(c, 0x00581805u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00581805 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00581808u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00581808 CMP ECX,EDI */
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
    s3_instruction(c, 0x0058180au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0058180a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0058180eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581817; }  /* 0058180e JE 0x581817 */
    s3_instruction(c, 0x00581810u, 5u, 0x421998e8ull, 0x0ull);
    {   /* 00581810 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x581815u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00581815u);
    s3_instruction(c, 0x00581815u, 2u, 0x2ebull, 0x0ull);
    goto L_00581819;  /* 00581815 JMP 0x581819 */
L_00581817: ;
    s3_instruction(c, 0x00581817u, 2u, 0xc033ull, 0x0ull);
    {   /* 00581817 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00581819: ;
    s3_instruction(c, 0x00581819u, 1u, 0x50ull, 0x0ull);
    {   /* 00581819 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058181au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0058181a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058181du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0058181d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00581821u, 5u, 0x7dee8ull, 0x0ull);
    {   /* 00581821 CALL 0x582004 */
        c->r[4] -= 4; wr32(c->r[4], 0x581826u);
        recomp_call(c, 0x582004u);
    }
    s3_verify_return(c, 0x00581826u);
    s3_instruction(c, 0x00581826u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581826 MOV ECX,EAX */
    s3_instruction(c, 0x00581828u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00581828 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0058182bu, 6u, 0x7f49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x7f4u);  /* 0058182b LEA EBX,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x00581831u, 5u, 0xffea7197e8ull, 0x0ull);
    {   /* 00581831 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x581836u);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x00581836u);
    s3_instruction(c, 0x00581836u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00581836 MOV ECX,EBX */
    s3_instruction(c, 0x00581838u, 5u, 0xffea71ade8ull, 0x0ull);
    {   /* 00581838 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x58183du);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x0058183du);
    s3_instruction(c, 0x0058183du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0058183d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00581840u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00581840 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00581843u, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 00581843 MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x00581846u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00581846 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0058184bu, 1u, 0x53ull, 0x0ull);
    {   /* 0058184b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058184cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0058184c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0058184fu, 5u, 0xffe81731e8ull, 0x0ull);
    {   /* 0058184f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x581854u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00581854u);
    s3_instruction(c, 0x00581854u, 1u, 0x53ull, 0x0ull);
    {   /* 00581854 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581855u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00581855 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00581858u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00581858 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0058185cu, 5u, 0xffe81724e8ull, 0x0ull);
    {   /* 0058185c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x581861u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00581861u);
    s3_instruction(c, 0x00581861u, 1u, 0x57ull, 0x0ull);
    {   /* 00581861 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581862u, 1u, 0x57ull, 0x0ull);
    {   /* 00581862 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581863u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00581863 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00581866u, 1u, 0x50ull, 0x0ull);
    {   /* 00581866 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581867u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00581867 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0058186au, 1u, 0x50ull, 0x0ull);
    {   /* 0058186a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058186bu, 1u, 0x51ull, 0x0ull);
    {   /* 0058186b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058186cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0058186c MOV EAX,ESP */
    s3_instruction(c, 0x0058186eu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0058186e MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00581871u, 5u, 0x68268ull, 0x0ull);
    {   /* 00581871 PUSH 0x682 */
        uint32_t v_ = 0x682u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581876u, 1u, 0x50ull, 0x0ull);
    {   /* 00581876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581877u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00581877 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0058187bu, 5u, 0x21cf85e8ull, 0x0ull);
    {   /* 0058187b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x581880u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00581880u);
    s3_instruction(c, 0x00581880u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581880 MOV ECX,EAX */
    s3_instruction(c, 0x00581882u, 5u, 0xffe84a0be8ull, 0x0ull);
    {   /* 00581882 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x581887u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00581887u);
    s3_instruction(c, 0x00581887u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00581887 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0058188au, 1u, 0x50ull, 0x0ull);
    {   /* 0058188a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058188bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0058188b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0058188fu, 5u, 0xffe84bdee8ull, 0x0ull);
    {   /* 0058188f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x581894u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00581894u);
    s3_instruction(c, 0x00581894u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581894 MOV ECX,EAX */
    s3_instruction(c, 0x00581896u, 5u, 0xffe80de5e8ull, 0x0ull);
    {   /* 00581896 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x58189bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0058189bu);
    s3_instruction(c, 0x0058189bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058189b MOV ECX,EAX */
    s3_instruction(c, 0x0058189du, 5u, 0xffe821f1e8ull, 0x0ull);
    {   /* 0058189d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5818a2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005818a2u);
    s3_instruction(c, 0x005818a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005818a2 MOV ECX,EAX */
    s3_instruction(c, 0x005818a4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005818a4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005818a8u, 5u, 0xffe81a05e8ull, 0x0ull);
    {   /* 005818a8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5818adu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005818adu);
    s3_instruction(c, 0x005818adu, 2u, 0xc73bull, 0x0ull);
    {   /* 005818ad CMP EAX,EDI */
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
    s3_instruction(c, 0x005818afu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005818af MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005818b2u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 005818b2 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x005818b5u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 005818b5 MOV EBX,0x80004002 */
    s3_instruction(c, 0x005818bau, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005818d6); return; }  /* 005818ba JE 0x5818d6 */
    s3_instruction(c, 0x005818bcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005818bc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005818bfu, 1u, 0x50ull, 0x0ull);
    {   /* 005818bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005818c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005818c0 LEA ECX,dword ptr [EBP + -0x1c] */
    TAIL_FN(005818c3); return;
}
static void body_005818c3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5818d6u: goto L_005818d6;
    default: break;
    }
    s3_instruction(c, 0x005818c3u, 5u, 0xffe839e5e8ull, 0x0ull);
    {   /* 005818c3 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5818c8u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005818c8u);
    s3_instruction(c, 0x005818c8u, 2u, 0xc73bull, 0x0ull);
    {   /* 005818c8 CMP EAX,EDI */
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
    s3_instruction(c, 0x005818cau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005818d6; }  /* 005818ca JGE 0x5818d6 */
    s3_instruction(c, 0x005818ccu, 2u, 0xc33bull, 0x0ull);
    {   /* 005818cc CMP EAX,EBX */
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
    s3_instruction(c, 0x005818ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005818d6; }  /* 005818ce JE 0x5818d6 */
    s3_instruction(c, 0x005818d0u, 1u, 0x50ull, 0x0ull);
    {   /* 005818d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005818d1u, 5u, 0x4de50ee8ull, 0x0ull);
    {   /* 005818d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5818d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005818d6u);
L_005818d6: ;
    s3_instruction(c, 0x005818d6u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 005818d6 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005818d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005818d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005818dau, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 005818da MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x005818deu, 5u, 0xffe8103ae8ull, 0x0ull);
    {   /* 005818de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5818e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005818e3u);
    s3_instruction(c, 0x005818e3u, 2u, 0xc73bull, 0x0ull);
    {   /* 005818e3 CMP EAX,EDI */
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
    s3_instruction(c, 0x005818e5u, 1u, 0x59ull, 0x0ull);
    {   /* 005818e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005818e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005818ee; }  /* 005818e6 JGE 0x5818ee */
    s3_instruction(c, 0x005818e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005818e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005818e9u, 5u, 0x4de4f6e8ull, 0x0ull);
    {   /* 005818e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5818eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005818eeu);
L_005818ee: ;
    s3_instruction(c, 0x005818eeu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 005818ee LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005818f1u, 1u, 0x50ull, 0x0ull);
    {   /* 005818f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005818f2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005818f2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005818f6u, 5u, 0xffe81022e8ull, 0x0ull);
    {   /* 005818f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5818fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005818fbu);
    s3_instruction(c, 0x005818fbu, 2u, 0xc73bull, 0x0ull);
    {   /* 005818fb CMP EAX,EDI */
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
    s3_instruction(c, 0x005818fdu, 1u, 0x59ull, 0x0ull);
    {   /* 005818fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005818feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581906; }  /* 005818fe JGE 0x581906 */
    s3_instruction(c, 0x00581900u, 1u, 0x50ull, 0x0ull);
    {   /* 00581900 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581901u, 5u, 0x4de4dee8ull, 0x0ull);
    {   /* 00581901 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581906u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581906u);
L_00581906: ;
    s3_instruction(c, 0x00581906u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00581906 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00581909u, 1u, 0x50ull, 0x0ull);
    {   /* 00581909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058190au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0058190a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0058190eu, 5u, 0xffe8100ae8ull, 0x0ull);
    {   /* 0058190e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x581913u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00581913u);
    s3_instruction(c, 0x00581913u, 2u, 0xc73bull, 0x0ull);
    {   /* 00581913 CMP EAX,EDI */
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
    s3_instruction(c, 0x00581915u, 1u, 0x59ull, 0x0ull);
    {   /* 00581915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581916u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058191e; }  /* 00581916 JGE 0x58191e */
    s3_instruction(c, 0x00581918u, 1u, 0x50ull, 0x0ull);
    {   /* 00581918 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581919u, 5u, 0x4de4c6e8ull, 0x0ull);
    {   /* 00581919 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58191eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058191eu);
L_0058191e: ;
    s3_instruction(c, 0x0058191eu, 1u, 0x57ull, 0x0ull);
    {   /* 0058191e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058191fu, 1u, 0x57ull, 0x0ull);
    {   /* 0058191f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581920u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00581920 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00581923u, 5u, 0xfff283b6e8ull, 0x0ull);
    {   /* 00581923 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x581928u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x00581928u);
    s3_instruction(c, 0x00581928u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00581928 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058192bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0058192b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0058192fu, 5u, 0xaf244468ull, 0x0ull);
    {   /* 0058192f PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581934u, 1u, 0x50ull, 0x0ull);
    {   /* 00581934 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581935u, 5u, 0xffec4211e8ull, 0x0ull);
    {   /* 00581935 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x58193au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0058193au);
    s3_instruction(c, 0x0058193au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0058193a ADD ESP,0xc */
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
    s3_instruction(c, 0x0058193du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058193d MOV ECX,EAX */
    s3_instruction(c, 0x0058193fu, 5u, 0xffea68e2e8ull, 0x0ull);
    {   /* 0058193f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x581944u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00581944u);
    s3_instruction(c, 0x00581944u, 1u, 0x51ull, 0x0ull);
    {   /* 00581944 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581945u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00581945 MOV ECX,ESP */
    s3_instruction(c, 0x00581947u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00581947 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0058194au, 1u, 0x50ull, 0x0ull);
    {   /* 0058194a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058194bu, 5u, 0xffea418de8ull, 0x0ull);
    {   /* 0058194b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x581950u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00581950u);
    s3_instruction(c, 0x00581950u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00581950 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00581956u, 1u, 0x50ull, 0x0ull);
    {   /* 00581956 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581957u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00581957 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058195au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0058195a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0058195eu, 5u, 0xffe80cd8e8ull, 0x0ull);
    {   /* 0058195e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x581963u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00581963u);
    s3_instruction(c, 0x00581963u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581963 MOV ECX,EAX */
    s3_instruction(c, 0x00581965u, 5u, 0xffe81fcbe8ull, 0x0ull);
    {   /* 00581965 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x58196au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0058196au);
    s3_instruction(c, 0x0058196au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058196a MOV ECX,EAX */
    s3_instruction(c, 0x0058196cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0058196c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00581970u, 5u, 0xffe8193de8ull, 0x0ull);
    {   /* 00581970 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x581975u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00581975u);
    s3_instruction(c, 0x00581975u, 2u, 0xc73bull, 0x0ull);
    {   /* 00581975 CMP EAX,EDI */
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
    s3_instruction(c, 0x00581977u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00581977 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0058197au, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0058197a MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0058197du, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00581999); return; }  /* 0058197d JE 0x581999 */
    s3_instruction(c, 0x0058197fu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0058197f LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00581982u, 1u, 0x50ull, 0x0ull);
    {   /* 00581982 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00581983); return;
}
void fn_005818c3(X86 *RECOMP_CTX c) { body_005818c3(c, 0u); }
void fn_005818d6(X86 *RECOMP_CTX c) { body_005818c3(c, 0x5818d6u); }
static void body_00581983(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x581999u: goto L_00581999;
    default: break;
    }
    s3_instruction(c, 0x00581983u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00581983 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00581986u, 5u, 0xffe83922e8ull, 0x0ull);
    {   /* 00581986 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x58198bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0058198bu);
    s3_instruction(c, 0x0058198bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0058198b CMP EAX,EDI */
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
    s3_instruction(c, 0x0058198du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581999; }  /* 0058198d JGE 0x581999 */
    s3_instruction(c, 0x0058198fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058198f CMP EAX,EBX */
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
    s3_instruction(c, 0x00581991u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581999; }  /* 00581991 JE 0x581999 */
    s3_instruction(c, 0x00581993u, 1u, 0x50ull, 0x0ull);
    {   /* 00581993 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581994u, 5u, 0x4de44be8ull, 0x0ull);
    {   /* 00581994 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581999u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581999u);
L_00581999: ;
    s3_instruction(c, 0x00581999u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00581999 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0058199fu, 1u, 0x50ull, 0x0ull);
    {   /* 0058199f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819a0u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 005819a0 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x005819a4u, 5u, 0xffe80f74e8ull, 0x0ull);
    {   /* 005819a4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5819a9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005819a9u);
    s3_instruction(c, 0x005819a9u, 2u, 0xc73bull, 0x0ull);
    {   /* 005819a9 CMP EAX,EDI */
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
    s3_instruction(c, 0x005819abu, 1u, 0x59ull, 0x0ull);
    {   /* 005819ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005819acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005819b4; }  /* 005819ac JGE 0x5819b4 */
    s3_instruction(c, 0x005819aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005819ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819afu, 5u, 0x4de430e8ull, 0x0ull);
    {   /* 005819af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5819b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005819b4u);
L_005819b4: ;
    s3_instruction(c, 0x005819b4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005819b4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005819b7u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 005819b7 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x005819bbu, 5u, 0xffe8491fe8ull, 0x0ull);
    {   /* 005819bb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5819c0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005819c0u);
    s3_instruction(c, 0x005819c0u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 005819c0 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819c5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005819c5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x005819c8u, 5u, 0xfff28311e8ull, 0x0ull);
    {   /* 005819c8 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x5819cdu);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x005819cdu);
    s3_instruction(c, 0x005819cdu, 3u, 0xd475ffull, 0x0ull);
    {   /* 005819cd PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819d0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005819d0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x005819d4u, 5u, 0xaf54cc68ull, 0x0ull);
    {   /* 005819d4 PUSH 0xaf54cc */
        uint32_t v_ = 0xaf54ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005819d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819dau, 5u, 0xffec416ce8ull, 0x0ull);
    {   /* 005819da CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x5819dfu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x005819dfu);
    s3_instruction(c, 0x005819dfu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005819df ADD ESP,0xc */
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
    s3_instruction(c, 0x005819e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005819e2 MOV ECX,EAX */
    s3_instruction(c, 0x005819e4u, 5u, 0xffea683de8ull, 0x0ull);
    {   /* 005819e4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x5819e9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x005819e9u);
    s3_instruction(c, 0x005819e9u, 1u, 0x51ull, 0x0ull);
    {   /* 005819e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819eau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005819ea MOV ECX,ESP */
    s3_instruction(c, 0x005819ecu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 005819ec MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x005819efu, 1u, 0x50ull, 0x0ull);
    {   /* 005819ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819f0u, 5u, 0xffea40e8e8ull, 0x0ull);
    {   /* 005819f0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5819f5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005819f5u);
    s3_instruction(c, 0x005819f5u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 005819f5 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x005819fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005819fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005819fcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005819fc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005819ffu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 005819ff MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00581a03u, 5u, 0xffe80c33e8ull, 0x0ull);
    {   /* 00581a03 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x581a08u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00581a08u);
    s3_instruction(c, 0x00581a08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581a08 MOV ECX,EAX */
    s3_instruction(c, 0x00581a0au, 5u, 0xffe81f26e8ull, 0x0ull);
    {   /* 00581a0a CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a0fu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00581a0fu);
    s3_instruction(c, 0x00581a0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00581a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a10u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00581a10 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00581a14u, 5u, 0xffebf37be8ull, 0x0ull);
    {   /* 00581a14 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a19u);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x00581a19u);
    s3_instruction(c, 0x00581a19u, 1u, 0x59ull, 0x0ull);
    {   /* 00581a19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581a1au, 1u, 0x59ull, 0x0ull);
    {   /* 00581a1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581a1bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00581a1b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a1du, 1u, 0x50ull, 0x0ull);
    {   /* 00581a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a1eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00581a1e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581a21u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00581a21 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00581a24u, 5u, 0xffee61cce8ull, 0x0ull);
    {   /* 00581a24 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a29u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00581a29u);
    s3_instruction(c, 0x00581a29u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00581a29 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00581a2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00581a2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a30u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00581a30 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00581a34u, 5u, 0xffe80ee4e8ull, 0x0ull);
    {   /* 00581a34 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x581a39u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00581a39u);
    s3_instruction(c, 0x00581a39u, 2u, 0xc73bull, 0x0ull);
    {   /* 00581a39 CMP EAX,EDI */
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
    s3_instruction(c, 0x00581a3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00581a3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581a3cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(00581a44); return; }  /* 00581a3c JGE 0x581a44 */
    s3_instruction(c, 0x00581a3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00581a3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00581a3f); return;
}
void fn_00581983(X86 *RECOMP_CTX c) { body_00581983(c, 0u); }
void fn_00581999(X86 *RECOMP_CTX c) { body_00581983(c, 0x581999u); }
static void body_00581a3f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x581a44u: goto L_00581a44;
    default: break;
    }
    s3_instruction(c, 0x00581a3fu, 5u, 0x4de3a0e8ull, 0x0ull);
    {   /* 00581a3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581a44u);
L_00581a44: ;
    s3_instruction(c, 0x00581a44u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00581a44 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00581a47u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00581a47 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00581a4bu, 5u, 0xffe8488fe8ull, 0x0ull);
    {   /* 00581a4b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x581a50u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00581a50u);
    s3_instruction(c, 0x00581a50u, 1u, 0x57ull, 0x0ull);
    {   /* 00581a50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a51u, 1u, 0x57ull, 0x0ull);
    {   /* 00581a51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a52u, 1u, 0x51ull, 0x0ull);
    {   /* 00581a52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a53u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00581a53 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581a56u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00581a56 MOV ECX,ESP */
    s3_instruction(c, 0x00581a58u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 00581a58 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x00581a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00581a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a5cu, 5u, 0xffea67b0e8ull, 0x0ull);
    {   /* 00581a5c CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a61u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00581a61u);
    s3_instruction(c, 0x00581a61u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00581a61 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a64u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00581a64 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00581a67u, 1u, 0x57ull, 0x0ull);
    {   /* 00581a67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a68u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00581a68 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00581a6cu, 5u, 0xffea6c17e8ull, 0x0ull);
    {   /* 00581a6c CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a71u);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00581a71u);
    s3_instruction(c, 0x00581a71u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581a71 MOV ECX,EAX */
    s3_instruction(c, 0x00581a73u, 5u, 0x42aadae8ull, 0x0ull);
    {   /* 00581a73 CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a78u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00581a78u);
    s3_instruction(c, 0x00581a78u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00581a78 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00581a7bu, 2u, 0x16aull, 0x0ull);
    {   /* 00581a7b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a7du, 1u, 0x57ull, 0x0ull);
    {   /* 00581a7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581a7eu, 5u, 0x42ac4de8ull, 0x0ull);
    {   /* 00581a7e CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a83u);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x00581a83u);
    s3_instruction(c, 0x00581a83u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00581a83 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00581a86u, 5u, 0x4223ade8ull, 0x0ull);
    {   /* 00581a86 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a8bu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00581a8bu);
    s3_instruction(c, 0x00581a8bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00581a8b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00581a8eu, 5u, 0xfff6c10ee8ull, 0x0ull);
    {   /* 00581a8e CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x581a93u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00581a93u);
    s3_instruction(c, 0x00581a93u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00581a93 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00581a96u, 6u, 0x7fc863bull, 0x0ull);
    {   /* 00581a96 CMP EAX,dword ptr [ESI + 0x7fc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x7fcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581a9cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581aa6; }  /* 00581a9c JE 0x581aa6 */
    s3_instruction(c, 0x00581a9eu, 6u, 0x800863bull, 0x0ull);
    {   /* 00581a9e CMP EAX,dword ptr [ESI + 0x800] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x800u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581aa4u, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00581afe); return; }  /* 00581aa4 JNE 0x581afe */
L_00581aa6: ;
    s3_instruction(c, 0x00581aa6u, 6u, 0x1388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x138u);  /* 00581aa6 LEA ECX,dword ptr [ESI + 0x138] */
    s3_instruction(c, 0x00581aacu, 5u, 0xfffb73a5e8ull, 0x0ull);
    {   /* 00581aac CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x581ab1u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00581ab1u);
    s3_instruction(c, 0x00581ab1u, 5u, 0x2887fad23dull, 0x0ull);
    {   /* 00581ab1 CMP EAX,0x2887fad2 */
        uint32_t a_ = c->r[0], b_ = 0x2887fad2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581ab6u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581ac1; }  /* 00581ab6 JNE 0x581ac1 */
    s3_instruction(c, 0x00581ab8u, 7u, 0x2000007f0be83ull, 0x0ull);
    {   /* 00581ab8 CMP dword ptr [ESI + 0x7f0],0x2 */
        uint32_t ad_ = (c->r[6] + 0x7f0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581abfu, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00581afe); return; }  /* 00581abf JE 0x581afe */
L_00581ac1: ;
    s3_instruction(c, 0x00581ac1u, 5u, 0x8b68ull, 0x0ull);
    {   /* 00581ac1 PUSH 0x8b */
        uint32_t v_ = 0x8bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ac6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00581ac6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00581ac9u, 5u, 0x16af00e8ull, 0x0ull);
    {   /* 00581ac9 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x581aceu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00581aceu);
    s3_instruction(c, 0x00581aceu, 2u, 0xc033ull, 0x0ull);
    {   /* 00581ace XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581ad0u, 6u, 0x7f0868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x7f0u))) & 0xffu);  /* 00581ad0 MOV AL,byte ptr [ESI + 0x7f0] */
    s3_instruction(c, 0x00581ad6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00581ad6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00581ad9u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00581ad9 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00581addu, 1u, 0x50ull, 0x0ull);
    {   /* 00581add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581adeu, 5u, 0xffe84a66e8ull, 0x0ull);
    {   /* 00581ade CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x581ae3u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00581ae3u);
    s3_instruction(c, 0x00581ae3u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00581ae3 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00581ae9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00581ae9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00581aecu, 1u, 0x50ull, 0x0ull);
    {   /* 00581aec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581aedu, 5u, 0xfff14889e8ull, 0x0ull);
    {   /* 00581aed CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x581af2u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00581af2u);
    s3_instruction(c, 0x00581af2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00581af2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00581af5u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00581af5 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00581af9u, 5u, 0xffea71f3e8ull, 0x0ull);
    {   /* 00581af9 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x581afeu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00581afeu);
    TAIL_FN2(00581afe); return;
}
void fn_00581a3f(X86 *RECOMP_CTX c) { body_00581a3f(c, 0u); }
void fn_00581a44(X86 *RECOMP_CTX c) { body_00581a3f(c, 0x581a44u); }
void fn_00581afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581afeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00581afe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581b01u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00581b01 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00581b05u, 5u, 0xffe847d5e8ull, 0x0ull);
    {   /* 00581b05 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x581b0au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00581b0au);
    s3_instruction(c, 0x00581b0au, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00581b0a MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00581b0du, 2u, 0xc73bull, 0x0ull);
    {   /* 00581b0d CMP EAX,EDI */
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
    s3_instruction(c, 0x00581b0fu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00581b0f MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00581b13u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581b1b; }  /* 00581b13 JE 0x581b1b */
    s3_instruction(c, 0x00581b15u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581b15 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581b17u, 1u, 0x50ull, 0x0ull);
    {   /* 00581b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b18u, 3u, 0x851ffull, 0x0ull);
    {   /* 00581b18 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x581b1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581b1bu);
L_00581b1b: ;
    s3_instruction(c, 0x00581b1bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00581b1b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581b1eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00581b1e CMP EAX,EDI */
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
    s3_instruction(c, 0x00581b20u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00581b20 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00581b24u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00581b2c); return; }  /* 00581b24 JE 0x581b2c */
    s3_instruction(c, 0x00581b26u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581b26 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581b28u, 1u, 0x50ull, 0x0ull);
    {   /* 00581b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b29u, 3u, 0x851ffull, 0x0ull);
    {   /* 00581b29 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x581b2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581b2cu);
    TAIL_FN(00581b2c); return;
}
void fn_00581b49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581b49u, 1u, 0x56ull, 0x0ull);
    {   /* 00581b49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00581b4a MOV ESI,ECX */
    s3_instruction(c, 0x00581b4cu, 6u, 0x7f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7f8u));  /* 00581b4c MOV ECX,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x00581b52u, 2u, 0xc985ull, 0x0ull);
    {   /* 00581b52 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581b54u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581b6b; }  /* 00581b54 JE 0x581b6b */
    s3_instruction(c, 0x00581b56u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00581b56 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00581b58u, 5u, 0x200168ull, 0x0ull);
    {   /* 00581b58 PUSH 0x2001 */
        uint32_t v_ = 0x2001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b5du, 3u, 0x2050ffull, 0x0ull);
    {   /* 00581b5d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x581b60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581b60u);
    s3_instruction(c, 0x00581b60u, 6u, 0x7f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7f4u);  /* 00581b60 LEA ECX,dword ptr [ESI + 0x7f4] */
    s3_instruction(c, 0x00581b66u, 5u, 0xffea6e7fe8ull, 0x0ull);
    {   /* 00581b66 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x581b6bu);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00581b6bu);
L_00581b6b: ;
    s3_instruction(c, 0x00581b6bu, 2u, 0x16aull, 0x0ull);
    {   /* 00581b6b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00581b6d MOV ECX,ESI */
    s3_instruction(c, 0x00581b6fu, 5u, 0x4e8ull, 0x0ull);
    {   /* 00581b6f CALL 0x581b78 */
        c->r[4] -= 4; wr32(c->r[4], 0x581b74u);
        CALL_FN(00581b78);
    }
    s3_verify_return(c, 0x00581b74u);
    s3_instruction(c, 0x00581b74u, 1u, 0x5eull, 0x0ull);
    {   /* 00581b74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00581b75u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00581b75 RET 0x4 */
}
void fn_00581b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00581b78u, 5u, 0xa8eee0b8ull, 0x0ull);
    c->r[0] = 0xa8eee0u;  /* 00581b78 MOV EAX,0xa8eee0 */
    s3_instruction(c, 0x00581b7du, 5u, 0x4df016e8ull, 0x0ull);
    {   /* 00581b7d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x581b82u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00581b82u);
    s3_instruction(c, 0x00581b82u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 00581b82 SUB ESP,0x40 */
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
    s3_instruction(c, 0x00581b85u, 1u, 0x53ull, 0x0ull);
    {   /* 00581b85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b86u, 1u, 0x56ull, 0x0ull);
    {   /* 00581b86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b87u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00581b87 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00581b89u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00581b89 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00581b8cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00581b8c MOV ESI,ECX */
    s3_instruction(c, 0x00581b8eu, 1u, 0x57ull, 0x0ull);
    {   /* 00581b8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b8fu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00581b8f MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00581b92u, 6u, 0x3f5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00581f8d; }  /* 00581b92 JE 0x581f8d */
    s3_instruction(c, 0x00581b98u, 6u, 0x7fcb6ffull, 0x0ull);
    {   /* 00581b98 PUSH dword ptr [ESI + 0x7fc] */
        uint32_t v_ = rd32((c->r[6] + 0x7fcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581b9eu, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 00581b9e MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00581ba4u, 5u, 0x3efb44e8ull, 0x0ull);
    {   /* 00581ba4 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x581ba9u);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00581ba9u);
    s3_instruction(c, 0x00581ba9u, 6u, 0x800b6ffull, 0x0ull);
    {   /* 00581ba9 PUSH dword ptr [ESI + 0x800] */
        uint32_t v_ = rd32((c->r[6] + 0x800u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581bafu, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 00581baf MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00581bb5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00581bb5 MOV EDI,EAX */
    s3_instruction(c, 0x00581bb7u, 5u, 0x3efb31e8ull, 0x0ull);
    {   /* 00581bb7 CALL 0x9716ed */
        c->r[4] -= 4; wr32(c->r[4], 0x581bbcu);
        recomp_call(c, 0x9716edu);
    }
    s3_verify_return(c, 0x00581bbcu);
    s3_instruction(c, 0x00581bbcu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00581bbc CMP EDI,EBX */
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
    s3_instruction(c, 0x00581bbeu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00581bbe MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00581bc1u, 6u, 0x3b8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00581f7f; }  /* 00581bc1 JE 0x581f7f */
    s3_instruction(c, 0x00581bc7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581bc7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581bc9u, 6u, 0x3b0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00581f7f; }  /* 00581bc9 JE 0x581f7f */
    s3_instruction(c, 0x00581bcfu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00581bcf MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00581bd2u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00581bd2 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00581bd5u, 3u, 0x1050ffull, 0x0ull);
    {   /* 00581bd5 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x581bd8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581bd8u);
    s3_instruction(c, 0x00581bd8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581bd8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581bdau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00581bda MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00581bddu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00581bdd MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00581be0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00581be0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00581be3u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 00581be3 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x00581be6u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00581be6 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00581be9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00581be9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00581bebu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00581beb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x581beeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581beeu);
    s3_instruction(c, 0x00581beeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581bee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581bf0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00581bf0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00581bf3u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 00581bf3 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00581bf6u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00581bf6 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00581bf9u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00581bf9 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00581bfcu, 5u, 0x3bebeull, 0x0ull);
    c->r[6] = 0x3beu;  /* 00581bfc MOV ESI,0x3be */
    s3_instruction(c, 0x00581c01u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00581c01 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581c04u, 1u, 0x56ull, 0x0ull);
    {   /* 00581c04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c05u, 1u, 0x50ull, 0x0ull);
    {   /* 00581c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c06u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00581c06 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00581c09u, 5u, 0x21cbf7e8ull, 0x0ull);
    {   /* 00581c09 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c0eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00581c0eu);
    s3_instruction(c, 0x00581c0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581c0e MOV ECX,EAX */
    s3_instruction(c, 0x00581c10u, 5u, 0xffe84661e8ull, 0x0ull);
    {   /* 00581c10 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c15u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00581c15u);
    s3_instruction(c, 0x00581c15u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00581c15 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00581c17u, 1u, 0x53ull, 0x0ull);
    {   /* 00581c17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00581c18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581c1bu, 1u, 0x51ull, 0x0ull);
    {   /* 00581c1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00581c1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c1du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00581c1d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00581c21u, 5u, 0xffec631ae8ull, 0x0ull);
    {   /* 00581c21 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c26u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00581c26u);
    s3_instruction(c, 0x00581c26u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00581c26 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581c29u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00581c29 ADD ESP,0xc */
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
    s3_instruction(c, 0x00581c2cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00581c2c CMP EAX,EBX */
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
    s3_instruction(c, 0x00581c2eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00581c2e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00581c31u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581c3d; }  /* 00581c31 JE 0x581c3d */
    s3_instruction(c, 0x00581c33u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00581c33 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00581c36u, 1u, 0x50ull, 0x0ull);
    {   /* 00581c36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c37u, 5u, 0xffe8176be8ull, 0x0ull);
    {   /* 00581c37 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c3cu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00581c3cu);
    s3_instruction(c, 0x00581c3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00581c3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00581c3d: ;
    s3_instruction(c, 0x00581c3du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00581c3d MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00581c40u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00581c40 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581c43u, 1u, 0x56ull, 0x0ull);
    {   /* 00581c43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c44u, 1u, 0x50ull, 0x0ull);
    {   /* 00581c44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c45u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00581c45 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00581c49u, 5u, 0x21cbb7e8ull, 0x0ull);
    {   /* 00581c49 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c4eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00581c4eu);
    s3_instruction(c, 0x00581c4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581c4e MOV ECX,EAX */
    s3_instruction(c, 0x00581c50u, 5u, 0xffe84621e8ull, 0x0ull);
    {   /* 00581c50 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c55u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00581c55u);
    s3_instruction(c, 0x00581c55u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00581c55 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00581c57u, 1u, 0x53ull, 0x0ull);
    {   /* 00581c57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00581c58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00581c5bu, 1u, 0x51ull, 0x0ull);
    {   /* 00581c5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00581c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c5du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00581c5d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00581c61u, 5u, 0xffec62dae8ull, 0x0ull);
    {   /* 00581c61 CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c66u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00581c66u);
    s3_instruction(c, 0x00581c66u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00581c66 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581c69u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00581c69 ADD ESP,0xc */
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
    s3_instruction(c, 0x00581c6cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00581c6c CMP EAX,EBX */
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
    s3_instruction(c, 0x00581c6eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00581c6e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00581c72u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581c7e; }  /* 00581c72 JE 0x581c7e */
    s3_instruction(c, 0x00581c74u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00581c74 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00581c77u, 1u, 0x50ull, 0x0ull);
    {   /* 00581c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c78u, 5u, 0xffe8172ae8ull, 0x0ull);
    {   /* 00581c78 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x581c7du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00581c7du);
    s3_instruction(c, 0x00581c7du, 1u, 0x59ull, 0x0ull);
    {   /* 00581c7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00581c7e: ;
    s3_instruction(c, 0x00581c7eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00581c7e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00581c81u, 1u, 0x50ull, 0x0ull);
    {   /* 00581c81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c82u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00581c82 MOV ECX,EDI */
    s3_instruction(c, 0x00581c84u, 5u, 0xfff2b7a2e8ull, 0x0ull);
    {   /* 00581c84 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x581c89u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00581c89u);
    s3_instruction(c, 0x00581c89u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00581c89 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00581c8bu, 2u, 0x16aull, 0x0ull);
    {   /* 00581c8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00581c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581c8eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00581c8e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581c91u, 5u, 0xffe8f349e8ull, 0x0ull);
    {   /* 00581c91 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x581c96u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00581c96u);
    s3_instruction(c, 0x00581c96u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00581c96 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00581c99u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581c99 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581c9bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00581c9b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00581c9fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581cae; }  /* 00581c9f JNE 0x581cae */
    s3_instruction(c, 0x00581ca1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00581ca1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ca6u, 5u, 0x4de139e8ull, 0x0ull);
    {   /* 00581ca6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581cabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581cabu);
    s3_instruction(c, 0x00581cabu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00581cab MOV EAX,dword ptr [EBP + -0x14] */
L_00581cae: ;
    s3_instruction(c, 0x00581caeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581cae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581cb0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00581cb0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00581cb3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00581cb3 MOV EDI,ESP */
    s3_instruction(c, 0x00581cb5u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 00581cb5 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581cb8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581cb8 MOVSD */
    s3_instruction(c, 0x00581cb9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581cb9 MOVSD */
    s3_instruction(c, 0x00581cbau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581cba MOVSD */
    s3_instruction(c, 0x00581cbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00581cbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581cbcu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00581cbc MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00581cbfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581cbf MOVSD */
    s3_instruction(c, 0x00581cc0u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00581cc0 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x581cc3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581cc3u);
    s3_instruction(c, 0x00581cc3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581cc3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581cc5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581cd5; }  /* 00581cc5 JGE 0x581cd5 */
    s3_instruction(c, 0x00581cc7u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00581cc7 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581cccu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00581ccc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00581ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581cd0u, 5u, 0x4de11de8ull, 0x0ull);
    {   /* 00581cd0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x581cd5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00581cd5u);
L_00581cd5: ;
    s3_instruction(c, 0x00581cd5u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00581cd5 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 00581cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581cd9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00581cd9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00581cddu, 5u, 0xffe80c3be8ull, 0x0ull);
    {   /* 00581cdd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x581ce2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00581ce2u);
    s3_instruction(c, 0x00581ce2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581ce2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581ce4u, 1u, 0x59ull, 0x0ull);
    {   /* 00581ce4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581ce5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581ced; }  /* 00581ce5 JGE 0x581ced */
    s3_instruction(c, 0x00581ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 00581ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ce8u, 5u, 0x4de0f7e8ull, 0x0ull);
    {   /* 00581ce8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581cedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581cedu);
L_00581ced: ;
    s3_instruction(c, 0x00581cedu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00581ced LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00581cf0u, 5u, 0xffe939a9e8ull, 0x0ull);
    {   /* 00581cf0 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x581cf5u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00581cf5u);
    s3_instruction(c, 0x00581cf5u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00581cf5 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00581cf8u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00581cf8 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00581cfbu, 5u, 0x3be68ull, 0x0ull);
    {   /* 00581cfb PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d00u, 1u, 0x50ull, 0x0ull);
    {   /* 00581d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d01u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00581d01 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00581d05u, 5u, 0x21cafbe8ull, 0x0ull);
    {   /* 00581d05 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x581d0au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00581d0au);
    s3_instruction(c, 0x00581d0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581d0a MOV ECX,EAX */
    s3_instruction(c, 0x00581d0cu, 5u, 0xffe84565e8ull, 0x0ull);
    {   /* 00581d0c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x581d11u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00581d11u);
    s3_instruction(c, 0x00581d11u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00581d11 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00581d13u, 1u, 0x53ull, 0x0ull);
    {   /* 00581d13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00581d14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00581d17u, 1u, 0x51ull, 0x0ull);
    {   /* 00581d17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d18u, 1u, 0x50ull, 0x0ull);
    {   /* 00581d18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d19u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00581d19 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00581d1du, 5u, 0xffec621ee8ull, 0x0ull);
    {   /* 00581d1d CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x581d22u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x00581d22u);
    s3_instruction(c, 0x00581d22u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00581d22 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00581d25u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00581d25 ADD ESP,0xc */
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
    s3_instruction(c, 0x00581d28u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581d28 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581d2au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00581d2a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00581d2eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581d3a; }  /* 00581d2e JE 0x581d3a */
    s3_instruction(c, 0x00581d30u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00581d30 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00581d33u, 1u, 0x50ull, 0x0ull);
    {   /* 00581d33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d34u, 5u, 0xffe8166ee8ull, 0x0ull);
    {   /* 00581d34 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x581d39u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00581d39u);
    s3_instruction(c, 0x00581d39u, 1u, 0x59ull, 0x0ull);
    {   /* 00581d39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00581d3a: ;
    s3_instruction(c, 0x00581d3au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00581d3a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00581d3du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00581d3d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581d40u, 1u, 0x50ull, 0x0ull);
    {   /* 00581d40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d41u, 5u, 0xfff2b6e5e8ull, 0x0ull);
    {   /* 00581d41 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x581d46u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00581d46u);
    s3_instruction(c, 0x00581d46u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00581d46 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00581d48u, 2u, 0x16aull, 0x0ull);
    {   /* 00581d48 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d4au, 1u, 0x50ull, 0x0ull);
    {   /* 00581d4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d4bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00581d4b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581d4eu, 5u, 0xffe8f28ce8ull, 0x0ull);
    {   /* 00581d4e CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x581d53u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00581d53u);
    s3_instruction(c, 0x00581d53u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00581d53 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00581d56u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581d56 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581d58u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00581d58 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00581d5cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581d6b; }  /* 00581d5c JNE 0x581d6b */
    s3_instruction(c, 0x00581d5eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00581d5e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d63u, 5u, 0x4de07ce8ull, 0x0ull);
    {   /* 00581d63 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581d68u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581d68u);
    s3_instruction(c, 0x00581d68u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00581d68 MOV EAX,dword ptr [EBP + -0x10] */
L_00581d6b: ;
    s3_instruction(c, 0x00581d6bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581d6b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581d6du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00581d6d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00581d70u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00581d70 MOV EDI,ESP */
    s3_instruction(c, 0x00581d72u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 00581d72 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581d75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581d75 MOVSD */
    s3_instruction(c, 0x00581d76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581d76 MOVSD */
    s3_instruction(c, 0x00581d77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581d77 MOVSD */
    s3_instruction(c, 0x00581d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00581d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d79u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00581d79 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00581d7cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00581d7c MOVSD */
    s3_instruction(c, 0x00581d7du, 3u, 0x6451ffull, 0x0ull);
    {   /* 00581d7d CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x581d80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581d80u);
    s3_instruction(c, 0x00581d80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581d80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581d82u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581d92; }  /* 00581d82 JGE 0x581d92 */
    s3_instruction(c, 0x00581d84u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00581d84 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d89u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00581d89 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00581d8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d8du, 5u, 0x4de060e8ull, 0x0ull);
    {   /* 00581d8d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x581d92u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00581d92u);
L_00581d92: ;
    s3_instruction(c, 0x00581d92u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00581d92 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00581d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581d96u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00581d96 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00581d9au, 5u, 0xffe80b7ee8ull, 0x0ull);
    {   /* 00581d9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x581d9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00581d9fu);
    s3_instruction(c, 0x00581d9fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00581d9f CMP EAX,EBX */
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
    s3_instruction(c, 0x00581da1u, 1u, 0x59ull, 0x0ull);
    {   /* 00581da1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581da2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581daa; }  /* 00581da2 JGE 0x581daa */
    s3_instruction(c, 0x00581da4u, 1u, 0x50ull, 0x0ull);
    {   /* 00581da4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581da5u, 5u, 0x4de03ae8ull, 0x0ull);
    {   /* 00581da5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581daau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581daau);
L_00581daa: ;
    s3_instruction(c, 0x00581daau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00581daa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581dadu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00581dad MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00581db1u, 5u, 0xffe938e8e8ull, 0x0ull);
    {   /* 00581db1 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x581db6u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00581db6u);
    s3_instruction(c, 0x00581db6u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00581db6 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00581db9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581dc5; }  /* 00581db9 JNE 0x581dc5 */
    s3_instruction(c, 0x00581dbbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00581dbb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581dc0u, 5u, 0x4de01fe8ull, 0x0ull);
    {   /* 00581dc0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581dc5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581dc5u);
L_00581dc5: ;
    s3_instruction(c, 0x00581dc5u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 00581dc5 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00581dc8u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00581dc8 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00581dcbu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00581dcb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581dceu, 2u, 0xc203ull, 0x0ull);
    {   /* 00581dce ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00581dd0u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00581dd0 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00581dd2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00581dd2 CDQ */
    s3_instruction(c, 0x00581dd3u, 2u, 0xc22bull, 0x0ull);
    {   /* 00581dd3 SUB EAX,EDX */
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
    s3_instruction(c, 0x00581dd5u, 3u, 0xcc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 00581dd5 MOV EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00581dd8u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00581dd8 SAR EAX,0x1 */
    s3_instruction(c, 0x00581ddau, 3u, 0x14e883ull, 0x0ull);
    {   /* 00581dda SUB EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00581dddu, 1u, 0x50ull, 0x0ull);
    {   /* 00581ddd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ddeu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00581dde MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00581de1u, 2u, 0xc203ull, 0x0ull);
    {   /* 00581de1 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00581de3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00581de3 CDQ */
    s3_instruction(c, 0x00581de4u, 2u, 0xc22bull, 0x0ull);
    {   /* 00581de4 SUB EAX,EDX */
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
    s3_instruction(c, 0x00581de6u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00581de6 SAR EAX,0x1 */
    s3_instruction(c, 0x00581de8u, 1u, 0x50ull, 0x0ull);
    {   /* 00581de8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581de9u, 1u, 0x56ull, 0x0ull);
    {   /* 00581de9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581deau, 3u, 0x4051ffull, 0x0ull);
    {   /* 00581dea CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x581dedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581dedu);
    s3_instruction(c, 0x00581dedu, 2u, 0xc33bull, 0x0ull);
    {   /* 00581ded CMP EAX,EBX */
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
    s3_instruction(c, 0x00581defu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581dfd; }  /* 00581def JGE 0x581dfd */
    s3_instruction(c, 0x00581df1u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00581df1 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581df6u, 1u, 0x56ull, 0x0ull);
    {   /* 00581df6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581df7u, 1u, 0x50ull, 0x0ull);
    {   /* 00581df7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581df8u, 5u, 0x4ddff5e8ull, 0x0ull);
    {   /* 00581df8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x581dfdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00581dfdu);
L_00581dfd: ;
    s3_instruction(c, 0x00581dfdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00581dfd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581e00u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581e00 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581e02u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581e11; }  /* 00581e02 JNE 0x581e11 */
    s3_instruction(c, 0x00581e04u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00581e04 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e09u, 5u, 0x4ddfd6e8ull, 0x0ull);
    {   /* 00581e09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581e0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581e0eu);
    s3_instruction(c, 0x00581e0eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00581e0e MOV EAX,dword ptr [EBP + 0x8] */
L_00581e11: ;
    s3_instruction(c, 0x00581e11u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581e11 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581e13u, 2u, 0x16aull, 0x0ull);
    {   /* 00581e13 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e15u, 1u, 0x5full, 0x0ull);
    {   /* 00581e15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00581e16u, 1u, 0x57ull, 0x0ull);
    {   /* 00581e16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e17u, 1u, 0x57ull, 0x0ull);
    {   /* 00581e17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e18u, 2u, 0x26aull, 0x0ull);
    {   /* 00581e18 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e1au, 1u, 0x5eull, 0x0ull);
    {   /* 00581e1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00581e1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00581e1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00581e1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e1du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00581e1d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e20u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00581e20 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00581e23u, 1u, 0x50ull, 0x0ull);
    {   /* 00581e23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e24u, 6u, 0x9891ffull, 0x0ull);
    {   /* 00581e24 CALL dword ptr [ECX + 0x98] */
        uint32_t t_ = rd32((c->r[1] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x581e2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581e2au);
    s3_instruction(c, 0x00581e2au, 2u, 0xc33bull, 0x0ull);
    {   /* 00581e2a CMP EAX,EBX */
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
    s3_instruction(c, 0x00581e2cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581e3c; }  /* 00581e2c JGE 0x581e3c */
    s3_instruction(c, 0x00581e2eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00581e2e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e33u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00581e33 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e36u, 1u, 0x50ull, 0x0ull);
    {   /* 00581e36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e37u, 5u, 0x4ddfb6e8ull, 0x0ull);
    {   /* 00581e37 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x581e3cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00581e3cu);
L_00581e3c: ;
    s3_instruction(c, 0x00581e3cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00581e3c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581e3fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00581e3f CMP EAX,EBX */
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
    s3_instruction(c, 0x00581e41u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00581e50; }  /* 00581e41 JNE 0x581e50 */
    s3_instruction(c, 0x00581e43u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00581e43 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e48u, 5u, 0x4ddf97e8ull, 0x0ull);
    {   /* 00581e48 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581e4du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581e4du);
    s3_instruction(c, 0x00581e4du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00581e4d MOV EAX,dword ptr [EBP + 0x8] */
L_00581e50: ;
    s3_instruction(c, 0x00581e50u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00581e50 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00581e52u, 1u, 0x57ull, 0x0ull);
    {   /* 00581e52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e53u, 1u, 0x57ull, 0x0ull);
    {   /* 00581e53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e54u, 1u, 0x56ull, 0x0ull);
    {   /* 00581e54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e55u, 1u, 0x56ull, 0x0ull);
    {   /* 00581e55 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e56u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00581e56 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e59u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00581e59 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00581e5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00581e5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e5du, 6u, 0x9891ffull, 0x0ull);
    {   /* 00581e5d CALL dword ptr [ECX + 0x98] */
        uint32_t t_ = rd32((c->r[1] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x581e63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00581e63u);
    s3_instruction(c, 0x00581e63u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581e63 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581e65u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581e75; }  /* 00581e65 JGE 0x581e75 */
    s3_instruction(c, 0x00581e67u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00581e67 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e6cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00581e6c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00581e6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e70u, 5u, 0x4ddf7de8ull, 0x0ull);
    {   /* 00581e70 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x581e75u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00581e75u);
L_00581e75: ;
    s3_instruction(c, 0x00581e75u, 1u, 0x53ull, 0x0ull);
    {   /* 00581e75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e76u, 5u, 0xff68ull, 0x0ull);
    {   /* 00581e76 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e7bu, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00581e7b PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e80u, 1u, 0x51ull, 0x0ull);
    {   /* 00581e80 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e81u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00581e81 MOV ECX,ESP */
    s3_instruction(c, 0x00581e83u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00581e83 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00581e86u, 1u, 0x53ull, 0x0ull);
    {   /* 00581e86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e87u, 5u, 0xffeb0d84e8ull, 0x0ull);
    {   /* 00581e87 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x581e8cu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00581e8cu);
    s3_instruction(c, 0x00581e8cu, 1u, 0x53ull, 0x0ull);
    {   /* 00581e8c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e8du, 1u, 0x53ull, 0x0ull);
    {   /* 00581e8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e8eu, 1u, 0x51ull, 0x0ull);
    {   /* 00581e8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e8fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00581e8f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581e92u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00581e92 MOV ECX,ESP */
    s3_instruction(c, 0x00581e94u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00581e94 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00581e97u, 1u, 0x50ull, 0x0ull);
    {   /* 00581e97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581e98u, 5u, 0xffec305de8ull, 0x0ull);
    {   /* 00581e98 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x581e9du);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00581e9du);
    s3_instruction(c, 0x00581e9du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00581e9d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581ea0u, 5u, 0x106d68ull, 0x0ull);
    {   /* 00581ea0 PUSH 0x106d */
        uint32_t v_ = 0x106du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ea5u, 1u, 0x50ull, 0x0ull);
    {   /* 00581ea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ea6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00581ea6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00581eaau, 5u, 0x21c956e8ull, 0x0ull);
    {   /* 00581eaa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x581eafu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00581eafu);
    s3_instruction(c, 0x00581eafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581eaf MOV ECX,EAX */
    s3_instruction(c, 0x00581eb1u, 5u, 0xffe843c0e8ull, 0x0ull);
    {   /* 00581eb1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x581eb6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00581eb6u);
    s3_instruction(c, 0x00581eb6u, 1u, 0x53ull, 0x0ull);
    {   /* 00581eb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581eb7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581eb7 MOV ECX,EAX */
    s3_instruction(c, 0x00581eb9u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00581eb9 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00581ebdu, 5u, 0xffe927cae8ull, 0x0ull);
    {   /* 00581ebd CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x581ec2u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00581ec2u);
    s3_instruction(c, 0x00581ec2u, 1u, 0x50ull, 0x0ull);
    {   /* 00581ec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ec3u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00581ec3 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00581ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 00581ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ec7u, 5u, 0xffebc9a3e8ull, 0x0ull);
    {   /* 00581ec7 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x581eccu);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00581eccu);
    s3_instruction(c, 0x00581eccu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00581ecc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00581ecfu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00581ecf ADD ESP,0x28 */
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
    s3_instruction(c, 0x00581ed2u, 2u, 0x30ffull, 0x0ull);
    {   /* 00581ed2 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ed4u, 6u, 0x804b98dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x804u);  /* 00581ed4 LEA EDI,dword ptr [ECX + 0x804] */
    s3_instruction(c, 0x00581edau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00581eda MOV ECX,EDI */
    s3_instruction(c, 0x00581edcu, 5u, 0xffea6831e8ull, 0x0ull);
    {   /* 00581edc CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x581ee1u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00581ee1u);
    s3_instruction(c, 0x00581ee1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00581ee1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00581ee4u, 5u, 0xffe937dce8ull, 0x0ull);
    {   /* 00581ee4 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x581ee9u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00581ee9u);
    s3_instruction(c, 0x00581ee9u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00581ee9 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00581eecu, 2u, 0xc33bull, 0x0ull);
    {   /* 00581eec CMP EAX,EBX */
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
    s3_instruction(c, 0x00581eeeu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00581eee MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00581ef2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00581efe; }  /* 00581ef2 JE 0x581efe */
    s3_instruction(c, 0x00581ef4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00581ef4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00581ef7u, 1u, 0x50ull, 0x0ull);
    {   /* 00581ef7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581ef8u, 5u, 0xffe814aae8ull, 0x0ull);
    {   /* 00581ef8 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x581efdu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00581efdu);
    s3_instruction(c, 0x00581efdu, 1u, 0x59ull, 0x0ull);
    {   /* 00581efd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00581efe: ;
    s3_instruction(c, 0x00581efeu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00581efe MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00581f03u, 1u, 0x56ull, 0x0ull);
    {   /* 00581f03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f04u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00581f04 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00581f07u, 5u, 0xffe81079e8ull, 0x0ull);
    {   /* 00581f07 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x581f0cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00581f0cu);
    s3_instruction(c, 0x00581f0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00581f0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f0du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00581f0d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581f10u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00581f10 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00581f14u, 5u, 0xffea4c6ce8ull, 0x0ull);
    {   /* 00581f14 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x581f19u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00581f19u);
    s3_instruction(c, 0x00581f19u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00581f19 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00581f1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00581f1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f1du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00581f1d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581f20u, 1u, 0x50ull, 0x0ull);
    {   /* 00581f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f21u, 2u, 0x206aull, 0x0ull);
    {   /* 00581f21 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f23u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00581f23 MOV ECX,EDI */
    s3_instruction(c, 0x00581f25u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00581f25 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00581f29u, 5u, 0xffea62cde8ull, 0x0ull);
    {   /* 00581f29 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x581f2eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00581f2eu);
    s3_instruction(c, 0x00581f2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00581f2e MOV ECX,EAX */
    s3_instruction(c, 0x00581f30u, 5u, 0xffea4d03e8ull, 0x0ull);
    {   /* 00581f30 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x581f35u);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x00581f35u);
    s3_instruction(c, 0x00581f35u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00581f35 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00581f38u, 1u, 0x50ull, 0x0ull);
    {   /* 00581f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f39u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00581f39 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00581f3du, 5u, 0xffe809dbe8ull, 0x0ull);
    {   /* 00581f3d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x581f42u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00581f42u);
    s3_instruction(c, 0x00581f42u, 2u, 0xc33bull, 0x0ull);
    {   /* 00581f42 CMP EAX,EBX */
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
    s3_instruction(c, 0x00581f44u, 1u, 0x59ull, 0x0ull);
    {   /* 00581f44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581f45u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581f4d; }  /* 00581f45 JGE 0x581f4d */
    s3_instruction(c, 0x00581f47u, 1u, 0x50ull, 0x0ull);
    {   /* 00581f47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f48u, 5u, 0x4dde97e8ull, 0x0ull);
    {   /* 00581f48 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581f4du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581f4du);
L_00581f4d: ;
    s3_instruction(c, 0x00581f4du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00581f4d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00581f50u, 1u, 0x50ull, 0x0ull);
    {   /* 00581f50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f51u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00581f51 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00581f55u, 5u, 0xffe809c3e8ull, 0x0ull);
    {   /* 00581f55 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x581f5au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00581f5au);
    s3_instruction(c, 0x00581f5au, 2u, 0xc33bull, 0x0ull);
    {   /* 00581f5a CMP EAX,EBX */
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
    s3_instruction(c, 0x00581f5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00581f5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00581f5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00581f65; }  /* 00581f5d JGE 0x581f65 */
    s3_instruction(c, 0x00581f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00581f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f60u, 5u, 0x4dde7fe8ull, 0x0ull);
    {   /* 00581f60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x581f65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00581f65u);
L_00581f65: ;
    s3_instruction(c, 0x00581f65u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00581f65 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00581f68u, 5u, 0xffe93731e8ull, 0x0ull);
    {   /* 00581f68 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x581f6du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00581f6du);
    s3_instruction(c, 0x00581f6du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00581f6d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00581f70u, 5u, 0xffe93729e8ull, 0x0ull);
    {   /* 00581f70 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x581f75u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00581f75u);
    s3_instruction(c, 0x00581f75u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00581f75 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00581f78u, 5u, 0xffe93721e8ull, 0x0ull);
    {   /* 00581f78 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x581f7du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00581f7du);
    s3_instruction(c, 0x00581f7du, 2u, 0x1aebull, 0x0ull);
    goto L_00581f99;  /* 00581f7d JMP 0x581f99 */
L_00581f7f: ;
    s3_instruction(c, 0x00581f7fu, 1u, 0x53ull, 0x0ull);
    {   /* 00581f7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f80u, 6u, 0x8048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x804u);  /* 00581f80 LEA ECX,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x00581f86u, 5u, 0xffea6787e8ull, 0x0ull);
    {   /* 00581f86 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x581f8bu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00581f8bu);
    s3_instruction(c, 0x00581f8bu, 2u, 0xcebull, 0x0ull);
    goto L_00581f99;  /* 00581f8b JMP 0x581f99 */
L_00581f8d: ;
    s3_instruction(c, 0x00581f8du, 1u, 0x53ull, 0x0ull);
    {   /* 00581f8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00581f8eu, 6u, 0x8048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x804u);  /* 00581f8e LEA ECX,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x00581f94u, 5u, 0x11e8ull, 0x0ull);
    {   /* 00581f94 CALL 0x581faa */
        c->r[4] -= 4; wr32(c->r[4], 0x581f99u);
        recomp_call(c, 0x581faau);
    }
    s3_verify_return(c, 0x00581f99u);
L_00581f99: ;
    s3_instruction(c, 0x00581f99u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00581f99 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00581f9cu, 1u, 0x5full, 0x0ull);
    {   /* 00581f9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00581f9du, 1u, 0x5eull, 0x0ull);
    {   /* 00581f9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00581f9eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00581f9e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00581fa5u, 1u, 0x5bull, 0x0ull);
    {   /* 00581fa5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00581fa6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00581fa6 LEAVE */
    s3_instruction(c, 0x00581fa7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00581fa7 RET 0x4 */
}
void fn_0058523a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058523au, 1u, 0x56ull, 0x0ull);
    {   /* 0058523a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058523bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058523b MOV ESI,ECX */
    s3_instruction(c, 0x0058523du, 6u, 0x7ec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7ecu));  /* 0058523d MOV ECX,dword ptr [ESI + 0x7ec] */
    s3_instruction(c, 0x00585243u, 2u, 0xc985ull, 0x0ull);
    {   /* 00585243 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00585245u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058524c; }  /* 00585245 JE 0x58524c */
    s3_instruction(c, 0x00585247u, 5u, 0x45ae63e8ull, 0x0ull);
    {   /* 00585247 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x58524cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0058524cu);
L_0058524c: ;
    s3_instruction(c, 0x0058524cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0058524c MOV ECX,ESI */
    s3_instruction(c, 0x0058524eu, 5u, 0xfffa427be8ull, 0x0ull);
    {   /* 0058524e CALL 0x5294ce */
        c->r[4] -= 4; wr32(c->r[4], 0x585253u);
        CALL_FN(005294ce);
    }
    s3_verify_return(c, 0x00585253u);
    s3_instruction(c, 0x00585253u, 1u, 0x5eull, 0x0ull);
    {   /* 00585253 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00585254u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00585254 RET */
}
void fn_00587f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00587f55u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00587f55 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00587f59u, 3u, 0x284189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[0]));  /* 00587f59 MOV dword ptr [ECX + 0x28],EAX */
    s3_instruction(c, 0x00587f5cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00587f5c RET 0x4 */
}
void fn_005880bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005880bfu, 5u, 0xa8f04cb8ull, 0x0ull);
    c->r[0] = 0xa8f04cu;  /* 005880bf MOV EAX,0xa8f04c */
    s3_instruction(c, 0x005880c4u, 5u, 0x4d8acfe8ull, 0x0ull);
    {   /* 005880c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5880c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005880c9u);
    s3_instruction(c, 0x005880c9u, 3u, 0x4cec83ull, 0x0ull);
    {   /* 005880c9 SUB ESP,0x4c */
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
    s3_instruction(c, 0x005880ccu, 1u, 0x53ull, 0x0ull);
    {   /* 005880cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880cdu, 1u, 0x56ull, 0x0ull);
    {   /* 005880cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880ceu, 1u, 0x57ull, 0x0ull);
    {   /* 005880ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880cfu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 005880cf MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x005880d2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005880d2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005880d4u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005880d4 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x005880d7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005880d7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005880dau, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005880eb; }  /* 005880da JNE 0x5880eb */
    s3_instruction(c, 0x005880dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005880dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005880dfu, 5u, 0xffe7a705e8ull, 0x0ull);
    {   /* 005880df CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5880e4u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x005880e4u);
    s3_instruction(c, 0x005880e4u, 2u, 0xc033ull, 0x0ull);
    {   /* 005880e4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005880e6u, 5u, 0x233e9ull, 0x0ull);
    goto L_0058831e;  /* 005880e6 JMP 0x58831e */
L_005880eb: ;
    s3_instruction(c, 0x005880ebu, 1u, 0x53ull, 0x0ull);
    {   /* 005880eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880ecu, 1u, 0x53ull, 0x0ull);
    {   /* 005880ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880edu, 1u, 0x51ull, 0x0ull);
    {   /* 005880ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880eeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005880ee MOV ECX,ESP */
    s3_instruction(c, 0x005880f0u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005880f0 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005880f3u, 5u, 0xaf557c68ull, 0x0ull);
    {   /* 005880f3 PUSH 0xaf557c */
        uint32_t v_ = 0xaf557cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005880f8u, 5u, 0xffe9d9e0e8ull, 0x0ull);
    {   /* 005880f8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5880fdu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005880fdu);
    s3_instruction(c, 0x005880fdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005880fd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00588100u, 1u, 0x50ull, 0x0ull);
    {   /* 00588100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588101u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00588101 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588104u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588104 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588107u, 5u, 0xffe7a52fe8ull, 0x0ull);
    {   /* 00588107 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x58810cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0058810cu);
    s3_instruction(c, 0x0058810cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058810c MOV ECX,EAX */
    s3_instruction(c, 0x0058810eu, 5u, 0xffe7b822e8ull, 0x0ull);
    {   /* 0058810e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x588113u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00588113u);
    s3_instruction(c, 0x00588113u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588113 MOV ECX,EAX */
    s3_instruction(c, 0x00588115u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00588115 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00588119u, 5u, 0xffe7b194e8ull, 0x0ull);
    {   /* 00588119 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58811eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0058811eu);
    s3_instruction(c, 0x0058811eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0058811e CMP EAX,EBX */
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
    s3_instruction(c, 0x00588120u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00588120 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00588123u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00588123 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00588126u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588145; }  /* 00588126 JE 0x588145 */
    s3_instruction(c, 0x00588128u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00588128 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0058812bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058812b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058812cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0058812c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058812fu, 5u, 0xffe7d179e8ull, 0x0ull);
    {   /* 0058812f CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x588134u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00588134u);
    s3_instruction(c, 0x00588134u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588134 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588136u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588145; }  /* 00588136 JGE 0x588145 */
    s3_instruction(c, 0x00588138u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00588138 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0058813du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588145; }  /* 0058813d JE 0x588145 */
    s3_instruction(c, 0x0058813fu, 1u, 0x50ull, 0x0ull);
    {   /* 0058813f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588140u, 5u, 0x4d7c9fe8ull, 0x0ull);
    {   /* 00588140 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588145u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00588145u);
L_00588145: ;
    s3_instruction(c, 0x00588145u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00588145 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00588148u, 1u, 0x50ull, 0x0ull);
    {   /* 00588148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588149u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00588149 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0058814du, 5u, 0xffe7a7cbe8ull, 0x0ull);
    {   /* 0058814d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588152u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588152u);
    s3_instruction(c, 0x00588152u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588152 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588154u, 1u, 0x59ull, 0x0ull);
    {   /* 00588154 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588155u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058815d; }  /* 00588155 JGE 0x58815d */
    s3_instruction(c, 0x00588157u, 1u, 0x50ull, 0x0ull);
    {   /* 00588157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588158u, 5u, 0x4d7c87e8ull, 0x0ull);
    {   /* 00588158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58815du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058815du);
L_0058815d: ;
    s3_instruction(c, 0x0058815du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0058815d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00588160u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00588160 CMP ECX,EBX */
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
    s3_instruction(c, 0x00588162u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058816e; }  /* 00588162 JE 0x58816e */
    s3_instruction(c, 0x00588164u, 5u, 0xffe81d86e8ull, 0x0ull);
    {   /* 00588164 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x588169u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00588169u);
    s3_instruction(c, 0x00588169u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00588169 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0058816cu, 2u, 0x3ebull, 0x0ull);
    goto L_00588171;  /* 0058816c JMP 0x588171 */
L_0058816e: ;
    s3_instruction(c, 0x0058816eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0058816e MOV dword ptr [EBP + -0x10],EBX */
L_00588171: ;
    s3_instruction(c, 0x00588171u, 2u, 0xf633ull, 0x0ull);
    {   /* 00588171 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588173u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00588173 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00588176u, 2u, 0x717eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005881e9; }  /* 00588176 JLE 0x5881e9 */
L_00588178: ;
    s3_instruction(c, 0x00588178u, 2u, 0x206aull, 0x0ull);
    {   /* 00588178 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058817au, 1u, 0x58ull, 0x0ull);
    {   /* 0058817a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0058817bu, 5u, 0x4d9010e8ull, 0x0ull);
    {   /* 0058817b CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x588180u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00588180u);
    s3_instruction(c, 0x00588180u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00588180 MOV EAX,ESP */
    s3_instruction(c, 0x00588182u, 2u, 0xff6aull, 0x0ull);
    {   /* 00588182 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588184u, 1u, 0x50ull, 0x0ull);
    {   /* 00588184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588185u, 1u, 0x56ull, 0x0ull);
    {   /* 00588185 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588186u, 5u, 0xffe8c931e8ull, 0x0ull);
    {   /* 00588186 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x58818bu);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0058818bu);
    s3_instruction(c, 0x0058818bu, 1u, 0x59ull, 0x0ull);
    {   /* 0058818b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058818cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0058818c MOV ECX,ESP */
    s3_instruction(c, 0x0058818eu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0058818e MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00588191u, 1u, 0x50ull, 0x0ull);
    {   /* 00588191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588192u, 5u, 0xffe7b1ebe8ull, 0x0ull);
    {   /* 00588192 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x588197u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00588197u);
    s3_instruction(c, 0x00588197u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00588197 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0058819au, 1u, 0x50ull, 0x0ull);
    {   /* 0058819a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058819bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0058819b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058819eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0058819e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005881a2u, 5u, 0xffe7a494e8ull, 0x0ull);
    {   /* 005881a2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5881a7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005881a7u);
    s3_instruction(c, 0x005881a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005881a7 MOV ECX,EAX */
    s3_instruction(c, 0x005881a9u, 5u, 0xffe7b787e8ull, 0x0ull);
    {   /* 005881a9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5881aeu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005881aeu);
    s3_instruction(c, 0x005881aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005881ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881afu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005881af MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005881b3u, 5u, 0xffe8cb88e8ull, 0x0ull);
    {   /* 005881b3 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5881b8u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005881b8u);
    s3_instruction(c, 0x005881b8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005881b8 MOV EDI,EAX */
    s3_instruction(c, 0x005881bau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005881ba LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005881bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005881bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881beu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005881be MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005881c2u, 5u, 0xffe7a756e8ull, 0x0ull);
    {   /* 005881c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5881c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005881c7u);
    s3_instruction(c, 0x005881c7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005881c7 ADD ESP,0xc */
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
    s3_instruction(c, 0x005881cau, 2u, 0xc33bull, 0x0ull);
    {   /* 005881ca CMP EAX,EBX */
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
    s3_instruction(c, 0x005881ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005881d4; }  /* 005881cc JGE 0x5881d4 */
    s3_instruction(c, 0x005881ceu, 1u, 0x50ull, 0x0ull);
    {   /* 005881ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881cfu, 5u, 0x4d7c10e8ull, 0x0ull);
    {   /* 005881cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5881d4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005881d4u);
L_005881d4: ;
    s3_instruction(c, 0x005881d4u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 005881d4 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005881d7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005881e3; }  /* 005881d7 JE 0x5881e3 */
    s3_instruction(c, 0x005881d9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 005881d9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005881dcu, 5u, 0xfffb1119e8ull, 0x0ull);
    {   /* 005881dc CALL 0x5392fa */
        c->r[4] -= 4; wr32(c->r[4], 0x5881e1u);
        recomp_call(c, 0x5392fau);
    }
    s3_verify_return(c, 0x005881e1u);
    s3_instruction(c, 0x005881e1u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 005881e1 MOV dword ptr [EAX],EDI */
L_005881e3: ;
    s3_instruction(c, 0x005881e3u, 1u, 0x46ull, 0x0ull);
    {   /* 005881e3 INC ESI */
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
    s3_instruction(c, 0x005881e4u, 3u, 0xf0753bull, 0x0ull);
    {   /* 005881e4 CMP ESI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005881e7u, 2u, 0x8f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00588178; }  /* 005881e7 JL 0x588178 */
L_005881e9: ;
    s3_instruction(c, 0x005881e9u, 1u, 0x53ull, 0x0ull);
    {   /* 005881e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881eau, 1u, 0x53ull, 0x0ull);
    {   /* 005881ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881ebu, 1u, 0x51ull, 0x0ull);
    {   /* 005881eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881ecu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005881ec MOV ECX,ESP */
    s3_instruction(c, 0x005881eeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005881ee MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005881f1u, 5u, 0xaf557468ull, 0x0ull);
    {   /* 005881f1 PUSH 0xaf5574 */
        uint32_t v_ = 0xaf5574u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881f6u, 5u, 0xffe9d8e2e8ull, 0x0ull);
    {   /* 005881f6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5881fbu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005881fbu);
    s3_instruction(c, 0x005881fbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005881fb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005881feu, 1u, 0x50ull, 0x0ull);
    {   /* 005881fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005881ffu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005881ff LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588202u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00588202 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00588206u, 5u, 0xffe7a430e8ull, 0x0ull);
    {   /* 00588206 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x58820bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0058820bu);
    s3_instruction(c, 0x0058820bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0058820b MOV ECX,EAX */
    s3_instruction(c, 0x0058820du, 5u, 0xffe7b723e8ull, 0x0ull);
    {   /* 0058820d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x588212u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00588212u);
    s3_instruction(c, 0x00588212u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588212 MOV ECX,EAX */
    s3_instruction(c, 0x00588214u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00588214 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00588218u, 5u, 0xffe7b095e8ull, 0x0ull);
    {   /* 00588218 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58821du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0058821du);
    s3_instruction(c, 0x0058821du, 2u, 0xc33bull, 0x0ull);
    {   /* 0058821d CMP EAX,EBX */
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
    s3_instruction(c, 0x0058821fu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0058821f MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00588222u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00588222 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00588225u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588244; }  /* 00588225 JE 0x588244 */
    s3_instruction(c, 0x00588227u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00588227 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0058822au, 1u, 0x50ull, 0x0ull);
    {   /* 0058822a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058822bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0058822b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0058822eu, 5u, 0xffe7d07ae8ull, 0x0ull);
    {   /* 0058822e CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x588233u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00588233u);
    s3_instruction(c, 0x00588233u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588233 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588235u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588244; }  /* 00588235 JGE 0x588244 */
    s3_instruction(c, 0x00588237u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00588237 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0058823cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588244; }  /* 0058823c JE 0x588244 */
    s3_instruction(c, 0x0058823eu, 1u, 0x50ull, 0x0ull);
    {   /* 0058823e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058823fu, 5u, 0x4d7ba0e8ull, 0x0ull);
    {   /* 0058823f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588244u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00588244u);
L_00588244: ;
    s3_instruction(c, 0x00588244u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00588244 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00588247u, 1u, 0x50ull, 0x0ull);
    {   /* 00588247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588248u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00588248 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0058824cu, 5u, 0xffe7a6cce8ull, 0x0ull);
    {   /* 0058824c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588251u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588251u);
    s3_instruction(c, 0x00588251u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588251 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588253u, 1u, 0x59ull, 0x0ull);
    {   /* 00588253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588254u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058825c; }  /* 00588254 JGE 0x58825c */
    s3_instruction(c, 0x00588256u, 1u, 0x50ull, 0x0ull);
    {   /* 00588256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588257u, 5u, 0x4d7b88e8ull, 0x0ull);
    {   /* 00588257 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58825cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058825cu);
L_0058825c: ;
    s3_instruction(c, 0x0058825cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0058825c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0058825fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0058825f CMP ECX,EBX */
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
    s3_instruction(c, 0x00588261u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058826d; }  /* 00588261 JE 0x58826d */
    s3_instruction(c, 0x00588263u, 5u, 0xffe81c87e8ull, 0x0ull);
    {   /* 00588263 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x588268u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x00588268u);
    s3_instruction(c, 0x00588268u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00588268 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0058826bu, 2u, 0x3ebull, 0x0ull);
    goto L_00588270;  /* 0058826b JMP 0x588270 */
L_0058826d: ;
    s3_instruction(c, 0x0058826du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0058826d MOV dword ptr [EBP + -0x10],EBX */
L_00588270: ;
    s3_instruction(c, 0x00588270u, 2u, 0xff33ull, 0x0ull);
    {   /* 00588270 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588272u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00588272 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00588275u, 2u, 0x727eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005882e9; }  /* 00588275 JLE 0x5882e9 */
L_00588277: ;
    s3_instruction(c, 0x00588277u, 2u, 0x206aull, 0x0ull);
    {   /* 00588277 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588279u, 1u, 0x58ull, 0x0ull);
    {   /* 00588279 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0058827au, 5u, 0x4d8f11e8ull, 0x0ull);
    {   /* 0058827a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x58827fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0058827fu);
    s3_instruction(c, 0x0058827fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0058827f MOV EAX,ESP */
    s3_instruction(c, 0x00588281u, 1u, 0x53ull, 0x0ull);
    {   /* 00588281 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588282u, 1u, 0x50ull, 0x0ull);
    {   /* 00588282 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588283u, 1u, 0x57ull, 0x0ull);
    {   /* 00588283 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588284u, 5u, 0xffe8c833e8ull, 0x0ull);
    {   /* 00588284 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x588289u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x00588289u);
    s3_instruction(c, 0x00588289u, 1u, 0x59ull, 0x0ull);
    {   /* 00588289 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058828au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0058828a MOV ECX,ESP */
    s3_instruction(c, 0x0058828cu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0058828c MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0058828fu, 1u, 0x50ull, 0x0ull);
    {   /* 0058828f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588290u, 5u, 0xffe7b0ede8ull, 0x0ull);
    {   /* 00588290 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x588295u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00588295u);
    s3_instruction(c, 0x00588295u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00588295 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00588298u, 1u, 0x50ull, 0x0ull);
    {   /* 00588298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588299u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588299 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0058829cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0058829c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005882a0u, 5u, 0xffe7a396e8ull, 0x0ull);
    {   /* 005882a0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5882a5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005882a5u);
    s3_instruction(c, 0x005882a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005882a5 MOV ECX,EAX */
    s3_instruction(c, 0x005882a7u, 5u, 0xffe7b689e8ull, 0x0ull);
    {   /* 005882a7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5882acu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005882acu);
    s3_instruction(c, 0x005882acu, 1u, 0x50ull, 0x0ull);
    {   /* 005882ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005882adu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 005882ad MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x005882b1u, 5u, 0xffe8ca8ae8ull, 0x0ull);
    {   /* 005882b1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5882b6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005882b6u);
    s3_instruction(c, 0x005882b6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005882b6 MOV ESI,EAX */
    s3_instruction(c, 0x005882b8u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 005882b8 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005882bbu, 1u, 0x50ull, 0x0ull);
    {   /* 005882bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005882bcu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 005882bc MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005882c0u, 5u, 0xffe7a658e8ull, 0x0ull);
    {   /* 005882c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5882c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005882c5u);
    s3_instruction(c, 0x005882c5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005882c5 ADD ESP,0xc */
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
    s3_instruction(c, 0x005882c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005882c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x005882cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005882d2; }  /* 005882ca JGE 0x5882d2 */
    s3_instruction(c, 0x005882ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005882cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005882cdu, 5u, 0x4d7b12e8ull, 0x0ull);
    {   /* 005882cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5882d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005882d2u);
L_005882d2: ;
    s3_instruction(c, 0x005882d2u, 2u, 0xf33bull, 0x0ull);
    {   /* 005882d2 CMP ESI,EBX */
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
    s3_instruction(c, 0x005882d4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005882e3; }  /* 005882d4 JE 0x5882e3 */
    s3_instruction(c, 0x005882d6u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005882d6 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005882d9u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 005882d9 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x005882dcu, 5u, 0xfffb1019e8ull, 0x0ull);
    {   /* 005882dc CALL 0x5392fa */
        c->r[4] -= 4; wr32(c->r[4], 0x5882e1u);
        recomp_call(c, 0x5392fau);
    }
    s3_verify_return(c, 0x005882e1u);
    s3_instruction(c, 0x005882e1u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005882e1 MOV dword ptr [EAX],ESI */
L_005882e3: ;
    s3_instruction(c, 0x005882e3u, 1u, 0x47ull, 0x0ull);
    {   /* 005882e3 INC EDI */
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
    s3_instruction(c, 0x005882e4u, 3u, 0xf07d3bull, 0x0ull);
    {   /* 005882e4 CMP EDI,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005882e7u, 2u, 0x8e7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00588277; }  /* 005882e7 JL 0x588277 */
L_005882e9: ;
    s3_instruction(c, 0x005882e9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005882e9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005882ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 005882ec CMP EAX,EBX */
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
    s3_instruction(c, 0x005882eeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005882ee MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005882f2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005882fa; }  /* 005882f2 JE 0x5882fa */
    s3_instruction(c, 0x005882f4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005882f4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005882f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005882f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005882f7u, 3u, 0x851ffull, 0x0ull);
    {   /* 005882f7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5882fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005882fau);
L_005882fa: ;
    s3_instruction(c, 0x005882fau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005882fa MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005882fdu, 2u, 0xc33bull, 0x0ull);
    {   /* 005882fd CMP EAX,EBX */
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
    s3_instruction(c, 0x005882ffu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005882ff MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588302u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058830a; }  /* 00588302 JE 0x58830a */
    s3_instruction(c, 0x00588304u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588304 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00588306u, 1u, 0x50ull, 0x0ull);
    {   /* 00588306 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588307u, 3u, 0x851ffull, 0x0ull);
    {   /* 00588307 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58830au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058830au);
L_0058830a: ;
    s3_instruction(c, 0x0058830au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0058830a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058830du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058830d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588311u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588311 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588313u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058831b; }  /* 00588313 JE 0x58831b */
    s3_instruction(c, 0x00588315u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588315 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00588317u, 1u, 0x50ull, 0x0ull);
    {   /* 00588317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588318u, 3u, 0x851ffull, 0x0ull);
    {   /* 00588318 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58831bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058831bu);
L_0058831b: ;
    s3_instruction(c, 0x0058831bu, 2u, 0x16aull, 0x0ull);
    {   /* 0058831b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058831du, 1u, 0x58ull, 0x0ull);
    {   /* 0058831d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0058831e: ;
    s3_instruction(c, 0x0058831eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058831e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588321u, 3u, 0x9c658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff9cu);  /* 00588321 LEA ESP,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00588324u, 1u, 0x5full, 0x0ull);
    {   /* 00588324 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00588325u, 1u, 0x5eull, 0x0ull);
    {   /* 00588325 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588326u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588326 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058832du, 1u, 0x5bull, 0x0ull);
    {   /* 0058832d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058832eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058832e LEAVE */
    s3_instruction(c, 0x0058832fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058832f RET 0x4 */
}
void fn_00588332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588332u, 5u, 0xa8f060b8ull, 0x0ull);
    c->r[0] = 0xa8f060u;  /* 00588332 MOV EAX,0xa8f060 */
    s3_instruction(c, 0x00588337u, 5u, 0x4d885ce8ull, 0x0ull);
    {   /* 00588337 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58833cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058833cu);
    s3_instruction(c, 0x0058833cu, 1u, 0x56ull, 0x0ull);
    {   /* 0058833c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058833du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0058833d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588341u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00588341 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00588345u, 6u, 0x136840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588481; }  /* 00588345 JE 0x588481 */
    s3_instruction(c, 0x0058834bu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0058834b MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0058834eu, 1u, 0x56ull, 0x0ull);
    {   /* 0058834e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058834fu, 1u, 0x51ull, 0x0ull);
    {   /* 0058834f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588350u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00588350 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588353u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588353 MOV ECX,ESP */
    s3_instruction(c, 0x00588355u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00588355 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00588358u, 1u, 0x50ull, 0x0ull);
    {   /* 00588358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588359u, 5u, 0xffe9fe64e8ull, 0x0ull);
    {   /* 00588359 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58835eu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0058835eu);
    s3_instruction(c, 0x0058835eu, 5u, 0x143e8ull, 0x0ull);
    {   /* 0058835e CALL 0x5884a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x588363u);
        CALL_FN(005884a6);
    }
    s3_verify_return(c, 0x00588363u);
    s3_instruction(c, 0x00588363u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588363 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588365u, 1u, 0x59ull, 0x0ull);
    {   /* 00588365 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588366u, 1u, 0x59ull, 0x0ull);
    {   /* 00588366 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588367u, 6u, 0x103840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 00588367 JE 0x588470 */
    s3_instruction(c, 0x0058836du, 1u, 0x56ull, 0x0ull);
    {   /* 0058836d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058836eu, 1u, 0x51ull, 0x0ull);
    {   /* 0058836e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058836fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0058836f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588372u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588372 MOV ECX,ESP */
    s3_instruction(c, 0x00588374u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00588374 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00588377u, 1u, 0x50ull, 0x0ull);
    {   /* 00588377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588378u, 5u, 0xffe9fe45e8ull, 0x0ull);
    {   /* 00588378 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58837du);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0058837du);
    s3_instruction(c, 0x0058837du, 5u, 0x2a2e8ull, 0x0ull);
    {   /* 0058837d CALL 0x588624 */
        c->r[4] -= 4; wr32(c->r[4], 0x588382u);
        CALL_FN(00588624);
    }
    s3_verify_return(c, 0x00588382u);
    s3_instruction(c, 0x00588382u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588382 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588384u, 1u, 0x59ull, 0x0ull);
    {   /* 00588384 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588385u, 1u, 0x59ull, 0x0ull);
    {   /* 00588385 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588386u, 6u, 0xe4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 00588386 JE 0x588470 */
    s3_instruction(c, 0x0058838cu, 1u, 0x56ull, 0x0ull);
    {   /* 0058838c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058838du, 1u, 0x51ull, 0x0ull);
    {   /* 0058838d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058838eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0058838e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588391u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588391 MOV ECX,ESP */
    s3_instruction(c, 0x00588393u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00588393 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00588396u, 1u, 0x50ull, 0x0ull);
    {   /* 00588396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588397u, 5u, 0xffe9fe26e8ull, 0x0ull);
    {   /* 00588397 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58839cu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0058839cu);
    s3_instruction(c, 0x0058839cu, 5u, 0x3d0e8ull, 0x0ull);
    {   /* 0058839c CALL 0x588771 */
        c->r[4] -= 4; wr32(c->r[4], 0x5883a1u);
        CALL_FN(00588771);
    }
    s3_verify_return(c, 0x005883a1u);
    s3_instruction(c, 0x005883a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 005883a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005883a3u, 1u, 0x59ull, 0x0ull);
    {   /* 005883a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005883a4u, 1u, 0x59ull, 0x0ull);
    {   /* 005883a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005883a5u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 005883a5 JE 0x588470 */
    s3_instruction(c, 0x005883abu, 1u, 0x56ull, 0x0ull);
    {   /* 005883ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883acu, 1u, 0x51ull, 0x0ull);
    {   /* 005883ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883adu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005883ad LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005883b0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005883b0 MOV ECX,ESP */
    s3_instruction(c, 0x005883b2u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 005883b2 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x005883b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005883b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883b6u, 5u, 0xffe9fe07e8ull, 0x0ull);
    {   /* 005883b6 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5883bbu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x005883bbu);
    s3_instruction(c, 0x005883bbu, 5u, 0xe6e8ull, 0x0ull);
    {   /* 005883bb CALL 0x5884a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5883c0u);
        CALL_FN(005884a6);
    }
    s3_verify_return(c, 0x005883c0u);
    s3_instruction(c, 0x005883c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005883c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005883c2u, 1u, 0x59ull, 0x0ull);
    {   /* 005883c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005883c3u, 1u, 0x59ull, 0x0ull);
    {   /* 005883c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005883c4u, 6u, 0xa6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 005883c4 JE 0x588470 */
    s3_instruction(c, 0x005883cau, 1u, 0x56ull, 0x0ull);
    {   /* 005883ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883cbu, 1u, 0x51ull, 0x0ull);
    {   /* 005883cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883ccu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005883cc LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005883cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005883cf MOV ECX,ESP */
    s3_instruction(c, 0x005883d1u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 005883d1 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x005883d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005883d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883d5u, 5u, 0xffe9fde8e8ull, 0x0ull);
    {   /* 005883d5 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5883dau);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x005883dau);
    s3_instruction(c, 0x005883dau, 5u, 0x245e8ull, 0x0ull);
    {   /* 005883da CALL 0x588624 */
        c->r[4] -= 4; wr32(c->r[4], 0x5883dfu);
        CALL_FN(00588624);
    }
    s3_verify_return(c, 0x005883dfu);
    s3_instruction(c, 0x005883dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 005883df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005883e1u, 1u, 0x59ull, 0x0ull);
    {   /* 005883e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005883e2u, 1u, 0x59ull, 0x0ull);
    {   /* 005883e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005883e3u, 6u, 0x87840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 005883e3 JE 0x588470 */
    s3_instruction(c, 0x005883e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005883e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883eau, 1u, 0x51ull, 0x0ull);
    {   /* 005883ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883ebu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005883eb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005883eeu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005883ee MOV ECX,ESP */
    s3_instruction(c, 0x005883f0u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 005883f0 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x005883f3u, 1u, 0x50ull, 0x0ull);
    {   /* 005883f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005883f4u, 5u, 0xffe9fdc9e8ull, 0x0ull);
    {   /* 005883f4 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5883f9u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x005883f9u);
    s3_instruction(c, 0x005883f9u, 5u, 0x373e8ull, 0x0ull);
    {   /* 005883f9 CALL 0x588771 */
        c->r[4] -= 4; wr32(c->r[4], 0x5883feu);
        CALL_FN(00588771);
    }
    s3_verify_return(c, 0x005883feu);
    s3_instruction(c, 0x005883feu, 2u, 0xc085ull, 0x0ull);
    {   /* 005883fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588400u, 1u, 0x59ull, 0x0ull);
    {   /* 00588400 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588401u, 1u, 0x59ull, 0x0ull);
    {   /* 00588401 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588402u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 00588402 JE 0x588470 */
    s3_instruction(c, 0x00588404u, 1u, 0x56ull, 0x0ull);
    {   /* 00588404 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588405u, 1u, 0x51ull, 0x0ull);
    {   /* 00588405 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588406u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00588406 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588409u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588409 MOV ECX,ESP */
    s3_instruction(c, 0x0058840bu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0058840b MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0058840eu, 1u, 0x50ull, 0x0ull);
    {   /* 0058840e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058840fu, 5u, 0xffe9fdaee8ull, 0x0ull);
    {   /* 0058840f CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x588414u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00588414u);
    s3_instruction(c, 0x00588414u, 5u, 0x479e8ull, 0x0ull);
    {   /* 00588414 CALL 0x588892 */
        c->r[4] -= 4; wr32(c->r[4], 0x588419u);
        CALL_FN(00588892);
    }
    s3_verify_return(c, 0x00588419u);
    s3_instruction(c, 0x00588419u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588419 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058841bu, 1u, 0x59ull, 0x0ull);
    {   /* 0058841b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058841cu, 1u, 0x59ull, 0x0ull);
    {   /* 0058841c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058841du, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 0058841d JE 0x588470 */
    s3_instruction(c, 0x0058841fu, 1u, 0x56ull, 0x0ull);
    {   /* 0058841f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588420u, 1u, 0x51ull, 0x0ull);
    {   /* 00588420 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588421u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00588421 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588424u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588424 MOV ECX,ESP */
    s3_instruction(c, 0x00588426u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00588426 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00588429u, 1u, 0x50ull, 0x0ull);
    {   /* 00588429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058842au, 5u, 0xffe9fd93e8ull, 0x0ull);
    {   /* 0058842a CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58842fu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0058842fu);
    s3_instruction(c, 0x0058842fu, 5u, 0x571e8ull, 0x0ull);
    {   /* 0058842f CALL 0x5889a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x588434u);
        CALL_FN(005889a5);
    }
    s3_verify_return(c, 0x00588434u);
    s3_instruction(c, 0x00588434u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588434 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588436u, 1u, 0x59ull, 0x0ull);
    {   /* 00588436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588437u, 1u, 0x59ull, 0x0ull);
    {   /* 00588437 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588438u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 00588438 JE 0x588470 */
    s3_instruction(c, 0x0058843au, 1u, 0x56ull, 0x0ull);
    {   /* 0058843a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058843bu, 1u, 0x51ull, 0x0ull);
    {   /* 0058843b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058843cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0058843c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058843fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0058843f MOV ECX,ESP */
    s3_instruction(c, 0x00588441u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00588441 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00588444u, 1u, 0x50ull, 0x0ull);
    {   /* 00588444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588445u, 5u, 0xffe9fd78e8ull, 0x0ull);
    {   /* 00588445 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58844au);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0058844au);
    s3_instruction(c, 0x0058844au, 5u, 0x64de8ull, 0x0ull);
    {   /* 0058844a CALL 0x588a9c */
        c->r[4] -= 4; wr32(c->r[4], 0x58844fu);
        CALL_FN(00588a9c);
    }
    s3_verify_return(c, 0x0058844fu);
    s3_instruction(c, 0x0058844fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0058844f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588451u, 1u, 0x59ull, 0x0ull);
    {   /* 00588451 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588452u, 1u, 0x59ull, 0x0ull);
    {   /* 00588452 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588453u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588470; }  /* 00588453 JE 0x588470 */
    s3_instruction(c, 0x00588455u, 1u, 0x56ull, 0x0ull);
    {   /* 00588455 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588456u, 1u, 0x51ull, 0x0ull);
    {   /* 00588456 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588457u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00588457 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058845au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0058845a MOV ECX,ESP */
    s3_instruction(c, 0x0058845cu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 0058845c MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x0058845fu, 1u, 0x50ull, 0x0ull);
    {   /* 0058845f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588460u, 5u, 0xffe9fd5de8ull, 0x0ull);
    {   /* 00588460 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x588465u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00588465u);
    s3_instruction(c, 0x00588465u, 5u, 0x72be8ull, 0x0ull);
    {   /* 00588465 CALL 0x588b95 */
        c->r[4] -= 4; wr32(c->r[4], 0x58846au);
        CALL_FN(00588b95);
    }
    s3_verify_return(c, 0x0058846au);
    s3_instruction(c, 0x0058846au, 2u, 0xc085ull, 0x0ull);
    {   /* 0058846a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058846cu, 1u, 0x59ull, 0x0ull);
    {   /* 0058846c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058846du, 1u, 0x59ull, 0x0ull);
    {   /* 0058846d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058846eu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00588485; }  /* 0058846e JNE 0x588485 */
L_00588470: ;
    s3_instruction(c, 0x00588470u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00588470 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588473u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588473 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588477u, 2u, 0xc085ull, 0x0ull);
    {   /* 00588477 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588479u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588481; }  /* 00588479 JE 0x588481 */
    s3_instruction(c, 0x0058847bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058847b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058847du, 1u, 0x50ull, 0x0ull);
    {   /* 0058847d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058847eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0058847e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588481u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588481u);
L_00588481: ;
    s3_instruction(c, 0x00588481u, 2u, 0xc033ull, 0x0ull);
    {   /* 00588481 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588483u, 2u, 0x14ebull, 0x0ull);
    goto L_00588499;  /* 00588483 JMP 0x588499 */
L_00588485: ;
    s3_instruction(c, 0x00588485u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00588485 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588488u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588488 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058848cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0058848c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058848eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588496; }  /* 0058848e JE 0x588496 */
    s3_instruction(c, 0x00588490u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588490 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00588492u, 1u, 0x50ull, 0x0ull);
    {   /* 00588492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588493u, 3u, 0x851ffull, 0x0ull);
    {   /* 00588493 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588496u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588496u);
L_00588496: ;
    s3_instruction(c, 0x00588496u, 2u, 0x16aull, 0x0ull);
    {   /* 00588496 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588498u, 1u, 0x58ull, 0x0ull);
    {   /* 00588498 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588499: ;
    s3_instruction(c, 0x00588499u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588499 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058849cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058849c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005884a3u, 1u, 0x5eull, 0x0ull);
    {   /* 005884a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005884a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005884a4 LEAVE */
    s3_instruction(c, 0x005884a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005884a5 RET */
}
void fn_005884a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005884a6u, 5u, 0xa8f0a4b8ull, 0x0ull);
    c->r[0] = 0xa8f0a4u;  /* 005884a6 MOV EAX,0xa8f0a4 */
    s3_instruction(c, 0x005884abu, 5u, 0x4d86e8e8ull, 0x0ull);
    {   /* 005884ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5884b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005884b0u);
    s3_instruction(c, 0x005884b0u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005884b0 SUB ESP,0x18 */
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
    s3_instruction(c, 0x005884b3u, 1u, 0x53ull, 0x0ull);
    {   /* 005884b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884b4u, 1u, 0x56ull, 0x0ull);
    {   /* 005884b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884b5u, 1u, 0x57ull, 0x0ull);
    {   /* 005884b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884b6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005884b6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005884b8u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005884b8 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x005884bbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005884bb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005884beu, 6u, 0x15c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588620; }  /* 005884be JE 0x588620 */
    s3_instruction(c, 0x005884c4u, 1u, 0x53ull, 0x0ull);
    {   /* 005884c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884c5u, 1u, 0x51ull, 0x0ull);
    {   /* 005884c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884c6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005884c6 MOV ECX,ESP */
    s3_instruction(c, 0x005884c8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005884c8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005884cbu, 5u, 0xaf558c68ull, 0x0ull);
    {   /* 005884cb PUSH 0xaf558c */
        uint32_t v_ = 0xaf558cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884d0u, 5u, 0xffe9d608e8ull, 0x0ull);
    {   /* 005884d0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5884d5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005884d5u);
    s3_instruction(c, 0x005884d5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005884d5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005884d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005884d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884d9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005884d9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005884dcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005884dc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005884dfu, 5u, 0xffe7a157e8ull, 0x0ull);
    {   /* 005884df CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5884e4u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005884e4u);
    s3_instruction(c, 0x005884e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005884e4 MOV ECX,EAX */
    s3_instruction(c, 0x005884e6u, 5u, 0xffe7b44ae8ull, 0x0ull);
    {   /* 005884e6 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5884ebu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005884ebu);
    s3_instruction(c, 0x005884ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005884eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884ecu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005884ec MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005884f0u, 5u, 0xffe8c84be8ull, 0x0ull);
    {   /* 005884f0 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5884f5u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005884f5u);
    s3_instruction(c, 0x005884f5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005884f5 MOV ESI,EAX */
    s3_instruction(c, 0x005884f7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005884f7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005884fau, 1u, 0x50ull, 0x0ull);
    {   /* 005884fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005884fbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005884fb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005884feu, 5u, 0xffe7a41ae8ull, 0x0ull);
    {   /* 005884fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588503u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588503u);
    s3_instruction(c, 0x00588503u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00588503 ADD ESP,0xc */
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
    s3_instruction(c, 0x00588506u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588506 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588508u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588510; }  /* 00588508 JGE 0x588510 */
    s3_instruction(c, 0x0058850au, 1u, 0x50ull, 0x0ull);
    {   /* 0058850a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058850bu, 5u, 0x4d78d4e8ull, 0x0ull);
    {   /* 0058850b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588510u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00588510u);
L_00588510: ;
    s3_instruction(c, 0x00588510u, 1u, 0x53ull, 0x0ull);
    {   /* 00588510 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588511u, 1u, 0x51ull, 0x0ull);
    {   /* 00588511 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588512u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588512 MOV ECX,ESP */
    s3_instruction(c, 0x00588514u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00588514 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00588517u, 5u, 0xaf558468ull, 0x0ull);
    {   /* 00588517 PUSH 0xaf5584 */
        uint32_t v_ = 0xaf5584u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058851cu, 5u, 0xffe9d5bce8ull, 0x0ull);
    {   /* 0058851c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x588521u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00588521u);
    s3_instruction(c, 0x00588521u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00588521 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00588524u, 1u, 0x50ull, 0x0ull);
    {   /* 00588524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588525u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00588525 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588528u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588528 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0058852bu, 5u, 0xffe7a10be8ull, 0x0ull);
    {   /* 0058852b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x588530u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00588530u);
    s3_instruction(c, 0x00588530u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588530 MOV ECX,EAX */
    s3_instruction(c, 0x00588532u, 5u, 0xffe7b3fee8ull, 0x0ull);
    {   /* 00588532 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x588537u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00588537u);
    s3_instruction(c, 0x00588537u, 1u, 0x50ull, 0x0ull);
    {   /* 00588537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588538u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00588538 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0058853cu, 5u, 0xffe8c7ffe8ull, 0x0ull);
    {   /* 0058853c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x588541u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00588541u);
    s3_instruction(c, 0x00588541u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00588541 MOV EDI,EAX */
    s3_instruction(c, 0x00588543u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00588543 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00588546u, 1u, 0x50ull, 0x0ull);
    {   /* 00588546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588547u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588547 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0058854au, 5u, 0xffe7a3cee8ull, 0x0ull);
    {   /* 0058854a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58854fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058854fu);
    s3_instruction(c, 0x0058854fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0058854f ADD ESP,0xc */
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
    s3_instruction(c, 0x00588552u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588552 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588554u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058855c; }  /* 00588554 JGE 0x58855c */
    s3_instruction(c, 0x00588556u, 1u, 0x50ull, 0x0ull);
    {   /* 00588556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588557u, 5u, 0x4d7888e8ull, 0x0ull);
    {   /* 00588557 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58855cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058855cu);
L_0058855c: ;
    s3_instruction(c, 0x0058855cu, 2u, 0xf33bull, 0x0ull);
    {   /* 0058855c CMP ESI,EBX */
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
    s3_instruction(c, 0x0058855eu, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_005885ec; }  /* 0058855e JE 0x5885ec */
    s3_instruction(c, 0x00588564u, 6u, 0xa58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0058860f; }  /* 00588564 JL 0x58860f */
    s3_instruction(c, 0x0058856au, 6u, 0xc8fe81ull, 0x0ull);
    {   /* 0058856a CMP ESI,0xc8 */
        uint32_t a_ = c->r[6], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588570u, 6u, 0x998f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0058860f; }  /* 00588570 JG 0x58860f */
    s3_instruction(c, 0x00588576u, 3u, 0xffff83ull, 0x0ull);
    {   /* 00588576 CMP EDI,-0x1 */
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
    s3_instruction(c, 0x00588579u, 6u, 0x908c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0058860f; }  /* 00588579 JL 0x58860f */
    s3_instruction(c, 0x0058857fu, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0058857f CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588582u, 6u, 0x878f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0058860f; }  /* 00588582 JG 0x58860f */
    s3_instruction(c, 0x00588588u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588588 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0058858bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0058858b MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0058858eu, 5u, 0x9dce8ull, 0x0ull);
    {   /* 0058858e CALL 0x588f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x588593u);
        CALL_FN(00588f6f);
    }
    s3_verify_return(c, 0x00588593u);
    s3_instruction(c, 0x00588593u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588593 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588596u, 3u, 0xc7089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 00588596 MOV dword ptr [EAX + 0xc],ESI */
    s3_instruction(c, 0x00588599u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588599 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058859cu, 3u, 0x107889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 0058859c MOV dword ptr [EAX + 0x10],EDI */
    s3_instruction(c, 0x0058859fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0058859f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005885a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005885a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005885a4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005885a4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x005885a7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005885b3; }  /* 005885a7 JE 0x5885b3 */
    s3_instruction(c, 0x005885a9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005885a9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005885acu, 1u, 0x50ull, 0x0ull);
    {   /* 005885ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005885adu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005885ad CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5885b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005885b3u);
L_005885b3: ;
    s3_instruction(c, 0x005885b3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 005885b3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005885b6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005885b6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005885b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005885b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005885bau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005885ba MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005885beu, 5u, 0x94de8ull, 0x0ull);
    {   /* 005885be CALL 0x588f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5885c3u);
        CALL_FN(00588f10);
    }
    s3_verify_return(c, 0x005885c3u);
    s3_instruction(c, 0x005885c3u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 005885c3 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x005885c6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005885c6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005885cau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005885d8; }  /* 005885ca JE 0x5885d8 */
    s3_instruction(c, 0x005885ccu, 1u, 0x53ull, 0x0ull);
    {   /* 005885cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005885cdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005885cd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005885d0u, 5u, 0xfffb0c98e8ull, 0x0ull);
    {   /* 005885d0 CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x5885d5u);
        CALL_FN(0053926d);
    }
    s3_verify_return(c, 0x005885d5u);
    s3_instruction(c, 0x005885d5u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 005885d5 MOV dword ptr [EBP + -0x18],EBX */
L_005885d8: ;
    s3_instruction(c, 0x005885d8u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 005885d8 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x005885dbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005885db MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005885deu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005885ec; }  /* 005885de JE 0x5885ec */
    s3_instruction(c, 0x005885e0u, 1u, 0x53ull, 0x0ull);
    {   /* 005885e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005885e1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 005885e1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005885e4u, 5u, 0xb05e8ull, 0x0ull);
    {   /* 005885e4 CALL 0x5890ee */
        c->r[4] -= 4; wr32(c->r[4], 0x5885e9u);
        CALL_FN(005890ee);
    }
    s3_verify_return(c, 0x005885e9u);
    s3_instruction(c, 0x005885e9u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005885e9 MOV dword ptr [EBP + -0x10],EBX */
L_005885ec: ;
    s3_instruction(c, 0x005885ecu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005885ec MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005885efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005885ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005885f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005885f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005885f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005885fd; }  /* 005885f5 JE 0x5885fd */
    s3_instruction(c, 0x005885f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005885f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005885f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005885f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005885fau, 3u, 0x851ffull, 0x0ull);
    {   /* 005885fa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5885fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005885fdu);
L_005885fd: ;
    s3_instruction(c, 0x005885fdu, 2u, 0x16aull, 0x0ull);
    {   /* 005885fd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005885ffu, 1u, 0x58ull, 0x0ull);
    {   /* 005885ff POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588600: ;
    s3_instruction(c, 0x00588600u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588600 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588603u, 1u, 0x5full, 0x0ull);
    {   /* 00588603 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00588604u, 1u, 0x5eull, 0x0ull);
    {   /* 00588604 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588605u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588605 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058860cu, 1u, 0x5bull, 0x0ull);
    {   /* 0058860c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058860du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058860d LEAVE */
    s3_instruction(c, 0x0058860eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058860e RET */
L_0058860f: ;
    s3_instruction(c, 0x0058860fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0058860f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588612u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588612 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588616u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588616 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588618u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588620; }  /* 00588618 JE 0x588620 */
    s3_instruction(c, 0x0058861au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058861a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058861cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058861c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058861du, 3u, 0x851ffull, 0x0ull);
    {   /* 0058861d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588620u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588620u);
L_00588620: ;
    s3_instruction(c, 0x00588620u, 2u, 0xc033ull, 0x0ull);
    {   /* 00588620 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588622u, 2u, 0xdcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00588600;  /* 00588622 JMP 0x588600 */
}
void fn_00588624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588624u, 5u, 0xa8f0e0b8ull, 0x0ull);
    c->r[0] = 0xa8f0e0u;  /* 00588624 MOV EAX,0xa8f0e0 */
    s3_instruction(c, 0x00588629u, 5u, 0x4d856ae8ull, 0x0ull);
    {   /* 00588629 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58862eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058862eu);
    s3_instruction(c, 0x0058862eu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0058862e SUB ESP,0x1c */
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
    s3_instruction(c, 0x00588631u, 1u, 0x53ull, 0x0ull);
    {   /* 00588631 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588632u, 1u, 0x56ull, 0x0ull);
    {   /* 00588632 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588633u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00588633 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588635u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00588635 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00588638u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00588638 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0058863bu, 6u, 0x96840full, 0x0ull);
    if (c->eflags_zf) { goto L_005886d7; }  /* 0058863b JE 0x5886d7 */
    s3_instruction(c, 0x00588641u, 2u, 0xff6aull, 0x0ull);
    {   /* 00588641 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588643u, 1u, 0x51ull, 0x0ull);
    {   /* 00588643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588644u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588644 MOV ECX,ESP */
    s3_instruction(c, 0x00588646u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00588646 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00588649u, 5u, 0xaf559468ull, 0x0ull);
    {   /* 00588649 PUSH 0xaf5594 */
        uint32_t v_ = 0xaf5594u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058864eu, 5u, 0xffe9d48ae8ull, 0x0ull);
    {   /* 0058864e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x588653u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00588653u);
    s3_instruction(c, 0x00588653u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00588653 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00588656u, 1u, 0x50ull, 0x0ull);
    {   /* 00588656 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588657u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00588657 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0058865au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0058865a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0058865du, 5u, 0xffe79fd9e8ull, 0x0ull);
    {   /* 0058865d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x588662u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00588662u);
    s3_instruction(c, 0x00588662u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588662 MOV ECX,EAX */
    s3_instruction(c, 0x00588664u, 5u, 0xffe7b2cce8ull, 0x0ull);
    {   /* 00588664 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x588669u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00588669u);
    s3_instruction(c, 0x00588669u, 1u, 0x50ull, 0x0ull);
    {   /* 00588669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058866au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0058866a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0058866eu, 5u, 0xffe8c6cde8ull, 0x0ull);
    {   /* 0058866e CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x588673u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00588673u);
    s3_instruction(c, 0x00588673u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00588673 MOV ESI,EAX */
    s3_instruction(c, 0x00588675u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00588675 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00588678u, 1u, 0x50ull, 0x0ull);
    {   /* 00588678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588679u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588679 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0058867cu, 5u, 0xffe7a29ce8ull, 0x0ull);
    {   /* 0058867c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588681u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588681u);
    s3_instruction(c, 0x00588681u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00588681 ADD ESP,0xc */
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
    s3_instruction(c, 0x00588684u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588684 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588686u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058868e; }  /* 00588686 JGE 0x58868e */
    s3_instruction(c, 0x00588688u, 1u, 0x50ull, 0x0ull);
    {   /* 00588688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588689u, 5u, 0x4d7756e8ull, 0x0ull);
    {   /* 00588689 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58868eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058868eu);
L_0058868e: ;
    s3_instruction(c, 0x0058868eu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 0058868e CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588691u, 6u, 0xb8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0058874f; }  /* 00588691 JE 0x58874f */
    s3_instruction(c, 0x00588697u, 1u, 0x56ull, 0x0ull);
    {   /* 00588697 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588698u, 5u, 0xfff1f152e8ull, 0x0ull);
    {   /* 00588698 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x58869du);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x0058869du);
    s3_instruction(c, 0x0058869du, 1u, 0x59ull, 0x0ull);
    {   /* 0058869d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058869eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0058869e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005886a0u, 1u, 0x50ull, 0x0ull);
    {   /* 005886a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005886a1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005886a1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005886a4u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 005886a4 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x005886a7u, 5u, 0xffe8bf6be8ull, 0x0ull);
    {   /* 005886a7 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5886acu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005886acu);
    s3_instruction(c, 0x005886acu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005886ac MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005886afu, 2u, 0xc33bull, 0x0ull);
    {   /* 005886af CMP EAX,EBX */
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
    s3_instruction(c, 0x005886b1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005886b1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005886b5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_005886bb; }  /* 005886b5 JE 0x5886bb */
    s3_instruction(c, 0x005886b7u, 2u, 0x1838ull, 0x0ull);
    {   /* 005886b7 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x005886b9u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005886de; }  /* 005886b9 JNE 0x5886de */
L_005886bb: ;
    s3_instruction(c, 0x005886bbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005886bb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005886beu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005886be MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005886c1u, 5u, 0xffe7dc19e8ull, 0x0ull);
    {   /* 005886c1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5886c6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005886c6u);
    s3_instruction(c, 0x005886c6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005886c6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005886c9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005886c9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005886cdu, 2u, 0xc33bull, 0x0ull);
    {   /* 005886cd CMP EAX,EBX */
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
    s3_instruction(c, 0x005886cfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005886d7; }  /* 005886cf JE 0x5886d7 */
    s3_instruction(c, 0x005886d1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005886d1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005886d3u, 1u, 0x50ull, 0x0ull);
    {   /* 005886d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005886d4u, 3u, 0x851ffull, 0x0ull);
    {   /* 005886d4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5886d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005886d7u);
L_005886d7: ;
    s3_instruction(c, 0x005886d7u, 2u, 0xc033ull, 0x0ull);
    {   /* 005886d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005886d9u, 5u, 0x85e9ull, 0x0ull);
    goto L_00588763;  /* 005886d9 JMP 0x588763 */
L_005886de: ;
    s3_instruction(c, 0x005886deu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005886de LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005886e1u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005886e1 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005886e4u, 5u, 0x8aee8ull, 0x0ull);
    {   /* 005886e4 CALL 0x588f97 */
        c->r[4] -= 4; wr32(c->r[4], 0x5886e9u);
        CALL_FN(00588f97);
    }
    s3_verify_return(c, 0x005886e9u);
    s3_instruction(c, 0x005886e9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005886e9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005886ecu, 3u, 0xc7089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 005886ec MOV dword ptr [EAX + 0xc],ESI */
    s3_instruction(c, 0x005886efu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 005886ef MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005886f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005886f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005886f4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005886f4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005886f7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588703; }  /* 005886f7 JE 0x588703 */
    s3_instruction(c, 0x005886f9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005886f9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005886fcu, 1u, 0x50ull, 0x0ull);
    {   /* 005886fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005886fdu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005886fd CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x588703u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588703u);
L_00588703: ;
    s3_instruction(c, 0x00588703u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00588703 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00588706u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00588706 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0058870au, 5u, 0xfffb1111e8ull, 0x0ull);
    {   /* 0058870a CALL 0x539820 */
        c->r[4] -= 4; wr32(c->r[4], 0x58870fu);
        CALL_FN(00539820);
    }
    s3_verify_return(c, 0x0058870fu);
    s3_instruction(c, 0x0058870fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0058870f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00588712u, 1u, 0x51ull, 0x0ull);
    {   /* 00588712 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588713u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588713 MOV ECX,EAX */
    s3_instruction(c, 0x00588715u, 5u, 0xfffb0b81e8ull, 0x0ull);
    {   /* 00588715 CALL 0x53929b */
        c->r[4] -= 4; wr32(c->r[4], 0x58871au);
        CALL_FN(0053929b);
    }
    s3_verify_return(c, 0x0058871au);
    s3_instruction(c, 0x0058871au, 3u, 0xe45d39ull, 0x0ull);
    {   /* 0058871a CMP dword ptr [EBP + -0x1c],EBX */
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
    s3_instruction(c, 0x0058871du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0058871d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00588721u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058872f; }  /* 00588721 JE 0x58872f */
    s3_instruction(c, 0x00588723u, 1u, 0x53ull, 0x0ull);
    {   /* 00588723 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588724u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00588724 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00588727u, 5u, 0xfffb0b41e8ull, 0x0ull);
    {   /* 00588727 CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x58872cu);
        CALL_FN(0053926d);
    }
    s3_verify_return(c, 0x0058872cu);
    s3_instruction(c, 0x0058872cu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0058872c MOV dword ptr [EBP + -0x1c],EBX */
L_0058872f: ;
    s3_instruction(c, 0x0058872fu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0058872f CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00588732u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00588732 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00588736u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588744; }  /* 00588736 JE 0x588744 */
    s3_instruction(c, 0x00588738u, 1u, 0x53ull, 0x0ull);
    {   /* 00588738 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588739u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00588739 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0058873cu, 5u, 0x9dbe8ull, 0x0ull);
    {   /* 0058873c CALL 0x58911c */
        c->r[4] -= 4; wr32(c->r[4], 0x588741u);
        CALL_FN(0058911c);
    }
    s3_verify_return(c, 0x00588741u);
    s3_instruction(c, 0x00588741u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00588741 MOV dword ptr [EBP + -0x14],EBX */
L_00588744: ;
    s3_instruction(c, 0x00588744u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00588744 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588747u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588747 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0058874au, 5u, 0xffe7db90e8ull, 0x0ull);
    {   /* 0058874a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x58874fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0058874fu);
L_0058874f: ;
    s3_instruction(c, 0x0058874fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0058874f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588752u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588752 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588756u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588756 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588758u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588760; }  /* 00588758 JE 0x588760 */
    s3_instruction(c, 0x0058875au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058875a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058875cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058875c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058875du, 3u, 0x851ffull, 0x0ull);
    {   /* 0058875d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588760u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588760u);
L_00588760: ;
    s3_instruction(c, 0x00588760u, 2u, 0x16aull, 0x0ull);
    {   /* 00588760 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588762u, 1u, 0x58ull, 0x0ull);
    {   /* 00588762 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588763: ;
    s3_instruction(c, 0x00588763u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588763 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588766u, 1u, 0x5eull, 0x0ull);
    {   /* 00588766 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588767u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588767 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058876eu, 1u, 0x5bull, 0x0ull);
    {   /* 0058876e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058876fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058876f LEAVE */
    s3_instruction(c, 0x00588770u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588770 RET */
}
void fn_00588771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588771u, 5u, 0xa8f114b8ull, 0x0ull);
    c->r[0] = 0xa8f114u;  /* 00588771 MOV EAX,0xa8f114 */
    s3_instruction(c, 0x00588776u, 5u, 0x4d841de8ull, 0x0ull);
    {   /* 00588776 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58877bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058877bu);
    s3_instruction(c, 0x0058877bu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0058877b SUB ESP,0x18 */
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
    s3_instruction(c, 0x0058877eu, 1u, 0x53ull, 0x0ull);
    {   /* 0058877e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058877fu, 1u, 0x56ull, 0x0ull);
    {   /* 0058877f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588780u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00588780 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588782u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00588782 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00588785u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00588785 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00588788u, 6u, 0x80840full, 0x0ull);
    if (c->eflags_zf) { goto L_0058880e; }  /* 00588788 JE 0x58880e */
    s3_instruction(c, 0x0058878eu, 1u, 0x53ull, 0x0ull);
    {   /* 0058878e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058878fu, 1u, 0x51ull, 0x0ull);
    {   /* 0058878f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588790u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588790 MOV ECX,ESP */
    s3_instruction(c, 0x00588792u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00588792 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00588795u, 5u, 0xaf559868ull, 0x0ull);
    {   /* 00588795 PUSH 0xaf5598 */
        uint32_t v_ = 0xaf5598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058879au, 5u, 0xffe9d33ee8ull, 0x0ull);
    {   /* 0058879a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x58879fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0058879fu);
    s3_instruction(c, 0x0058879fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0058879f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005887a2u, 1u, 0x50ull, 0x0ull);
    {   /* 005887a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005887a3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005887a3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005887a6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005887a6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005887a9u, 5u, 0xffe79e8de8ull, 0x0ull);
    {   /* 005887a9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5887aeu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005887aeu);
    s3_instruction(c, 0x005887aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005887ae MOV ECX,EAX */
    s3_instruction(c, 0x005887b0u, 5u, 0xffe7b180e8ull, 0x0ull);
    {   /* 005887b0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5887b5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005887b5u);
    s3_instruction(c, 0x005887b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005887b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005887b6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005887b6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005887bau, 5u, 0xffe8c581e8ull, 0x0ull);
    {   /* 005887ba CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5887bfu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005887bfu);
    s3_instruction(c, 0x005887bfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005887bf MOV ESI,EAX */
    s3_instruction(c, 0x005887c1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005887c1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005887c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005887c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005887c5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005887c5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005887c8u, 5u, 0xffe7a150e8ull, 0x0ull);
    {   /* 005887c8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5887cdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005887cdu);
    s3_instruction(c, 0x005887cdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005887cd ADD ESP,0xc */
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
    s3_instruction(c, 0x005887d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 005887d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x005887d2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005887da; }  /* 005887d2 JGE 0x5887da */
    s3_instruction(c, 0x005887d4u, 1u, 0x50ull, 0x0ull);
    {   /* 005887d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005887d5u, 5u, 0x4d760ae8ull, 0x0ull);
    {   /* 005887d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5887dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005887dau);
L_005887da: ;
    s3_instruction(c, 0x005887dau, 2u, 0xf33bull, 0x0ull);
    {   /* 005887da CMP ESI,EBX */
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
    s3_instruction(c, 0x005887dcu, 6u, 0x8e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588870; }  /* 005887dc JE 0x588870 */
    s3_instruction(c, 0x005887e2u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_005887e9; }  /* 005887e2 JLE 0x5887e9 */
    s3_instruction(c, 0x005887e4u, 3u, 0x6fe83ull, 0x0ull);
    {   /* 005887e4 CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005887e7u, 2u, 0x297cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00588812; }  /* 005887e7 JL 0x588812 */
L_005887e9: ;
    s3_instruction(c, 0x005887e9u, 3u, 0xbfe83ull, 0x0ull);
    {   /* 005887e9 CMP ESI,0xb */
        uint32_t a_ = c->r[6], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005887ecu, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005887f3; }  /* 005887ec JL 0x5887f3 */
    s3_instruction(c, 0x005887eeu, 3u, 0xffe83ull, 0x0ull);
    {   /* 005887ee CMP ESI,0xf */
        uint32_t a_ = c->r[6], b_ = 0xfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005887f1u, 2u, 0x1f7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00588812; }  /* 005887f1 JLE 0x588812 */
L_005887f3: ;
    s3_instruction(c, 0x005887f3u, 3u, 0x15fe83ull, 0x0ull);
    {   /* 005887f3 CMP ESI,0x15 */
        uint32_t a_ = c->r[6], b_ = 0x15u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005887f6u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588812; }  /* 005887f6 JE 0x588812 */
    s3_instruction(c, 0x005887f8u, 3u, 0x16fe83ull, 0x0ull);
    {   /* 005887f8 CMP ESI,0x16 */
        uint32_t a_ = c->r[6], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005887fbu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588812; }  /* 005887fb JE 0x588812 */
    s3_instruction(c, 0x005887fdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005887fd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588800u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588800 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588804u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588804 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588806u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058880e; }  /* 00588806 JE 0x58880e */
    s3_instruction(c, 0x00588808u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588808 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058880au, 1u, 0x50ull, 0x0ull);
    {   /* 0058880a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058880bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0058880b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58880eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058880eu);
L_0058880e: ;
    s3_instruction(c, 0x0058880eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0058880e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588810u, 2u, 0x72ebull, 0x0ull);
    goto L_00588884;  /* 00588810 JMP 0x588884 */
L_00588812: ;
    s3_instruction(c, 0x00588812u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588812 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588815u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00588815 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00588818u, 5u, 0x7a2e8ull, 0x0ull);
    {   /* 00588818 CALL 0x588fbf */
        c->r[4] -= 4; wr32(c->r[4], 0x58881du);
        CALL_FN(00588fbf);
    }
    s3_verify_return(c, 0x0058881du);
    s3_instruction(c, 0x0058881du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0058881d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588820u, 3u, 0xc7089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 00588820 MOV dword ptr [EAX + 0xc],ESI */
    s3_instruction(c, 0x00588823u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588823 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588826u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588826 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588828u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00588828 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0058882bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588837; }  /* 0058882b JE 0x588837 */
    s3_instruction(c, 0x0058882du, 3u, 0x4c083ull, 0x0ull);
    {   /* 0058882d ADD EAX,0x4 */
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
    s3_instruction(c, 0x00588830u, 1u, 0x50ull, 0x0ull);
    {   /* 00588830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588831u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00588831 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x588837u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588837u);
L_00588837: ;
    s3_instruction(c, 0x00588837u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00588837 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0058883au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0058883a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058883du, 1u, 0x50ull, 0x0ull);
    {   /* 0058883d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058883eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0058883e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00588842u, 5u, 0x6c9e8ull, 0x0ull);
    {   /* 00588842 CALL 0x588f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x588847u);
        CALL_FN(00588f10);
    }
    s3_verify_return(c, 0x00588847u);
    s3_instruction(c, 0x00588847u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00588847 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x0058884au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0058884a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0058884eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058885c; }  /* 0058884e JE 0x58885c */
    s3_instruction(c, 0x00588850u, 1u, 0x53ull, 0x0ull);
    {   /* 00588850 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588851u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00588851 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588854u, 5u, 0xfffb0a14e8ull, 0x0ull);
    {   /* 00588854 CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x588859u);
        CALL_FN(0053926d);
    }
    s3_verify_return(c, 0x00588859u);
    s3_instruction(c, 0x00588859u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00588859 MOV dword ptr [EBP + -0x18],EBX */
L_0058885c: ;
    s3_instruction(c, 0x0058885cu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0058885c CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0058885fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0058885f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588862u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588870; }  /* 00588862 JE 0x588870 */
    s3_instruction(c, 0x00588864u, 1u, 0x53ull, 0x0ull);
    {   /* 00588864 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588865u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588865 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588868u, 5u, 0x8dde8ull, 0x0ull);
    {   /* 00588868 CALL 0x58914a */
        c->r[4] -= 4; wr32(c->r[4], 0x58886du);
        CALL_FN(0058914a);
    }
    s3_verify_return(c, 0x0058886du);
    s3_instruction(c, 0x0058886du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0058886d MOV dword ptr [EBP + -0x10],EBX */
L_00588870: ;
    s3_instruction(c, 0x00588870u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00588870 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588873u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588873 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588877u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588877 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588879u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588881; }  /* 00588879 JE 0x588881 */
    s3_instruction(c, 0x0058887bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058887b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058887du, 1u, 0x50ull, 0x0ull);
    {   /* 0058887d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058887eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0058887e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588881u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588881u);
L_00588881: ;
    s3_instruction(c, 0x00588881u, 2u, 0x16aull, 0x0ull);
    {   /* 00588881 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588883u, 1u, 0x58ull, 0x0ull);
    {   /* 00588883 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588884: ;
    s3_instruction(c, 0x00588884u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588884 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588887u, 1u, 0x5eull, 0x0ull);
    {   /* 00588887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588888u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588888 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058888fu, 1u, 0x5bull, 0x0ull);
    {   /* 0058888f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00588890u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00588890 LEAVE */
    s3_instruction(c, 0x00588891u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588891 RET */
}
void fn_00588892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588892u, 5u, 0xa8f148b8ull, 0x0ull);
    c->r[0] = 0xa8f148u;  /* 00588892 MOV EAX,0xa8f148 */
    s3_instruction(c, 0x00588897u, 5u, 0x4d82fce8ull, 0x0ull);
    {   /* 00588897 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58889cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058889cu);
    s3_instruction(c, 0x0058889cu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0058889c SUB ESP,0x18 */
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
    s3_instruction(c, 0x0058889fu, 1u, 0x53ull, 0x0ull);
    {   /* 0058889f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888a0u, 1u, 0x56ull, 0x0ull);
    {   /* 005888a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888a1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005888a1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005888a3u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005888a3 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x005888a6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005888a6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005888a9u, 6u, 0xf2840full, 0x0ull);
    if (c->eflags_zf) { goto L_005889a1; }  /* 005888a9 JE 0x5889a1 */
    s3_instruction(c, 0x005888afu, 2u, 0xff6aull, 0x0ull);
    {   /* 005888af PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888b1u, 1u, 0x51ull, 0x0ull);
    {   /* 005888b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888b2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005888b2 MOV ECX,ESP */
    s3_instruction(c, 0x005888b4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005888b4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005888b7u, 5u, 0xaf55a468ull, 0x0ull);
    {   /* 005888b7 PUSH 0xaf55a4 */
        uint32_t v_ = 0xaf55a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888bcu, 5u, 0xffe9d21ce8ull, 0x0ull);
    {   /* 005888bc CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x5888c1u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x005888c1u);
    s3_instruction(c, 0x005888c1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005888c1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005888c4u, 1u, 0x50ull, 0x0ull);
    {   /* 005888c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888c5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005888c5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005888c8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005888c8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005888cbu, 5u, 0xffe79d6be8ull, 0x0ull);
    {   /* 005888cb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5888d0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005888d0u);
    s3_instruction(c, 0x005888d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005888d0 MOV ECX,EAX */
    s3_instruction(c, 0x005888d2u, 5u, 0xffe7b05ee8ull, 0x0ull);
    {   /* 005888d2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5888d7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005888d7u);
    s3_instruction(c, 0x005888d7u, 1u, 0x50ull, 0x0ull);
    {   /* 005888d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888d8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005888d8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005888dcu, 5u, 0xffe8c45fe8ull, 0x0ull);
    {   /* 005888dc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5888e1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005888e1u);
    s3_instruction(c, 0x005888e1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005888e1 MOV ESI,EAX */
    s3_instruction(c, 0x005888e3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005888e3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005888e6u, 1u, 0x50ull, 0x0ull);
    {   /* 005888e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888e7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005888e7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005888eau, 5u, 0xffe7a02ee8ull, 0x0ull);
    {   /* 005888ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5888efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005888efu);
    s3_instruction(c, 0x005888efu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005888ef ADD ESP,0xc */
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
    s3_instruction(c, 0x005888f2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005888f2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005888f4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005888fc; }  /* 005888f4 JGE 0x5888fc */
    s3_instruction(c, 0x005888f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005888f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005888f7u, 5u, 0x4d74e8e8ull, 0x0ull);
    {   /* 005888f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5888fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005888fcu);
L_005888fc: ;
    s3_instruction(c, 0x005888fcu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 005888fc CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005888ffu, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058896e; }  /* 005888ff JE 0x58896e */
    s3_instruction(c, 0x00588901u, 6u, 0x898e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00588990; }  /* 00588901 JLE 0x588990 */
    s3_instruction(c, 0x00588907u, 3u, 0x3fe83ull, 0x0ull);
    {   /* 00588907 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058890au, 6u, 0x808d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588990; }  /* 0058890a JGE 0x588990 */
    s3_instruction(c, 0x00588910u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588910 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588913u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00588913 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00588916u, 5u, 0x6cce8ull, 0x0ull);
    {   /* 00588916 CALL 0x588fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x58891bu);
        CALL_FN(00588fe7);
    }
    s3_verify_return(c, 0x0058891bu);
    s3_instruction(c, 0x0058891bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0058891b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0058891eu, 3u, 0xc7089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 0058891e MOV dword ptr [EAX + 0xc],ESI */
    s3_instruction(c, 0x00588921u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588921 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588924u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588924 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588926u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00588926 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00588929u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588935; }  /* 00588929 JE 0x588935 */
    s3_instruction(c, 0x0058892bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0058892b ADD EAX,0x4 */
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
    s3_instruction(c, 0x0058892eu, 1u, 0x50ull, 0x0ull);
    {   /* 0058892e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058892fu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0058892f CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x588935u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588935u);
L_00588935: ;
    s3_instruction(c, 0x00588935u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00588935 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00588938u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00588938 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0058893bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058893b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058893cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0058893c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00588940u, 5u, 0x5cbe8ull, 0x0ull);
    {   /* 00588940 CALL 0x588f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x588945u);
        CALL_FN(00588f10);
    }
    s3_verify_return(c, 0x00588945u);
    s3_instruction(c, 0x00588945u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00588945 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00588948u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00588948 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0058894cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058895a; }  /* 0058894c JE 0x58895a */
    s3_instruction(c, 0x0058894eu, 1u, 0x53ull, 0x0ull);
    {   /* 0058894e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058894fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0058894f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588952u, 5u, 0xfffb0916e8ull, 0x0ull);
    {   /* 00588952 CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x588957u);
        CALL_FN(0053926d);
    }
    s3_verify_return(c, 0x00588957u);
    s3_instruction(c, 0x00588957u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00588957 MOV dword ptr [EBP + -0x18],EBX */
L_0058895a: ;
    s3_instruction(c, 0x0058895au, 3u, 0xf05d39ull, 0x0ull);
    {   /* 0058895a CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x0058895du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0058895d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588960u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058896e; }  /* 00588960 JE 0x58896e */
    s3_instruction(c, 0x00588962u, 1u, 0x53ull, 0x0ull);
    {   /* 00588962 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588963u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588963 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588966u, 5u, 0x80de8ull, 0x0ull);
    {   /* 00588966 CALL 0x589178 */
        c->r[4] -= 4; wr32(c->r[4], 0x58896bu);
        CALL_FN(00589178);
    }
    s3_verify_return(c, 0x0058896bu);
    s3_instruction(c, 0x0058896bu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0058896b MOV dword ptr [EBP + -0x10],EBX */
L_0058896e: ;
    s3_instruction(c, 0x0058896eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0058896e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588971u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588971 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588975u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588975 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588977u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058897f; }  /* 00588977 JE 0x58897f */
    s3_instruction(c, 0x00588979u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588979 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058897bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058897b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058897cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0058897c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x58897fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058897fu);
L_0058897f: ;
    s3_instruction(c, 0x0058897fu, 2u, 0x16aull, 0x0ull);
    {   /* 0058897f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588981u, 1u, 0x58ull, 0x0ull);
    {   /* 00588981 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588982: ;
    s3_instruction(c, 0x00588982u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588982 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588985u, 1u, 0x5eull, 0x0ull);
    {   /* 00588985 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588986u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588986 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058898du, 1u, 0x5bull, 0x0ull);
    {   /* 0058898d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058898eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058898e LEAVE */
    s3_instruction(c, 0x0058898fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058898f RET */
L_00588990: ;
    s3_instruction(c, 0x00588990u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00588990 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588993u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588993 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588997u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588997 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588999u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005889a1; }  /* 00588999 JE 0x5889a1 */
    s3_instruction(c, 0x0058899bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0058899b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0058899du, 1u, 0x50ull, 0x0ull);
    {   /* 0058899d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058899eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0058899e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5889a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005889a1u);
L_005889a1: ;
    s3_instruction(c, 0x005889a1u, 2u, 0xc033ull, 0x0ull);
    {   /* 005889a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005889a3u, 2u, 0xddebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00588982;  /* 005889a3 JMP 0x588982 */
}
void fn_005889a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005889a5u, 5u, 0xa8f17cb8ull, 0x0ull);
    c->r[0] = 0xa8f17cu;  /* 005889a5 MOV EAX,0xa8f17c */
    s3_instruction(c, 0x005889aau, 5u, 0x4d81e9e8ull, 0x0ull);
    {   /* 005889aa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5889afu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005889afu);
    s3_instruction(c, 0x005889afu, 3u, 0x18ec83ull, 0x0ull);
    {   /* 005889af SUB ESP,0x18 */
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
    s3_instruction(c, 0x005889b2u, 1u, 0x53ull, 0x0ull);
    {   /* 005889b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889b3u, 1u, 0x56ull, 0x0ull);
    {   /* 005889b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889b4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005889b4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005889b6u, 3u, 0x85d39ull, 0x0ull);
    {   /* 005889b6 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x005889b9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005889b9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005889bcu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005889c5; }  /* 005889bc JNE 0x5889c5 */
    s3_instruction(c, 0x005889beu, 2u, 0xc033ull, 0x0ull);
    {   /* 005889be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005889c0u, 5u, 0xc9e9ull, 0x0ull);
    goto L_00588a8e;  /* 005889c0 JMP 0x588a8e */
L_005889c5: ;
    s3_instruction(c, 0x005889c5u, 1u, 0x53ull, 0x0ull);
    {   /* 005889c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889c6u, 1u, 0x51ull, 0x0ull);
    {   /* 005889c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889c7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005889c7 MOV ECX,ESP */
    s3_instruction(c, 0x005889c9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005889c9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x005889ccu, 5u, 0xaf55b468ull, 0x0ull);
    {   /* 005889cc PUSH 0xaf55b4 */
        uint32_t v_ = 0xaf55b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889d1u, 5u, 0xffe7a9ace8ull, 0x0ull);
    {   /* 005889d1 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5889d6u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005889d6u);
    s3_instruction(c, 0x005889d6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005889d6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005889d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005889d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889dau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 005889da LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005889ddu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005889dd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005889e0u, 5u, 0xffe79c56e8ull, 0x0ull);
    {   /* 005889e0 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5889e5u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005889e5u);
    s3_instruction(c, 0x005889e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005889e5 MOV ECX,EAX */
    s3_instruction(c, 0x005889e7u, 5u, 0xffe7af49e8ull, 0x0ull);
    {   /* 005889e7 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5889ecu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005889ecu);
    s3_instruction(c, 0x005889ecu, 1u, 0x50ull, 0x0ull);
    {   /* 005889ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889edu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005889ed MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005889f1u, 5u, 0xffe8c34ae8ull, 0x0ull);
    {   /* 005889f1 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x5889f6u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x005889f6u);
    s3_instruction(c, 0x005889f6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005889f6 MOV ESI,EAX */
    s3_instruction(c, 0x005889f8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005889f8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005889fbu, 1u, 0x50ull, 0x0ull);
    {   /* 005889fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005889fcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005889fc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005889ffu, 5u, 0xffe79f19e8ull, 0x0ull);
    {   /* 005889ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588a04u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588a04u);
    s3_instruction(c, 0x00588a04u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00588a04 ADD ESP,0xc */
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
    s3_instruction(c, 0x00588a07u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588a07 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588a09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588a11; }  /* 00588a09 JGE 0x588a11 */
    s3_instruction(c, 0x00588a0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00588a0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588a0cu, 5u, 0x4d73d3e8ull, 0x0ull);
    {   /* 00588a0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588a11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00588a11u);
L_00588a11: ;
    s3_instruction(c, 0x00588a11u, 2u, 0xf33bull, 0x0ull);
    {   /* 00588a11 CMP ESI,EBX */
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
    s3_instruction(c, 0x00588a13u, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588a7a; }  /* 00588a13 JE 0x588a7a */
    s3_instruction(c, 0x00588a15u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588a15 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588a18u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00588a18 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00588a1bu, 5u, 0x5efe8ull, 0x0ull);
    {   /* 00588a1b CALL 0x58900f */
        c->r[4] -= 4; wr32(c->r[4], 0x588a20u);
        CALL_FN(0058900f);
    }
    s3_verify_return(c, 0x00588a20u);
    s3_instruction(c, 0x00588a20u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588a20 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588a23u, 3u, 0xc7089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 00588a23 MOV dword ptr [EAX + 0xc],ESI */
    s3_instruction(c, 0x00588a26u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588a26 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588a29u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588a29 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588a2bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00588a2b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00588a2eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588a3a; }  /* 00588a2e JE 0x588a3a */
    s3_instruction(c, 0x00588a30u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00588a30 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00588a33u, 1u, 0x50ull, 0x0ull);
    {   /* 00588a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588a34u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00588a34 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x588a3au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588a3au);
L_00588a3a: ;
    s3_instruction(c, 0x00588a3au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00588a3a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00588a3du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00588a3d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00588a41u, 5u, 0xfffb0ddae8ull, 0x0ull);
    {   /* 00588a41 CALL 0x539820 */
        c->r[4] -= 4; wr32(c->r[4], 0x588a46u);
        CALL_FN(00539820);
    }
    s3_verify_return(c, 0x00588a46u);
    s3_instruction(c, 0x00588a46u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00588a46 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588a49u, 1u, 0x51ull, 0x0ull);
    {   /* 00588a49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588a4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588a4a MOV ECX,EAX */
    s3_instruction(c, 0x00588a4cu, 5u, 0xfffb084ae8ull, 0x0ull);
    {   /* 00588a4c CALL 0x53929b */
        c->r[4] -= 4; wr32(c->r[4], 0x588a51u);
        CALL_FN(0053929b);
    }
    s3_verify_return(c, 0x00588a51u);
    s3_instruction(c, 0x00588a51u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00588a51 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00588a54u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00588a54 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00588a58u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588a66; }  /* 00588a58 JE 0x588a66 */
    s3_instruction(c, 0x00588a5au, 1u, 0x53ull, 0x0ull);
    {   /* 00588a5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588a5bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00588a5b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588a5eu, 5u, 0xfffb080ae8ull, 0x0ull);
    {   /* 00588a5e CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x588a63u);
        CALL_FN(0053926d);
    }
    s3_verify_return(c, 0x00588a63u);
    s3_instruction(c, 0x00588a63u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00588a63 MOV dword ptr [EBP + -0x18],EBX */
L_00588a66: ;
    s3_instruction(c, 0x00588a66u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00588a66 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00588a69u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588a69 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588a6cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588a7a; }  /* 00588a6c JE 0x588a7a */
    s3_instruction(c, 0x00588a6eu, 1u, 0x53ull, 0x0ull);
    {   /* 00588a6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588a6fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588a6f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588a72u, 5u, 0x72fe8ull, 0x0ull);
    {   /* 00588a72 CALL 0x5891a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x588a77u);
        CALL_FN(005891a6);
    }
    s3_verify_return(c, 0x00588a77u);
    s3_instruction(c, 0x00588a77u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00588a77 MOV dword ptr [EBP + -0x10],EBX */
L_00588a7a: ;
    s3_instruction(c, 0x00588a7au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00588a7a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588a7du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588a7d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588a81u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588a81 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588a83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588a8b; }  /* 00588a83 JE 0x588a8b */
    s3_instruction(c, 0x00588a85u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588a85 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00588a87u, 1u, 0x50ull, 0x0ull);
    {   /* 00588a87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588a88u, 3u, 0x851ffull, 0x0ull);
    {   /* 00588a88 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588a8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588a8bu);
L_00588a8b: ;
    s3_instruction(c, 0x00588a8bu, 2u, 0x16aull, 0x0ull);
    {   /* 00588a8b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588a8du, 1u, 0x58ull, 0x0ull);
    {   /* 00588a8d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588a8e: ;
    s3_instruction(c, 0x00588a8eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588a8e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588a91u, 1u, 0x5eull, 0x0ull);
    {   /* 00588a91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588a92u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588a92 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00588a99u, 1u, 0x5bull, 0x0ull);
    {   /* 00588a99 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00588a9au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00588a9a LEAVE */
    s3_instruction(c, 0x00588a9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588a9b RET */
}
void fn_00588a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588a9cu, 5u, 0xa8f1b0b8ull, 0x0ull);
    c->r[0] = 0xa8f1b0u;  /* 00588a9c MOV EAX,0xa8f1b0 */
    s3_instruction(c, 0x00588aa1u, 5u, 0x4d80f2e8ull, 0x0ull);
    {   /* 00588aa1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x588aa6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00588aa6u);
    s3_instruction(c, 0x00588aa6u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00588aa6 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00588aa9u, 1u, 0x53ull, 0x0ull);
    {   /* 00588aa9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588aaau, 1u, 0x56ull, 0x0ull);
    {   /* 00588aaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588aabu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00588aab XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588aadu, 3u, 0x85d39ull, 0x0ull);
    {   /* 00588aad CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00588ab0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00588ab0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00588ab3u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00588abc; }  /* 00588ab3 JNE 0x588abc */
    s3_instruction(c, 0x00588ab5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00588ab5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588ab7u, 5u, 0xcbe9ull, 0x0ull);
    goto L_00588b87;  /* 00588ab7 JMP 0x588b87 */
L_00588abc: ;
    s3_instruction(c, 0x00588abcu, 2u, 0x26aull, 0x0ull);
    {   /* 00588abc PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588abeu, 1u, 0x51ull, 0x0ull);
    {   /* 00588abe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588abfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588abf MOV ECX,ESP */
    s3_instruction(c, 0x00588ac1u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00588ac1 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00588ac4u, 5u, 0xaf55c468ull, 0x0ull);
    {   /* 00588ac4 PUSH 0xaf55c4 */
        uint32_t v_ = 0xaf55c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ac9u, 5u, 0xffe7a8b4e8ull, 0x0ull);
    {   /* 00588ac9 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x588aceu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00588aceu);
    s3_instruction(c, 0x00588aceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00588ace LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00588ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 00588ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ad2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00588ad2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588ad5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588ad5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588ad8u, 5u, 0xffe79b5ee8ull, 0x0ull);
    {   /* 00588ad8 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x588addu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00588addu);
    s3_instruction(c, 0x00588addu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588add MOV ECX,EAX */
    s3_instruction(c, 0x00588adfu, 5u, 0xffe7ae51e8ull, 0x0ull);
    {   /* 00588adf CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x588ae4u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00588ae4u);
    s3_instruction(c, 0x00588ae4u, 1u, 0x50ull, 0x0ull);
    {   /* 00588ae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ae5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00588ae5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00588ae9u, 5u, 0xffe8c252e8ull, 0x0ull);
    {   /* 00588ae9 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x588aeeu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00588aeeu);
    s3_instruction(c, 0x00588aeeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00588aee MOV ESI,EAX */
    s3_instruction(c, 0x00588af0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00588af0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00588af3u, 1u, 0x50ull, 0x0ull);
    {   /* 00588af3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588af4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588af4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588af7u, 5u, 0xffe79e21e8ull, 0x0ull);
    {   /* 00588af7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588afcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588afcu);
    s3_instruction(c, 0x00588afcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00588afc ADD ESP,0xc */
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
    s3_instruction(c, 0x00588affu, 2u, 0xc33bull, 0x0ull);
    {   /* 00588aff CMP EAX,EBX */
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
    s3_instruction(c, 0x00588b01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588b09; }  /* 00588b01 JGE 0x588b09 */
    s3_instruction(c, 0x00588b03u, 1u, 0x50ull, 0x0ull);
    {   /* 00588b03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588b04u, 5u, 0x4d72dbe8ull, 0x0ull);
    {   /* 00588b04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588b09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00588b09u);
L_00588b09: ;
    s3_instruction(c, 0x00588b09u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00588b09 CMP ESI,0x2 */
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
    s3_instruction(c, 0x00588b0cu, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588b73; }  /* 00588b0c JE 0x588b73 */
    s3_instruction(c, 0x00588b0eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588b0e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588b11u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00588b11 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00588b14u, 5u, 0x51ee8ull, 0x0ull);
    {   /* 00588b14 CALL 0x589037 */
        c->r[4] -= 4; wr32(c->r[4], 0x588b19u);
        CALL_FN(00589037);
    }
    s3_verify_return(c, 0x00588b19u);
    s3_instruction(c, 0x00588b19u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588b19 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588b1cu, 3u, 0xc7089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 00588b1c MOV dword ptr [EAX + 0xc],ESI */
    s3_instruction(c, 0x00588b1fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00588b1f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00588b22u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588b22 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588b24u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00588b24 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00588b27u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588b33; }  /* 00588b27 JE 0x588b33 */
    s3_instruction(c, 0x00588b29u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00588b29 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00588b2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00588b2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588b2du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00588b2d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x588b33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588b33u);
L_00588b33: ;
    s3_instruction(c, 0x00588b33u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00588b33 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00588b36u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00588b36 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00588b3au, 5u, 0xfffb0ce1e8ull, 0x0ull);
    {   /* 00588b3a CALL 0x539820 */
        c->r[4] -= 4; wr32(c->r[4], 0x588b3fu);
        CALL_FN(00539820);
    }
    s3_verify_return(c, 0x00588b3fu);
    s3_instruction(c, 0x00588b3fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00588b3f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588b42u, 1u, 0x51ull, 0x0ull);
    {   /* 00588b42 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588b43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588b43 MOV ECX,EAX */
    s3_instruction(c, 0x00588b45u, 5u, 0xfffb0751e8ull, 0x0ull);
    {   /* 00588b45 CALL 0x53929b */
        c->r[4] -= 4; wr32(c->r[4], 0x588b4au);
        CALL_FN(0053929b);
    }
    s3_verify_return(c, 0x00588b4au);
    s3_instruction(c, 0x00588b4au, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00588b4a CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00588b4du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00588b4d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00588b51u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588b5f; }  /* 00588b51 JE 0x588b5f */
    s3_instruction(c, 0x00588b53u, 1u, 0x53ull, 0x0ull);
    {   /* 00588b53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588b54u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00588b54 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588b57u, 5u, 0xfffb0711e8ull, 0x0ull);
    {   /* 00588b57 CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x588b5cu);
        CALL_FN(0053926d);
    }
    s3_verify_return(c, 0x00588b5cu);
    s3_instruction(c, 0x00588b5cu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00588b5c MOV dword ptr [EBP + -0x18],EBX */
L_00588b5f: ;
    s3_instruction(c, 0x00588b5fu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00588b5f CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00588b62u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588b62 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588b65u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588b73; }  /* 00588b65 JE 0x588b73 */
    s3_instruction(c, 0x00588b67u, 1u, 0x53ull, 0x0ull);
    {   /* 00588b67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588b68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588b68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588b6bu, 5u, 0x664e8ull, 0x0ull);
    {   /* 00588b6b CALL 0x5891d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588b70u);
        CALL_FN(005891d4);
    }
    s3_verify_return(c, 0x00588b70u);
    s3_instruction(c, 0x00588b70u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00588b70 MOV dword ptr [EBP + -0x10],EBX */
L_00588b73: ;
    s3_instruction(c, 0x00588b73u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00588b73 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588b76u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588b76 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588b7au, 2u, 0xc33bull, 0x0ull);
    {   /* 00588b7a CMP EAX,EBX */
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
    s3_instruction(c, 0x00588b7cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588b84; }  /* 00588b7c JE 0x588b84 */
    s3_instruction(c, 0x00588b7eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588b7e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00588b80u, 1u, 0x50ull, 0x0ull);
    {   /* 00588b80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588b81u, 3u, 0x851ffull, 0x0ull);
    {   /* 00588b81 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588b84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588b84u);
L_00588b84: ;
    s3_instruction(c, 0x00588b84u, 2u, 0x16aull, 0x0ull);
    {   /* 00588b84 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588b86u, 1u, 0x58ull, 0x0ull);
    {   /* 00588b86 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588b87: ;
    s3_instruction(c, 0x00588b87u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588b87 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588b8au, 1u, 0x5eull, 0x0ull);
    {   /* 00588b8a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588b8bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588b8b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00588b92u, 1u, 0x5bull, 0x0ull);
    {   /* 00588b92 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00588b93u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00588b93 LEAVE */
    s3_instruction(c, 0x00588b94u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588b94 RET */
}
void fn_00588b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588b95u, 5u, 0xa8f1f4b8ull, 0x0ull);
    c->r[0] = 0xa8f1f4u;  /* 00588b95 MOV EAX,0xa8f1f4 */
    s3_instruction(c, 0x00588b9au, 5u, 0x4d7ff9e8ull, 0x0ull);
    {   /* 00588b9a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x588b9fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00588b9fu);
    s3_instruction(c, 0x00588b9fu, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00588b9f SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00588ba2u, 1u, 0x53ull, 0x0ull);
    {   /* 00588ba2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ba3u, 1u, 0x56ull, 0x0ull);
    {   /* 00588ba3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ba4u, 1u, 0x57ull, 0x0ull);
    {   /* 00588ba4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ba5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00588ba5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588ba7u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00588ba7 CMP dword ptr [EBP + 0x8],EBX */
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
    s3_instruction(c, 0x00588baau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00588baa MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00588badu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00588bb6; }  /* 00588bad JNE 0x588bb6 */
    s3_instruction(c, 0x00588bafu, 2u, 0xc033ull, 0x0ull);
    {   /* 00588baf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588bb1u, 5u, 0x118e9ull, 0x0ull);
    goto L_00588cce;  /* 00588bb1 JMP 0x588cce */
L_00588bb6: ;
    s3_instruction(c, 0x00588bb6u, 1u, 0x53ull, 0x0ull);
    {   /* 00588bb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588bb7u, 1u, 0x51ull, 0x0ull);
    {   /* 00588bb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588bb8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588bb8 MOV ECX,ESP */
    s3_instruction(c, 0x00588bbau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00588bba MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00588bbdu, 5u, 0xaf55e868ull, 0x0ull);
    {   /* 00588bbd PUSH 0xaf55e8 */
        uint32_t v_ = 0xaf55e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588bc2u, 5u, 0xffe7a7bbe8ull, 0x0ull);
    {   /* 00588bc2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x588bc7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00588bc7u);
    s3_instruction(c, 0x00588bc7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00588bc7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00588bcau, 1u, 0x50ull, 0x0ull);
    {   /* 00588bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588bcbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00588bcb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588bceu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588bce MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588bd1u, 5u, 0xffe79a65e8ull, 0x0ull);
    {   /* 00588bd1 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x588bd6u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00588bd6u);
    s3_instruction(c, 0x00588bd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588bd6 MOV ECX,EAX */
    s3_instruction(c, 0x00588bd8u, 5u, 0xffe7ad58e8ull, 0x0ull);
    {   /* 00588bd8 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x588bddu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00588bddu);
    s3_instruction(c, 0x00588bddu, 1u, 0x50ull, 0x0ull);
    {   /* 00588bdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588bdeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00588bde MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00588be2u, 5u, 0xffe8c159e8ull, 0x0ull);
    {   /* 00588be2 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x588be7u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00588be7u);
    s3_instruction(c, 0x00588be7u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00588be7 MOV EDI,EAX */
    s3_instruction(c, 0x00588be9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00588be9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00588becu, 1u, 0x50ull, 0x0ull);
    {   /* 00588bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588bedu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588bed MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588bf0u, 5u, 0xffe79d28e8ull, 0x0ull);
    {   /* 00588bf0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588bf5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588bf5u);
    s3_instruction(c, 0x00588bf5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00588bf5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00588bf8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588bf8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588bfau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588c02; }  /* 00588bfa JGE 0x588c02 */
    s3_instruction(c, 0x00588bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00588bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588bfdu, 5u, 0x4d71e2e8ull, 0x0ull);
    {   /* 00588bfd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588c02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00588c02u);
L_00588c02: ;
    s3_instruction(c, 0x00588c02u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00588c02 CMP EDI,EBX */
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
    s3_instruction(c, 0x00588c04u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00588cba; }  /* 00588c04 JE 0x588cba */
    s3_instruction(c, 0x00588c0au, 1u, 0x53ull, 0x0ull);
    {   /* 00588c0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00588c0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c0cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00588c0c MOV ECX,ESP */
    s3_instruction(c, 0x00588c0eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00588c0e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00588c11u, 5u, 0xaf55d468ull, 0x0ull);
    {   /* 00588c11 PUSH 0xaf55d4 */
        uint32_t v_ = 0xaf55d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c16u, 5u, 0xffe7a767e8ull, 0x0ull);
    {   /* 00588c16 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x588c1bu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00588c1bu);
    s3_instruction(c, 0x00588c1bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00588c1b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00588c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00588c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c1fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00588c1f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588c22u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588c22 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588c25u, 5u, 0xffe79a11e8ull, 0x0ull);
    {   /* 00588c25 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x588c2au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00588c2au);
    s3_instruction(c, 0x00588c2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00588c2a MOV ECX,EAX */
    s3_instruction(c, 0x00588c2cu, 5u, 0xffe7ad04e8ull, 0x0ull);
    {   /* 00588c2c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x588c31u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00588c31u);
    s3_instruction(c, 0x00588c31u, 1u, 0x50ull, 0x0ull);
    {   /* 00588c31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c32u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00588c32 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00588c36u, 5u, 0xffe8c105e8ull, 0x0ull);
    {   /* 00588c36 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x588c3bu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00588c3bu);
    s3_instruction(c, 0x00588c3bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00588c3b MOV ESI,EAX */
    s3_instruction(c, 0x00588c3du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00588c3d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00588c40u, 1u, 0x50ull, 0x0ull);
    {   /* 00588c40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c41u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588c41 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588c44u, 5u, 0xffe79cd4e8ull, 0x0ull);
    {   /* 00588c44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x588c49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00588c49u);
    s3_instruction(c, 0x00588c49u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00588c49 ADD ESP,0xc */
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
    s3_instruction(c, 0x00588c4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00588c4c CMP EAX,EBX */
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
    s3_instruction(c, 0x00588c4eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00588c56; }  /* 00588c4e JGE 0x588c56 */
    s3_instruction(c, 0x00588c50u, 1u, 0x50ull, 0x0ull);
    {   /* 00588c50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c51u, 5u, 0x4d718ee8ull, 0x0ull);
    {   /* 00588c51 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x588c56u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00588c56u);
L_00588c56: ;
    s3_instruction(c, 0x00588c56u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00588c56 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588c59u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00588c59 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00588c5cu, 5u, 0x3fee8ull, 0x0ull);
    {   /* 00588c5c CALL 0x58905f */
        c->r[4] -= 4; wr32(c->r[4], 0x588c61u);
        CALL_FN(0058905f);
    }
    s3_verify_return(c, 0x00588c61u);
    s3_instruction(c, 0x00588c61u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00588c61 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00588c64u, 3u, 0xc7889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 00588c64 MOV dword ptr [EAX + 0xc],EDI */
    s3_instruction(c, 0x00588c67u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00588c67 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00588c6au, 3u, 0x107089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[6]));  /* 00588c6a MOV dword ptr [EAX + 0x10],ESI */
    s3_instruction(c, 0x00588c6du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00588c6d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00588c70u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588c70 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588c72u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00588c72 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00588c75u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588c81; }  /* 00588c75 JE 0x588c81 */
    s3_instruction(c, 0x00588c77u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00588c77 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00588c7au, 1u, 0x50ull, 0x0ull);
    {   /* 00588c7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c7bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00588c7b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x588c81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588c81u);
L_00588c81: ;
    s3_instruction(c, 0x00588c81u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00588c81 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00588c84u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00588c84 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588c87u, 1u, 0x50ull, 0x0ull);
    {   /* 00588c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c88u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00588c88 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00588c8cu, 5u, 0x27fe8ull, 0x0ull);
    {   /* 00588c8c CALL 0x588f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x588c91u);
        CALL_FN(00588f10);
    }
    s3_verify_return(c, 0x00588c91u);
    s3_instruction(c, 0x00588c91u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 00588c91 CMP dword ptr [EBP + -0x10],EBX */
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
    s3_instruction(c, 0x00588c94u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00588c94 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00588c98u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588ca6; }  /* 00588c98 JE 0x588ca6 */
    s3_instruction(c, 0x00588c9au, 1u, 0x53ull, 0x0ull);
    {   /* 00588c9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588c9bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00588c9b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00588c9eu, 5u, 0xfffb05cae8ull, 0x0ull);
    {   /* 00588c9e CALL 0x53926d */
        c->r[4] -= 4; wr32(c->r[4], 0x588ca3u);
        CALL_FN(0053926d);
    }
    s3_verify_return(c, 0x00588ca3u);
    s3_instruction(c, 0x00588ca3u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00588ca3 MOV dword ptr [EBP + -0x10],EBX */
L_00588ca6: ;
    s3_instruction(c, 0x00588ca6u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00588ca6 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x00588ca9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00588ca9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00588cacu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588cba; }  /* 00588cac JE 0x588cba */
    s3_instruction(c, 0x00588caeu, 1u, 0x53ull, 0x0ull);
    {   /* 00588cae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588cafu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00588caf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00588cb2u, 5u, 0x54be8ull, 0x0ull);
    {   /* 00588cb2 CALL 0x589202 */
        c->r[4] -= 4; wr32(c->r[4], 0x588cb7u);
        CALL_FN(00589202);
    }
    s3_verify_return(c, 0x00588cb7u);
    s3_instruction(c, 0x00588cb7u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00588cb7 MOV dword ptr [EBP + -0x18],EBX */
L_00588cba: ;
    s3_instruction(c, 0x00588cbau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00588cba MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00588cbdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00588cbd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588cc1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00588cc1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00588cc3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588ccb; }  /* 00588cc3 JE 0x588ccb */
    s3_instruction(c, 0x00588cc5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00588cc5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00588cc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00588cc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588cc8u, 3u, 0x851ffull, 0x0ull);
    {   /* 00588cc8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x588ccbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588ccbu);
L_00588ccb: ;
    s3_instruction(c, 0x00588ccbu, 2u, 0x16aull, 0x0ull);
    {   /* 00588ccb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ccdu, 1u, 0x58ull, 0x0ull);
    {   /* 00588ccd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00588cce: ;
    s3_instruction(c, 0x00588cceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00588cce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00588cd1u, 1u, 0x5full, 0x0ull);
    {   /* 00588cd1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00588cd2u, 1u, 0x5eull, 0x0ull);
    {   /* 00588cd2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588cd3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00588cd3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00588cdau, 1u, 0x5bull, 0x0ull);
    {   /* 00588cda POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00588cdbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00588cdb LEAVE */
    s3_instruction(c, 0x00588cdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588cdc RET */
}
void fn_00588ce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588ce2u, 1u, 0x56ull, 0x0ull);
    {   /* 00588ce2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ce3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588ce3 MOV ESI,ECX */
    s3_instruction(c, 0x00588ce5u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00588ce5 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00588ce9u, 2u, 0xc985ull, 0x0ull);
    {   /* 00588ce9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588cebu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00588cf1; }  /* 00588ceb JNE 0x588cf1 */
    s3_instruction(c, 0x00588cedu, 2u, 0xc033ull, 0x0ull);
    {   /* 00588ced XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588cefu, 2u, 0xdebull, 0x0ull);
    goto L_00588cfe;  /* 00588cef JMP 0x588cfe */
L_00588cf1: ;
    s3_instruction(c, 0x00588cf1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00588cf1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00588cf3u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00588cf3 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x588cf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588cf6u);
    s3_instruction(c, 0x00588cf6u, 3u, 0xc462bull, 0x0ull);
    {   /* 00588cf6 SUB EAX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x00588cf9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00588cf9 NEG EAX */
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
    s3_instruction(c, 0x00588cfbu, 2u, 0xc01bull, 0x0ull);
    {   /* 00588cfb SBB EAX,EAX */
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
    s3_instruction(c, 0x00588cfdu, 1u, 0x40ull, 0x0ull);
    {   /* 00588cfd INC EAX */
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
L_00588cfe: ;
    s3_instruction(c, 0x00588cfeu, 1u, 0x5eull, 0x0ull);
    {   /* 00588cfe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588cffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588cff RET 0x4 */
}
void fn_00588d02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588d02u, 1u, 0x56ull, 0x0ull);
    {   /* 00588d02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588d03u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588d03 MOV ESI,ECX */
    s3_instruction(c, 0x00588d05u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00588d05 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00588d09u, 2u, 0xc985ull, 0x0ull);
    {   /* 00588d09 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d0bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00588d11; }  /* 00588d0b JNE 0x588d11 */
    s3_instruction(c, 0x00588d0du, 2u, 0xc033ull, 0x0ull);
    {   /* 00588d0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00588d0fu, 2u, 0x13ebull, 0x0ull);
    goto L_00588d24;  /* 00588d0f JMP 0x588d24 */
L_00588d11: ;
    s3_instruction(c, 0x00588d11u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00588d11 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00588d13u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00588d13 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x588d16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00588d16u);
    s3_instruction(c, 0x00588d16u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00588d16 CDQ */
    s3_instruction(c, 0x00588d17u, 2u, 0x646aull, 0x0ull);
    {   /* 00588d17 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588d19u, 1u, 0x59ull, 0x0ull);
    {   /* 00588d19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588d1au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x588d1au);  /* 00588d1a IDIV ECX */
    s3_instruction(c, 0x00588d1cu, 3u, 0xc462bull, 0x0ull);
    {   /* 00588d1c SUB EAX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xcu));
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
    s3_instruction(c, 0x00588d1fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00588d1f NEG EAX */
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
    s3_instruction(c, 0x00588d21u, 2u, 0xc01bull, 0x0ull);
    {   /* 00588d21 SBB EAX,EAX */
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
    s3_instruction(c, 0x00588d23u, 1u, 0x40ull, 0x0ull);
    {   /* 00588d23 INC EAX */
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
L_00588d24: ;
    s3_instruction(c, 0x00588d24u, 1u, 0x5eull, 0x0ull);
    {   /* 00588d24 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588d25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588d25 RET 0x4 */
}
void fn_00588f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588f10u, 1u, 0x56ull, 0x0ull);
    {   /* 00588f10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588f11u, 5u, 0xfffb090ae8ull, 0x0ull);
    {   /* 00588f11 CALL 0x539820 */
        c->r[4] -= 4; wr32(c->r[4], 0x588f16u);
        CALL_FN(00539820);
    }
    s3_verify_return(c, 0x00588f16u);
    s3_instruction(c, 0x00588f16u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00588f16 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588f1au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00588f1a MOV ESI,EAX */
    s3_instruction(c, 0x00588f1cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00588f1c MOV ECX,ESI */
    s3_instruction(c, 0x00588f1eu, 5u, 0xfffb0378e8ull, 0x0ull);
    {   /* 00588f1e CALL 0x53929b */
        c->r[4] -= 4; wr32(c->r[4], 0x588f23u);
        CALL_FN(0053929b);
    }
    s3_verify_return(c, 0x00588f23u);
    s3_instruction(c, 0x00588f23u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00588f23 MOV EAX,ESI */
    s3_instruction(c, 0x00588f25u, 1u, 0x5eull, 0x0ull);
    {   /* 00588f25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588f26u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00588f26 RET 0x4 */
}
void fn_00588f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588f6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00588f6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588f70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588f70 MOV ESI,ECX */
    s3_instruction(c, 0x00588f72u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588f72 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588f76u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588f83; }  /* 00588f76 JE 0x588f83 */
    s3_instruction(c, 0x00588f78u, 2u, 0x6aull, 0x0ull);
    {   /* 00588f78 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588f7au, 5u, 0x16fe8ull, 0x0ull);
    {   /* 00588f7a CALL 0x5890ee */
        c->r[4] -= 4; wr32(c->r[4], 0x588f7fu);
        CALL_FN(005890ee);
    }
    s3_verify_return(c, 0x00588f7fu);
    s3_instruction(c, 0x00588f7fu, 4u, 0x46683ull, 0x0ull);
    {   /* 00588f7f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588f83: ;
    s3_instruction(c, 0x00588f83u, 2u, 0x6aull, 0x0ull);
    {   /* 00588f83 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588f85u, 5u, 0x31ee8ull, 0x0ull);
    {   /* 00588f85 CALL 0x5892a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x588f8au);
        recomp_call(c, 0x5892a8u);
    }
    s3_verify_return(c, 0x00588f8au);
    s3_instruction(c, 0x00588f8au, 1u, 0x59ull, 0x0ull);
    {   /* 00588f8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588f8bu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00588f8b MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00588f92u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00588f92 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00588f95u, 1u, 0x5eull, 0x0ull);
    {   /* 00588f95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588f96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588f96 RET */
}
void fn_00588f97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588f97u, 1u, 0x56ull, 0x0ull);
    {   /* 00588f97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588f98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588f98 MOV ESI,ECX */
    s3_instruction(c, 0x00588f9au, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588f9a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588f9eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588fab; }  /* 00588f9e JE 0x588fab */
    s3_instruction(c, 0x00588fa0u, 2u, 0x6aull, 0x0ull);
    {   /* 00588fa0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588fa2u, 5u, 0x175e8ull, 0x0ull);
    {   /* 00588fa2 CALL 0x58911c */
        c->r[4] -= 4; wr32(c->r[4], 0x588fa7u);
        CALL_FN(0058911c);
    }
    s3_verify_return(c, 0x00588fa7u);
    s3_instruction(c, 0x00588fa7u, 4u, 0x46683ull, 0x0ull);
    {   /* 00588fa7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588fab: ;
    s3_instruction(c, 0x00588fabu, 2u, 0x6aull, 0x0ull);
    {   /* 00588fab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588fadu, 5u, 0x37be8ull, 0x0ull);
    {   /* 00588fad CALL 0x58932d */
        c->r[4] -= 4; wr32(c->r[4], 0x588fb2u);
        recomp_call(c, 0x58932du);
    }
    s3_verify_return(c, 0x00588fb2u);
    s3_instruction(c, 0x00588fb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00588fb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588fb3u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00588fb3 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00588fbau, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00588fba MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00588fbdu, 1u, 0x5eull, 0x0ull);
    {   /* 00588fbd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588fbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588fbe RET */
}
void fn_00588fbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588fbfu, 1u, 0x56ull, 0x0ull);
    {   /* 00588fbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588fc0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588fc0 MOV ESI,ECX */
    s3_instruction(c, 0x00588fc2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588fc2 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588fc6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588fd3; }  /* 00588fc6 JE 0x588fd3 */
    s3_instruction(c, 0x00588fc8u, 2u, 0x6aull, 0x0ull);
    {   /* 00588fc8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588fcau, 5u, 0x17be8ull, 0x0ull);
    {   /* 00588fca CALL 0x58914a */
        c->r[4] -= 4; wr32(c->r[4], 0x588fcfu);
        CALL_FN(0058914a);
    }
    s3_verify_return(c, 0x00588fcfu);
    s3_instruction(c, 0x00588fcfu, 4u, 0x46683ull, 0x0ull);
    {   /* 00588fcf AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588fd3: ;
    s3_instruction(c, 0x00588fd3u, 2u, 0x6aull, 0x0ull);
    {   /* 00588fd3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588fd5u, 5u, 0x3d4e8ull, 0x0ull);
    {   /* 00588fd5 CALL 0x5893ae */
        c->r[4] -= 4; wr32(c->r[4], 0x588fdau);
        recomp_call(c, 0x5893aeu);
    }
    s3_verify_return(c, 0x00588fdau);
    s3_instruction(c, 0x00588fdau, 1u, 0x59ull, 0x0ull);
    {   /* 00588fda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00588fdbu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00588fdb MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00588fe2u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00588fe2 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00588fe5u, 1u, 0x5eull, 0x0ull);
    {   /* 00588fe5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00588fe6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00588fe6 RET */
}
void fn_00588fe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00588fe7u, 1u, 0x56ull, 0x0ull);
    {   /* 00588fe7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588fe8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00588fe8 MOV ESI,ECX */
    s3_instruction(c, 0x00588feau, 4u, 0x47e83ull, 0x0ull);
    {   /* 00588fea CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00588feeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00588ffb; }  /* 00588fee JE 0x588ffb */
    s3_instruction(c, 0x00588ff0u, 2u, 0x6aull, 0x0ull);
    {   /* 00588ff0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ff2u, 5u, 0x181e8ull, 0x0ull);
    {   /* 00588ff2 CALL 0x589178 */
        c->r[4] -= 4; wr32(c->r[4], 0x588ff7u);
        CALL_FN(00589178);
    }
    s3_verify_return(c, 0x00588ff7u);
    s3_instruction(c, 0x00588ff7u, 4u, 0x46683ull, 0x0ull);
    {   /* 00588ff7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00588ffb: ;
    s3_instruction(c, 0x00588ffbu, 2u, 0x6aull, 0x0ull);
    {   /* 00588ffb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00588ffdu, 5u, 0x42de8ull, 0x0ull);
    {   /* 00588ffd CALL 0x58942f */
        c->r[4] -= 4; wr32(c->r[4], 0x589002u);
        recomp_call(c, 0x58942fu);
    }
    s3_verify_return(c, 0x00589002u);
    s3_instruction(c, 0x00589002u, 1u, 0x59ull, 0x0ull);
    {   /* 00589002 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00589003u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00589003 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0058900au, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0058900a MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0058900du, 1u, 0x5eull, 0x0ull);
    {   /* 0058900d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058900eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058900e RET */
}
void fn_0058900f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058900fu, 1u, 0x56ull, 0x0ull);
    {   /* 0058900f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589010u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589010 MOV ESI,ECX */
    s3_instruction(c, 0x00589012u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00589012 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00589016u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589023; }  /* 00589016 JE 0x589023 */
    s3_instruction(c, 0x00589018u, 2u, 0x6aull, 0x0ull);
    {   /* 00589018 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058901au, 5u, 0x187e8ull, 0x0ull);
    {   /* 0058901a CALL 0x5891a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x58901fu);
        CALL_FN(005891a6);
    }
    s3_verify_return(c, 0x0058901fu);
    s3_instruction(c, 0x0058901fu, 4u, 0x46683ull, 0x0ull);
    {   /* 0058901f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00589023: ;
    s3_instruction(c, 0x00589023u, 2u, 0x6aull, 0x0ull);
    {   /* 00589023 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589025u, 5u, 0x486e8ull, 0x0ull);
    {   /* 00589025 CALL 0x5894b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x58902au);
        recomp_call(c, 0x5894b0u);
    }
    s3_verify_return(c, 0x0058902au);
    s3_instruction(c, 0x0058902au, 1u, 0x59ull, 0x0ull);
    {   /* 0058902a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058902bu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0058902b MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00589032u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00589032 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00589035u, 1u, 0x5eull, 0x0ull);
    {   /* 00589035 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589036u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589036 RET */
}
void fn_00589037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589037u, 1u, 0x56ull, 0x0ull);
    {   /* 00589037 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589038u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589038 MOV ESI,ECX */
    s3_instruction(c, 0x0058903au, 4u, 0x47e83ull, 0x0ull);
    {   /* 0058903a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0058903eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058904b; }  /* 0058903e JE 0x58904b */
    s3_instruction(c, 0x00589040u, 2u, 0x6aull, 0x0ull);
    {   /* 00589040 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589042u, 5u, 0x18de8ull, 0x0ull);
    {   /* 00589042 CALL 0x5891d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x589047u);
        CALL_FN(005891d4);
    }
    s3_verify_return(c, 0x00589047u);
    s3_instruction(c, 0x00589047u, 4u, 0x46683ull, 0x0ull);
    {   /* 00589047 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0058904b: ;
    s3_instruction(c, 0x0058904bu, 2u, 0x6aull, 0x0ull);
    {   /* 0058904b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058904du, 5u, 0x4dfe8ull, 0x0ull);
    {   /* 0058904d CALL 0x589531 */
        c->r[4] -= 4; wr32(c->r[4], 0x589052u);
        recomp_call(c, 0x589531u);
    }
    s3_verify_return(c, 0x00589052u);
    s3_instruction(c, 0x00589052u, 1u, 0x59ull, 0x0ull);
    {   /* 00589052 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00589053u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00589053 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0058905au, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0058905a MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0058905du, 1u, 0x5eull, 0x0ull);
    {   /* 0058905d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058905eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058905e RET */
}
void fn_0058905f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058905fu, 1u, 0x56ull, 0x0ull);
    {   /* 0058905f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589060u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589060 MOV ESI,ECX */
    s3_instruction(c, 0x00589062u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00589062 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00589066u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589073; }  /* 00589066 JE 0x589073 */
    s3_instruction(c, 0x00589068u, 2u, 0x6aull, 0x0ull);
    {   /* 00589068 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058906au, 5u, 0x193e8ull, 0x0ull);
    {   /* 0058906a CALL 0x589202 */
        c->r[4] -= 4; wr32(c->r[4], 0x58906fu);
        CALL_FN(00589202);
    }
    s3_verify_return(c, 0x0058906fu);
    s3_instruction(c, 0x0058906fu, 4u, 0x46683ull, 0x0ull);
    {   /* 0058906f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00589073: ;
    s3_instruction(c, 0x00589073u, 2u, 0x6aull, 0x0ull);
    {   /* 00589073 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589075u, 5u, 0x53be8ull, 0x0ull);
    {   /* 00589075 CALL 0x5895b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x58907au);
        recomp_call(c, 0x5895b5u);
    }
    s3_verify_return(c, 0x0058907au);
    s3_instruction(c, 0x0058907au, 1u, 0x59ull, 0x0ull);
    {   /* 0058907a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058907bu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0058907b MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x00589082u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00589082 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00589085u, 1u, 0x5eull, 0x0ull);
    {   /* 00589085 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589086u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00589086 RET */
}
void fn_005890ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005890eeu, 1u, 0x56ull, 0x0ull);
    {   /* 005890ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005890efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005890ef MOV ESI,ECX */
    s3_instruction(c, 0x005890f1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005890f1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005890f4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005890f4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005890f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005890f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005890f8u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005890f8 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5890feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005890feu);
    s3_instruction(c, 0x005890feu, 2u, 0xc085ull, 0x0ull);
    {   /* 005890fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589100u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00589118; }  /* 00589100 JNE 0x589118 */
    s3_instruction(c, 0x00589102u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00589102 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00589105u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00589105 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00589108u, 1u, 0x50ull, 0x0ull);
    {   /* 00589108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589109u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00589109 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x58910fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058910fu);
    s3_instruction(c, 0x0058910fu, 3u, 0x476ffull, 0x0ull);
    {   /* 0058910f PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589112u, 5u, 0xffe79c17e8ull, 0x0ull);
    {   /* 00589112 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x589117u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00589117u);
    s3_instruction(c, 0x00589117u, 1u, 0x59ull, 0x0ull);
    {   /* 00589117 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00589118: ;
    s3_instruction(c, 0x00589118u, 1u, 0x5eull, 0x0ull);
    {   /* 00589118 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589119u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00589119 RET 0x4 */
}
void fn_0058911c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058911cu, 1u, 0x56ull, 0x0ull);
    {   /* 0058911c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058911du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058911d MOV ESI,ECX */
    s3_instruction(c, 0x0058911fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0058911f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00589122u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00589122 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00589125u, 1u, 0x50ull, 0x0ull);
    {   /* 00589125 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589126u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00589126 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x58912cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058912cu);
    s3_instruction(c, 0x0058912cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0058912c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058912eu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00589146; }  /* 0058912e JNE 0x589146 */
    s3_instruction(c, 0x00589130u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00589130 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00589133u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00589133 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00589136u, 1u, 0x50ull, 0x0ull);
    {   /* 00589136 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589137u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00589137 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x58913du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058913du);
    s3_instruction(c, 0x0058913du, 3u, 0x476ffull, 0x0ull);
    {   /* 0058913d PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589140u, 5u, 0xffe79be9e8ull, 0x0ull);
    {   /* 00589140 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x589145u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00589145u);
    s3_instruction(c, 0x00589145u, 1u, 0x59ull, 0x0ull);
    {   /* 00589145 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00589146: ;
    s3_instruction(c, 0x00589146u, 1u, 0x5eull, 0x0ull);
    {   /* 00589146 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589147u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00589147 RET 0x4 */
}
void fn_0058914a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058914au, 1u, 0x56ull, 0x0ull);
    {   /* 0058914a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058914bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058914b MOV ESI,ECX */
    s3_instruction(c, 0x0058914du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0058914d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00589150u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00589150 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00589153u, 1u, 0x50ull, 0x0ull);
    {   /* 00589153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589154u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00589154 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x58915au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058915au);
    s3_instruction(c, 0x0058915au, 2u, 0xc085ull, 0x0ull);
    {   /* 0058915a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058915cu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00589174; }  /* 0058915c JNE 0x589174 */
    s3_instruction(c, 0x0058915eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0058915e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00589161u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00589161 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00589164u, 1u, 0x50ull, 0x0ull);
    {   /* 00589164 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589165u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00589165 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x58916bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058916bu);
    s3_instruction(c, 0x0058916bu, 3u, 0x476ffull, 0x0ull);
    {   /* 0058916b PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058916eu, 5u, 0xffe79bbbe8ull, 0x0ull);
    {   /* 0058916e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x589173u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00589173u);
    s3_instruction(c, 0x00589173u, 1u, 0x59ull, 0x0ull);
    {   /* 00589173 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00589174: ;
    s3_instruction(c, 0x00589174u, 1u, 0x5eull, 0x0ull);
    {   /* 00589174 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589175u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00589175 RET 0x4 */
}
void fn_00589178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589178u, 1u, 0x56ull, 0x0ull);
    {   /* 00589178 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589179u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589179 MOV ESI,ECX */
    s3_instruction(c, 0x0058917bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0058917b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0058917eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0058917e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00589181u, 1u, 0x50ull, 0x0ull);
    {   /* 00589181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589182u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00589182 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x589188u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00589188u);
    s3_instruction(c, 0x00589188u, 2u, 0xc085ull, 0x0ull);
    {   /* 00589188 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058918au, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005891a2; }  /* 0058918a JNE 0x5891a2 */
    s3_instruction(c, 0x0058918cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0058918c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0058918fu, 3u, 0x4c083ull, 0x0ull);
    {   /* 0058918f ADD EAX,0x4 */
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
    s3_instruction(c, 0x00589192u, 1u, 0x50ull, 0x0ull);
    {   /* 00589192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589193u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00589193 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x589199u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00589199u);
    s3_instruction(c, 0x00589199u, 3u, 0x476ffull, 0x0ull);
    {   /* 00589199 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058919cu, 5u, 0xffe79b8de8ull, 0x0ull);
    {   /* 0058919c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5891a1u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005891a1u);
    s3_instruction(c, 0x005891a1u, 1u, 0x59ull, 0x0ull);
    {   /* 005891a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005891a2: ;
    s3_instruction(c, 0x005891a2u, 1u, 0x5eull, 0x0ull);
    {   /* 005891a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005891a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005891a3 RET 0x4 */
}
void fn_005891a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005891a6u, 1u, 0x56ull, 0x0ull);
    {   /* 005891a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005891a7 MOV ESI,ECX */
    s3_instruction(c, 0x005891a9u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005891a9 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005891acu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005891ac ADD EAX,0x4 */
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
    s3_instruction(c, 0x005891afu, 1u, 0x50ull, 0x0ull);
    {   /* 005891af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891b0u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005891b0 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5891b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005891b6u);
    s3_instruction(c, 0x005891b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 005891b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005891b8u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005891d0; }  /* 005891b8 JNE 0x5891d0 */
    s3_instruction(c, 0x005891bau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005891ba MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005891bdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005891bd ADD EAX,0x4 */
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
    s3_instruction(c, 0x005891c0u, 1u, 0x50ull, 0x0ull);
    {   /* 005891c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891c1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005891c1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5891c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005891c7u);
    s3_instruction(c, 0x005891c7u, 3u, 0x476ffull, 0x0ull);
    {   /* 005891c7 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891cau, 5u, 0xffe79b5fe8ull, 0x0ull);
    {   /* 005891ca CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5891cfu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005891cfu);
    s3_instruction(c, 0x005891cfu, 1u, 0x59ull, 0x0ull);
    {   /* 005891cf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005891d0: ;
    s3_instruction(c, 0x005891d0u, 1u, 0x5eull, 0x0ull);
    {   /* 005891d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005891d1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005891d1 RET 0x4 */
}
void fn_005891d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005891d4u, 1u, 0x56ull, 0x0ull);
    {   /* 005891d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005891d5 MOV ESI,ECX */
    s3_instruction(c, 0x005891d7u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005891d7 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005891dau, 3u, 0x4c083ull, 0x0ull);
    {   /* 005891da ADD EAX,0x4 */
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
    s3_instruction(c, 0x005891ddu, 1u, 0x50ull, 0x0ull);
    {   /* 005891dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891deu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005891de CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x5891e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005891e4u);
    s3_instruction(c, 0x005891e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005891e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005891e6u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005891fe; }  /* 005891e6 JNE 0x5891fe */
    s3_instruction(c, 0x005891e8u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005891e8 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005891ebu, 3u, 0x4c083ull, 0x0ull);
    {   /* 005891eb ADD EAX,0x4 */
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
    s3_instruction(c, 0x005891eeu, 1u, 0x50ull, 0x0ull);
    {   /* 005891ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891efu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005891ef CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5891f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005891f5u);
    s3_instruction(c, 0x005891f5u, 3u, 0x476ffull, 0x0ull);
    {   /* 005891f5 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005891f8u, 5u, 0xffe79b31e8ull, 0x0ull);
    {   /* 005891f8 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5891fdu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005891fdu);
    s3_instruction(c, 0x005891fdu, 1u, 0x59ull, 0x0ull);
    {   /* 005891fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005891fe: ;
    s3_instruction(c, 0x005891feu, 1u, 0x5eull, 0x0ull);
    {   /* 005891fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005891ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005891ff RET 0x4 */
}
void fn_00589202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589202u, 1u, 0x56ull, 0x0ull);
    {   /* 00589202 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589203u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589203 MOV ESI,ECX */
    s3_instruction(c, 0x00589205u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00589205 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00589208u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00589208 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0058920bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058920b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058920cu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0058920c CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x589212u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00589212u);
    s3_instruction(c, 0x00589212u, 2u, 0xc085ull, 0x0ull);
    {   /* 00589212 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589214u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058922c; }  /* 00589214 JNE 0x58922c */
    s3_instruction(c, 0x00589216u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00589216 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00589219u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00589219 ADD EAX,0x4 */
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
    s3_instruction(c, 0x0058921cu, 1u, 0x50ull, 0x0ull);
    {   /* 0058921c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058921du, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0058921d CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x589223u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00589223u);
    s3_instruction(c, 0x00589223u, 3u, 0x476ffull, 0x0ull);
    {   /* 00589223 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589226u, 5u, 0xffe79b03e8ull, 0x0ull);
    {   /* 00589226 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x58922bu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0058922bu);
    s3_instruction(c, 0x0058922bu, 1u, 0x59ull, 0x0ull);
    {   /* 0058922b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0058922c: ;
    s3_instruction(c, 0x0058922cu, 1u, 0x5eull, 0x0ull);
    {   /* 0058922c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058922du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0058922d RET 0x4 */
}
void fn_00589387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589387u, 1u, 0x56ull, 0x0ull);
    {   /* 00589387 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589388u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589388 MOV ESI,ECX */
    s3_instruction(c, 0x0058938au, 5u, 0x18e8ull, 0x0ull);
    {   /* 0058938a CALL 0x5893a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x58938fu);
        CALL_FN(005893a7);
    }
    s3_verify_return(c, 0x0058938fu);
    s3_instruction(c, 0x0058938fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0058938f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589394u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005893a1; }  /* 00589394 JE 0x5893a1 */
    s3_instruction(c, 0x00589396u, 1u, 0x56ull, 0x0ull);
    {   /* 00589396 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589397u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00589397 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058939cu, 5u, 0xffe79e4ce8ull, 0x0ull);
    {   /* 0058939c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5893a1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005893a1u);
L_005893a1: ;
    s3_instruction(c, 0x005893a1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005893a1 MOV EAX,ESI */
    s3_instruction(c, 0x005893a3u, 1u, 0x5eull, 0x0ull);
    {   /* 005893a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005893a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005893a4 RET 0x4 */
}
void fn_005893a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005893a7u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005893a7 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005893adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005893ad RET */
}
void fn_00589408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589408u, 1u, 0x56ull, 0x0ull);
    {   /* 00589408 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589409u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00589409 MOV ESI,ECX */
    s3_instruction(c, 0x0058940bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0058940b CALL 0x589428 */
        c->r[4] -= 4; wr32(c->r[4], 0x589410u);
        CALL_FN(00589428);
    }
    s3_verify_return(c, 0x00589410u);
    s3_instruction(c, 0x00589410u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00589410 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589415u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00589422; }  /* 00589415 JE 0x589422 */
    s3_instruction(c, 0x00589417u, 1u, 0x56ull, 0x0ull);
    {   /* 00589417 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589418u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00589418 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058941du, 5u, 0xffe79dcbe8ull, 0x0ull);
    {   /* 0058941d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x589422u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00589422u);
L_00589422: ;
    s3_instruction(c, 0x00589422u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00589422 MOV EAX,ESI */
    s3_instruction(c, 0x00589424u, 1u, 0x5eull, 0x0ull);
    {   /* 00589424 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00589425u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00589425 RET 0x4 */
}
void fn_00589428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589428u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00589428 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0058942eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058942e RET */
}
void fn_00589489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00589489u, 1u, 0x56ull, 0x0ull);
    {   /* 00589489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058948au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058948a MOV ESI,ECX */
    s3_instruction(c, 0x0058948cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 0058948c CALL 0x5894a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x589491u);
        CALL_FN(005894a9);
    }
    s3_verify_return(c, 0x00589491u);
    s3_instruction(c, 0x00589491u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00589491 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00589496u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005894a3; }  /* 00589496 JE 0x5894a3 */
    s3_instruction(c, 0x00589498u, 1u, 0x56ull, 0x0ull);
    {   /* 00589498 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00589499u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00589499 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0058949eu, 5u, 0xffe79d4ae8ull, 0x0ull);
    {   /* 0058949e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5894a3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005894a3u);
L_005894a3: ;
    s3_instruction(c, 0x005894a3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005894a3 MOV EAX,ESI */
    s3_instruction(c, 0x005894a5u, 1u, 0x5eull, 0x0ull);
    {   /* 005894a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005894a6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005894a6 RET 0x4 */
}
void fn_005894a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005894a9u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005894a9 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005894afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005894af RET */
}
void fn_0058fba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058fba0u, 1u, 0x55ull, 0x0ull);
    {   /* 0058fba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fba1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0058fba1 MOV EBP,ESP */
    s3_instruction(c, 0x0058fba3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0058fba3 SUB ESP,0xc */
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
    s3_instruction(c, 0x0058fba6u, 1u, 0x53ull, 0x0ull);
    {   /* 0058fba6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fba7u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fba7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fba8u, 1u, 0x57ull, 0x0ull);
    {   /* 0058fba8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fba9u, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0058fba9 LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058fbacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058fbac MOV ESI,ECX */
    s3_instruction(c, 0x0058fbaeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0058fbae MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0058fbb4u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fbb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbb5u, 5u, 0xffe96151e8ull, 0x0ull);
    {   /* 0058fbb5 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x58fbbau);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0058fbbau);
    s3_instruction(c, 0x0058fbbau, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0058fbba MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0058fbbdu, 2u, 0xff33ull, 0x0ull);
    {   /* 0058fbbd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fbbfu, 3u, 0xf87d39ull, 0x0ull);
    {   /* 0058fbbf CMP dword ptr [EBP + -0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x0058fbc2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058fbcd; }  /* 0058fbc2 JE 0x58fbcd */
    s3_instruction(c, 0x0058fbc4u, 1u, 0x57ull, 0x0ull);
    {   /* 0058fbc4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbc5u, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0058fbc5 LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058fbc8u, 5u, 0xffe99077e8ull, 0x0ull);
    {   /* 0058fbc8 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fbcdu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0058fbcdu);
L_0058fbcd: ;
    s3_instruction(c, 0x0058fbcdu, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0058fbcd MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0058fbd3u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0058fbd3 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0058fbd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fbd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbd7u, 3u, 0x4476ffull, 0x0ull);
    {   /* 0058fbd7 PUSH dword ptr [ESI + 0x44] */
        uint32_t v_ = rd32((c->r[6] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbdau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0058fbda MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0058fbddu, 1u, 0x53ull, 0x0ull);
    {   /* 0058fbdd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbdeu, 5u, 0x1d1b13e8ull, 0x0ull);
    {   /* 0058fbde CALL 0x7616f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fbe3u);
        recomp_call(c, 0x7616f6u);
    }
    s3_verify_return(c, 0x0058fbe3u);
    s3_instruction(c, 0x0058fbe3u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0058fbe3 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0058fbe6u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fbe6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbe7u, 1u, 0x57ull, 0x0ull);
    {   /* 0058fbe7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbe8u, 1u, 0x57ull, 0x0ull);
    {   /* 0058fbe8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbe9u, 1u, 0x57ull, 0x0ull);
    {   /* 0058fbe9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbeau, 1u, 0x57ull, 0x0ull);
    {   /* 0058fbea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbebu, 1u, 0x50ull, 0x0ull);
    {   /* 0058fbeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbecu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0058fbec PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbefu, 5u, 0x3c0d2de8ull, 0x0ull);
    {   /* 0058fbef CALL 0x950921 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fbf4u);
        recomp_call(c, 0x950921u);
    }
    s3_verify_return(c, 0x0058fbf4u);
    s3_instruction(c, 0x0058fbf4u, 1u, 0x5full, 0x0ull);
    {   /* 0058fbf4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058fbf5u, 1u, 0x5eull, 0x0ull);
    {   /* 0058fbf5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058fbf6u, 1u, 0x5bull, 0x0ull);
    {   /* 0058fbf6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058fbf7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058fbf7 LEAVE */
    s3_instruction(c, 0x0058fbf8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058fbf8 RET */
}
void fn_0058fbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058fbfcu, 1u, 0x56ull, 0x0ull);
    {   /* 0058fbfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fbfdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0058fbfd MOV ESI,ECX */
    s3_instruction(c, 0x0058fbffu, 3u, 0x4476ffull, 0x0ull);
    {   /* 0058fbff PUSH dword ptr [ESI + 0x44] */
        uint32_t v_ = rd32((c->r[6] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc02u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0058fc02 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0058fc08u, 5u, 0x1ccb48e8ull, 0x0ull);
    {   /* 0058fc08 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fc0du);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x0058fc0du);
    s3_instruction(c, 0x0058fc0du, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0058fc0d MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0058fc10u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fc10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc11u, 5u, 0x32068ull, 0x0ull);
    {   /* 0058fc11 PUSH 0x320 */
        uint32_t v_ = 0x320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc16u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fc16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc17u, 5u, 0x3a690ce8ull, 0x0ull);
    {   /* 0058fc17 CALL 0x936528 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fc1cu);
        recomp_call(c, 0x936528u);
    }
    s3_verify_return(c, 0x0058fc1cu);
    s3_instruction(c, 0x0058fc1cu, 1u, 0x5eull, 0x0ull);
    {   /* 0058fc1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058fc1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058fc1d RET */
}
void fn_0058fc1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0058fc1eu, 5u, 0xa8f4e8b8ull, 0x0ull);
    c->r[0] = 0xa8f4e8u;  /* 0058fc1e MOV EAX,0xa8f4e8 */
    s3_instruction(c, 0x0058fc23u, 5u, 0x4d0f70e8ull, 0x0ull);
    {   /* 0058fc23 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fc28u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0058fc28u);
    s3_instruction(c, 0x0058fc28u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0058fc28 SUB ESP,0x18 */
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
    s3_instruction(c, 0x0058fc2bu, 1u, 0x53ull, 0x0ull);
    {   /* 0058fc2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc2cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0058fc2c MOV EBX,ECX */
    s3_instruction(c, 0x0058fc2eu, 3u, 0x144b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0058fc2e MOV ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0058fc31u, 2u, 0xc985ull, 0x0ull);
    {   /* 0058fc31 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fc33u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fc33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc34u, 1u, 0x57ull, 0x0ull);
    {   /* 0058fc34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc35u, 6u, 0xd4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0058fd0f; }  /* 0058fc35 JE 0x58fd0f */
    s3_instruction(c, 0x0058fc3bu, 3u, 0xf4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xfffffff4u);  /* 0058fc3b LEA EAX,dword ptr [ECX + -0xc] */
    s3_instruction(c, 0x0058fc3eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0058fc3e NEG ECX */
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
    s3_instruction(c, 0x0058fc40u, 2u, 0xc91bull, 0x0ull);
    {   /* 0058fc40 SBB ECX,ECX */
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
    s3_instruction(c, 0x0058fc42u, 2u, 0xc823ull, 0x0ull);
    {   /* 0058fc42 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fc44u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0058fc44 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0058fc47u, 5u, 0x421cdce8ull, 0x0ull);
    {   /* 0058fc47 CALL 0x9b1928 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fc4cu);
        recomp_call(c, 0x9b1928u);
    }
    s3_verify_return(c, 0x0058fc4cu);
    s3_instruction(c, 0x0058fc4cu, 3u, 0x24438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x24u));  /* 0058fc4c MOV EAX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x0058fc4fu, 3u, 0x2c4389ull, 0x0ull);
    wr32((c->r[3] + 0x2cu), (uint32_t)(c->r[0]));  /* 0058fc4f MOV dword ptr [EBX + 0x2c],EAX */
    s3_instruction(c, 0x0058fc52u, 3u, 0x28438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x28u));  /* 0058fc52 MOV EAX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x0058fc55u, 3u, 0x304389ull, 0x0ull);
    wr32((c->r[3] + 0x30u), (uint32_t)(c->r[0]));  /* 0058fc55 MOV dword ptr [EBX + 0x30],EAX */
    s3_instruction(c, 0x0058fc58u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0058fc58 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0058fc5bu, 1u, 0x50ull, 0x0ull);
    {   /* 0058fc5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc5cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0058fc5c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x58fc62u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058fc62u);
    s3_instruction(c, 0x0058fc62u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0058fc62 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0058fc65u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0058fc65 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc6au, 1u, 0x50ull, 0x0ull);
    {   /* 0058fc6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc6bu, 5u, 0xffe72f1ce8ull, 0x0ull);
    {   /* 0058fc6b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x58fc70u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0058fc70u);
    s3_instruction(c, 0x0058fc70u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058fc70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fc72u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fc72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fc73u, 1u, 0x59ull, 0x0ull);
    {   /* 0058fc73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fc74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fc7c; }  /* 0058fc74 JGE 0x58fc7c */
    s3_instruction(c, 0x0058fc76u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fc76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc77u, 5u, 0x4d0168e8ull, 0x0ull);
    {   /* 0058fc77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fc7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fc7cu);
L_0058fc7c: ;
    s3_instruction(c, 0x0058fc7cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0058fc7c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fc80u, 4u, 0x147b83ull, 0x0ull);
    {   /* 0058fc80 CMP dword ptr [EBX + 0x14],0x0 */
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
    s3_instruction(c, 0x0058fc84u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0058fc90; }  /* 0058fc84 JNE 0x58fc90 */
    s3_instruction(c, 0x0058fc86u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0058fc86 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fc8bu, 5u, 0x4d0154e8ull, 0x0ull);
    {   /* 0058fc8b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fc90u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fc90u);
L_0058fc90: ;
    s3_instruction(c, 0x0058fc90u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0058fc90 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0058fc93u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0058fc93 MOV EDI,ESP */
    s3_instruction(c, 0x0058fc95u, 3u, 0x14438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 0058fc95 MOV EAX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0058fc98u, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 0058fc98 LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0058fc9bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fc9b MOVSD */
    s3_instruction(c, 0x0058fc9cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fc9c MOVSD */
    s3_instruction(c, 0x0058fc9du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0058fc9d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0058fc9fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fc9f MOVSD */
    s3_instruction(c, 0x0058fca0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0058fca0 MOVSD */
    s3_instruction(c, 0x0058fca1u, 2u, 0xf633ull, 0x0ull);
    {   /* 0058fca1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fca3u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fca3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fca4u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fca4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fca5u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fca5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fca6u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fca7u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fca7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fca8u, 1u, 0x56ull, 0x0ull);
    {   /* 0058fca8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fca9u, 3u, 0x284b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x28u);  /* 0058fca9 LEA ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x0058fcacu, 1u, 0x51ull, 0x0ull);
    {   /* 0058fcac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fcadu, 3u, 0x244b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x24u);  /* 0058fcad LEA ECX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x0058fcb0u, 1u, 0x51ull, 0x0ull);
    {   /* 0058fcb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fcb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fcb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fcb2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0058fcb2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0058fcb5u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 0058fcb5 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x58fcbbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058fcbbu);
    s3_instruction(c, 0x0058fcbbu, 2u, 0xc63bull, 0x0ull);
    {   /* 0058fcbb CMP EAX,ESI */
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
    s3_instruction(c, 0x0058fcbdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fccd; }  /* 0058fcbd JGE 0x58fccd */
    s3_instruction(c, 0x0058fcbfu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0058fcbf PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fcc4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0058fcc4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fcc7u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fcc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fcc8u, 5u, 0x4d0125e8ull, 0x0ull);
    {   /* 0058fcc8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fccdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0058fccdu);
L_0058fccd: ;
    s3_instruction(c, 0x0058fccdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0058fccd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fcd1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0058fcd1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0058fcd4u, 1u, 0x50ull, 0x0ull);
    {   /* 0058fcd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fcd5u, 5u, 0xffe72c43e8ull, 0x0ull);
    {   /* 0058fcd5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x58fcdau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0058fcdau);
    s3_instruction(c, 0x0058fcdau, 2u, 0xc63bull, 0x0ull);
    {   /* 0058fcda CMP EAX,ESI */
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
    s3_instruction(c, 0x0058fcdcu, 1u, 0x59ull, 0x0ull);
    {   /* 0058fcdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0058fcddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0058fce5; }  /* 0058fcdd JGE 0x58fce5 */
    s3_instruction(c, 0x0058fcdfu, 1u, 0x50ull, 0x0ull);
    {   /* 0058fcdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fce0u, 5u, 0x4d00ffe8ull, 0x0ull);
    {   /* 0058fce0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fce5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0058fce5u);
L_0058fce5: ;
    s3_instruction(c, 0x0058fce5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0058fce5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0058fce8u, 6u, 0x248b039ull, 0x0ull);
    {   /* 0058fce8 CMP dword ptr [EAX + 0x248],ESI */
        uint32_t ad_ = (c->r[0] + 0x248u);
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
    s3_instruction(c, 0x0058fceeu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058fd0f; }  /* 0058fcee JE 0x58fd0f */
    s3_instruction(c, 0x0058fcf0u, 3u, 0x104b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 0058fcf0 MOV ECX,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0058fcf3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0058fcf3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0058fcf5u, 3u, 0xc50ffull, 0x0ull);
    {   /* 0058fcf5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x58fcf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0058fcf8u);
    s3_instruction(c, 0x0058fcf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0058fcf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0058fcfau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0058fcfa MOV ECX,EBX */
    s3_instruction(c, 0x0058fcfcu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0058fd05; }  /* 0058fcfc JE 0x58fd05 */
    s3_instruction(c, 0x0058fcfeu, 5u, 0xfffffe9de8ull, 0x0ull);
    {   /* 0058fcfe CALL 0x58fba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x58fd03u);
        CALL_FN(0058fba0);
    }
    s3_verify_return(c, 0x0058fd03u);
    s3_instruction(c, 0x0058fd03u, 2u, 0x5ebull, 0x0ull);
    goto L_0058fd0a;  /* 0058fd03 JMP 0x58fd0a */
L_0058fd05: ;
    s3_instruction(c, 0x0058fd05u, 5u, 0xfffffef2e8ull, 0x0ull);
    {   /* 0058fd05 CALL 0x58fbfc */
        c->r[4] -= 4; wr32(c->r[4], 0x58fd0au);
        CALL_FN(0058fbfc);
    }
    s3_verify_return(c, 0x0058fd0au);
L_0058fd0a: ;
    s3_instruction(c, 0x0058fd0au, 2u, 0x16aull, 0x0ull);
    {   /* 0058fd0a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0058fd0cu, 1u, 0x58ull, 0x0ull);
    {   /* 0058fd0c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0058fd0du, 2u, 0x2ebull, 0x0ull);
    goto L_0058fd11;  /* 0058fd0d JMP 0x58fd11 */
L_0058fd0f: ;
    s3_instruction(c, 0x0058fd0fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0058fd0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0058fd11: ;
    s3_instruction(c, 0x0058fd11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0058fd11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0058fd14u, 1u, 0x5full, 0x0ull);
    {   /* 0058fd14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0058fd15u, 1u, 0x5eull, 0x0ull);
    {   /* 0058fd15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0058fd16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0058fd16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0058fd1du, 1u, 0x5bull, 0x0ull);
    {   /* 0058fd1d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0058fd1eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0058fd1e LEAVE */
    s3_instruction(c, 0x0058fd1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0058fd1f RET */
}
