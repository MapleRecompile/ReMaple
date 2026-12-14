#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c446e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c446eu, 1u, 0x55ull, 0x0ull);
    {   /* 004c446e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c446fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c446f MOV EBP,ESP */
    s3_instruction(c, 0x004c4471u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004c4471 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x004c4474u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4474 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4475u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c4475 MOV ESI,ECX */
    s3_instruction(c, 0x004c4477u, 3u, 0x604689ull, 0x0ull);
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 004c4477 MOV dword ptr [ESI + 0x60],EAX */
    s3_instruction(c, 0x004c447au, 1u, 0x57ull, 0x0ull);
    {   /* 004c447a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c447bu, 3u, 0x247d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x24u));  /* 004c447b MOV EDI,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x004c447eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004c447e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004c4480u, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 004c4480 MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x004c4483u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004c4483 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x004c4486u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 004c4486 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x004c4489u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 004c4489 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x004c448cu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 004c448c MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x004c448fu, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 004c448f MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x004c4492u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 004c4492 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x004c4498u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 004c4498 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x004c449bu, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 004c449b MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x004c44a1u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 004c44a1 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x004c44a4u, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 004c44a4 MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x004c44aau, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 004c44aa MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x004c44adu, 6u, 0x8c8689ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 004c44ad MOV dword ptr [ESI + 0x8c],EAX */
    s3_instruction(c, 0x004c44b3u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 004c44b3 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004c44b6u, 6u, 0x908689ull, 0x0ull);
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 004c44b6 MOV dword ptr [ESI + 0x90],EAX */
    s3_instruction(c, 0x004c44bcu, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 004c44bc MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x004c44bfu, 6u, 0x948689ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 004c44bf MOV dword ptr [ESI + 0x94],EAX */
    s3_instruction(c, 0x004c44c5u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 004c44c5 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004c44c8u, 6u, 0x988689ull, 0x0ull);
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 004c44c8 MOV dword ptr [ESI + 0x98],EAX */
    s3_instruction(c, 0x004c44ceu, 3u, 0x18478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x18u));  /* 004c44ce MOV EAX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004c44d1u, 6u, 0xa48689ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 004c44d1 MOV dword ptr [ESI + 0xa4],EAX */
    s3_instruction(c, 0x004c44d7u, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 004c44d7 MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x004c44dau, 6u, 0xa88689ull, 0x0ull);
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 004c44da MOV dword ptr [ESI + 0xa8],EAX */
    s3_instruction(c, 0x004c44e0u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004c44e0 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004c44e3u, 6u, 0xb08689ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[0]));  /* 004c44e3 MOV dword ptr [ESI + 0xb0],EAX */
    s3_instruction(c, 0x004c44e9u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 004c44e9 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x004c44ecu, 4u, 0x246783ull, 0x0ull);
    {   /* 004c44ec AND dword ptr [EDI + 0x24],0x0 */
        uint32_t ad_ = (c->r[7] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c44f0u, 6u, 0xac8689ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 004c44f0 MOV dword ptr [ESI + 0xac],EAX */
    s3_instruction(c, 0x004c44f6u, 3u, 0x38478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 004c44f6 MOV EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x004c44f9u, 6u, 0xb48689ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[0]));  /* 004c44f9 MOV dword ptr [ESI + 0xb4],EAX */
    s3_instruction(c, 0x004c44ffu, 3u, 0x3c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3cu));  /* 004c44ff MOV EAX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x004c4502u, 6u, 0xb88689ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[0]));  /* 004c4502 MOV dword ptr [ESI + 0xb8],EAX */
    s3_instruction(c, 0x004c4508u, 3u, 0x40478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x40u));  /* 004c4508 MOV EAX,dword ptr [EDI + 0x40] */
    s3_instruction(c, 0x004c450bu, 6u, 0xbc8689ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 004c450b MOV dword ptr [ESI + 0xbc],EAX */
    s3_instruction(c, 0x004c4511u, 3u, 0x48478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x48u);  /* 004c4511 LEA EAX,dword ptr [EDI + 0x48] */
    s3_instruction(c, 0x004c4514u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4514 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4515u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 004c4515 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x004c451bu, 5u, 0xfff3e77be8ull, 0x0ull);
    {   /* 004c451b CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4520u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x004c4520u);
    s3_instruction(c, 0x004c4520u, 3u, 0x44478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x44u));  /* 004c4520 MOV EAX,dword ptr [EDI + 0x44] */
    s3_instruction(c, 0x004c4523u, 1u, 0x57ull, 0x0ull);
    {   /* 004c4523 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4524u, 3u, 0x2075ffull, 0x0ull);
    {   /* 004c4524 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4527u, 6u, 0xc48689ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 004c4527 MOV dword ptr [ESI + 0xc4],EAX */
    s3_instruction(c, 0x004c452du, 3u, 0x1c75ffull, 0x0ull);
    {   /* 004c452d PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4530u, 3u, 0x4c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4cu));  /* 004c4530 MOV EAX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x004c4533u, 3u, 0x1875ffull, 0x0ull);
    {   /* 004c4533 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4536u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c4536 MOV ECX,ESI */
    s3_instruction(c, 0x004c4538u, 3u, 0x1475ffull, 0x0ull);
    {   /* 004c4538 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c453bu, 6u, 0xa08689ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 004c453b MOV dword ptr [ESI + 0xa0],EAX */
    s3_instruction(c, 0x004c4541u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c4541 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4544u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c4544 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4547u, 5u, 0x1b6b2e8ull, 0x0ull);
    {   /* 004c4547 CALL 0x4dfbfe */
        c->r[4] -= 4; wr32(c->r[4], 0x4c454cu);
        recomp_call(c, 0x4dfbfeu);
    }
    s3_verify_return(c, 0x004c454cu);
    s3_instruction(c, 0x004c454cu, 1u, 0x5full, 0x0ull);
    {   /* 004c454c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c454du, 1u, 0x5eull, 0x0ull);
    {   /* 004c454d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c454eu, 1u, 0x5dull, 0x0ull);
    {   /* 004c454e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x004c454fu, 3u, 0x20c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 36u; recomp_return(c); return;  /* 004c454f RET 0x20 */
}
void fn_004c4552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c4552u, 1u, 0x55ull, 0x0ull);
    {   /* 004c4552 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4553u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c4553 MOV EBP,ESP */
    s3_instruction(c, 0x004c4555u, 1u, 0x51ull, 0x0ull);
    {   /* 004c4555 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4556u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4556 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4557u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 004c4557 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004c455au, 5u, 0xaf368ull, 0x0ull);
    {   /* 004c455a PUSH 0xaf3 */
        uint32_t v_ = 0xaf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c455fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c455f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4560u, 5u, 0x2da2a0e8ull, 0x0ull);
    {   /* 004c4560 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4565u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c4565u);
    s3_instruction(c, 0x004c4565u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4565 MOV ECX,EAX */
    s3_instruction(c, 0x004c4567u, 5u, 0xfff41d26e8ull, 0x0ull);
    {   /* 004c4567 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c456cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c456cu);
    s3_instruction(c, 0x004c456cu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 004c456c MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c456fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c456f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4570u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c4570 MOV ECX,ESI */
    s3_instruction(c, 0x004c4572u, 5u, 0xfff3e724e8ull, 0x0ull);
    {   /* 004c4572 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4577u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x004c4577u);
    s3_instruction(c, 0x004c4577u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004c4577 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004c457au, 2u, 0xc985ull, 0x0ull);
    {   /* 004c457a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c457cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4583; }  /* 004c457c JE 0x4c4583 */
    s3_instruction(c, 0x004c457eu, 5u, 0xfff3e922e8ull, 0x0ull);
    {   /* 004c457e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4583u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c4583u);
L_004c4583: ;
    s3_instruction(c, 0x004c4583u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c4583 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c4586u, 1u, 0x48ull, 0x0ull);
    {   /* 004c4586 DEC EAX */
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
    s3_instruction(c, 0x004c4587u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c45b1; }  /* 004c4587 JE 0x4c45b1 */
    s3_instruction(c, 0x004c4589u, 1u, 0x48ull, 0x0ull);
    {   /* 004c4589 DEC EAX */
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
    s3_instruction(c, 0x004c458au, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c45aa; }  /* 004c458a JE 0x4c45aa */
    s3_instruction(c, 0x004c458cu, 1u, 0x48ull, 0x0ull);
    {   /* 004c458c DEC EAX */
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
    s3_instruction(c, 0x004c458du, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c45a3; }  /* 004c458d JE 0x4c45a3 */
    s3_instruction(c, 0x004c458fu, 1u, 0x48ull, 0x0ull);
    {   /* 004c458f DEC EAX */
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
    s3_instruction(c, 0x004c4590u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c459c; }  /* 004c4590 JE 0x4c459c */
    s3_instruction(c, 0x004c4592u, 1u, 0x48ull, 0x0ull);
    {   /* 004c4592 DEC EAX */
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
    s3_instruction(c, 0x004c4593u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c45bd; }  /* 004c4593 JNE 0x4c45bd */
    s3_instruction(c, 0x004c4595u, 5u, 0xaf2b2468ull, 0x0ull);
    {   /* 004c4595 PUSH 0xaf2b24 */
        uint32_t v_ = 0xaf2b24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c459au, 2u, 0x1aebull, 0x0ull);
    goto L_004c45b6;  /* 004c459a JMP 0x4c45b6 */
L_004c459c: ;
    s3_instruction(c, 0x004c459cu, 5u, 0xaf2b2068ull, 0x0ull);
    {   /* 004c459c PUSH 0xaf2b20 */
        uint32_t v_ = 0xaf2b20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c45a1u, 2u, 0x13ebull, 0x0ull);
    goto L_004c45b6;  /* 004c45a1 JMP 0x4c45b6 */
L_004c45a3: ;
    s3_instruction(c, 0x004c45a3u, 5u, 0xaf1e1468ull, 0x0ull);
    {   /* 004c45a3 PUSH 0xaf1e14 */
        uint32_t v_ = 0xaf1e14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c45a8u, 2u, 0xcebull, 0x0ull);
    goto L_004c45b6;  /* 004c45a8 JMP 0x4c45b6 */
L_004c45aa: ;
    s3_instruction(c, 0x004c45aau, 5u, 0xaf1e2068ull, 0x0ull);
    {   /* 004c45aa PUSH 0xaf1e20 */
        uint32_t v_ = 0xaf1e20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c45afu, 2u, 0x5ebull, 0x0ull);
    goto L_004c45b6;  /* 004c45af JMP 0x4c45b6 */
L_004c45b1: ;
    s3_instruction(c, 0x004c45b1u, 5u, 0xaf1e1868ull, 0x0ull);
    {   /* 004c45b1 PUSH 0xaf1e18 */
        uint32_t v_ = 0xaf1e18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004c45b6: ;
    s3_instruction(c, 0x004c45b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c45b6 MOV ECX,ESI */
    s3_instruction(c, 0x004c45b8u, 5u, 0x300ae8ull, 0x0ull);
    {   /* 004c45b8 CALL 0x4c75c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c45bdu);
        recomp_call(c, 0x4c75c7u);
    }
    s3_verify_return(c, 0x004c45bdu);
L_004c45bd: ;
    s3_instruction(c, 0x004c45bdu, 1u, 0x5eull, 0x0ull);
    {   /* 004c45bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c45beu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c45be LEAVE */
    s3_instruction(c, 0x004c45bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c45bf RET 0x8 */
}
static void body_004c45c2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x4c5f9au: goto L_004c5f9a;
    default: break;
    }
    s3_instruction(c, 0x004c45c2u, 5u, 0xa84dc6b8ull, 0x0ull);
    c->r[0] = 0xa84dc6u;  /* 004c45c2 MOV EAX,0xa84dc6 */
    s3_instruction(c, 0x004c45c7u, 5u, 0x59c5cce8ull, 0x0ull);
    {   /* 004c45c7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c45ccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c45ccu);
    s3_instruction(c, 0x004c45ccu, 6u, 0x4ccec81ull, 0x0ull);
    {   /* 004c45cc SUB ESP,0x4cc */
        uint32_t a_ = c->r[4], b_ = 0x4ccu;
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
    s3_instruction(c, 0x004c45d2u, 1u, 0x53ull, 0x0ull);
    {   /* 004c45d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c45d3u, 1u, 0x56ull, 0x0ull);
    {   /* 004c45d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c45d4u, 1u, 0x57ull, 0x0ull);
    {   /* 004c45d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c45d5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004c45d5 MOV EDI,ECX */
    s3_instruction(c, 0x004c45d7u, 6u, 0xc0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xc0u));  /* 004c45d7 MOV EAX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c45ddu, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c45dd LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c45e3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004c45e3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c45e5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c45e5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c45e7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c45f6; }  /* 004c45e7 JE 0x4c45f6 */
    s3_instruction(c, 0x004c45e9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c45e9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c45ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c45eb CMP EAX,EBX */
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
    s3_instruction(c, 0x004c45edu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c45f6; }  /* 004c45ed JE 0x4c45f6 */
    s3_instruction(c, 0x004c45efu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004c45ef MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004c45f2u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004c45f2 SHR EAX,0x1 */
    s3_instruction(c, 0x004c45f4u, 2u, 0x2ebull, 0x0ull);
    goto L_004c45f8;  /* 004c45f4 JMP 0x4c45f8 */
L_004c45f6: ;
    s3_instruction(c, 0x004c45f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c45f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c45f8: ;
    s3_instruction(c, 0x004c45f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c45f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c45fau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c4607; }  /* 004c45fa JNE 0x4c4607 */
    s3_instruction(c, 0x004c45fcu, 1u, 0x51ull, 0x0ull);
    {   /* 004c45fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c45fdu, 3u, 0x6077ffull, 0x0ull);
    {   /* 004c45fd PUSH dword ptr [EDI + 0x60] */
        uint32_t v_ = rd32((c->r[7] + 0x60u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4600u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c4600 MOV ECX,EDI */
    s3_instruction(c, 0x004c4602u, 5u, 0xffffff4be8ull, 0x0ull);
    {   /* 004c4602 CALL 0x4c4552 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4607u);
        CALL_FN(004c4552);
    }
    s3_verify_return(c, 0x004c4607u);
L_004c4607: ;
    s3_instruction(c, 0x004c4607u, 3u, 0x60478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x60u));  /* 004c4607 MOV EAX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x004c460au, 2u, 0xc33bull, 0x0ull);
    {   /* 004c460a CMP EAX,EBX */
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
    s3_instruction(c, 0x004c460cu, 6u, 0x59b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c4bad; }  /* 004c460c JE 0x4c4bad */
    s3_instruction(c, 0x004c4612u, 3u, 0x1f883ull, 0x0ull);
    {   /* 004c4612 CMP EAX,0x1 */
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
    s3_instruction(c, 0x004c4615u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c462b; }  /* 004c4615 JE 0x4c462b */
    s3_instruction(c, 0x004c4617u, 6u, 0x197d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c5f9a; }  /* 004c4617 JLE 0x4c5f9a */
    s3_instruction(c, 0x004c461du, 3u, 0x5f883ull, 0x0ull);
    {   /* 004c461d CMP EAX,0x5 */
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
    s3_instruction(c, 0x004c4620u, 6u, 0x5878e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c4bad; }  /* 004c4620 JLE 0x4c4bad */
    s3_instruction(c, 0x004c4626u, 5u, 0x196fe9ull, 0x0ull);
    goto L_004c5f9a;  /* 004c4626 JMP 0x4c5f9a */
L_004c462b: ;
    s3_instruction(c, 0x004c462bu, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 004c462b LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x004c4631u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4632u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c4632 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c4638u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c4638u);
    s3_instruction(c, 0x004c4638u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004c4638 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004c463du, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 004c463d LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x004c4643u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4643 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4644u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4645u, 5u, 0xfff3e542e8ull, 0x0ull);
    {   /* 004c4645 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c464au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c464au);
    s3_instruction(c, 0x004c464au, 2u, 0xc33bull, 0x0ull);
    {   /* 004c464a CMP EAX,EBX */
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
    s3_instruction(c, 0x004c464cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c464c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c464du, 1u, 0x59ull, 0x0ull);
    {   /* 004c464d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c464eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4656; }  /* 004c464e JGE 0x4c4656 */
    s3_instruction(c, 0x004c4650u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4651u, 5u, 0x59b78ee8ull, 0x0ull);
    {   /* 004c4651 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4656u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4656u);
L_004c4656: ;
    s3_instruction(c, 0x004c4656u, 6u, 0xfffffe60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe60u);  /* 004c4656 LEA EAX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x004c465cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c465c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c465du, 7u, 0x5ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5fu));  /* 004c465d MOV dword ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x004c4664u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c4664 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c466au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c466au);
    s3_instruction(c, 0x004c466au, 6u, 0xfffffe60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe60u);  /* 004c466a LEA EAX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x004c4670u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4670 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4671u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4672u, 5u, 0xfff3e515e8ull, 0x0ull);
    {   /* 004c4672 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4677u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c4677u);
    s3_instruction(c, 0x004c4677u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4677 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4679u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4679 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c467au, 1u, 0x59ull, 0x0ull);
    {   /* 004c467a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c467bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4683; }  /* 004c467b JGE 0x4c4683 */
    s3_instruction(c, 0x004c467du, 1u, 0x50ull, 0x0ull);
    {   /* 004c467d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c467eu, 5u, 0x59b761e8ull, 0x0ull);
    {   /* 004c467e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4683u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4683u);
L_004c4683: ;
    s3_instruction(c, 0x004c4683u, 1u, 0x53ull, 0x0ull);
    {   /* 004c4683 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4684u, 1u, 0x53ull, 0x0ull);
    {   /* 004c4684 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4685u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 004c4685 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x004c468bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c468b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c468cu, 6u, 0xfffffe60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe60u);  /* 004c468c LEA EAX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x004c4692u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4693u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 004c4693 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004c4696u, 5u, 0x59a68ull, 0x0ull);
    {   /* 004c4696 PUSH 0x59a */
        uint32_t v_ = 0x59au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c469bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c469b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c469cu, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 004c469c MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x004c46a0u, 5u, 0x2da160e8ull, 0x0ull);
    {   /* 004c46a0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46a5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c46a5u);
    s3_instruction(c, 0x004c46a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c46a5 MOV ECX,EAX */
    s3_instruction(c, 0x004c46a7u, 5u, 0xfff41be6e8ull, 0x0ull);
    {   /* 004c46a7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46acu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c46acu);
    s3_instruction(c, 0x004c46acu, 1u, 0x50ull, 0x0ull);
    {   /* 004c46ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c46adu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 004c46ad LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x004c46b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c46b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c46b1u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c46b1 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c46b7u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 004c46b7 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x004c46bbu, 5u, 0xfff7fbbbe8ull, 0x0ull);
    {   /* 004c46bb CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46c0u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c46c0u);
    s3_instruction(c, 0x004c46c0u, 1u, 0x51ull, 0x0ull);
    {   /* 004c46c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c46c1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c46c1 MOV ECX,ESP */
    s3_instruction(c, 0x004c46c3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c46c3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c46c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c46c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c46c7u, 5u, 0xfffca596e8ull, 0x0ull);
    {   /* 004c46c7 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46ccu);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c46ccu);
    s3_instruction(c, 0x004c46ccu, 6u, 0xfffffc80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc80u);  /* 004c46cc LEA EAX,dword ptr [EBP + -0x380] */
    s3_instruction(c, 0x004c46d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c46d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c46d3u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 004c46d3 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x004c46d7u, 5u, 0xfff41d96e8ull, 0x0ull);
    {   /* 004c46d7 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46dcu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c46dcu);
    s3_instruction(c, 0x004c46dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c46dc MOV ECX,EAX */
    s3_instruction(c, 0x004c46deu, 5u, 0xfff3df9de8ull, 0x0ull);
    {   /* 004c46de CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46e3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c46e3u);
    s3_instruction(c, 0x004c46e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c46e3 MOV ECX,EAX */
    s3_instruction(c, 0x004c46e5u, 5u, 0xfff3f3a9e8ull, 0x0ull);
    {   /* 004c46e5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46eau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c46eau);
    s3_instruction(c, 0x004c46eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c46ea MOV ECX,EAX */
    s3_instruction(c, 0x004c46ecu, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 004c46ec MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x004c46f0u, 5u, 0xfff3ebbde8ull, 0x0ull);
    {   /* 004c46f0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c46f5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c46f5u);
    s3_instruction(c, 0x004c46f5u, 6u, 0xffffff208589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[0]));  /* 004c46f5 MOV dword ptr [EBP + -0xe0],EAX */
    s3_instruction(c, 0x004c46fbu, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 004c46fb LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x004c4701u, 6u, 0xc88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc8u);  /* 004c4701 LEA ECX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x004c4707u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4708u, 5u, 0xfff59e1ae8ull, 0x0ull);
    {   /* 004c4708 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c470du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c470du);
    s3_instruction(c, 0x004c470du, 2u, 0xc33bull, 0x0ull);
    {   /* 004c470d CMP EAX,EBX */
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
    s3_instruction(c, 0x004c470fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c471e; }  /* 004c470f JGE 0x4c471e */
    s3_instruction(c, 0x004c4711u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c4711 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c4716u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c471e; }  /* 004c4716 JE 0x4c471e */
    s3_instruction(c, 0x004c4718u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4719u, 5u, 0x59b6c6e8ull, 0x0ull);
    {   /* 004c4719 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c471eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c471eu);
L_004c471e: ;
    s3_instruction(c, 0x004c471eu, 6u, 0xfffffc80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc80u);  /* 004c471e LEA EAX,dword ptr [EBP + -0x380] */
    s3_instruction(c, 0x004c4724u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4725u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 004c4725 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x004c4729u, 5u, 0xfff3e1efe8ull, 0x0ull);
    {   /* 004c4729 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c472eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c472eu);
    s3_instruction(c, 0x004c472eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c472e CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4730u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4731u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4739; }  /* 004c4731 JGE 0x4c4739 */
    s3_instruction(c, 0x004c4733u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4734u, 5u, 0x59b6abe8ull, 0x0ull);
    {   /* 004c4734 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4739u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4739u);
L_004c4739: ;
    s3_instruction(c, 0x004c4739u, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 004c4739 MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x004c473cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c473c CMP ECX,EBX */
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
    s3_instruction(c, 0x004c473eu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4748; }  /* 004c473e JE 0x4c4748 */
    s3_instruction(c, 0x004c4740u, 5u, 0xfff3e760e8ull, 0x0ull);
    {   /* 004c4740 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4745u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c4745u);
    s3_instruction(c, 0x004c4745u, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 004c4745 MOV dword ptr [EBP + -0x64],EBX */
L_004c4748: ;
    s3_instruction(c, 0x004c4748u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 004c4748 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004c474bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c474b CMP ECX,EBX */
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
    s3_instruction(c, 0x004c474du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4757; }  /* 004c474d JE 0x4c4757 */
    s3_instruction(c, 0x004c474fu, 5u, 0xfff3e751e8ull, 0x0ull);
    {   /* 004c474f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4754u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c4754u);
    s3_instruction(c, 0x004c4754u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 004c4754 MOV dword ptr [EBP + -0x50],EBX */
L_004c4757: ;
    s3_instruction(c, 0x004c4757u, 6u, 0xfffffe60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe60u);  /* 004c4757 LEA EAX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x004c475du, 1u, 0x50ull, 0x0ull);
    {   /* 004c475d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c475eu, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 004c475e MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x004c4762u, 5u, 0xfff3e1b6e8ull, 0x0ull);
    {   /* 004c4762 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4767u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4767u);
    s3_instruction(c, 0x004c4767u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4767 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4769u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4769 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c476au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4772; }  /* 004c476a JGE 0x4c4772 */
    s3_instruction(c, 0x004c476cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c476c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c476du, 5u, 0x59b672e8ull, 0x0ull);
    {   /* 004c476d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4772u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4772u);
L_004c4772: ;
    s3_instruction(c, 0x004c4772u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c4772 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4776u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 004c4776 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x004c477cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c477c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c477du, 5u, 0xfff3e19be8ull, 0x0ull);
    {   /* 004c477d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4782u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4782u);
    s3_instruction(c, 0x004c4782u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4782 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4784u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4784 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4785u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c478d; }  /* 004c4785 JGE 0x4c478d */
    s3_instruction(c, 0x004c4787u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4788u, 5u, 0x59b657e8ull, 0x0ull);
    {   /* 004c4788 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c478du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c478du);
L_004c478d: ;
    s3_instruction(c, 0x004c478du, 6u, 0xfffffea0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea0u);  /* 004c478d LEA EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x004c4793u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4794u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c4794 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c479au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c479au);
    s3_instruction(c, 0x004c479au, 6u, 0xfffffea0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea0u);  /* 004c479a LEA EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x004c47a0u, 1u, 0x56ull, 0x0ull);
    {   /* 004c47a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c47a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47a2u, 5u, 0xfff3e3e5e8ull, 0x0ull);
    {   /* 004c47a2 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c47a7u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c47a7u);
    s3_instruction(c, 0x004c47a7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c47a7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c47a9u, 1u, 0x59ull, 0x0ull);
    {   /* 004c47a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c47aau, 1u, 0x59ull, 0x0ull);
    {   /* 004c47aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c47abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c47b3; }  /* 004c47ab JGE 0x4c47b3 */
    s3_instruction(c, 0x004c47adu, 1u, 0x50ull, 0x0ull);
    {   /* 004c47ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47aeu, 5u, 0x59b631e8ull, 0x0ull);
    {   /* 004c47ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c47b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c47b3u);
L_004c47b3: ;
    s3_instruction(c, 0x004c47b3u, 6u, 0xfffffe20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe20u);  /* 004c47b3 LEA EAX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x004c47b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c47b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47bau, 7u, 0x65fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x65u));  /* 004c47ba MOV dword ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x004c47c1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c47c1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c47c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c47c7u);
    s3_instruction(c, 0x004c47c7u, 6u, 0xfffffe20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe20u);  /* 004c47c7 LEA EAX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x004c47cdu, 1u, 0x56ull, 0x0ull);
    {   /* 004c47cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004c47ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47cfu, 5u, 0xfff3e3b8e8ull, 0x0ull);
    {   /* 004c47cf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c47d4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c47d4u);
    s3_instruction(c, 0x004c47d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c47d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c47d6u, 1u, 0x59ull, 0x0ull);
    {   /* 004c47d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c47d7u, 1u, 0x59ull, 0x0ull);
    {   /* 004c47d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c47d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c47e0; }  /* 004c47d8 JGE 0x4c47e0 */
    s3_instruction(c, 0x004c47dau, 1u, 0x50ull, 0x0ull);
    {   /* 004c47da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47dbu, 5u, 0x59b604e8ull, 0x0ull);
    {   /* 004c47db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c47e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c47e0u);
L_004c47e0: ;
    s3_instruction(c, 0x004c47e0u, 1u, 0x53ull, 0x0ull);
    {   /* 004c47e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004c47e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47e2u, 6u, 0xfffffea0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea0u);  /* 004c47e2 LEA EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x004c47e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c47e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47e9u, 6u, 0xfffffe20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe20u);  /* 004c47e9 LEA EAX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x004c47efu, 1u, 0x50ull, 0x0ull);
    {   /* 004c47ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47f0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c47f0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c47f3u, 5u, 0x59c68ull, 0x0ull);
    {   /* 004c47f3 PUSH 0x59c */
        uint32_t v_ = 0x59cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c47f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c47f9u, 4u, 0x66fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x66u));  /* 004c47f9 MOV byte ptr [EBP + -0x4],0x66 */
    s3_instruction(c, 0x004c47fdu, 5u, 0x2da003e8ull, 0x0ull);
    {   /* 004c47fd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4802u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c4802u);
    s3_instruction(c, 0x004c4802u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4802 MOV ECX,EAX */
    s3_instruction(c, 0x004c4804u, 5u, 0xfff41a89e8ull, 0x0ull);
    {   /* 004c4804 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4809u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c4809u);
    s3_instruction(c, 0x004c4809u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c480au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004c480a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004c480du, 1u, 0x50ull, 0x0ull);
    {   /* 004c480d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c480eu, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c480e LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c4814u, 4u, 0x67fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x67u));  /* 004c4814 MOV byte ptr [EBP + -0x4],0x67 */
    s3_instruction(c, 0x004c4818u, 5u, 0xfff7fa5ee8ull, 0x0ull);
    {   /* 004c4818 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c481du);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c481du);
    s3_instruction(c, 0x004c481du, 1u, 0x51ull, 0x0ull);
    {   /* 004c481d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c481eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c481e MOV ECX,ESP */
    s3_instruction(c, 0x004c4820u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c4820 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c4823u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4824u, 5u, 0xfffca439e8ull, 0x0ull);
    {   /* 004c4824 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4829u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c4829u);
    s3_instruction(c, 0x004c4829u, 6u, 0xfffffc60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc60u);  /* 004c4829 LEA EAX,dword ptr [EBP + -0x3a0] */
    s3_instruction(c, 0x004c482fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c482f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4830u, 4u, 0x68fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x68u));  /* 004c4830 MOV byte ptr [EBP + -0x4],0x68 */
    s3_instruction(c, 0x004c4834u, 5u, 0xfff41c39e8ull, 0x0ull);
    {   /* 004c4834 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4839u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c4839u);
    s3_instruction(c, 0x004c4839u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4839 MOV ECX,EAX */
    s3_instruction(c, 0x004c483bu, 5u, 0xfff3de40e8ull, 0x0ull);
    {   /* 004c483b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4840u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c4840u);
    s3_instruction(c, 0x004c4840u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4840 MOV ECX,EAX */
    s3_instruction(c, 0x004c4842u, 5u, 0xfff3f24ce8ull, 0x0ull);
    {   /* 004c4842 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4847u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c4847u);
    s3_instruction(c, 0x004c4847u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4847 MOV ECX,EAX */
    s3_instruction(c, 0x004c4849u, 4u, 0x6afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6au));  /* 004c4849 MOV byte ptr [EBP + -0x4],0x6a */
    s3_instruction(c, 0x004c484du, 5u, 0xfff3ea60e8ull, 0x0ull);
    {   /* 004c484d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4852u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c4852u);
    s3_instruction(c, 0x004c4852u, 6u, 0xffffff108589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff10u), (uint32_t)(c->r[0]));  /* 004c4852 MOV dword ptr [EBP + -0xf0],EAX */
    s3_instruction(c, 0x004c4858u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 004c4858 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x004c485eu, 6u, 0xcc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xccu);  /* 004c485e LEA ECX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x004c4864u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4865u, 5u, 0xfff59cbde8ull, 0x0ull);
    {   /* 004c4865 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c486au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c486au);
    s3_instruction(c, 0x004c486au, 2u, 0xc33bull, 0x0ull);
    {   /* 004c486a CMP EAX,EBX */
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
    s3_instruction(c, 0x004c486cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c487b; }  /* 004c486c JGE 0x4c487b */
    s3_instruction(c, 0x004c486eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c486e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c4873u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c487b; }  /* 004c4873 JE 0x4c487b */
    s3_instruction(c, 0x004c4875u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4876u, 5u, 0x59b569e8ull, 0x0ull);
    {   /* 004c4876 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c487bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c487bu);
L_004c487b: ;
    s3_instruction(c, 0x004c487bu, 6u, 0xfffffc60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc60u);  /* 004c487b LEA EAX,dword ptr [EBP + -0x3a0] */
    s3_instruction(c, 0x004c4881u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4882u, 4u, 0x68fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x68u));  /* 004c4882 MOV byte ptr [EBP + -0x4],0x68 */
    s3_instruction(c, 0x004c4886u, 5u, 0xfff3e092e8ull, 0x0ull);
    {   /* 004c4886 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c488bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c488bu);
    s3_instruction(c, 0x004c488bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c488b CMP EAX,EBX */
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
    s3_instruction(c, 0x004c488du, 1u, 0x59ull, 0x0ull);
    {   /* 004c488d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c488eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4896; }  /* 004c488e JGE 0x4c4896 */
    s3_instruction(c, 0x004c4890u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4891u, 5u, 0x59b54ee8ull, 0x0ull);
    {   /* 004c4891 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4896u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4896u);
L_004c4896: ;
    s3_instruction(c, 0x004c4896u, 3u, 0xac4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffacu));  /* 004c4896 MOV ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004c4899u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c4899 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c489bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c48a5; }  /* 004c489b JE 0x4c48a5 */
    s3_instruction(c, 0x004c489du, 5u, 0xfff3e603e8ull, 0x0ull);
    {   /* 004c489d CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c48a2u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c48a2u);
    s3_instruction(c, 0x004c48a2u, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 004c48a2 MOV dword ptr [EBP + -0x54],EBX */
L_004c48a5: ;
    s3_instruction(c, 0x004c48a5u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 004c48a5 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c48a8u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c48a8 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c48aau, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c48b4; }  /* 004c48aa JE 0x4c48b4 */
    s3_instruction(c, 0x004c48acu, 5u, 0xfff3e5f4e8ull, 0x0ull);
    {   /* 004c48ac CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c48b1u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c48b1u);
    s3_instruction(c, 0x004c48b1u, 3u, 0xa45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 004c48b1 MOV dword ptr [EBP + -0x5c],EBX */
L_004c48b4: ;
    s3_instruction(c, 0x004c48b4u, 6u, 0xfffffe20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe20u);  /* 004c48b4 LEA EAX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x004c48bau, 1u, 0x50ull, 0x0ull);
    {   /* 004c48ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c48bbu, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 004c48bb MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x004c48bfu, 5u, 0xfff3e059e8ull, 0x0ull);
    {   /* 004c48bf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c48c4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c48c4u);
    s3_instruction(c, 0x004c48c4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c48c4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c48c6u, 1u, 0x59ull, 0x0ull);
    {   /* 004c48c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c48c7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c48cf; }  /* 004c48c7 JGE 0x4c48cf */
    s3_instruction(c, 0x004c48c9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c48c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c48cau, 5u, 0x59b515e8ull, 0x0ull);
    {   /* 004c48ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c48cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c48cfu);
L_004c48cf: ;
    s3_instruction(c, 0x004c48cfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c48cf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c48d3u, 6u, 0xfffffea0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea0u);  /* 004c48d3 LEA EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x004c48d9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c48d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c48dau, 5u, 0xfff3e03ee8ull, 0x0ull);
    {   /* 004c48da CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c48dfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c48dfu);
    s3_instruction(c, 0x004c48dfu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c48df CMP EAX,EBX */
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
    s3_instruction(c, 0x004c48e1u, 1u, 0x59ull, 0x0ull);
    {   /* 004c48e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c48e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c48ea; }  /* 004c48e2 JGE 0x4c48ea */
    s3_instruction(c, 0x004c48e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c48e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c48e5u, 5u, 0x59b4fae8ull, 0x0ull);
    {   /* 004c48e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c48eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c48eau);
L_004c48ea: ;
    s3_instruction(c, 0x004c48eau, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 004c48ea LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x004c48f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c48f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c48f1u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c48f1 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c48f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c48f7u);
    s3_instruction(c, 0x004c48f7u, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 004c48f7 LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x004c48fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004c48fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c48feu, 1u, 0x50ull, 0x0ull);
    {   /* 004c48fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c48ffu, 5u, 0xfff3e288e8ull, 0x0ull);
    {   /* 004c48ff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4904u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c4904u);
    s3_instruction(c, 0x004c4904u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4904 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4906u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4906 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4907u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4907 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4908u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4910; }  /* 004c4908 JGE 0x4c4910 */
    s3_instruction(c, 0x004c490au, 1u, 0x50ull, 0x0ull);
    {   /* 004c490a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c490bu, 5u, 0x59b4d4e8ull, 0x0ull);
    {   /* 004c490b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4910u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4910u);
L_004c4910: ;
    s3_instruction(c, 0x004c4910u, 6u, 0xfffffe40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe40u);  /* 004c4910 LEA EAX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x004c4916u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4917u, 7u, 0x6bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6bu));  /* 004c4917 MOV dword ptr [EBP + -0x4],0x6b */
    s3_instruction(c, 0x004c491eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c491e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c4924u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c4924u);
    s3_instruction(c, 0x004c4924u, 6u, 0xfffffe40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe40u);  /* 004c4924 LEA EAX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x004c492au, 1u, 0x56ull, 0x0ull);
    {   /* 004c492a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c492bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c492b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c492cu, 5u, 0xfff3e25be8ull, 0x0ull);
    {   /* 004c492c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4931u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c4931u);
    s3_instruction(c, 0x004c4931u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4931 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4933u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4933 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4934u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4935u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c493d; }  /* 004c4935 JGE 0x4c493d */
    s3_instruction(c, 0x004c4937u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4938u, 5u, 0x59b4a7e8ull, 0x0ull);
    {   /* 004c4938 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c493du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c493du);
L_004c493d: ;
    s3_instruction(c, 0x004c493du, 1u, 0x53ull, 0x0ull);
    {   /* 004c493d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c493eu, 1u, 0x53ull, 0x0ull);
    {   /* 004c493e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c493fu, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 004c493f LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x004c4945u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4946u, 6u, 0xfffffe40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe40u);  /* 004c4946 LEA EAX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x004c494cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c494c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c494du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c494d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c4950u, 5u, 0x59e68ull, 0x0ull);
    {   /* 004c4950 PUSH 0x59e */
        uint32_t v_ = 0x59eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4955u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4955 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4956u, 4u, 0x6cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6cu));  /* 004c4956 MOV byte ptr [EBP + -0x4],0x6c */
    s3_instruction(c, 0x004c495au, 5u, 0x2d9ea6e8ull, 0x0ull);
    {   /* 004c495a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c495fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c495fu);
    s3_instruction(c, 0x004c495fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c495f MOV ECX,EAX */
    s3_instruction(c, 0x004c4961u, 5u, 0xfff4192ce8ull, 0x0ull);
    {   /* 004c4961 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4966u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c4966u);
    s3_instruction(c, 0x004c4966u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4966 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4967u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 004c4967 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004c496au, 1u, 0x50ull, 0x0ull);
    {   /* 004c496a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c496bu, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c496b LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c4971u, 4u, 0x6dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6du));  /* 004c4971 MOV byte ptr [EBP + -0x4],0x6d */
    s3_instruction(c, 0x004c4975u, 5u, 0xfff7f901e8ull, 0x0ull);
    {   /* 004c4975 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c497au);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c497au);
    s3_instruction(c, 0x004c497au, 1u, 0x51ull, 0x0ull);
    {   /* 004c497a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c497bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c497b MOV ECX,ESP */
    s3_instruction(c, 0x004c497du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c497d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c4980u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4981u, 5u, 0xfffca2dce8ull, 0x0ull);
    {   /* 004c4981 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4986u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c4986u);
    s3_instruction(c, 0x004c4986u, 6u, 0xfffffb60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb60u);  /* 004c4986 LEA EAX,dword ptr [EBP + -0x4a0] */
    s3_instruction(c, 0x004c498cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c498c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c498du, 4u, 0x6efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6eu));  /* 004c498d MOV byte ptr [EBP + -0x4],0x6e */
    s3_instruction(c, 0x004c4991u, 5u, 0xfff41adce8ull, 0x0ull);
    {   /* 004c4991 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4996u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c4996u);
    s3_instruction(c, 0x004c4996u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4996 MOV ECX,EAX */
    s3_instruction(c, 0x004c4998u, 5u, 0xfff3dce3e8ull, 0x0ull);
    {   /* 004c4998 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c499du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c499du);
    s3_instruction(c, 0x004c499du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c499d MOV ECX,EAX */
    s3_instruction(c, 0x004c499fu, 5u, 0xfff3f0efe8ull, 0x0ull);
    {   /* 004c499f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c49a4u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c49a4u);
    s3_instruction(c, 0x004c49a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c49a4 MOV ECX,EAX */
    s3_instruction(c, 0x004c49a6u, 4u, 0x70fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x70u));  /* 004c49a6 MOV byte ptr [EBP + -0x4],0x70 */
    s3_instruction(c, 0x004c49aau, 5u, 0xfff3e903e8ull, 0x0ull);
    {   /* 004c49aa CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c49afu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c49afu);
    s3_instruction(c, 0x004c49afu, 6u, 0xffffff088589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff08u), (uint32_t)(c->r[0]));  /* 004c49af MOV dword ptr [EBP + -0xf8],EAX */
    s3_instruction(c, 0x004c49b5u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 004c49b5 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x004c49bbu, 6u, 0xd08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd0u);  /* 004c49bb LEA ECX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x004c49c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c49c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c49c2u, 5u, 0xfff59b60e8ull, 0x0ull);
    {   /* 004c49c2 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c49c7u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c49c7u);
    s3_instruction(c, 0x004c49c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c49c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c49c9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c49d8; }  /* 004c49c9 JGE 0x4c49d8 */
    s3_instruction(c, 0x004c49cbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c49cb CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c49d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c49d8; }  /* 004c49d0 JE 0x4c49d8 */
    s3_instruction(c, 0x004c49d2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c49d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c49d3u, 5u, 0x59b40ce8ull, 0x0ull);
    {   /* 004c49d3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c49d8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c49d8u);
L_004c49d8: ;
    s3_instruction(c, 0x004c49d8u, 6u, 0xfffffb60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb60u);  /* 004c49d8 LEA EAX,dword ptr [EBP + -0x4a0] */
    s3_instruction(c, 0x004c49deu, 1u, 0x50ull, 0x0ull);
    {   /* 004c49de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c49dfu, 4u, 0x6efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6eu));  /* 004c49df MOV byte ptr [EBP + -0x4],0x6e */
    s3_instruction(c, 0x004c49e3u, 5u, 0xfff3df35e8ull, 0x0ull);
    {   /* 004c49e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c49e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c49e8u);
    s3_instruction(c, 0x004c49e8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c49e8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c49eau, 1u, 0x59ull, 0x0ull);
    {   /* 004c49ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c49ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c49f3; }  /* 004c49eb JGE 0x4c49f3 */
    s3_instruction(c, 0x004c49edu, 1u, 0x50ull, 0x0ull);
    {   /* 004c49ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c49eeu, 5u, 0x59b3f1e8ull, 0x0ull);
    {   /* 004c49ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c49f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c49f3u);
L_004c49f3: ;
    s3_instruction(c, 0x004c49f3u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 004c49f3 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004c49f6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c49f6 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c49f8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4a02; }  /* 004c49f8 JE 0x4c4a02 */
    s3_instruction(c, 0x004c49fau, 5u, 0xfff3e4a6e8ull, 0x0ull);
    {   /* 004c49fa CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c49ffu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c49ffu);
    s3_instruction(c, 0x004c49ffu, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 004c49ff MOV dword ptr [EBP + -0x60],EBX */
L_004c4a02: ;
    s3_instruction(c, 0x004c4a02u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 004c4a02 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c4a05u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c4a05 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c4a07u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4a11; }  /* 004c4a07 JE 0x4c4a11 */
    s3_instruction(c, 0x004c4a09u, 5u, 0xfff3e497e8ull, 0x0ull);
    {   /* 004c4a09 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a0eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c4a0eu);
    s3_instruction(c, 0x004c4a0eu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 004c4a0e MOV dword ptr [EBP + -0x28],EBX */
L_004c4a11: ;
    s3_instruction(c, 0x004c4a11u, 6u, 0xfffffe40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe40u);  /* 004c4a11 LEA EAX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x004c4a17u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a18u, 4u, 0x6bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6bu));  /* 004c4a18 MOV byte ptr [EBP + -0x4],0x6b */
    s3_instruction(c, 0x004c4a1cu, 5u, 0xfff3defce8ull, 0x0ull);
    {   /* 004c4a1c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a21u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4a21u);
    s3_instruction(c, 0x004c4a21u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4a21 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4a23u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4a23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4a24u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4a2c; }  /* 004c4a24 JGE 0x4c4a2c */
    s3_instruction(c, 0x004c4a26u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a27u, 5u, 0x59b3b8e8ull, 0x0ull);
    {   /* 004c4a27 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a2cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4a2cu);
L_004c4a2c: ;
    s3_instruction(c, 0x004c4a2cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c4a2c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4a30u, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 004c4a30 LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x004c4a36u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a37u, 5u, 0xfff3dee1e8ull, 0x0ull);
    {   /* 004c4a37 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a3cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4a3cu);
    s3_instruction(c, 0x004c4a3cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4a3c CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4a3eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c4a3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4a3fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4a47; }  /* 004c4a3f JGE 0x4c4a47 */
    s3_instruction(c, 0x004c4a41u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a42u, 5u, 0x59b39de8ull, 0x0ull);
    {   /* 004c4a42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4a47u);
L_004c4a47: ;
    s3_instruction(c, 0x004c4a47u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 004c4a47 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x004c4a4du, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a4eu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c4a4e CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c4a54u);
    s3_instruction(c, 0x004c4a54u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 004c4a54 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x004c4a5au, 1u, 0x56ull, 0x0ull);
    {   /* 004c4a5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a5cu, 5u, 0xfff3e12be8ull, 0x0ull);
    {   /* 004c4a5c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a61u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c4a61u);
    s3_instruction(c, 0x004c4a61u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4a61 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4a63u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4a63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4a64u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4a64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4a65u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4a6d; }  /* 004c4a65 JGE 0x4c4a6d */
    s3_instruction(c, 0x004c4a67u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a68u, 5u, 0x59b377e8ull, 0x0ull);
    {   /* 004c4a68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4a6du);
L_004c4a6d: ;
    s3_instruction(c, 0x004c4a6du, 6u, 0xfffffe00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe00u);  /* 004c4a6d LEA EAX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x004c4a73u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a74u, 7u, 0x71fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x71u));  /* 004c4a74 MOV dword ptr [EBP + -0x4],0x71 */
    s3_instruction(c, 0x004c4a7bu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c4a7b CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c4a81u);
    s3_instruction(c, 0x004c4a81u, 6u, 0xfffffe00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe00u);  /* 004c4a81 LEA EAX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x004c4a87u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4a87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a88u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a89u, 5u, 0xfff3e0fee8ull, 0x0ull);
    {   /* 004c4a89 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a8eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c4a8eu);
    s3_instruction(c, 0x004c4a8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4a8e CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4a90u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4a90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4a91u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4a91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4a92u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4a9a; }  /* 004c4a92 JGE 0x4c4a9a */
    s3_instruction(c, 0x004c4a94u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4a94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a95u, 5u, 0x59b34ae8ull, 0x0ull);
    {   /* 004c4a95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4a9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4a9au);
L_004c4a9a: ;
    s3_instruction(c, 0x004c4a9au, 1u, 0x53ull, 0x0ull);
    {   /* 004c4a9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a9bu, 1u, 0x53ull, 0x0ull);
    {   /* 004c4a9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4a9cu, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 004c4a9c LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x004c4aa2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4aa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4aa3u, 6u, 0xfffffe00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe00u);  /* 004c4aa3 LEA EAX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x004c4aa9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4aa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4aaau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004c4aaa LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004c4aadu, 5u, 0x5a068ull, 0x0ull);
    {   /* 004c4aad PUSH 0x5a0 */
        uint32_t v_ = 0x5a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ab2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ab3u, 4u, 0x72fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x72u));  /* 004c4ab3 MOV byte ptr [EBP + -0x4],0x72 */
    s3_instruction(c, 0x004c4ab7u, 5u, 0x2d9d49e8ull, 0x0ull);
    {   /* 004c4ab7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4abcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c4abcu);
    s3_instruction(c, 0x004c4abcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4abc MOV ECX,EAX */
    s3_instruction(c, 0x004c4abeu, 5u, 0xfff417cfe8ull, 0x0ull);
    {   /* 004c4abe CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ac3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c4ac3u);
    s3_instruction(c, 0x004c4ac3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ac4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c4ac4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c4ac7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ac7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ac8u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c4ac8 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c4aceu, 4u, 0x73fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x73u));  /* 004c4ace MOV byte ptr [EBP + -0x4],0x73 */
    s3_instruction(c, 0x004c4ad2u, 5u, 0xfff7f7a4e8ull, 0x0ull);
    {   /* 004c4ad2 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ad7u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c4ad7u);
    s3_instruction(c, 0x004c4ad7u, 1u, 0x51ull, 0x0ull);
    {   /* 004c4ad7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ad8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c4ad8 MOV ECX,ESP */
    s3_instruction(c, 0x004c4adau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c4ada MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c4addu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4add PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4adeu, 5u, 0xfffca17fe8ull, 0x0ull);
    {   /* 004c4ade CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ae3u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c4ae3u);
    s3_instruction(c, 0x004c4ae3u, 6u, 0xfffffc40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc40u);  /* 004c4ae3 LEA EAX,dword ptr [EBP + -0x3c0] */
    s3_instruction(c, 0x004c4ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4aeau, 4u, 0x74fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x74u));  /* 004c4aea MOV byte ptr [EBP + -0x4],0x74 */
    s3_instruction(c, 0x004c4aeeu, 5u, 0xfff4197fe8ull, 0x0ull);
    {   /* 004c4aee CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4af3u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c4af3u);
    s3_instruction(c, 0x004c4af3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4af3 MOV ECX,EAX */
    s3_instruction(c, 0x004c4af5u, 5u, 0xfff3db86e8ull, 0x0ull);
    {   /* 004c4af5 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4afau);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c4afau);
    s3_instruction(c, 0x004c4afau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4afa MOV ECX,EAX */
    s3_instruction(c, 0x004c4afcu, 5u, 0xfff3ef92e8ull, 0x0ull);
    {   /* 004c4afc CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b01u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c4b01u);
    s3_instruction(c, 0x004c4b01u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4b01 MOV ECX,EAX */
    s3_instruction(c, 0x004c4b03u, 4u, 0x76fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x76u));  /* 004c4b03 MOV byte ptr [EBP + -0x4],0x76 */
    s3_instruction(c, 0x004c4b07u, 5u, 0xfff3e7a6e8ull, 0x0ull);
    {   /* 004c4b07 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b0cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c4b0cu);
    s3_instruction(c, 0x004c4b0cu, 6u, 0xfffffef08589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef0u), (uint32_t)(c->r[0]));  /* 004c4b0c MOV dword ptr [EBP + -0x110],EAX */
    s3_instruction(c, 0x004c4b12u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 004c4b12 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x004c4b18u, 6u, 0xd48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd4u);  /* 004c4b18 LEA ECX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x004c4b1eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4b1fu, 5u, 0xfff59a03e8ull, 0x0ull);
    {   /* 004c4b1f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b24u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c4b24u);
    s3_instruction(c, 0x004c4b24u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4b24 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4b26u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4b35; }  /* 004c4b26 JGE 0x4c4b35 */
    s3_instruction(c, 0x004c4b28u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c4b28 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c4b2du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4b35; }  /* 004c4b2d JE 0x4c4b35 */
    s3_instruction(c, 0x004c4b2fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4b2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4b30u, 5u, 0x59b2afe8ull, 0x0ull);
    {   /* 004c4b30 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b35u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4b35u);
L_004c4b35: ;
    s3_instruction(c, 0x004c4b35u, 6u, 0xfffffc40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc40u);  /* 004c4b35 LEA EAX,dword ptr [EBP + -0x3c0] */
    s3_instruction(c, 0x004c4b3bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4b3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4b3cu, 4u, 0x74fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x74u));  /* 004c4b3c MOV byte ptr [EBP + -0x4],0x74 */
    s3_instruction(c, 0x004c4b40u, 5u, 0xfff3ddd8e8ull, 0x0ull);
    {   /* 004c4b40 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b45u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4b45u);
    s3_instruction(c, 0x004c4b45u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4b45 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4b47u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4b47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4b48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4b50; }  /* 004c4b48 JGE 0x4c4b50 */
    s3_instruction(c, 0x004c4b4au, 1u, 0x50ull, 0x0ull);
    {   /* 004c4b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4b4bu, 5u, 0x59b294e8ull, 0x0ull);
    {   /* 004c4b4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4b50u);
L_004c4b50: ;
    s3_instruction(c, 0x004c4b50u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 004c4b50 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c4b53u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c4b53 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c4b55u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4b5f; }  /* 004c4b55 JE 0x4c4b5f */
    s3_instruction(c, 0x004c4b57u, 5u, 0xfff3e349e8ull, 0x0ull);
    {   /* 004c4b57 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b5cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c4b5cu);
    s3_instruction(c, 0x004c4b5cu, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 004c4b5c MOV dword ptr [EBP + -0x48],EBX */
L_004c4b5f: ;
    s3_instruction(c, 0x004c4b5fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 004c4b5f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004c4b62u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c4b62 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c4b64u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4b6e; }  /* 004c4b64 JE 0x4c4b6e */
    s3_instruction(c, 0x004c4b66u, 5u, 0xfff3e33ae8ull, 0x0ull);
    {   /* 004c4b66 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b6bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c4b6bu);
    s3_instruction(c, 0x004c4b6bu, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 004c4b6b MOV dword ptr [EBP + -0x30],EBX */
L_004c4b6e: ;
    s3_instruction(c, 0x004c4b6eu, 6u, 0xfffffe00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe00u);  /* 004c4b6e LEA EAX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x004c4b74u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4b75u, 4u, 0x71fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x71u));  /* 004c4b75 MOV byte ptr [EBP + -0x4],0x71 */
    s3_instruction(c, 0x004c4b79u, 5u, 0xfff3dd9fe8ull, 0x0ull);
    {   /* 004c4b79 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b7eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4b7eu);
    s3_instruction(c, 0x004c4b7eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4b7e CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4b80u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4b80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4b81u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4b89; }  /* 004c4b81 JGE 0x4c4b89 */
    s3_instruction(c, 0x004c4b83u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4b83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4b84u, 5u, 0x59b25be8ull, 0x0ull);
    {   /* 004c4b84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4b89u);
L_004c4b89: ;
    s3_instruction(c, 0x004c4b89u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c4b89 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4b8du, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 004c4b8d LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x004c4b93u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4b94u, 5u, 0xfff3dd84e8ull, 0x0ull);
    {   /* 004c4b94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4b99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4b99u);
    s3_instruction(c, 0x004c4b99u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4b99 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4b9bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c4b9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4b9cu, 6u, 0x13f88d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5f9a; }  /* 004c4b9c JGE 0x4c5f9a */
    s3_instruction(c, 0x004c4ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ba3u, 5u, 0x59b23ce8ull, 0x0ull);
    {   /* 004c4ba3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ba8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4ba8u);
    s3_instruction(c, 0x004c4ba8u, 5u, 0x13ede9ull, 0x0ull);
    goto L_004c5f9a;  /* 004c4ba8 JMP 0x4c5f9a */
L_004c4bad: ;
    s3_instruction(c, 0x004c4badu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004c4bad MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004c4bb2u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4bb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bb3u, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 004c4bb3 LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x004c4bb9u, 5u, 0xfff3e3c7e8ull, 0x0ull);
    {   /* 004c4bb9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4bbeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4bbeu);
    s3_instruction(c, 0x004c4bbeu, 1u, 0x56ull, 0x0ull);
    {   /* 004c4bbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bbfu, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 004c4bbf LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x004c4bc5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004c4bc5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004c4bc8u, 5u, 0xfff3e3b8e8ull, 0x0ull);
    {   /* 004c4bc8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4bcdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4bcdu);
    s3_instruction(c, 0x004c4bcdu, 1u, 0x53ull, 0x0ull);
    {   /* 004c4bcd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bceu, 1u, 0x53ull, 0x0ull);
    {   /* 004c4bce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bcfu, 6u, 0xfffffdc0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc0u);  /* 004c4bcf LEA EAX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x004c4bd5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4bd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bd6u, 6u, 0xfffffd90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd90u);  /* 004c4bd6 LEA EAX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x004c4bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bddu, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 004c4bdd LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x004c4be3u, 5u, 0xaca68ull, 0x0ull);
    {   /* 004c4be3 PUSH 0xaca */
        uint32_t v_ = 0xacau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4be8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4be9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c4be9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c4bedu, 5u, 0x2d9c13e8ull, 0x0ull);
    {   /* 004c4bed CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4bf2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c4bf2u);
    s3_instruction(c, 0x004c4bf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4bf2 MOV ECX,EAX */
    s3_instruction(c, 0x004c4bf4u, 5u, 0xfff41699e8ull, 0x0ull);
    {   /* 004c4bf4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4bf9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c4bf9u);
    s3_instruction(c, 0x004c4bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bfau, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 004c4bfa LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004c4bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4bfeu, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c4bfe LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c4c04u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c4c04 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c4c08u, 5u, 0xfff7f66ee8ull, 0x0ull);
    {   /* 004c4c08 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c0du);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c4c0du);
    s3_instruction(c, 0x004c4c0du, 1u, 0x51ull, 0x0ull);
    {   /* 004c4c0d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4c0eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c4c0e MOV ECX,ESP */
    s3_instruction(c, 0x004c4c10u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c4c10 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c4c13u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4c14u, 5u, 0xfffca049e8ull, 0x0ull);
    {   /* 004c4c14 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c19u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c4c19u);
    s3_instruction(c, 0x004c4c19u, 6u, 0xfffffbc0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbc0u);  /* 004c4c19 LEA EAX,dword ptr [EBP + -0x440] */
    s3_instruction(c, 0x004c4c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4c20u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c4c20 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c4c24u, 5u, 0xfff41849e8ull, 0x0ull);
    {   /* 004c4c24 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c29u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c4c29u);
    s3_instruction(c, 0x004c4c29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4c29 MOV ECX,EAX */
    s3_instruction(c, 0x004c4c2bu, 5u, 0xfff3da50e8ull, 0x0ull);
    {   /* 004c4c2b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c30u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c4c30u);
    s3_instruction(c, 0x004c4c30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4c30 MOV ECX,EAX */
    s3_instruction(c, 0x004c4c32u, 5u, 0xfff3ee5ce8ull, 0x0ull);
    {   /* 004c4c32 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c37u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c4c37u);
    s3_instruction(c, 0x004c4c37u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4c37 MOV ECX,EAX */
    s3_instruction(c, 0x004c4c39u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c4c39 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c4c3du, 5u, 0xfff3e670e8ull, 0x0ull);
    {   /* 004c4c3d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c42u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c4c42u);
    s3_instruction(c, 0x004c4c42u, 6u, 0xffffff048589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(c->r[0]));  /* 004c4c42 MOV dword ptr [EBP + -0xfc],EAX */
    s3_instruction(c, 0x004c4c48u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 004c4c48 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x004c4c4eu, 6u, 0xc88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc8u);  /* 004c4c4e LEA ECX,dword ptr [EDI + 0xc8] */
    s3_instruction(c, 0x004c4c54u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4c54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4c55u, 5u, 0xfff598cde8ull, 0x0ull);
    {   /* 004c4c55 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c5au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c4c5au);
    s3_instruction(c, 0x004c4c5au, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4c5a CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4c5cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4c6b; }  /* 004c4c5c JGE 0x4c4c6b */
    s3_instruction(c, 0x004c4c5eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c4c5e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c4c63u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4c6b; }  /* 004c4c63 JE 0x4c4c6b */
    s3_instruction(c, 0x004c4c65u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4c65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4c66u, 5u, 0x59b179e8ull, 0x0ull);
    {   /* 004c4c66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4c6bu);
L_004c4c6b: ;
    s3_instruction(c, 0x004c4c6bu, 6u, 0xfffffbc0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbc0u);  /* 004c4c6b LEA EAX,dword ptr [EBP + -0x440] */
    s3_instruction(c, 0x004c4c71u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4c72u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c4c72 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c4c76u, 5u, 0xfff3dca2e8ull, 0x0ull);
    {   /* 004c4c76 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c7bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4c7bu);
    s3_instruction(c, 0x004c4c7bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4c7b CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4c7du, 1u, 0x59ull, 0x0ull);
    {   /* 004c4c7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4c7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4c86; }  /* 004c4c7e JGE 0x4c4c86 */
    s3_instruction(c, 0x004c4c80u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4c81u, 5u, 0x59b15ee8ull, 0x0ull);
    {   /* 004c4c81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4c86u);
L_004c4c86: ;
    s3_instruction(c, 0x004c4c86u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004c4c86 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004c4c89u, 5u, 0xfff3e10ce8ull, 0x0ull);
    {   /* 004c4c89 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c8eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c4c8eu);
    s3_instruction(c, 0x004c4c8eu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 004c4c8e LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x004c4c94u, 5u, 0xfff3e101e8ull, 0x0ull);
    {   /* 004c4c94 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4c99u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c4c99u);
    s3_instruction(c, 0x004c4c99u, 6u, 0xfffffd90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd90u);  /* 004c4c99 LEA EAX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x004c4c9fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4c9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ca0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004c4ca0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004c4ca3u, 5u, 0xfff3dc75e8ull, 0x0ull);
    {   /* 004c4ca3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ca8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4ca8u);
    s3_instruction(c, 0x004c4ca8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4ca8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4caau, 1u, 0x59ull, 0x0ull);
    {   /* 004c4caa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4cabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4cb3; }  /* 004c4cab JGE 0x4c4cb3 */
    s3_instruction(c, 0x004c4cadu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4cad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4caeu, 5u, 0x59b131e8ull, 0x0ull);
    {   /* 004c4cae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4cb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4cb3u);
L_004c4cb3: ;
    s3_instruction(c, 0x004c4cb3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c4cb3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4cb7u, 6u, 0xfffffdc0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc0u);  /* 004c4cb7 LEA EAX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x004c4cbdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4cbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4cbeu, 5u, 0xfff3dc5ae8ull, 0x0ull);
    {   /* 004c4cbe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4cc3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4cc3u);
    s3_instruction(c, 0x004c4cc3u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4cc3 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4cc5u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4cc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4cc6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4cce; }  /* 004c4cc6 JGE 0x4c4cce */
    s3_instruction(c, 0x004c4cc8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4cc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4cc9u, 5u, 0x59b116e8ull, 0x0ull);
    {   /* 004c4cc9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4cceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4cceu);
L_004c4cce: ;
    s3_instruction(c, 0x004c4cceu, 1u, 0x56ull, 0x0ull);
    {   /* 004c4cce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ccfu, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 004c4ccf LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x004c4cd5u, 5u, 0xfff3e2abe8ull, 0x0ull);
    {   /* 004c4cd5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4cdau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4cdau);
    s3_instruction(c, 0x004c4cdau, 1u, 0x56ull, 0x0ull);
    {   /* 004c4cda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4cdbu, 6u, 0xfffffc908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc90u);  /* 004c4cdb LEA ECX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x004c4ce1u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 004c4ce1 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c4ce8u, 5u, 0xfff3e298e8ull, 0x0ull);
    {   /* 004c4ce8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4cedu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4cedu);
    s3_instruction(c, 0x004c4cedu, 1u, 0x53ull, 0x0ull);
    {   /* 004c4ced PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ceeu, 1u, 0x53ull, 0x0ull);
    {   /* 004c4cee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4cefu, 6u, 0xfffffda0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda0u);  /* 004c4cef LEA EAX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x004c4cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4cf6u, 6u, 0xfffffc90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc90u);  /* 004c4cf6 LEA EAX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x004c4cfcu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4cfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4cfdu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 004c4cfd LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x004c4d03u, 5u, 0xacb68ull, 0x0ull);
    {   /* 004c4d03 PUSH 0xacb */
        uint32_t v_ = 0xacbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d08u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d09u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c4d09 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c4d0du, 5u, 0x2d9af3e8ull, 0x0ull);
    {   /* 004c4d0d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d12u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c4d12u);
    s3_instruction(c, 0x004c4d12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4d12 MOV ECX,EAX */
    s3_instruction(c, 0x004c4d14u, 5u, 0xfff41579e8ull, 0x0ull);
    {   /* 004c4d14 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d19u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c4d19u);
    s3_instruction(c, 0x004c4d19u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d1au, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 004c4d1a LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x004c4d20u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d21u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c4d21 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c4d27u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004c4d27 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c4d2bu, 5u, 0xfff7f54be8ull, 0x0ull);
    {   /* 004c4d2b CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d30u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c4d30u);
    s3_instruction(c, 0x004c4d30u, 1u, 0x51ull, 0x0ull);
    {   /* 004c4d30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d31u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c4d31 MOV ECX,ESP */
    s3_instruction(c, 0x004c4d33u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c4d33 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c4d36u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d37u, 5u, 0xfffc9f26e8ull, 0x0ull);
    {   /* 004c4d37 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d3cu);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c4d3cu);
    s3_instruction(c, 0x004c4d3cu, 6u, 0xfffffc20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc20u);  /* 004c4d3c LEA EAX,dword ptr [EBP + -0x3e0] */
    s3_instruction(c, 0x004c4d42u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d43u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004c4d43 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c4d47u, 5u, 0xfff41726e8ull, 0x0ull);
    {   /* 004c4d47 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d4cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c4d4cu);
    s3_instruction(c, 0x004c4d4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4d4c MOV ECX,EAX */
    s3_instruction(c, 0x004c4d4eu, 5u, 0xfff3d92de8ull, 0x0ull);
    {   /* 004c4d4e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d53u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c4d53u);
    s3_instruction(c, 0x004c4d53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4d53 MOV ECX,EAX */
    s3_instruction(c, 0x004c4d55u, 5u, 0xfff3ed39e8ull, 0x0ull);
    {   /* 004c4d55 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d5au);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c4d5au);
    s3_instruction(c, 0x004c4d5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4d5a MOV ECX,EAX */
    s3_instruction(c, 0x004c4d5cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004c4d5c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004c4d60u, 5u, 0xfff3e54de8ull, 0x0ull);
    {   /* 004c4d60 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d65u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c4d65u);
    s3_instruction(c, 0x004c4d65u, 3u, 0x844589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[0]));  /* 004c4d65 MOV dword ptr [EBP + -0x7c],EAX */
    s3_instruction(c, 0x004c4d68u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004c4d68 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004c4d6bu, 6u, 0xcc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xccu);  /* 004c4d6b LEA ECX,dword ptr [EDI + 0xcc] */
    s3_instruction(c, 0x004c4d71u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d72u, 5u, 0xfff597b0e8ull, 0x0ull);
    {   /* 004c4d72 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d77u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c4d77u);
    s3_instruction(c, 0x004c4d77u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4d77 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4d79u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4d88; }  /* 004c4d79 JGE 0x4c4d88 */
    s3_instruction(c, 0x004c4d7bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c4d7b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c4d80u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4d88; }  /* 004c4d80 JE 0x4c4d88 */
    s3_instruction(c, 0x004c4d82u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d83u, 5u, 0x59b05ce8ull, 0x0ull);
    {   /* 004c4d83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4d88u);
L_004c4d88: ;
    s3_instruction(c, 0x004c4d88u, 6u, 0xfffffc20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc20u);  /* 004c4d88 LEA EAX,dword ptr [EBP + -0x3e0] */
    s3_instruction(c, 0x004c4d8eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d8fu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004c4d8f MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c4d93u, 5u, 0xfff3db85e8ull, 0x0ull);
    {   /* 004c4d93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4d98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4d98u);
    s3_instruction(c, 0x004c4d98u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4d98 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4d9au, 1u, 0x59ull, 0x0ull);
    {   /* 004c4d9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4d9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4da3; }  /* 004c4d9b JGE 0x4c4da3 */
    s3_instruction(c, 0x004c4d9du, 1u, 0x50ull, 0x0ull);
    {   /* 004c4d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4d9eu, 5u, 0x59b041e8ull, 0x0ull);
    {   /* 004c4d9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4da3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4da3u);
L_004c4da3: ;
    s3_instruction(c, 0x004c4da3u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 004c4da3 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x004c4da9u, 5u, 0xfff3dfece8ull, 0x0ull);
    {   /* 004c4da9 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4daeu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c4daeu);
    s3_instruction(c, 0x004c4daeu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 004c4dae LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x004c4db4u, 5u, 0xfff3dfe1e8ull, 0x0ull);
    {   /* 004c4db4 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4db9u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c4db9u);
    s3_instruction(c, 0x004c4db9u, 6u, 0xfffffc90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc90u);  /* 004c4db9 LEA EAX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x004c4dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4dc0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c4dc0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c4dc4u, 5u, 0xfff3db54e8ull, 0x0ull);
    {   /* 004c4dc4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4dc9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4dc9u);
    s3_instruction(c, 0x004c4dc9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4dc9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4dcbu, 1u, 0x59ull, 0x0ull);
    {   /* 004c4dcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4dccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4dd4; }  /* 004c4dcc JGE 0x4c4dd4 */
    s3_instruction(c, 0x004c4dceu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4dce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4dcfu, 5u, 0x59b010e8ull, 0x0ull);
    {   /* 004c4dcf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4dd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4dd4u);
L_004c4dd4: ;
    s3_instruction(c, 0x004c4dd4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c4dd4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4dd8u, 6u, 0xfffffda0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda0u);  /* 004c4dd8 LEA EAX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x004c4ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ddfu, 5u, 0xfff3db39e8ull, 0x0ull);
    {   /* 004c4ddf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4de4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4de4u);
    s3_instruction(c, 0x004c4de4u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4de4 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4de6u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4de6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4de7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4def; }  /* 004c4de7 JGE 0x4c4def */
    s3_instruction(c, 0x004c4de9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4de9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4deau, 5u, 0x59aff5e8ull, 0x0ull);
    {   /* 004c4dea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4defu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4defu);
L_004c4def: ;
    s3_instruction(c, 0x004c4defu, 1u, 0x56ull, 0x0ull);
    {   /* 004c4def PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4df0u, 6u, 0xfffffd808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 004c4df0 LEA ECX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x004c4df6u, 5u, 0xfff3e18ae8ull, 0x0ull);
    {   /* 004c4df6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4dfbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4dfbu);
    s3_instruction(c, 0x004c4dfbu, 1u, 0x56ull, 0x0ull);
    {   /* 004c4dfb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4dfcu, 6u, 0xfffffca08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca0u);  /* 004c4dfc LEA ECX,dword ptr [EBP + -0x360] */
    s3_instruction(c, 0x004c4e02u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 004c4e02 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c4e09u, 5u, 0xfff3e177e8ull, 0x0ull);
    {   /* 004c4e09 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e0eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4e0eu);
    s3_instruction(c, 0x004c4e0eu, 1u, 0x53ull, 0x0ull);
    {   /* 004c4e0e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e0fu, 1u, 0x53ull, 0x0ull);
    {   /* 004c4e0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e10u, 6u, 0xfffffd80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd80u);  /* 004c4e10 LEA EAX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x004c4e16u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e17u, 6u, 0xfffffca0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca0u);  /* 004c4e17 LEA EAX,dword ptr [EBP + -0x360] */
    s3_instruction(c, 0x004c4e1du, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e1eu, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 004c4e1e LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x004c4e24u, 5u, 0xacc68ull, 0x0ull);
    {   /* 004c4e24 PUSH 0xacc */
        uint32_t v_ = 0xaccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e29u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e2au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c4e2a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c4e2eu, 5u, 0x2d99d2e8ull, 0x0ull);
    {   /* 004c4e2e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e33u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c4e33u);
    s3_instruction(c, 0x004c4e33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4e33 MOV ECX,EAX */
    s3_instruction(c, 0x004c4e35u, 5u, 0xfff41458e8ull, 0x0ull);
    {   /* 004c4e35 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e3au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c4e3au);
    s3_instruction(c, 0x004c4e3au, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e3bu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 004c4e3b LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004c4e41u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e42u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c4e42 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c4e48u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004c4e48 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004c4e4cu, 5u, 0xfff7f42ae8ull, 0x0ull);
    {   /* 004c4e4c CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e51u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c4e51u);
    s3_instruction(c, 0x004c4e51u, 1u, 0x51ull, 0x0ull);
    {   /* 004c4e51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e52u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c4e52 MOV ECX,ESP */
    s3_instruction(c, 0x004c4e54u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c4e54 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c4e57u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e58u, 5u, 0xfffc9e05e8ull, 0x0ull);
    {   /* 004c4e58 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e5du);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c4e5du);
    s3_instruction(c, 0x004c4e5du, 6u, 0xfffffb80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb80u);  /* 004c4e5d LEA EAX,dword ptr [EBP + -0x480] */
    s3_instruction(c, 0x004c4e63u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e64u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c4e64 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c4e68u, 5u, 0xfff41605e8ull, 0x0ull);
    {   /* 004c4e68 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e6du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c4e6du);
    s3_instruction(c, 0x004c4e6du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4e6d MOV ECX,EAX */
    s3_instruction(c, 0x004c4e6fu, 5u, 0xfff3d80ce8ull, 0x0ull);
    {   /* 004c4e6f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e74u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c4e74u);
    s3_instruction(c, 0x004c4e74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4e74 MOV ECX,EAX */
    s3_instruction(c, 0x004c4e76u, 5u, 0xfff3ec18e8ull, 0x0ull);
    {   /* 004c4e76 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e7bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c4e7bu);
    s3_instruction(c, 0x004c4e7bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4e7b MOV ECX,EAX */
    s3_instruction(c, 0x004c4e7du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004c4e7d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004c4e81u, 5u, 0xfff3e42ce8ull, 0x0ull);
    {   /* 004c4e81 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e86u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c4e86u);
    s3_instruction(c, 0x004c4e86u, 6u, 0xffffff348589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[0]));  /* 004c4e86 MOV dword ptr [EBP + -0xcc],EAX */
    s3_instruction(c, 0x004c4e8cu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 004c4e8c LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x004c4e92u, 6u, 0xd08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd0u);  /* 004c4e92 LEA ECX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x004c4e98u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4e98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4e99u, 5u, 0xfff59689e8ull, 0x0ull);
    {   /* 004c4e99 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4e9eu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c4e9eu);
    s3_instruction(c, 0x004c4e9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4e9e CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4ea0u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4eaf; }  /* 004c4ea0 JGE 0x4c4eaf */
    s3_instruction(c, 0x004c4ea2u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c4ea2 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c4ea7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4eaf; }  /* 004c4ea7 JE 0x4c4eaf */
    s3_instruction(c, 0x004c4ea9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4eaau, 5u, 0x59af35e8ull, 0x0ull);
    {   /* 004c4eaa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4eafu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4eafu);
L_004c4eaf: ;
    s3_instruction(c, 0x004c4eafu, 6u, 0xfffffb80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb80u);  /* 004c4eaf LEA EAX,dword ptr [EBP + -0x480] */
    s3_instruction(c, 0x004c4eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4eb6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004c4eb6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004c4ebau, 5u, 0xfff3da5ee8ull, 0x0ull);
    {   /* 004c4eba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ebfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4ebfu);
    s3_instruction(c, 0x004c4ebfu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4ebf CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4ec1u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4ec1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4ec2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4eca; }  /* 004c4ec2 JGE 0x4c4eca */
    s3_instruction(c, 0x004c4ec4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ec5u, 5u, 0x59af1ae8ull, 0x0ull);
    {   /* 004c4ec5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ecau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4ecau);
L_004c4eca: ;
    s3_instruction(c, 0x004c4ecau, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 004c4eca LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004c4ed0u, 5u, 0xfff3dec5e8ull, 0x0ull);
    {   /* 004c4ed0 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ed5u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c4ed5u);
    s3_instruction(c, 0x004c4ed5u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 004c4ed5 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x004c4edbu, 5u, 0xfff3debae8ull, 0x0ull);
    {   /* 004c4edb CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ee0u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c4ee0u);
    s3_instruction(c, 0x004c4ee0u, 6u, 0xfffffca0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca0u);  /* 004c4ee0 LEA EAX,dword ptr [EBP + -0x360] */
    s3_instruction(c, 0x004c4ee6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ee6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ee7u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c4ee7 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c4eebu, 5u, 0xfff3da2de8ull, 0x0ull);
    {   /* 004c4eeb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ef0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4ef0u);
    s3_instruction(c, 0x004c4ef0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4ef0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4ef2u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4ef2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4ef3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4efb; }  /* 004c4ef3 JGE 0x4c4efb */
    s3_instruction(c, 0x004c4ef5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4ef6u, 5u, 0x59aee9e8ull, 0x0ull);
    {   /* 004c4ef6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4efbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4efbu);
L_004c4efb: ;
    s3_instruction(c, 0x004c4efbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c4efb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c4effu, 6u, 0xfffffd80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd80u);  /* 004c4eff LEA EAX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x004c4f05u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f06u, 5u, 0xfff3da12e8ull, 0x0ull);
    {   /* 004c4f06 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f0bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4f0bu);
    s3_instruction(c, 0x004c4f0bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4f0b CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4f0du, 1u, 0x59ull, 0x0ull);
    {   /* 004c4f0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4f0eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4f16; }  /* 004c4f0e JGE 0x4c4f16 */
    s3_instruction(c, 0x004c4f10u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f11u, 5u, 0x59aecee8ull, 0x0ull);
    {   /* 004c4f11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4f16u);
L_004c4f16: ;
    s3_instruction(c, 0x004c4f16u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4f16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f17u, 6u, 0xfffffd608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd60u);  /* 004c4f17 LEA ECX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x004c4f1du, 5u, 0xfff3e063e8ull, 0x0ull);
    {   /* 004c4f1d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f22u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4f22u);
    s3_instruction(c, 0x004c4f22u, 1u, 0x56ull, 0x0ull);
    {   /* 004c4f22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f23u, 6u, 0xfffffd008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd00u);  /* 004c4f23 LEA ECX,dword ptr [EBP + -0x300] */
    s3_instruction(c, 0x004c4f29u, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 004c4f29 MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004c4f30u, 5u, 0xfff3e050e8ull, 0x0ull);
    {   /* 004c4f30 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f35u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c4f35u);
    s3_instruction(c, 0x004c4f35u, 1u, 0x53ull, 0x0ull);
    {   /* 004c4f35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f36u, 1u, 0x53ull, 0x0ull);
    {   /* 004c4f36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f37u, 6u, 0xfffffd60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd60u);  /* 004c4f37 LEA EAX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x004c4f3du, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f3eu, 6u, 0xfffffd00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd00u);  /* 004c4f3e LEA EAX,dword ptr [EBP + -0x300] */
    s3_instruction(c, 0x004c4f44u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f45u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 004c4f45 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x004c4f4bu, 5u, 0xacd68ull, 0x0ull);
    {   /* 004c4f4b PUSH 0xacd */
        uint32_t v_ = 0xacdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f50u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f51u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004c4f51 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004c4f55u, 5u, 0x2d98abe8ull, 0x0ull);
    {   /* 004c4f55 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f5au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c4f5au);
    s3_instruction(c, 0x004c4f5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4f5a MOV ECX,EAX */
    s3_instruction(c, 0x004c4f5cu, 5u, 0xfff41331e8ull, 0x0ull);
    {   /* 004c4f5c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f61u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c4f61u);
    s3_instruction(c, 0x004c4f61u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f62u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 004c4f62 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x004c4f68u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f69u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c4f69 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c4f6fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 004c4f6f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x004c4f73u, 5u, 0xfff7f303e8ull, 0x0ull);
    {   /* 004c4f73 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f78u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c4f78u);
    s3_instruction(c, 0x004c4f78u, 1u, 0x51ull, 0x0ull);
    {   /* 004c4f78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f79u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c4f79 MOV ECX,ESP */
    s3_instruction(c, 0x004c4f7bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c4f7b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c4f7eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f7fu, 5u, 0xfffc9cdee8ull, 0x0ull);
    {   /* 004c4f7f CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f84u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c4f84u);
    s3_instruction(c, 0x004c4f84u, 6u, 0xfffffc00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc00u);  /* 004c4f84 LEA EAX,dword ptr [EBP + -0x400] */
    s3_instruction(c, 0x004c4f8au, 1u, 0x50ull, 0x0ull);
    {   /* 004c4f8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4f8bu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004c4f8b MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004c4f8fu, 5u, 0xfff414dee8ull, 0x0ull);
    {   /* 004c4f8f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f94u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c4f94u);
    s3_instruction(c, 0x004c4f94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4f94 MOV ECX,EAX */
    s3_instruction(c, 0x004c4f96u, 5u, 0xfff3d6e5e8ull, 0x0ull);
    {   /* 004c4f96 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4f9bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c4f9bu);
    s3_instruction(c, 0x004c4f9bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4f9b MOV ECX,EAX */
    s3_instruction(c, 0x004c4f9du, 5u, 0xfff3eaf1e8ull, 0x0ull);
    {   /* 004c4f9d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4fa2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c4fa2u);
    s3_instruction(c, 0x004c4fa2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c4fa2 MOV ECX,EAX */
    s3_instruction(c, 0x004c4fa4u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004c4fa4 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004c4fa8u, 5u, 0xfff3e305e8ull, 0x0ull);
    {   /* 004c4fa8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4fadu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c4fadu);
    s3_instruction(c, 0x004c4fadu, 6u, 0xffffff6c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff6cu), (uint32_t)(c->r[0]));  /* 004c4fad MOV dword ptr [EBP + -0x94],EAX */
    s3_instruction(c, 0x004c4fb3u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 004c4fb3 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x004c4fb9u, 6u, 0xd48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd4u);  /* 004c4fb9 LEA ECX,dword ptr [EDI + 0xd4] */
    s3_instruction(c, 0x004c4fbfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4fbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4fc0u, 5u, 0xfff59562e8ull, 0x0ull);
    {   /* 004c4fc0 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4fc5u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c4fc5u);
    s3_instruction(c, 0x004c4fc5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4fc5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4fc7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4fd6; }  /* 004c4fc7 JGE 0x4c4fd6 */
    s3_instruction(c, 0x004c4fc9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c4fc9 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c4fceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c4fd6; }  /* 004c4fce JE 0x4c4fd6 */
    s3_instruction(c, 0x004c4fd0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c4fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4fd1u, 5u, 0x59ae0ee8ull, 0x0ull);
    {   /* 004c4fd1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4fd6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4fd6u);
L_004c4fd6: ;
    s3_instruction(c, 0x004c4fd6u, 6u, 0xfffffc00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc00u);  /* 004c4fd6 LEA EAX,dword ptr [EBP + -0x400] */
    s3_instruction(c, 0x004c4fdcu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4fdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4fddu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004c4fdd MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004c4fe1u, 5u, 0xfff3d937e8ull, 0x0ull);
    {   /* 004c4fe1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4fe6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c4fe6u);
    s3_instruction(c, 0x004c4fe6u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c4fe6 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c4fe8u, 1u, 0x59ull, 0x0ull);
    {   /* 004c4fe8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c4fe9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c4ff1; }  /* 004c4fe9 JGE 0x4c4ff1 */
    s3_instruction(c, 0x004c4febu, 1u, 0x50ull, 0x0ull);
    {   /* 004c4feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c4fecu, 5u, 0x59adf3e8ull, 0x0ull);
    {   /* 004c4fec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ff1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c4ff1u);
L_004c4ff1: ;
    s3_instruction(c, 0x004c4ff1u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 004c4ff1 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x004c4ff7u, 5u, 0xfff3dd9ee8ull, 0x0ull);
    {   /* 004c4ff7 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c4ffcu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c4ffcu);
    s3_instruction(c, 0x004c4ffcu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 004c4ffc LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x004c5002u, 5u, 0xfff3dd93e8ull, 0x0ull);
    {   /* 004c5002 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5007u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c5007u);
    s3_instruction(c, 0x004c5007u, 6u, 0xfffffd00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd00u);  /* 004c5007 LEA EAX,dword ptr [EBP + -0x300] */
    s3_instruction(c, 0x004c500du, 1u, 0x50ull, 0x0ull);
    {   /* 004c500d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c500eu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004c500e MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004c5012u, 5u, 0xfff3d906e8ull, 0x0ull);
    {   /* 004c5012 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5017u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5017u);
    s3_instruction(c, 0x004c5017u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5017 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5019u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5019 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c501au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5022; }  /* 004c501a JGE 0x4c5022 */
    s3_instruction(c, 0x004c501cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c501c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c501du, 5u, 0x59adc2e8ull, 0x0ull);
    {   /* 004c501d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5022u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5022u);
L_004c5022: ;
    s3_instruction(c, 0x004c5022u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5022 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5026u, 6u, 0xfffffd60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd60u);  /* 004c5026 LEA EAX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x004c502cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c502c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c502du, 5u, 0xfff3d8ebe8ull, 0x0ull);
    {   /* 004c502d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5032u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5032u);
    s3_instruction(c, 0x004c5032u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5032 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5034u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5034 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5035u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c503d; }  /* 004c5035 JGE 0x4c503d */
    s3_instruction(c, 0x004c5037u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5038u, 5u, 0x59ada7e8ull, 0x0ull);
    {   /* 004c5038 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c503du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c503du);
L_004c503d: ;
    s3_instruction(c, 0x004c503du, 1u, 0x56ull, 0x0ull);
    {   /* 004c503d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c503eu, 6u, 0xfffffd408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd40u);  /* 004c503e LEA ECX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x004c5044u, 5u, 0xfff3df3ce8ull, 0x0ull);
    {   /* 004c5044 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5049u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c5049u);
    s3_instruction(c, 0x004c5049u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5049 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c504au, 6u, 0xfffffcc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc0u);  /* 004c504a LEA ECX,dword ptr [EBP + -0x340] */
    s3_instruction(c, 0x004c5050u, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 004c5050 MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004c5057u, 5u, 0xfff3df29e8ull, 0x0ull);
    {   /* 004c5057 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c505cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c505cu);
    s3_instruction(c, 0x004c505cu, 1u, 0x53ull, 0x0ull);
    {   /* 004c505c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c505du, 1u, 0x53ull, 0x0ull);
    {   /* 004c505d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c505eu, 6u, 0xfffffd40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd40u);  /* 004c505e LEA EAX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x004c5064u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5064 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5065u, 6u, 0xfffffcc0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc0u);  /* 004c5065 LEA EAX,dword ptr [EBP + -0x340] */
    s3_instruction(c, 0x004c506bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c506b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c506cu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 004c506c LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x004c5072u, 5u, 0xace68ull, 0x0ull);
    {   /* 004c5072 PUSH 0xace */
        uint32_t v_ = 0xaceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5077u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5078u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004c5078 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004c507cu, 5u, 0x2d9784e8ull, 0x0ull);
    {   /* 004c507c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5081u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c5081u);
    s3_instruction(c, 0x004c5081u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5081 MOV ECX,EAX */
    s3_instruction(c, 0x004c5083u, 5u, 0xfff4120ae8ull, 0x0ull);
    {   /* 004c5083 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5088u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c5088u);
    s3_instruction(c, 0x004c5088u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5089u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 004c5089 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x004c508fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c508f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5090u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c5090 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c5096u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004c5096 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004c509au, 5u, 0xfff7f1dce8ull, 0x0ull);
    {   /* 004c509a CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c509fu);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c509fu);
    s3_instruction(c, 0x004c509fu, 1u, 0x51ull, 0x0ull);
    {   /* 004c509f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c50a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c50a0 MOV ECX,ESP */
    s3_instruction(c, 0x004c50a2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c50a2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c50a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c50a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c50a6u, 5u, 0xfffc9bb7e8ull, 0x0ull);
    {   /* 004c50a6 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c50abu);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c50abu);
    s3_instruction(c, 0x004c50abu, 6u, 0xfffffba0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffba0u);  /* 004c50ab LEA EAX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x004c50b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c50b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c50b2u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004c50b2 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004c50b6u, 5u, 0xfff413b7e8ull, 0x0ull);
    {   /* 004c50b6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c50bbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c50bbu);
    s3_instruction(c, 0x004c50bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c50bb MOV ECX,EAX */
    s3_instruction(c, 0x004c50bdu, 5u, 0xfff3d5bee8ull, 0x0ull);
    {   /* 004c50bd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c50c2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c50c2u);
    s3_instruction(c, 0x004c50c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c50c2 MOV ECX,EAX */
    s3_instruction(c, 0x004c50c4u, 5u, 0xfff3e9cae8ull, 0x0ull);
    {   /* 004c50c4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c50c9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c50c9u);
    s3_instruction(c, 0x004c50c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c50c9 MOV ECX,EAX */
    s3_instruction(c, 0x004c50cbu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004c50cb MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x004c50cfu, 5u, 0xfff3e1dee8ull, 0x0ull);
    {   /* 004c50cf CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c50d4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c50d4u);
    s3_instruction(c, 0x004c50d4u, 6u, 0xffffff0c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(c->r[0]));  /* 004c50d4 MOV dword ptr [EBP + -0xf4],EAX */
    s3_instruction(c, 0x004c50dau, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 004c50da LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x004c50e0u, 6u, 0xd88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd8u);  /* 004c50e0 LEA ECX,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x004c50e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c50e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c50e7u, 5u, 0xfff5943be8ull, 0x0ull);
    {   /* 004c50e7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c50ecu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c50ecu);
    s3_instruction(c, 0x004c50ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c50ec CMP EAX,EBX */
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
    s3_instruction(c, 0x004c50eeu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c50fd; }  /* 004c50ee JGE 0x4c50fd */
    s3_instruction(c, 0x004c50f0u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c50f0 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c50f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c50fd; }  /* 004c50f5 JE 0x4c50fd */
    s3_instruction(c, 0x004c50f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c50f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c50f8u, 5u, 0x59ace7e8ull, 0x0ull);
    {   /* 004c50f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c50fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c50fdu);
L_004c50fd: ;
    s3_instruction(c, 0x004c50fdu, 6u, 0xfffffba0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffba0u);  /* 004c50fd LEA EAX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x004c5103u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5103 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5104u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004c5104 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004c5108u, 5u, 0xfff3d810e8ull, 0x0ull);
    {   /* 004c5108 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c510du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c510du);
    s3_instruction(c, 0x004c510du, 2u, 0xc33bull, 0x0ull);
    {   /* 004c510d CMP EAX,EBX */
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
    s3_instruction(c, 0x004c510fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c510f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5110u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5118; }  /* 004c5110 JGE 0x4c5118 */
    s3_instruction(c, 0x004c5112u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5113u, 5u, 0x59accce8ull, 0x0ull);
    {   /* 004c5113 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5118u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5118u);
L_004c5118: ;
    s3_instruction(c, 0x004c5118u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 004c5118 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x004c511eu, 5u, 0xfff3dc77e8ull, 0x0ull);
    {   /* 004c511e CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5123u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c5123u);
    s3_instruction(c, 0x004c5123u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 004c5123 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x004c5129u, 5u, 0xfff3dc6ce8ull, 0x0ull);
    {   /* 004c5129 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c512eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c512eu);
    s3_instruction(c, 0x004c512eu, 6u, 0xfffffcc0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc0u);  /* 004c512e LEA EAX,dword ptr [EBP + -0x340] */
    s3_instruction(c, 0x004c5134u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5135u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 004c5135 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004c5139u, 5u, 0xfff3d7dfe8ull, 0x0ull);
    {   /* 004c5139 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c513eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c513eu);
    s3_instruction(c, 0x004c513eu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c513e CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5140u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5140 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5141u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5149; }  /* 004c5141 JGE 0x4c5149 */
    s3_instruction(c, 0x004c5143u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5144u, 5u, 0x59ac9be8ull, 0x0ull);
    {   /* 004c5144 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5149u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5149u);
L_004c5149: ;
    s3_instruction(c, 0x004c5149u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5149 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c514du, 6u, 0xfffffd40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd40u);  /* 004c514d LEA EAX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x004c5153u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5154u, 5u, 0xfff3d7c4e8ull, 0x0ull);
    {   /* 004c5154 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5159u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5159u);
    s3_instruction(c, 0x004c5159u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5159 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c515bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c515b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c515cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5164; }  /* 004c515c JGE 0x4c5164 */
    s3_instruction(c, 0x004c515eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c515e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c515fu, 5u, 0x59ac80e8ull, 0x0ull);
    {   /* 004c515f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5164u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5164u);
L_004c5164: ;
    s3_instruction(c, 0x004c5164u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5164 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5165u, 6u, 0xfffffd208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd20u);  /* 004c5165 LEA ECX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x004c516bu, 5u, 0xfff3de15e8ull, 0x0ull);
    {   /* 004c516b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5170u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c5170u);
    s3_instruction(c, 0x004c5170u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5171u, 6u, 0xfffffce08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce0u);  /* 004c5171 LEA ECX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x004c5177u, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 004c5177 MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004c517eu, 5u, 0xfff3de02e8ull, 0x0ull);
    {   /* 004c517e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5183u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c5183u);
    s3_instruction(c, 0x004c5183u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5183 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5184u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5184 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5185u, 6u, 0xfffffd20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd20u);  /* 004c5185 LEA EAX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x004c518bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c518b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c518cu, 6u, 0xfffffce0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce0u);  /* 004c518c LEA EAX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x004c5192u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5193u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 004c5193 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x004c5199u, 5u, 0x59a68ull, 0x0ull);
    {   /* 004c5199 PUSH 0x59a */
        uint32_t v_ = 0x59au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c519eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c519e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c519fu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 004c519f MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004c51a3u, 5u, 0x2d965de8ull, 0x0ull);
    {   /* 004c51a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c51a8u);
    s3_instruction(c, 0x004c51a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c51a8 MOV ECX,EAX */
    s3_instruction(c, 0x004c51aau, 5u, 0xfff410e3e8ull, 0x0ull);
    {   /* 004c51aa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51afu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c51afu);
    s3_instruction(c, 0x004c51afu, 1u, 0x50ull, 0x0ull);
    {   /* 004c51af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c51b0u, 6u, 0xfffffefc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffefcu);  /* 004c51b0 LEA EAX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x004c51b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c51b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c51b7u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c51b7 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c51bdu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 004c51bd MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x004c51c1u, 5u, 0xfff7f0b5e8ull, 0x0ull);
    {   /* 004c51c1 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51c6u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c51c6u);
    s3_instruction(c, 0x004c51c6u, 1u, 0x51ull, 0x0ull);
    {   /* 004c51c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c51c7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c51c7 MOV ECX,ESP */
    s3_instruction(c, 0x004c51c9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c51c9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c51ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004c51cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c51cdu, 5u, 0xfffc9a90e8ull, 0x0ull);
    {   /* 004c51cd CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51d2u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c51d2u);
    s3_instruction(c, 0x004c51d2u, 6u, 0xfffffbe0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbe0u);  /* 004c51d2 LEA EAX,dword ptr [EBP + -0x420] */
    s3_instruction(c, 0x004c51d8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c51d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c51d9u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004c51d9 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004c51ddu, 5u, 0xfff41290e8ull, 0x0ull);
    {   /* 004c51dd CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51e2u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c51e2u);
    s3_instruction(c, 0x004c51e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c51e2 MOV ECX,EAX */
    s3_instruction(c, 0x004c51e4u, 5u, 0xfff3d497e8ull, 0x0ull);
    {   /* 004c51e4 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51e9u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c51e9u);
    s3_instruction(c, 0x004c51e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c51e9 MOV ECX,EAX */
    s3_instruction(c, 0x004c51ebu, 5u, 0xfff3e8a3e8ull, 0x0ull);
    {   /* 004c51eb CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51f0u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c51f0u);
    s3_instruction(c, 0x004c51f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c51f0 MOV ECX,EAX */
    s3_instruction(c, 0x004c51f2u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 004c51f2 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x004c51f6u, 5u, 0xfff3e0b7e8ull, 0x0ull);
    {   /* 004c51f6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c51fbu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c51fbu);
    s3_instruction(c, 0x004c51fbu, 6u, 0xffffff548589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[0]));  /* 004c51fb MOV dword ptr [EBP + -0xac],EAX */
    s3_instruction(c, 0x004c5201u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 004c5201 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x004c5207u, 6u, 0xdc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xdcu);  /* 004c5207 LEA ECX,dword ptr [EDI + 0xdc] */
    s3_instruction(c, 0x004c520du, 1u, 0x50ull, 0x0ull);
    {   /* 004c520d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c520eu, 5u, 0xfff59314e8ull, 0x0ull);
    {   /* 004c520e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5213u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5213u);
    s3_instruction(c, 0x004c5213u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5213 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5215u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5224; }  /* 004c5215 JGE 0x4c5224 */
    s3_instruction(c, 0x004c5217u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c5217 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c521cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5224; }  /* 004c521c JE 0x4c5224 */
    s3_instruction(c, 0x004c521eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c521e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c521fu, 5u, 0x59abc0e8ull, 0x0ull);
    {   /* 004c521f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5224u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5224u);
L_004c5224: ;
    s3_instruction(c, 0x004c5224u, 6u, 0xfffffbe0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbe0u);  /* 004c5224 LEA EAX,dword ptr [EBP + -0x420] */
    s3_instruction(c, 0x004c522au, 1u, 0x50ull, 0x0ull);
    {   /* 004c522a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c522bu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004c522b MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004c522fu, 5u, 0xfff3d6e9e8ull, 0x0ull);
    {   /* 004c522f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5234u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5234u);
    s3_instruction(c, 0x004c5234u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5234 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5236u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5236 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5237u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c523f; }  /* 004c5237 JGE 0x4c523f */
    s3_instruction(c, 0x004c5239u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c523au, 5u, 0x59aba5e8ull, 0x0ull);
    {   /* 004c523a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c523fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c523fu);
L_004c523f: ;
    s3_instruction(c, 0x004c523fu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 004c523f LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x004c5245u, 5u, 0xfff3db50e8ull, 0x0ull);
    {   /* 004c5245 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c524au);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c524au);
    s3_instruction(c, 0x004c524au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 004c524a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x004c5250u, 5u, 0xfff3db45e8ull, 0x0ull);
    {   /* 004c5250 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5255u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c5255u);
    s3_instruction(c, 0x004c5255u, 6u, 0xfffffce0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce0u);  /* 004c5255 LEA EAX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x004c525bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c525b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c525cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004c525c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004c5260u, 5u, 0xfff3d6b8e8ull, 0x0ull);
    {   /* 004c5260 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5265u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5265u);
    s3_instruction(c, 0x004c5265u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5265 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5267u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5267 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5268u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5270; }  /* 004c5268 JGE 0x4c5270 */
    s3_instruction(c, 0x004c526au, 1u, 0x50ull, 0x0ull);
    {   /* 004c526a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c526bu, 5u, 0x59ab74e8ull, 0x0ull);
    {   /* 004c526b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5270u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5270u);
L_004c5270: ;
    s3_instruction(c, 0x004c5270u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5270 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5274u, 6u, 0xfffffd20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd20u);  /* 004c5274 LEA EAX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x004c527au, 1u, 0x50ull, 0x0ull);
    {   /* 004c527a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c527bu, 5u, 0xfff3d69de8ull, 0x0ull);
    {   /* 004c527b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5280u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5280u);
    s3_instruction(c, 0x004c5280u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5280 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5282u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5283u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c528b; }  /* 004c5283 JGE 0x4c528b */
    s3_instruction(c, 0x004c5285u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5286u, 5u, 0x59ab59e8ull, 0x0ull);
    {   /* 004c5286 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c528bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c528bu);
L_004c528b: ;
    s3_instruction(c, 0x004c528bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c528b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c528cu, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 004c528c LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x004c5292u, 5u, 0xfff3dceee8ull, 0x0ull);
    {   /* 004c5292 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5297u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c5297u);
    s3_instruction(c, 0x004c5297u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5297 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5298u, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 004c5298 LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x004c529eu, 7u, 0x24fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x24u));  /* 004c529e MOV dword ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c52a5u, 5u, 0xfff3dcdbe8ull, 0x0ull);
    {   /* 004c52a5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c52aau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c52aau);
    s3_instruction(c, 0x004c52aau, 1u, 0x53ull, 0x0ull);
    {   /* 004c52aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52abu, 1u, 0x53ull, 0x0ull);
    {   /* 004c52ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52acu, 6u, 0xfffffde0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde0u);  /* 004c52ac LEA EAX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x004c52b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c52b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52b3u, 6u, 0xfffffdb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb0u);  /* 004c52b3 LEA EAX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x004c52b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c52b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52bau, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004c52ba LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004c52bdu, 5u, 0x59c68ull, 0x0ull);
    {   /* 004c52bd PUSH 0x59c */
        uint32_t v_ = 0x59cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52c2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c52c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52c3u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 004c52c3 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x004c52c7u, 5u, 0x2d9539e8ull, 0x0ull);
    {   /* 004c52c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c52ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c52ccu);
    s3_instruction(c, 0x004c52ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c52cc MOV ECX,EAX */
    s3_instruction(c, 0x004c52ceu, 5u, 0xfff40fbfe8ull, 0x0ull);
    {   /* 004c52ce CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c52d3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c52d3u);
    s3_instruction(c, 0x004c52d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c52d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52d4u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 004c52d4 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x004c52dau, 1u, 0x50ull, 0x0ull);
    {   /* 004c52da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52dbu, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c52db LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c52e1u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 004c52e1 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x004c52e5u, 5u, 0xfff7ef91e8ull, 0x0ull);
    {   /* 004c52e5 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c52eau);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c52eau);
    s3_instruction(c, 0x004c52eau, 1u, 0x51ull, 0x0ull);
    {   /* 004c52ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c52eb MOV ECX,ESP */
    s3_instruction(c, 0x004c52edu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c52ed MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c52f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c52f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52f1u, 5u, 0xfffc996ce8ull, 0x0ull);
    {   /* 004c52f1 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c52f6u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c52f6u);
    s3_instruction(c, 0x004c52f6u, 6u, 0xfffffc70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc70u);  /* 004c52f6 LEA EAX,dword ptr [EBP + -0x390] */
    s3_instruction(c, 0x004c52fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004c52fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c52fdu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 004c52fd MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x004c5301u, 5u, 0xfff4116ce8ull, 0x0ull);
    {   /* 004c5301 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5306u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c5306u);
    s3_instruction(c, 0x004c5306u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5306 MOV ECX,EAX */
    s3_instruction(c, 0x004c5308u, 5u, 0xfff3d373e8ull, 0x0ull);
    {   /* 004c5308 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c530du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c530du);
    s3_instruction(c, 0x004c530du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c530d MOV ECX,EAX */
    s3_instruction(c, 0x004c530fu, 5u, 0xfff3e77fe8ull, 0x0ull);
    {   /* 004c530f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5314u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c5314u);
    s3_instruction(c, 0x004c5314u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5314 MOV ECX,EAX */
    s3_instruction(c, 0x004c5316u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 004c5316 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x004c531au, 5u, 0xfff3df93e8ull, 0x0ull);
    {   /* 004c531a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c531fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c531fu);
    s3_instruction(c, 0x004c531fu, 6u, 0xffffff1c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff1cu), (uint32_t)(c->r[0]));  /* 004c531f MOV dword ptr [EBP + -0xe4],EAX */
    s3_instruction(c, 0x004c5325u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 004c5325 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x004c532bu, 6u, 0xe08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe0u);  /* 004c532b LEA ECX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x004c5331u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5332u, 5u, 0xfff591f0e8ull, 0x0ull);
    {   /* 004c5332 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5337u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5337u);
    s3_instruction(c, 0x004c5337u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5337 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5339u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5348; }  /* 004c5339 JGE 0x4c5348 */
    s3_instruction(c, 0x004c533bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c533b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c5340u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5348; }  /* 004c5340 JE 0x4c5348 */
    s3_instruction(c, 0x004c5342u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5342 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5343u, 5u, 0x59aa9ce8ull, 0x0ull);
    {   /* 004c5343 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5348u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5348u);
L_004c5348: ;
    s3_instruction(c, 0x004c5348u, 6u, 0xfffffc70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc70u);  /* 004c5348 LEA EAX,dword ptr [EBP + -0x390] */
    s3_instruction(c, 0x004c534eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c534e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c534fu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 004c534f MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x004c5353u, 5u, 0xfff3d5c5e8ull, 0x0ull);
    {   /* 004c5353 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5358u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5358u);
    s3_instruction(c, 0x004c5358u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5358 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c535au, 1u, 0x59ull, 0x0ull);
    {   /* 004c535a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c535bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5363; }  /* 004c535b JGE 0x4c5363 */
    s3_instruction(c, 0x004c535du, 1u, 0x50ull, 0x0ull);
    {   /* 004c535d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c535eu, 5u, 0x59aa81e8ull, 0x0ull);
    {   /* 004c535e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5363u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5363u);
L_004c5363: ;
    s3_instruction(c, 0x004c5363u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 004c5363 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x004c5369u, 5u, 0xfff3da2ce8ull, 0x0ull);
    {   /* 004c5369 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c536eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c536eu);
    s3_instruction(c, 0x004c536eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 004c536e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004c5371u, 5u, 0xfff3da24e8ull, 0x0ull);
    {   /* 004c5371 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5376u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c5376u);
    s3_instruction(c, 0x004c5376u, 6u, 0xfffffdb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb0u);  /* 004c5376 LEA EAX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x004c537cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c537c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c537du, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c537d MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c5381u, 5u, 0xfff3d597e8ull, 0x0ull);
    {   /* 004c5381 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5386u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5386u);
    s3_instruction(c, 0x004c5386u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5386 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5388u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5389u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5391; }  /* 004c5389 JGE 0x4c5391 */
    s3_instruction(c, 0x004c538bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c538b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c538cu, 5u, 0x59aa53e8ull, 0x0ull);
    {   /* 004c538c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5391u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5391u);
L_004c5391: ;
    s3_instruction(c, 0x004c5391u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5391 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5395u, 6u, 0xfffffde0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde0u);  /* 004c5395 LEA EAX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x004c539bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c539b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c539cu, 5u, 0xfff3d57ce8ull, 0x0ull);
    {   /* 004c539c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c53a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c53a1u);
    s3_instruction(c, 0x004c53a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c53a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c53a3u, 1u, 0x59ull, 0x0ull);
    {   /* 004c53a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c53a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c53ac; }  /* 004c53a4 JGE 0x4c53ac */
    s3_instruction(c, 0x004c53a6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c53a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53a7u, 5u, 0x59aa38e8ull, 0x0ull);
    {   /* 004c53a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c53acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c53acu);
L_004c53ac: ;
    s3_instruction(c, 0x004c53acu, 1u, 0x56ull, 0x0ull);
    {   /* 004c53ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53adu, 6u, 0xfffffd508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd50u);  /* 004c53ad LEA ECX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x004c53b3u, 5u, 0xfff3dbcde8ull, 0x0ull);
    {   /* 004c53b3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c53b8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c53b8u);
    s3_instruction(c, 0x004c53b8u, 1u, 0x56ull, 0x0ull);
    {   /* 004c53b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53b9u, 6u, 0xfffffd708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd70u);  /* 004c53b9 LEA ECX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x004c53bfu, 7u, 0x2afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2au));  /* 004c53bf MOV dword ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x004c53c6u, 5u, 0xfff3dbbae8ull, 0x0ull);
    {   /* 004c53c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c53cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c53cbu);
    s3_instruction(c, 0x004c53cbu, 1u, 0x53ull, 0x0ull);
    {   /* 004c53cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53ccu, 1u, 0x53ull, 0x0ull);
    {   /* 004c53cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53cdu, 6u, 0xfffffd50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd50u);  /* 004c53cd LEA EAX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x004c53d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c53d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53d4u, 6u, 0xfffffd70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd70u);  /* 004c53d4 LEA EAX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x004c53dau, 1u, 0x50ull, 0x0ull);
    {   /* 004c53da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53dbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 004c53db LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004c53deu, 5u, 0x59e68ull, 0x0ull);
    {   /* 004c53de PUSH 0x59e */
        uint32_t v_ = 0x59eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53e3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c53e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53e4u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 004c53e4 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x004c53e8u, 5u, 0x2d9418e8ull, 0x0ull);
    {   /* 004c53e8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c53edu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c53edu);
    s3_instruction(c, 0x004c53edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c53ed MOV ECX,EAX */
    s3_instruction(c, 0x004c53efu, 5u, 0xfff40e9ee8ull, 0x0ull);
    {   /* 004c53ef CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c53f4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c53f4u);
    s3_instruction(c, 0x004c53f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c53f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53f5u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c53f5 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c53f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c53f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c53f9u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c53f9 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c53ffu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 004c53ff MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x004c5403u, 5u, 0xfff7ee73e8ull, 0x0ull);
    {   /* 004c5403 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5408u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c5408u);
    s3_instruction(c, 0x004c5408u, 1u, 0x51ull, 0x0ull);
    {   /* 004c5408 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5409u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c5409 MOV ECX,ESP */
    s3_instruction(c, 0x004c540bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c540b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c540eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c540e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c540fu, 5u, 0xfffc984ee8ull, 0x0ull);
    {   /* 004c540f CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5414u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c5414u);
    s3_instruction(c, 0x004c5414u, 6u, 0xfffffc50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc50u);  /* 004c5414 LEA EAX,dword ptr [EBP + -0x3b0] */
    s3_instruction(c, 0x004c541au, 1u, 0x50ull, 0x0ull);
    {   /* 004c541a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c541bu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 004c541b MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x004c541fu, 5u, 0xfff4104ee8ull, 0x0ull);
    {   /* 004c541f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5424u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c5424u);
    s3_instruction(c, 0x004c5424u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5424 MOV ECX,EAX */
    s3_instruction(c, 0x004c5426u, 5u, 0xfff3d255e8ull, 0x0ull);
    {   /* 004c5426 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c542bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c542bu);
    s3_instruction(c, 0x004c542bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c542b MOV ECX,EAX */
    s3_instruction(c, 0x004c542du, 5u, 0xfff3e661e8ull, 0x0ull);
    {   /* 004c542d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5432u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c5432u);
    s3_instruction(c, 0x004c5432u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5432 MOV ECX,EAX */
    s3_instruction(c, 0x004c5434u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 004c5434 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x004c5438u, 5u, 0xfff3de75e8ull, 0x0ull);
    {   /* 004c5438 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c543du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c543du);
    s3_instruction(c, 0x004c543du, 3u, 0x904589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[0]));  /* 004c543d MOV dword ptr [EBP + -0x70],EAX */
    s3_instruction(c, 0x004c5440u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004c5440 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004c5443u, 6u, 0xe48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe4u);  /* 004c5443 LEA ECX,dword ptr [EDI + 0xe4] */
    s3_instruction(c, 0x004c5449u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5449 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c544au, 5u, 0xfff590d8e8ull, 0x0ull);
    {   /* 004c544a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c544fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c544fu);
    s3_instruction(c, 0x004c544fu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c544f CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5451u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5460; }  /* 004c5451 JGE 0x4c5460 */
    s3_instruction(c, 0x004c5453u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c5453 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c5458u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5460; }  /* 004c5458 JE 0x4c5460 */
    s3_instruction(c, 0x004c545au, 1u, 0x50ull, 0x0ull);
    {   /* 004c545a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c545bu, 5u, 0x59a984e8ull, 0x0ull);
    {   /* 004c545b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5460u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5460u);
L_004c5460: ;
    s3_instruction(c, 0x004c5460u, 6u, 0xfffffc50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc50u);  /* 004c5460 LEA EAX,dword ptr [EBP + -0x3b0] */
    s3_instruction(c, 0x004c5466u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5466 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5467u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 004c5467 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x004c546bu, 5u, 0xfff3d4ade8ull, 0x0ull);
    {   /* 004c546b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5470u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5470u);
    s3_instruction(c, 0x004c5470u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5470 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5472u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5472 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5473u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c547b; }  /* 004c5473 JGE 0x4c547b */
    s3_instruction(c, 0x004c5475u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5475 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5476u, 5u, 0x59a969e8ull, 0x0ull);
    {   /* 004c5476 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c547bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c547bu);
L_004c547b: ;
    s3_instruction(c, 0x004c547bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004c547b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c547eu, 5u, 0xfff3d917e8ull, 0x0ull);
    {   /* 004c547e CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5483u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c5483u);
    s3_instruction(c, 0x004c5483u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 004c5483 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004c5486u, 5u, 0xfff3d90fe8ull, 0x0ull);
    {   /* 004c5486 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c548bu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c548bu);
    s3_instruction(c, 0x004c548bu, 6u, 0xfffffd70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd70u);  /* 004c548b LEA EAX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x004c5491u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5492u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 004c5492 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x004c5496u, 5u, 0xfff3d482e8ull, 0x0ull);
    {   /* 004c5496 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c549bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c549bu);
    s3_instruction(c, 0x004c549bu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c549b CMP EAX,EBX */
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
    s3_instruction(c, 0x004c549du, 1u, 0x59ull, 0x0ull);
    {   /* 004c549d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c549eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c54a6; }  /* 004c549e JGE 0x4c54a6 */
    s3_instruction(c, 0x004c54a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c54a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54a1u, 5u, 0x59a93ee8ull, 0x0ull);
    {   /* 004c54a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c54a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c54a6u);
L_004c54a6: ;
    s3_instruction(c, 0x004c54a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c54a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c54aau, 6u, 0xfffffd50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd50u);  /* 004c54aa LEA EAX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x004c54b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c54b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54b1u, 5u, 0xfff3d467e8ull, 0x0ull);
    {   /* 004c54b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c54b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c54b6u);
    s3_instruction(c, 0x004c54b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c54b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c54b8u, 1u, 0x59ull, 0x0ull);
    {   /* 004c54b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c54b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c54c1; }  /* 004c54b9 JGE 0x4c54c1 */
    s3_instruction(c, 0x004c54bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c54bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54bcu, 5u, 0x59a923e8ull, 0x0ull);
    {   /* 004c54bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c54c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c54c1u);
L_004c54c1: ;
    s3_instruction(c, 0x004c54c1u, 1u, 0x56ull, 0x0ull);
    {   /* 004c54c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54c2u, 6u, 0xfffffd108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd10u);  /* 004c54c2 LEA ECX,dword ptr [EBP + -0x2f0] */
    s3_instruction(c, 0x004c54c8u, 5u, 0xfff3dab8e8ull, 0x0ull);
    {   /* 004c54c8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c54cdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c54cdu);
    s3_instruction(c, 0x004c54cdu, 1u, 0x56ull, 0x0ull);
    {   /* 004c54cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54ceu, 6u, 0xfffffd308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd30u);  /* 004c54ce LEA ECX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x004c54d4u, 7u, 0x30fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x30u));  /* 004c54d4 MOV dword ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x004c54dbu, 5u, 0xfff3daa5e8ull, 0x0ull);
    {   /* 004c54db CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c54e0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c54e0u);
    s3_instruction(c, 0x004c54e0u, 1u, 0x53ull, 0x0ull);
    {   /* 004c54e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004c54e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54e2u, 6u, 0xfffffd10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd10u);  /* 004c54e2 LEA EAX,dword ptr [EBP + -0x2f0] */
    s3_instruction(c, 0x004c54e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c54e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54e9u, 6u, 0xfffffd30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd30u);  /* 004c54e9 LEA EAX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x004c54efu, 1u, 0x50ull, 0x0ull);
    {   /* 004c54ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54f0u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 004c54f0 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004c54f6u, 5u, 0x5a068ull, 0x0ull);
    {   /* 004c54f6 PUSH 0x5a0 */
        uint32_t v_ = 0x5a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54fbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c54fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c54fcu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 004c54fc MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x004c5500u, 5u, 0x2d9300e8ull, 0x0ull);
    {   /* 004c5500 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5505u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c5505u);
    s3_instruction(c, 0x004c5505u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5505 MOV ECX,EAX */
    s3_instruction(c, 0x004c5507u, 5u, 0xfff40d86e8ull, 0x0ull);
    {   /* 004c5507 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c550cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c550cu);
    s3_instruction(c, 0x004c550cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c550c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c550du, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 004c550d LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004c5513u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5514u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c5514 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c551au, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 004c551a MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x004c551eu, 5u, 0xfff7ed58e8ull, 0x0ull);
    {   /* 004c551e CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5523u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c5523u);
    s3_instruction(c, 0x004c5523u, 1u, 0x51ull, 0x0ull);
    {   /* 004c5523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5524u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c5524 MOV ECX,ESP */
    s3_instruction(c, 0x004c5526u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c5526 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c5529u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c552au, 5u, 0xfffc9733e8ull, 0x0ull);
    {   /* 004c552a CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c552fu);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c552fu);
    s3_instruction(c, 0x004c552fu, 6u, 0xfffffc30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc30u);  /* 004c552f LEA EAX,dword ptr [EBP + -0x3d0] */
    s3_instruction(c, 0x004c5535u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5536u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 004c5536 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x004c553au, 5u, 0xfff40f33e8ull, 0x0ull);
    {   /* 004c553a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c553fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c553fu);
    s3_instruction(c, 0x004c553fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c553f MOV ECX,EAX */
    s3_instruction(c, 0x004c5541u, 5u, 0xfff3d13ae8ull, 0x0ull);
    {   /* 004c5541 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5546u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c5546u);
    s3_instruction(c, 0x004c5546u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5546 MOV ECX,EAX */
    s3_instruction(c, 0x004c5548u, 5u, 0xfff3e546e8ull, 0x0ull);
    {   /* 004c5548 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c554du);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c554du);
    s3_instruction(c, 0x004c554du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c554d MOV ECX,EAX */
    s3_instruction(c, 0x004c554fu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 004c554f MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x004c5553u, 5u, 0xfff3dd5ae8ull, 0x0ull);
    {   /* 004c5553 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5558u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c5558u);
    s3_instruction(c, 0x004c5558u, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 004c5558 MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x004c555eu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004c555e LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c5564u, 6u, 0xe88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe8u);  /* 004c5564 LEA ECX,dword ptr [EDI + 0xe8] */
    s3_instruction(c, 0x004c556au, 1u, 0x50ull, 0x0ull);
    {   /* 004c556a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c556bu, 5u, 0xfff58fb7e8ull, 0x0ull);
    {   /* 004c556b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5570u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5570u);
    s3_instruction(c, 0x004c5570u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5570 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5572u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5581; }  /* 004c5572 JGE 0x4c5581 */
    s3_instruction(c, 0x004c5574u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c5574 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c5579u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5581; }  /* 004c5579 JE 0x4c5581 */
    s3_instruction(c, 0x004c557bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c557b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c557cu, 5u, 0x59a863e8ull, 0x0ull);
    {   /* 004c557c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5581u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5581u);
L_004c5581: ;
    s3_instruction(c, 0x004c5581u, 6u, 0xfffffc30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc30u);  /* 004c5581 LEA EAX,dword ptr [EBP + -0x3d0] */
    s3_instruction(c, 0x004c5587u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5588u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 004c5588 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x004c558cu, 5u, 0xfff3d38ce8ull, 0x0ull);
    {   /* 004c558c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5591u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5591u);
    s3_instruction(c, 0x004c5591u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5591 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5593u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5593 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5594u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c559c; }  /* 004c5594 JGE 0x4c559c */
    s3_instruction(c, 0x004c5596u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5597u, 5u, 0x59a848e8ull, 0x0ull);
    {   /* 004c5597 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c559cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c559cu);
L_004c559c: ;
    s3_instruction(c, 0x004c559cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 004c559c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004c55a2u, 5u, 0xfff3d7f3e8ull, 0x0ull);
    {   /* 004c55a2 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c55a7u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c55a7u);
    s3_instruction(c, 0x004c55a7u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 004c55a7 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004c55adu, 5u, 0xfff3d7e8e8ull, 0x0ull);
    {   /* 004c55ad CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c55b2u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c55b2u);
    s3_instruction(c, 0x004c55b2u, 6u, 0xfffffd30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd30u);  /* 004c55b2 LEA EAX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x004c55b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c55b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c55b9u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 004c55b9 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x004c55bdu, 5u, 0xfff3d35be8ull, 0x0ull);
    {   /* 004c55bd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c55c2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c55c2u);
    s3_instruction(c, 0x004c55c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c55c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c55c4u, 1u, 0x59ull, 0x0ull);
    {   /* 004c55c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c55c5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c55cd; }  /* 004c55c5 JGE 0x4c55cd */
    s3_instruction(c, 0x004c55c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c55c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c55c8u, 5u, 0x59a817e8ull, 0x0ull);
    {   /* 004c55c8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c55cdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c55cdu);
L_004c55cd: ;
    s3_instruction(c, 0x004c55cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c55cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c55d1u, 6u, 0xfffffd10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd10u);  /* 004c55d1 LEA EAX,dword ptr [EBP + -0x2f0] */
    s3_instruction(c, 0x004c55d7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c55d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c55d8u, 5u, 0xfff3d340e8ull, 0x0ull);
    {   /* 004c55d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c55ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c55ddu);
    s3_instruction(c, 0x004c55ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c55dd CMP EAX,EBX */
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
    s3_instruction(c, 0x004c55dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004c55df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c55e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c55e8; }  /* 004c55e0 JGE 0x4c55e8 */
    s3_instruction(c, 0x004c55e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c55e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c55e3u, 5u, 0x59a7fce8ull, 0x0ull);
    {   /* 004c55e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c55e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c55e8u);
L_004c55e8: ;
    s3_instruction(c, 0x004c55e8u, 1u, 0x56ull, 0x0ull);
    {   /* 004c55e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c55e9u, 6u, 0xfffffcd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd0u);  /* 004c55e9 LEA ECX,dword ptr [EBP + -0x330] */
    s3_instruction(c, 0x004c55efu, 5u, 0xfff3d991e8ull, 0x0ull);
    {   /* 004c55ef CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c55f4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c55f4u);
    s3_instruction(c, 0x004c55f4u, 1u, 0x56ull, 0x0ull);
    {   /* 004c55f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c55f5u, 6u, 0xfffffcf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf0u);  /* 004c55f5 LEA ECX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x004c55fbu, 7u, 0x36fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x36u));  /* 004c55fb MOV dword ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x004c5602u, 5u, 0xfff3d97ee8ull, 0x0ull);
    {   /* 004c5602 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5607u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c5607u);
    s3_instruction(c, 0x004c5607u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5607 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5608u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5608 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5609u, 6u, 0xfffffcd0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcd0u);  /* 004c5609 LEA EAX,dword ptr [EBP + -0x330] */
    s3_instruction(c, 0x004c560fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c560f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5610u, 6u, 0xfffffcf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcf0u);  /* 004c5610 LEA EAX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x004c5616u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5617u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 004c5617 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004c561du, 5u, 0xac468ull, 0x0ull);
    {   /* 004c561d PUSH 0xac4 */
        uint32_t v_ = 0xac4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5622u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5623u, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 004c5623 MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x004c5627u, 5u, 0x2d91d9e8ull, 0x0ull);
    {   /* 004c5627 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c562cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c562cu);
    s3_instruction(c, 0x004c562cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c562c MOV ECX,EAX */
    s3_instruction(c, 0x004c562eu, 5u, 0xfff40c5fe8ull, 0x0ull);
    {   /* 004c562e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5633u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c5633u);
    s3_instruction(c, 0x004c5633u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5634u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 004c5634 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004c563au, 1u, 0x50ull, 0x0ull);
    {   /* 004c563a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c563bu, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c563b LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c5641u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 004c5641 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x004c5645u, 5u, 0xfff7ec31e8ull, 0x0ull);
    {   /* 004c5645 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c564au);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c564au);
    s3_instruction(c, 0x004c564au, 1u, 0x51ull, 0x0ull);
    {   /* 004c564a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c564bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c564b MOV ECX,ESP */
    s3_instruction(c, 0x004c564du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c564d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c5650u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5651u, 5u, 0xfffc960ce8ull, 0x0ull);
    {   /* 004c5651 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5656u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c5656u);
    s3_instruction(c, 0x004c5656u, 6u, 0xfffffc10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc10u);  /* 004c5656 LEA EAX,dword ptr [EBP + -0x3f0] */
    s3_instruction(c, 0x004c565cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c565c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c565du, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 004c565d MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x004c5661u, 5u, 0xfff40e0ce8ull, 0x0ull);
    {   /* 004c5661 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5666u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c5666u);
    s3_instruction(c, 0x004c5666u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5666 MOV ECX,EAX */
    s3_instruction(c, 0x004c5668u, 5u, 0xfff3d013e8ull, 0x0ull);
    {   /* 004c5668 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c566du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c566du);
    s3_instruction(c, 0x004c566du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c566d MOV ECX,EAX */
    s3_instruction(c, 0x004c566fu, 5u, 0xfff3e41fe8ull, 0x0ull);
    {   /* 004c566f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5674u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c5674u);
    s3_instruction(c, 0x004c5674u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5674 MOV ECX,EAX */
    s3_instruction(c, 0x004c5676u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 004c5676 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x004c567au, 5u, 0xfff3dc33e8ull, 0x0ull);
    {   /* 004c567a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c567fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c567fu);
    s3_instruction(c, 0x004c567fu, 6u, 0xffffff608589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[0]));  /* 004c567f MOV dword ptr [EBP + -0xa0],EAX */
    s3_instruction(c, 0x004c5685u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004c5685 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004c568bu, 6u, 0xec8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xecu);  /* 004c568b LEA ECX,dword ptr [EDI + 0xec] */
    s3_instruction(c, 0x004c5691u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5692u, 5u, 0xfff58e90e8ull, 0x0ull);
    {   /* 004c5692 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5697u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5697u);
    s3_instruction(c, 0x004c5697u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5697 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5699u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c56a8; }  /* 004c5699 JGE 0x4c56a8 */
    s3_instruction(c, 0x004c569bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c569b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c56a0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c56a8; }  /* 004c56a0 JE 0x4c56a8 */
    s3_instruction(c, 0x004c56a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c56a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c56a3u, 5u, 0x59a73ce8ull, 0x0ull);
    {   /* 004c56a3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c56a8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c56a8u);
L_004c56a8: ;
    s3_instruction(c, 0x004c56a8u, 6u, 0xfffffc10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc10u);  /* 004c56a8 LEA EAX,dword ptr [EBP + -0x3f0] */
    s3_instruction(c, 0x004c56aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c56ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c56afu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 004c56af MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x004c56b3u, 5u, 0xfff3d265e8ull, 0x0ull);
    {   /* 004c56b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c56b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c56b8u);
    s3_instruction(c, 0x004c56b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c56b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c56bau, 1u, 0x59ull, 0x0ull);
    {   /* 004c56ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c56bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c56c3; }  /* 004c56bb JGE 0x4c56c3 */
    s3_instruction(c, 0x004c56bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004c56bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c56beu, 5u, 0x59a721e8ull, 0x0ull);
    {   /* 004c56be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c56c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c56c3u);
L_004c56c3: ;
    s3_instruction(c, 0x004c56c3u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 004c56c3 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004c56c9u, 5u, 0xfff3d6cce8ull, 0x0ull);
    {   /* 004c56c9 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c56ceu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c56ceu);
    s3_instruction(c, 0x004c56ceu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 004c56ce LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x004c56d4u, 5u, 0xfff3d6c1e8ull, 0x0ull);
    {   /* 004c56d4 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c56d9u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c56d9u);
    s3_instruction(c, 0x004c56d9u, 6u, 0xfffffcf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcf0u);  /* 004c56d9 LEA EAX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x004c56dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c56df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c56e0u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 004c56e0 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x004c56e4u, 5u, 0xfff3d234e8ull, 0x0ull);
    {   /* 004c56e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c56e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c56e9u);
    s3_instruction(c, 0x004c56e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c56e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c56ebu, 1u, 0x59ull, 0x0ull);
    {   /* 004c56eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c56ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c56f4; }  /* 004c56ec JGE 0x4c56f4 */
    s3_instruction(c, 0x004c56eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c56ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c56efu, 5u, 0x59a6f0e8ull, 0x0ull);
    {   /* 004c56ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c56f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c56f4u);
L_004c56f4: ;
    s3_instruction(c, 0x004c56f4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c56f4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c56f8u, 6u, 0xfffffcd0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcd0u);  /* 004c56f8 LEA EAX,dword ptr [EBP + -0x330] */
    s3_instruction(c, 0x004c56feu, 1u, 0x50ull, 0x0ull);
    {   /* 004c56fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c56ffu, 5u, 0xfff3d219e8ull, 0x0ull);
    {   /* 004c56ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5704u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5704u);
    s3_instruction(c, 0x004c5704u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5704 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5706u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5707u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c570f; }  /* 004c5707 JGE 0x4c570f */
    s3_instruction(c, 0x004c5709u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5709 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c570au, 5u, 0x59a6d5e8ull, 0x0ull);
    {   /* 004c570a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c570fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c570fu);
L_004c570f: ;
    s3_instruction(c, 0x004c570fu, 1u, 0x56ull, 0x0ull);
    {   /* 004c570f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5710u, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 004c5710 LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x004c5716u, 5u, 0xfff3d86ae8ull, 0x0ull);
    {   /* 004c5716 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c571bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c571bu);
    s3_instruction(c, 0x004c571bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c571b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c571cu, 6u, 0xfffffcb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb0u);  /* 004c571c LEA ECX,dword ptr [EBP + -0x350] */
    s3_instruction(c, 0x004c5722u, 7u, 0x3cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3cu));  /* 004c5722 MOV dword ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x004c5729u, 5u, 0xfff3d857e8ull, 0x0ull);
    {   /* 004c5729 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c572eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c572eu);
    s3_instruction(c, 0x004c572eu, 1u, 0x53ull, 0x0ull);
    {   /* 004c572e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c572fu, 1u, 0x53ull, 0x0ull);
    {   /* 004c572f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5730u, 6u, 0xfffffdd0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd0u);  /* 004c5730 LEA EAX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x004c5736u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5737u, 6u, 0xfffffcb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcb0u);  /* 004c5737 LEA EAX,dword ptr [EBP + -0x350] */
    s3_instruction(c, 0x004c573du, 1u, 0x50ull, 0x0ull);
    {   /* 004c573d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c573eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c573e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c5741u, 5u, 0xac568ull, 0x0ull);
    {   /* 004c5741 PUSH 0xac5 */
        uint32_t v_ = 0xac5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5746u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5747u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 004c5747 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x004c574bu, 5u, 0x2d90b5e8ull, 0x0ull);
    {   /* 004c574b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5750u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c5750u);
    s3_instruction(c, 0x004c5750u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5750 MOV ECX,EAX */
    s3_instruction(c, 0x004c5752u, 5u, 0xfff40b3be8ull, 0x0ull);
    {   /* 004c5752 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5757u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c5757u);
    s3_instruction(c, 0x004c5757u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5758u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c5758 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c575bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c575b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c575cu, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c575c LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c5762u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 004c5762 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x004c5766u, 5u, 0xfff7eb10e8ull, 0x0ull);
    {   /* 004c5766 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c576bu);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c576bu);
    s3_instruction(c, 0x004c576bu, 1u, 0x51ull, 0x0ull);
    {   /* 004c576b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c576cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c576c MOV ECX,ESP */
    s3_instruction(c, 0x004c576eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c576e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c5771u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5772u, 5u, 0xfffc94ebe8ull, 0x0ull);
    {   /* 004c5772 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5777u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c5777u);
    s3_instruction(c, 0x004c5777u, 6u, 0xfffffbf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbf0u);  /* 004c5777 LEA EAX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x004c577du, 1u, 0x50ull, 0x0ull);
    {   /* 004c577d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c577eu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 004c577e MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x004c5782u, 5u, 0xfff40cebe8ull, 0x0ull);
    {   /* 004c5782 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5787u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c5787u);
    s3_instruction(c, 0x004c5787u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5787 MOV ECX,EAX */
    s3_instruction(c, 0x004c5789u, 5u, 0xfff3cef2e8ull, 0x0ull);
    {   /* 004c5789 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c578eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c578eu);
    s3_instruction(c, 0x004c578eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c578e MOV ECX,EAX */
    s3_instruction(c, 0x004c5790u, 5u, 0xfff3e2fee8ull, 0x0ull);
    {   /* 004c5790 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5795u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c5795u);
    s3_instruction(c, 0x004c5795u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5795 MOV ECX,EAX */
    s3_instruction(c, 0x004c5797u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 004c5797 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x004c579bu, 5u, 0xfff3db12e8ull, 0x0ull);
    {   /* 004c579b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c57a0u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c57a0u);
    s3_instruction(c, 0x004c57a0u, 6u, 0xffffff488589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff48u), (uint32_t)(c->r[0]));  /* 004c57a0 MOV dword ptr [EBP + -0xb8],EAX */
    s3_instruction(c, 0x004c57a6u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004c57a6 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004c57acu, 6u, 0xf08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xf0u);  /* 004c57ac LEA ECX,dword ptr [EDI + 0xf0] */
    s3_instruction(c, 0x004c57b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c57b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c57b3u, 5u, 0xfff58d6fe8ull, 0x0ull);
    {   /* 004c57b3 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c57b8u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c57b8u);
    s3_instruction(c, 0x004c57b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c57b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c57bau, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c57c9; }  /* 004c57ba JGE 0x4c57c9 */
    s3_instruction(c, 0x004c57bcu, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c57bc CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c57c1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c57c9; }  /* 004c57c1 JE 0x4c57c9 */
    s3_instruction(c, 0x004c57c3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c57c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c57c4u, 5u, 0x59a61be8ull, 0x0ull);
    {   /* 004c57c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c57c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c57c9u);
L_004c57c9: ;
    s3_instruction(c, 0x004c57c9u, 6u, 0xfffffbf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbf0u);  /* 004c57c9 LEA EAX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x004c57cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c57cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c57d0u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 004c57d0 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x004c57d4u, 5u, 0xfff3d144e8ull, 0x0ull);
    {   /* 004c57d4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c57d9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c57d9u);
    s3_instruction(c, 0x004c57d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c57d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c57dbu, 1u, 0x59ull, 0x0ull);
    {   /* 004c57db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c57dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c57e4; }  /* 004c57dc JGE 0x4c57e4 */
    s3_instruction(c, 0x004c57deu, 1u, 0x50ull, 0x0ull);
    {   /* 004c57de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c57dfu, 5u, 0x59a600e8ull, 0x0ull);
    {   /* 004c57df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c57e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c57e4u);
L_004c57e4: ;
    s3_instruction(c, 0x004c57e4u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 004c57e4 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c57e7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c57e7 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c57e9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c57f3; }  /* 004c57e9 JE 0x4c57f3 */
    s3_instruction(c, 0x004c57ebu, 5u, 0xfff3d6b5e8ull, 0x0ull);
    {   /* 004c57eb CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c57f0u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c57f0u);
    s3_instruction(c, 0x004c57f0u, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 004c57f0 MOV dword ptr [EBP + -0x58],EBX */
L_004c57f3: ;
    s3_instruction(c, 0x004c57f3u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 004c57f3 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c57f6u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c57f6 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c57f8u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5802; }  /* 004c57f8 JE 0x4c5802 */
    s3_instruction(c, 0x004c57fau, 5u, 0xfff3d6a6e8ull, 0x0ull);
    {   /* 004c57fa CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c57ffu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c57ffu);
    s3_instruction(c, 0x004c57ffu, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 004c57ff MOV dword ptr [EBP + -0x38],EBX */
L_004c5802: ;
    s3_instruction(c, 0x004c5802u, 6u, 0xfffffcb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcb0u);  /* 004c5802 LEA EAX,dword ptr [EBP + -0x350] */
    s3_instruction(c, 0x004c5808u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5809u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 004c5809 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x004c580du, 5u, 0xfff3d10be8ull, 0x0ull);
    {   /* 004c580d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5812u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5812u);
    s3_instruction(c, 0x004c5812u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5812 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5814u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5814 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5815u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c581d; }  /* 004c5815 JGE 0x4c581d */
    s3_instruction(c, 0x004c5817u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5817 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5818u, 5u, 0x59a5c7e8ull, 0x0ull);
    {   /* 004c5818 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c581du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c581du);
L_004c581d: ;
    s3_instruction(c, 0x004c581du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c581d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5821u, 6u, 0xfffffdd0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd0u);  /* 004c5821 LEA EAX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x004c5827u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5827 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5828u, 5u, 0xfff3d0f0e8ull, 0x0ull);
    {   /* 004c5828 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c582du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c582du);
    s3_instruction(c, 0x004c582du, 2u, 0xc33bull, 0x0ull);
    {   /* 004c582d CMP EAX,EBX */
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
    s3_instruction(c, 0x004c582fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c582f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5830u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5838; }  /* 004c5830 JGE 0x4c5838 */
    s3_instruction(c, 0x004c5832u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5832 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5833u, 5u, 0x59a5ace8ull, 0x0ull);
    {   /* 004c5833 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5838u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5838u);
L_004c5838: ;
    s3_instruction(c, 0x004c5838u, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 004c5838 LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x004c583eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c583e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c583fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c583f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c5845u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5845u);
    s3_instruction(c, 0x004c5845u, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 004c5845 LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x004c584bu, 1u, 0x56ull, 0x0ull);
    {   /* 004c584b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c584cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c584c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c584du, 5u, 0xfff3d33ae8ull, 0x0ull);
    {   /* 004c584d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5852u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c5852u);
    s3_instruction(c, 0x004c5852u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5852 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5854u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5854 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5855u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5855 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5856u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c585e; }  /* 004c5856 JGE 0x4c585e */
    s3_instruction(c, 0x004c5858u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5859u, 5u, 0x59a586e8ull, 0x0ull);
    {   /* 004c5859 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c585eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c585eu);
L_004c585e: ;
    s3_instruction(c, 0x004c585eu, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 004c585e LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x004c5864u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5865u, 7u, 0x42fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x42u));  /* 004c5865 MOV dword ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x004c586cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c586c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c5872u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5872u);
    s3_instruction(c, 0x004c5872u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 004c5872 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x004c5878u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5878 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5879u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5879 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c587au, 5u, 0xfff3d30de8ull, 0x0ull);
    {   /* 004c587a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c587fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c587fu);
    s3_instruction(c, 0x004c587fu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c587f CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5881u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5882u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5882 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5883u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c588b; }  /* 004c5883 JGE 0x4c588b */
    s3_instruction(c, 0x004c5885u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5886u, 5u, 0x59a559e8ull, 0x0ull);
    {   /* 004c5886 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c588bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c588bu);
L_004c588b: ;
    s3_instruction(c, 0x004c588bu, 1u, 0x53ull, 0x0ull);
    {   /* 004c588b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c588cu, 1u, 0x53ull, 0x0ull);
    {   /* 004c588c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c588du, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 004c588d LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x004c5893u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5894u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 004c5894 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x004c589au, 1u, 0x50ull, 0x0ull);
    {   /* 004c589a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c589bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 004c589b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004c589eu, 5u, 0xac668ull, 0x0ull);
    {   /* 004c589e PUSH 0xac6 */
        uint32_t v_ = 0xac6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c58a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c58a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c58a4u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 004c58a4 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x004c58a8u, 5u, 0x2d8f58e8ull, 0x0ull);
    {   /* 004c58a8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58adu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c58adu);
    s3_instruction(c, 0x004c58adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c58ad MOV ECX,EAX */
    s3_instruction(c, 0x004c58afu, 5u, 0xfff409dee8ull, 0x0ull);
    {   /* 004c58af CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58b4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c58b4u);
    s3_instruction(c, 0x004c58b4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c58b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c58b5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004c58b5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c58b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c58b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c58b9u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c58b9 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c58bfu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 004c58bf MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x004c58c3u, 5u, 0xfff7e9b3e8ull, 0x0ull);
    {   /* 004c58c3 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58c8u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c58c8u);
    s3_instruction(c, 0x004c58c8u, 1u, 0x51ull, 0x0ull);
    {   /* 004c58c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c58c9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c58c9 MOV ECX,ESP */
    s3_instruction(c, 0x004c58cbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c58cb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c58ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004c58ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c58cfu, 5u, 0xfffc938ee8ull, 0x0ull);
    {   /* 004c58cf CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58d4u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c58d4u);
    s3_instruction(c, 0x004c58d4u, 6u, 0xfffffbd0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbd0u);  /* 004c58d4 LEA EAX,dword ptr [EBP + -0x430] */
    s3_instruction(c, 0x004c58dau, 1u, 0x50ull, 0x0ull);
    {   /* 004c58da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c58dbu, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 004c58db MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x004c58dfu, 5u, 0xfff40b8ee8ull, 0x0ull);
    {   /* 004c58df CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58e4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c58e4u);
    s3_instruction(c, 0x004c58e4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c58e4 MOV ECX,EAX */
    s3_instruction(c, 0x004c58e6u, 5u, 0xfff3cd95e8ull, 0x0ull);
    {   /* 004c58e6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58ebu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c58ebu);
    s3_instruction(c, 0x004c58ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c58eb MOV ECX,EAX */
    s3_instruction(c, 0x004c58edu, 5u, 0xfff3e1a1e8ull, 0x0ull);
    {   /* 004c58ed CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58f2u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c58f2u);
    s3_instruction(c, 0x004c58f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c58f2 MOV ECX,EAX */
    s3_instruction(c, 0x004c58f4u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 004c58f4 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x004c58f8u, 5u, 0xfff3d9b5e8ull, 0x0ull);
    {   /* 004c58f8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c58fdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c58fdu);
    s3_instruction(c, 0x004c58fdu, 6u, 0xffffff408589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[0]));  /* 004c58fd MOV dword ptr [EBP + -0xc0],EAX */
    s3_instruction(c, 0x004c5903u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 004c5903 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x004c5909u, 6u, 0xf48f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xf4u);  /* 004c5909 LEA ECX,dword ptr [EDI + 0xf4] */
    s3_instruction(c, 0x004c590fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c590f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5910u, 5u, 0xfff58c12e8ull, 0x0ull);
    {   /* 004c5910 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5915u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5915u);
    s3_instruction(c, 0x004c5915u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5915 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5917u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5926; }  /* 004c5917 JGE 0x4c5926 */
    s3_instruction(c, 0x004c5919u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c5919 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c591eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5926; }  /* 004c591e JE 0x4c5926 */
    s3_instruction(c, 0x004c5920u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5921u, 5u, 0x59a4bee8ull, 0x0ull);
    {   /* 004c5921 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5926u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5926u);
L_004c5926: ;
    s3_instruction(c, 0x004c5926u, 6u, 0xfffffbd0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbd0u);  /* 004c5926 LEA EAX,dword ptr [EBP + -0x430] */
    s3_instruction(c, 0x004c592cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c592c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c592du, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 004c592d MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x004c5931u, 5u, 0xfff3cfe7e8ull, 0x0ull);
    {   /* 004c5931 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5936u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5936u);
    s3_instruction(c, 0x004c5936u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5936 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5938u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5938 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5939u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5941; }  /* 004c5939 JGE 0x4c5941 */
    s3_instruction(c, 0x004c593bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c593b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c593cu, 5u, 0x59a4a3e8ull, 0x0ull);
    {   /* 004c593c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5941u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5941u);
L_004c5941: ;
    s3_instruction(c, 0x004c5941u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004c5941 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c5944u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5944 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5946u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5950; }  /* 004c5946 JE 0x4c5950 */
    s3_instruction(c, 0x004c5948u, 5u, 0xfff3d558e8ull, 0x0ull);
    {   /* 004c5948 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c594du);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c594du);
    s3_instruction(c, 0x004c594du, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 004c594d MOV dword ptr [EBP + -0x1c],EBX */
L_004c5950: ;
    s3_instruction(c, 0x004c5950u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 004c5950 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004c5953u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5953 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5955u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c595f; }  /* 004c5955 JE 0x4c595f */
    s3_instruction(c, 0x004c5957u, 5u, 0xfff3d549e8ull, 0x0ull);
    {   /* 004c5957 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c595cu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c595cu);
    s3_instruction(c, 0x004c595cu, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 004c595c MOV dword ptr [EBP + -0x40],EBX */
L_004c595f: ;
    s3_instruction(c, 0x004c595fu, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 004c595f LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x004c5965u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5966u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 004c5966 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x004c596au, 5u, 0xfff3cfaee8ull, 0x0ull);
    {   /* 004c596a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c596fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c596fu);
    s3_instruction(c, 0x004c596fu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c596f CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5971u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5971 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5972u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c597a; }  /* 004c5972 JGE 0x4c597a */
    s3_instruction(c, 0x004c5974u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5975u, 5u, 0x59a46ae8ull, 0x0ull);
    {   /* 004c5975 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c597au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c597au);
L_004c597a: ;
    s3_instruction(c, 0x004c597au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c597a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c597eu, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 004c597e LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x004c5984u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5985u, 5u, 0xfff3cf93e8ull, 0x0ull);
    {   /* 004c5985 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c598au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c598au);
    s3_instruction(c, 0x004c598au, 2u, 0xc33bull, 0x0ull);
    {   /* 004c598a CMP EAX,EBX */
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
    s3_instruction(c, 0x004c598cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c598c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c598du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5995; }  /* 004c598d JGE 0x4c5995 */
    s3_instruction(c, 0x004c598fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c598f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5990u, 5u, 0x59a44fe8ull, 0x0ull);
    {   /* 004c5990 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5995u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5995u);
L_004c5995: ;
    s3_instruction(c, 0x004c5995u, 6u, 0xfffffe70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe70u);  /* 004c5995 LEA EAX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x004c599bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c599b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c599cu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c599c CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c59a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c59a2u);
    s3_instruction(c, 0x004c59a2u, 6u, 0xfffffe70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe70u);  /* 004c59a2 LEA EAX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x004c59a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004c59a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c59a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59aau, 5u, 0xfff3d1dde8ull, 0x0ull);
    {   /* 004c59aa CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c59afu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c59afu);
    s3_instruction(c, 0x004c59afu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c59af CMP EAX,EBX */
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
    s3_instruction(c, 0x004c59b1u, 1u, 0x59ull, 0x0ull);
    {   /* 004c59b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c59b2u, 1u, 0x59ull, 0x0ull);
    {   /* 004c59b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c59b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c59bb; }  /* 004c59b3 JGE 0x4c59bb */
    s3_instruction(c, 0x004c59b5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c59b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59b6u, 5u, 0x59a429e8ull, 0x0ull);
    {   /* 004c59b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c59bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c59bbu);
L_004c59bb: ;
    s3_instruction(c, 0x004c59bbu, 6u, 0xfffffe90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 004c59bb LEA EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x004c59c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c59c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59c2u, 7u, 0x48fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x48u));  /* 004c59c2 MOV dword ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x004c59c9u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c59c9 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c59cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c59cfu);
    s3_instruction(c, 0x004c59cfu, 6u, 0xfffffe90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 004c59cf LEA EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x004c59d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004c59d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c59d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59d7u, 5u, 0xfff3d1b0e8ull, 0x0ull);
    {   /* 004c59d7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c59dcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c59dcu);
    s3_instruction(c, 0x004c59dcu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c59dc CMP EAX,EBX */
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
    s3_instruction(c, 0x004c59deu, 1u, 0x59ull, 0x0ull);
    {   /* 004c59de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c59dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004c59df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c59e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c59e8; }  /* 004c59e0 JGE 0x4c59e8 */
    s3_instruction(c, 0x004c59e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c59e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59e3u, 5u, 0x59a3fce8ull, 0x0ull);
    {   /* 004c59e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c59e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c59e8u);
L_004c59e8: ;
    s3_instruction(c, 0x004c59e8u, 1u, 0x53ull, 0x0ull);
    {   /* 004c59e8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59e9u, 1u, 0x53ull, 0x0ull);
    {   /* 004c59e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59eau, 6u, 0xfffffe70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe70u);  /* 004c59ea LEA EAX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x004c59f0u, 1u, 0x50ull, 0x0ull);
    {   /* 004c59f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59f1u, 6u, 0xfffffe90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 004c59f1 LEA EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x004c59f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c59f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c59f8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004c59f8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004c59fbu, 5u, 0xac768ull, 0x0ull);
    {   /* 004c59fb PUSH 0xac7 */
        uint32_t v_ = 0xac7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a00u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a01u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 004c5a01 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x004c5a05u, 5u, 0x2d8dfbe8ull, 0x0ull);
    {   /* 004c5a05 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a0au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c5a0au);
    s3_instruction(c, 0x004c5a0au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5a0a MOV ECX,EAX */
    s3_instruction(c, 0x004c5a0cu, 5u, 0xfff40881e8ull, 0x0ull);
    {   /* 004c5a0c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a11u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c5a11u);
    s3_instruction(c, 0x004c5a11u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a12u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c5a12 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c5a15u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a16u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c5a16 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c5a1cu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 004c5a1c MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x004c5a20u, 5u, 0xfff7e856e8ull, 0x0ull);
    {   /* 004c5a20 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a25u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c5a25u);
    s3_instruction(c, 0x004c5a25u, 1u, 0x51ull, 0x0ull);
    {   /* 004c5a25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a26u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c5a26 MOV ECX,ESP */
    s3_instruction(c, 0x004c5a28u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c5a28 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c5a2bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a2cu, 5u, 0xfffc9231e8ull, 0x0ull);
    {   /* 004c5a2c CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a31u);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c5a31u);
    s3_instruction(c, 0x004c5a31u, 6u, 0xfffffbb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbb0u);  /* 004c5a31 LEA EAX,dword ptr [EBP + -0x450] */
    s3_instruction(c, 0x004c5a37u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a38u, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 004c5a38 MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x004c5a3cu, 5u, 0xfff40a31e8ull, 0x0ull);
    {   /* 004c5a3c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a41u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c5a41u);
    s3_instruction(c, 0x004c5a41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5a41 MOV ECX,EAX */
    s3_instruction(c, 0x004c5a43u, 5u, 0xfff3cc38e8ull, 0x0ull);
    {   /* 004c5a43 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a48u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c5a48u);
    s3_instruction(c, 0x004c5a48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5a48 MOV ECX,EAX */
    s3_instruction(c, 0x004c5a4au, 5u, 0xfff3e044e8ull, 0x0ull);
    {   /* 004c5a4a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a4fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c5a4fu);
    s3_instruction(c, 0x004c5a4fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5a4f MOV ECX,EAX */
    s3_instruction(c, 0x004c5a51u, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 004c5a51 MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x004c5a55u, 5u, 0xfff3d858e8ull, 0x0ull);
    {   /* 004c5a55 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a5au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c5a5au);
    s3_instruction(c, 0x004c5a5au, 6u, 0xffffff388589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[0]));  /* 004c5a5a MOV dword ptr [EBP + -0xc8],EAX */
    s3_instruction(c, 0x004c5a60u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 004c5a60 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x004c5a66u, 6u, 0xf88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xf8u);  /* 004c5a66 LEA ECX,dword ptr [EDI + 0xf8] */
    s3_instruction(c, 0x004c5a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a6du, 5u, 0xfff58ab5e8ull, 0x0ull);
    {   /* 004c5a6d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a72u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5a72u);
    s3_instruction(c, 0x004c5a72u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5a72 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5a74u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5a83; }  /* 004c5a74 JGE 0x4c5a83 */
    s3_instruction(c, 0x004c5a76u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c5a76 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c5a7bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5a83; }  /* 004c5a7b JE 0x4c5a83 */
    s3_instruction(c, 0x004c5a7du, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a7eu, 5u, 0x59a361e8ull, 0x0ull);
    {   /* 004c5a7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5a83u);
L_004c5a83: ;
    s3_instruction(c, 0x004c5a83u, 6u, 0xfffffbb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbb0u);  /* 004c5a83 LEA EAX,dword ptr [EBP + -0x450] */
    s3_instruction(c, 0x004c5a89u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a8au, 4u, 0x4bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4bu));  /* 004c5a8a MOV byte ptr [EBP + -0x4],0x4b */
    s3_instruction(c, 0x004c5a8eu, 5u, 0xfff3ce8ae8ull, 0x0ull);
    {   /* 004c5a8e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a93u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5a93u);
    s3_instruction(c, 0x004c5a93u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5a93 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5a95u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5a95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5a96u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5a9e; }  /* 004c5a96 JGE 0x4c5a9e */
    s3_instruction(c, 0x004c5a98u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5a99u, 5u, 0x59a346e8ull, 0x0ull);
    {   /* 004c5a99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5a9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5a9eu);
L_004c5a9e: ;
    s3_instruction(c, 0x004c5a9eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004c5a9e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c5aa1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5aa1 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5aa3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5aad; }  /* 004c5aa3 JE 0x4c5aad */
    s3_instruction(c, 0x004c5aa5u, 5u, 0xfff3d3fbe8ull, 0x0ull);
    {   /* 004c5aa5 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5aaau);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c5aaau);
    s3_instruction(c, 0x004c5aaau, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 004c5aaa MOV dword ptr [EBP + -0x20],EBX */
L_004c5aad: ;
    s3_instruction(c, 0x004c5aadu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 004c5aad MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004c5ab0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5ab0 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5ab2u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5abc; }  /* 004c5ab2 JE 0x4c5abc */
    s3_instruction(c, 0x004c5ab4u, 5u, 0xfff3d3ece8ull, 0x0ull);
    {   /* 004c5ab4 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ab9u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c5ab9u);
    s3_instruction(c, 0x004c5ab9u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 004c5ab9 MOV dword ptr [EBP + -0x24],EBX */
L_004c5abc: ;
    s3_instruction(c, 0x004c5abcu, 6u, 0xfffffe90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 004c5abc LEA EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x004c5ac2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5ac2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ac3u, 4u, 0x48fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x48u));  /* 004c5ac3 MOV byte ptr [EBP + -0x4],0x48 */
    s3_instruction(c, 0x004c5ac7u, 5u, 0xfff3ce51e8ull, 0x0ull);
    {   /* 004c5ac7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5accu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5accu);
    s3_instruction(c, 0x004c5accu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5acc CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5aceu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5ace POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5acfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5ad7; }  /* 004c5acf JGE 0x4c5ad7 */
    s3_instruction(c, 0x004c5ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ad2u, 5u, 0x59a30de8ull, 0x0ull);
    {   /* 004c5ad2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ad7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5ad7u);
L_004c5ad7: ;
    s3_instruction(c, 0x004c5ad7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5ad7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5adbu, 6u, 0xfffffe70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe70u);  /* 004c5adb LEA EAX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x004c5ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ae2u, 5u, 0xfff3ce36e8ull, 0x0ull);
    {   /* 004c5ae2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ae7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5ae7u);
    s3_instruction(c, 0x004c5ae7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5ae7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5ae9u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5ae9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5aeau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5af2; }  /* 004c5aea JGE 0x4c5af2 */
    s3_instruction(c, 0x004c5aecu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5aec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5aedu, 5u, 0x59a2f2e8ull, 0x0ull);
    {   /* 004c5aed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5af2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5af2u);
L_004c5af2: ;
    s3_instruction(c, 0x004c5af2u, 6u, 0xfffffe30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe30u);  /* 004c5af2 LEA EAX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x004c5af8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5af9u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c5af9 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c5affu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5affu);
    s3_instruction(c, 0x004c5affu, 6u, 0xfffffe30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe30u);  /* 004c5aff LEA EAX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x004c5b05u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5b05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b06u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b07u, 5u, 0xfff3d080e8ull, 0x0ull);
    {   /* 004c5b07 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b0cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c5b0cu);
    s3_instruction(c, 0x004c5b0cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5b0c CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5b0eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5b0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5b0fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5b0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5b10u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5b18; }  /* 004c5b10 JGE 0x4c5b18 */
    s3_instruction(c, 0x004c5b12u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b13u, 5u, 0x59a2cce8ull, 0x0ull);
    {   /* 004c5b13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5b18u);
L_004c5b18: ;
    s3_instruction(c, 0x004c5b18u, 6u, 0xfffffe50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe50u);  /* 004c5b18 LEA EAX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x004c5b1eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b1fu, 7u, 0x4efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4eu));  /* 004c5b1f MOV dword ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x004c5b26u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c5b26 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5b2cu);
    s3_instruction(c, 0x004c5b2cu, 6u, 0xfffffe50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe50u);  /* 004c5b2c LEA EAX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x004c5b32u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5b32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b33u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b34u, 5u, 0xfff3d053e8ull, 0x0ull);
    {   /* 004c5b34 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b39u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c5b39u);
    s3_instruction(c, 0x004c5b39u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5b39 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5b3bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5b3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5b3cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5b3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5b3du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5b45; }  /* 004c5b3d JGE 0x4c5b45 */
    s3_instruction(c, 0x004c5b3fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b40u, 5u, 0x59a29fe8ull, 0x0ull);
    {   /* 004c5b40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5b45u);
L_004c5b45: ;
    s3_instruction(c, 0x004c5b45u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5b45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b46u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5b46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b47u, 6u, 0xfffffe30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe30u);  /* 004c5b47 LEA EAX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x004c5b4du, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b4eu, 6u, 0xfffffe50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe50u);  /* 004c5b4e LEA EAX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x004c5b54u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b55u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004c5b55 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004c5b58u, 5u, 0xac868ull, 0x0ull);
    {   /* 004c5b58 PUSH 0xac8 */
        uint32_t v_ = 0xac8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b5du, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b5eu, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 004c5b5e MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x004c5b62u, 5u, 0x2d8c9ee8ull, 0x0ull);
    {   /* 004c5b62 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b67u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c5b67u);
    s3_instruction(c, 0x004c5b67u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5b67 MOV ECX,EAX */
    s3_instruction(c, 0x004c5b69u, 5u, 0xfff40724e8ull, 0x0ull);
    {   /* 004c5b69 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b6eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c5b6eu);
    s3_instruction(c, 0x004c5b6eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b6fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c5b6f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c5b72u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b73u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c5b73 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c5b79u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 004c5b79 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x004c5b7du, 5u, 0xfff7e6f9e8ull, 0x0ull);
    {   /* 004c5b7d CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b82u);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c5b82u);
    s3_instruction(c, 0x004c5b82u, 1u, 0x51ull, 0x0ull);
    {   /* 004c5b82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b83u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c5b83 MOV ECX,ESP */
    s3_instruction(c, 0x004c5b85u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c5b85 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c5b88u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b89u, 5u, 0xfffc90d4e8ull, 0x0ull);
    {   /* 004c5b89 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b8eu);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c5b8eu);
    s3_instruction(c, 0x004c5b8eu, 6u, 0xfffffb90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb90u);  /* 004c5b8e LEA EAX,dword ptr [EBP + -0x470] */
    s3_instruction(c, 0x004c5b94u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5b94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5b95u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 004c5b95 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x004c5b99u, 5u, 0xfff408d4e8ull, 0x0ull);
    {   /* 004c5b99 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5b9eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c5b9eu);
    s3_instruction(c, 0x004c5b9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5b9e MOV ECX,EAX */
    s3_instruction(c, 0x004c5ba0u, 5u, 0xfff3cadbe8ull, 0x0ull);
    {   /* 004c5ba0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ba5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c5ba5u);
    s3_instruction(c, 0x004c5ba5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5ba5 MOV ECX,EAX */
    s3_instruction(c, 0x004c5ba7u, 5u, 0xfff3dee7e8ull, 0x0ull);
    {   /* 004c5ba7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5bacu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c5bacu);
    s3_instruction(c, 0x004c5bacu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5bac MOV ECX,EAX */
    s3_instruction(c, 0x004c5baeu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 004c5bae MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x004c5bb2u, 5u, 0xfff3d6fbe8ull, 0x0ull);
    {   /* 004c5bb2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5bb7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c5bb7u);
    s3_instruction(c, 0x004c5bb7u, 6u, 0xffffff308589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[0]));  /* 004c5bb7 MOV dword ptr [EBP + -0xd0],EAX */
    s3_instruction(c, 0x004c5bbdu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 004c5bbd LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x004c5bc3u, 6u, 0xfc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfcu);  /* 004c5bc3 LEA ECX,dword ptr [EDI + 0xfc] */
    s3_instruction(c, 0x004c5bc9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5bc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5bcau, 5u, 0xfff58958e8ull, 0x0ull);
    {   /* 004c5bca CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5bcfu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5bcfu);
    s3_instruction(c, 0x004c5bcfu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5bcf CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5bd1u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5be0; }  /* 004c5bd1 JGE 0x4c5be0 */
    s3_instruction(c, 0x004c5bd3u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c5bd3 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c5bd8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5be0; }  /* 004c5bd8 JE 0x4c5be0 */
    s3_instruction(c, 0x004c5bdau, 1u, 0x50ull, 0x0ull);
    {   /* 004c5bda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5bdbu, 5u, 0x59a204e8ull, 0x0ull);
    {   /* 004c5bdb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5be0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5be0u);
L_004c5be0: ;
    s3_instruction(c, 0x004c5be0u, 6u, 0xfffffb90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb90u);  /* 004c5be0 LEA EAX,dword ptr [EBP + -0x470] */
    s3_instruction(c, 0x004c5be6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5be6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5be7u, 4u, 0x51fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x51u));  /* 004c5be7 MOV byte ptr [EBP + -0x4],0x51 */
    s3_instruction(c, 0x004c5bebu, 5u, 0xfff3cd2de8ull, 0x0ull);
    {   /* 004c5beb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5bf0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5bf0u);
    s3_instruction(c, 0x004c5bf0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5bf0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5bf2u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5bf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5bf3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5bfb; }  /* 004c5bf3 JGE 0x4c5bfb */
    s3_instruction(c, 0x004c5bf5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5bf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5bf6u, 5u, 0x59a1e9e8ull, 0x0ull);
    {   /* 004c5bf6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5bfbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5bfbu);
L_004c5bfb: ;
    s3_instruction(c, 0x004c5bfbu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 004c5bfb MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c5bfeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5bfe CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5c00u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5c0a; }  /* 004c5c00 JE 0x4c5c0a */
    s3_instruction(c, 0x004c5c02u, 5u, 0xfff3d29ee8ull, 0x0ull);
    {   /* 004c5c02 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c07u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c5c07u);
    s3_instruction(c, 0x004c5c07u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 004c5c07 MOV dword ptr [EBP + -0x2c],EBX */
L_004c5c0a: ;
    s3_instruction(c, 0x004c5c0au, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 004c5c0a MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004c5c0du, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5c0d CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5c0fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5c19; }  /* 004c5c0f JE 0x4c5c19 */
    s3_instruction(c, 0x004c5c11u, 5u, 0xfff3d28fe8ull, 0x0ull);
    {   /* 004c5c11 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c16u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c5c16u);
    s3_instruction(c, 0x004c5c16u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 004c5c16 MOV dword ptr [EBP + -0x34],EBX */
L_004c5c19: ;
    s3_instruction(c, 0x004c5c19u, 6u, 0xfffffe50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe50u);  /* 004c5c19 LEA EAX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x004c5c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c20u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 004c5c20 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x004c5c24u, 5u, 0xfff3ccf4e8ull, 0x0ull);
    {   /* 004c5c24 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c29u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5c29u);
    s3_instruction(c, 0x004c5c29u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5c29 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5c2bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5c2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5c2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5c34; }  /* 004c5c2c JGE 0x4c5c34 */
    s3_instruction(c, 0x004c5c2eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c2fu, 5u, 0x59a1b0e8ull, 0x0ull);
    {   /* 004c5c2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5c34u);
L_004c5c34: ;
    s3_instruction(c, 0x004c5c34u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5c34 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5c38u, 6u, 0xfffffe30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe30u);  /* 004c5c38 LEA EAX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x004c5c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c3fu, 5u, 0xfff3ccd9e8ull, 0x0ull);
    {   /* 004c5c3f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c44u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5c44u);
    s3_instruction(c, 0x004c5c44u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5c44 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5c46u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5c46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5c47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5c4f; }  /* 004c5c47 JGE 0x4c5c4f */
    s3_instruction(c, 0x004c5c49u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c4au, 5u, 0x59a195e8ull, 0x0ull);
    {   /* 004c5c4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5c4fu);
L_004c5c4f: ;
    s3_instruction(c, 0x004c5c4fu, 6u, 0xfffffdf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf0u);  /* 004c5c4f LEA EAX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x004c5c55u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c56u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c5c56 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c5cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5c5cu);
    s3_instruction(c, 0x004c5c5cu, 6u, 0xfffffdf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf0u);  /* 004c5c5c LEA EAX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x004c5c62u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5c62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c63u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c64u, 5u, 0xfff3cf23e8ull, 0x0ull);
    {   /* 004c5c64 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c69u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c5c69u);
    s3_instruction(c, 0x004c5c69u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5c69 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5c6bu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5c6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5c6cu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5c6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5c6du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5c75; }  /* 004c5c6d JGE 0x4c5c75 */
    s3_instruction(c, 0x004c5c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c70u, 5u, 0x59a16fe8ull, 0x0ull);
    {   /* 004c5c70 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c75u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5c75u);
L_004c5c75: ;
    s3_instruction(c, 0x004c5c75u, 6u, 0xfffffe10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe10u);  /* 004c5c75 LEA EAX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x004c5c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c7cu, 7u, 0x54fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x54u));  /* 004c5c7c MOV dword ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x004c5c83u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 004c5c83 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5c89u);
    s3_instruction(c, 0x004c5c89u, 6u, 0xfffffe10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe10u);  /* 004c5c89 LEA EAX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x004c5c8fu, 1u, 0x56ull, 0x0ull);
    {   /* 004c5c8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c90u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c91u, 5u, 0xfff3cef6e8ull, 0x0ull);
    {   /* 004c5c91 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5c96u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c5c96u);
    s3_instruction(c, 0x004c5c96u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5c96 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5c98u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5c98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5c99u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5c99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5c9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5ca2; }  /* 004c5c9a JGE 0x4c5ca2 */
    s3_instruction(c, 0x004c5c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5c9du, 5u, 0x59a142e8ull, 0x0ull);
    {   /* 004c5c9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ca2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5ca2u);
L_004c5ca2: ;
    s3_instruction(c, 0x004c5ca2u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5ca2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ca3u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5ca3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ca4u, 6u, 0xfffffdf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf0u);  /* 004c5ca4 LEA EAX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x004c5caau, 1u, 0x50ull, 0x0ull);
    {   /* 004c5caa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5cabu, 6u, 0xfffffe10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe10u);  /* 004c5cab LEA EAX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x004c5cb1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5cb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5cb2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004c5cb2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c5cb5u, 5u, 0xac968ull, 0x0ull);
    {   /* 004c5cb5 PUSH 0xac9 */
        uint32_t v_ = 0xac9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5cbau, 1u, 0x50ull, 0x0ull);
    {   /* 004c5cba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5cbbu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 004c5cbb MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x004c5cbfu, 5u, 0x2d8b41e8ull, 0x0ull);
    {   /* 004c5cbf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5cc4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c5cc4u);
    s3_instruction(c, 0x004c5cc4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5cc4 MOV ECX,EAX */
    s3_instruction(c, 0x004c5cc6u, 5u, 0xfff405c7e8ull, 0x0ull);
    {   /* 004c5cc6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ccbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c5ccbu);
    s3_instruction(c, 0x004c5ccbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5ccb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5cccu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c5ccc LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c5ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5cd0u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 004c5cd0 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x004c5cd6u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 004c5cd6 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x004c5cdau, 5u, 0xfff7e59ce8ull, 0x0ull);
    {   /* 004c5cda CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5cdfu);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x004c5cdfu);
    s3_instruction(c, 0x004c5cdfu, 1u, 0x51ull, 0x0ull);
    {   /* 004c5cdf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ce0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c5ce0 MOV ECX,ESP */
    s3_instruction(c, 0x004c5ce2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c5ce2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c5ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ce6u, 5u, 0xfffc8f77e8ull, 0x0ull);
    {   /* 004c5ce6 CALL 0x48ec62 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5cebu);
        recomp_call(c, 0x48ec62u);
    }
    s3_verify_return(c, 0x004c5cebu);
    s3_instruction(c, 0x004c5cebu, 6u, 0xfffffb70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb70u);  /* 004c5ceb LEA EAX,dword ptr [EBP + -0x490] */
    s3_instruction(c, 0x004c5cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5cf2u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 004c5cf2 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x004c5cf6u, 5u, 0xfff40777e8ull, 0x0ull);
    {   /* 004c5cf6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5cfbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x004c5cfbu);
    s3_instruction(c, 0x004c5cfbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5cfb MOV ECX,EAX */
    s3_instruction(c, 0x004c5cfdu, 5u, 0xfff3c97ee8ull, 0x0ull);
    {   /* 004c5cfd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d02u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x004c5d02u);
    s3_instruction(c, 0x004c5d02u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5d02 MOV ECX,EAX */
    s3_instruction(c, 0x004c5d04u, 5u, 0xfff3dd8ae8ull, 0x0ull);
    {   /* 004c5d04 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d09u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x004c5d09u);
    s3_instruction(c, 0x004c5d09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5d09 MOV ECX,EAX */
    s3_instruction(c, 0x004c5d0bu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 004c5d0b MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x004c5d0fu, 5u, 0xfff3d59ee8ull, 0x0ull);
    {   /* 004c5d0f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d14u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x004c5d14u);
    s3_instruction(c, 0x004c5d14u, 6u, 0xffffff288589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[0]));  /* 004c5d14 MOV dword ptr [EBP + -0xd8],EAX */
    s3_instruction(c, 0x004c5d1au, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 004c5d1a LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x004c5d20u, 6u, 0x1008f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x100u);  /* 004c5d20 LEA ECX,dword ptr [EDI + 0x100] */
    s3_instruction(c, 0x004c5d26u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5d26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5d27u, 5u, 0xfff587fbe8ull, 0x0ull);
    {   /* 004c5d27 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d2cu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x004c5d2cu);
    s3_instruction(c, 0x004c5d2cu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5d2c CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5d2eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5d3d; }  /* 004c5d2e JGE 0x4c5d3d */
    s3_instruction(c, 0x004c5d30u, 5u, 0x800040023dull, 0x0ull);
    {   /* 004c5d30 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x004c5d35u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5d3d; }  /* 004c5d35 JE 0x4c5d3d */
    s3_instruction(c, 0x004c5d37u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5d37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5d38u, 5u, 0x59a0a7e8ull, 0x0ull);
    {   /* 004c5d38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5d3du);
L_004c5d3d: ;
    s3_instruction(c, 0x004c5d3du, 6u, 0xfffffb70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffb70u);  /* 004c5d3d LEA EAX,dword ptr [EBP + -0x490] */
    s3_instruction(c, 0x004c5d43u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5d44u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 004c5d44 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x004c5d48u, 5u, 0xfff3cbd0e8ull, 0x0ull);
    {   /* 004c5d48 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d4du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5d4du);
    s3_instruction(c, 0x004c5d4du, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5d4d CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5d4fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c5d4f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5d50u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5d58; }  /* 004c5d50 JGE 0x4c5d58 */
    s3_instruction(c, 0x004c5d52u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5d53u, 5u, 0x59a08ce8ull, 0x0ull);
    {   /* 004c5d53 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d58u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5d58u);
L_004c5d58: ;
    s3_instruction(c, 0x004c5d58u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 004c5d58 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c5d5bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5d5b CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5d5du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5d67; }  /* 004c5d5d JE 0x4c5d67 */
    s3_instruction(c, 0x004c5d5fu, 5u, 0xfff3d141e8ull, 0x0ull);
    {   /* 004c5d5f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d64u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c5d64u);
    s3_instruction(c, 0x004c5d64u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 004c5d64 MOV dword ptr [EBP + -0x3c],EBX */
L_004c5d67: ;
    s3_instruction(c, 0x004c5d67u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 004c5d67 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c5d6au, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5d6a CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5d6cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5d76; }  /* 004c5d6c JE 0x4c5d76 */
    s3_instruction(c, 0x004c5d6eu, 5u, 0xfff3d132e8ull, 0x0ull);
    {   /* 004c5d6e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d73u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c5d73u);
    s3_instruction(c, 0x004c5d73u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 004c5d73 MOV dword ptr [EBP + -0x44],EBX */
L_004c5d76: ;
    s3_instruction(c, 0x004c5d76u, 6u, 0xfffffe10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe10u);  /* 004c5d76 LEA EAX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x004c5d7cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5d7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5d7du, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 004c5d7d MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x004c5d81u, 5u, 0xfff3cb97e8ull, 0x0ull);
    {   /* 004c5d81 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d86u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5d86u);
    s3_instruction(c, 0x004c5d86u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5d86 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5d88u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5d88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5d89u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5d91; }  /* 004c5d89 JGE 0x4c5d91 */
    s3_instruction(c, 0x004c5d8bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5d8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5d8cu, 5u, 0x59a053e8ull, 0x0ull);
    {   /* 004c5d8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5d91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5d91u);
L_004c5d91: ;
    s3_instruction(c, 0x004c5d91u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5d91 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5d95u, 6u, 0xfffffdf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf0u);  /* 004c5d95 LEA EAX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x004c5d9bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5d9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5d9cu, 5u, 0xfff3cb7ce8ull, 0x0ull);
    {   /* 004c5d9c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5da1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c5da1u);
    s3_instruction(c, 0x004c5da1u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5da1 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5da3u, 1u, 0x59ull, 0x0ull);
    {   /* 004c5da3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c5da4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c5dac; }  /* 004c5da4 JGE 0x4c5dac */
    s3_instruction(c, 0x004c5da6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5da7u, 5u, 0x59a038e8ull, 0x0ull);
    {   /* 004c5da7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5dacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5dacu);
L_004c5dac: ;
    s3_instruction(c, 0x004c5dacu, 7u, 0x2000000a4bf83ull, 0x0ull);
    {   /* 004c5dac CMP dword ptr [EDI + 0xa4],0x2 */
        uint32_t ad_ = (c->r[7] + 0xa4u);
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
    s3_instruction(c, 0x004c5db3u, 6u, 0x1e1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c5f9a; }  /* 004c5db3 JNE 0x4c5f9a */
    s3_instruction(c, 0x004c5db9u, 6u, 0xfffffb288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb28u);  /* 004c5db9 LEA ECX,dword ptr [EBP + -0x4d8] */
    s3_instruction(c, 0x004c5dbfu, 5u, 0x2f9be8ull, 0x0ull);
    {   /* 004c5dbf CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5dc4u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x004c5dc4u);
    s3_instruction(c, 0x004c5dc4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c5dc4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c5dc7u, 5u, 0x159768ull, 0x0ull);
    {   /* 004c5dc7 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5dccu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5dcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5dcdu, 7u, 0x5afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5au));  /* 004c5dcd MOV dword ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x004c5dd4u, 10u, 0xfffffb4485c7ull, 0xff00ull);
    wr32((c->r[5] + 0xfffffb44u), (uint32_t)(0xff000000u));  /* 004c5dd4 MOV dword ptr [EBP + -0x4bc],0xff000000 */
    s3_instruction(c, 0x004c5ddeu, 5u, 0x2d8a22e8ull, 0x0ull);
    {   /* 004c5dde CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5de3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c5de3u);
    s3_instruction(c, 0x004c5de3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5de3 MOV ECX,EAX */
    s3_instruction(c, 0x004c5de5u, 5u, 0xfff404a8e8ull, 0x0ull);
    {   /* 004c5de5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5deau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004c5deau);
    s3_instruction(c, 0x004c5deau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c5dea MOV ESI,EAX */
    s3_instruction(c, 0x004c5decu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c5dec MOV ECX,ESI */
    s3_instruction(c, 0x004c5deeu, 5u, 0xfff4da85e8ull, 0x0ull);
    {   /* 004c5dee CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5df3u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x004c5df3u);
    s3_instruction(c, 0x004c5df3u, 6u, 0xfffffb3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb3cu);  /* 004c5df3 LEA ECX,dword ptr [EBP + -0x4c4] */
    s3_instruction(c, 0x004c5df9u, 5u, 0xfff3cf9ce8ull, 0x0ull);
    {   /* 004c5df9 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5dfeu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x004c5dfeu);
    s3_instruction(c, 0x004c5dfeu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 004c5dfe MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c5e01u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004c5e01 CMP ECX,EBX */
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
    s3_instruction(c, 0x004c5e03u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c5e03 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c5e05u, 6u, 0xfffffb3c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffb3cu), (uint32_t)(c->r[0]));  /* 004c5e05 MOV dword ptr [EBP + -0x4c4],EAX */
    s3_instruction(c, 0x004c5e0bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5e15; }  /* 004c5e0b JE 0x4c5e15 */
    s3_instruction(c, 0x004c5e0du, 5u, 0xfff3d093e8ull, 0x0ull);
    {   /* 004c5e0d CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e12u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c5e12u);
    s3_instruction(c, 0x004c5e12u, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 004c5e12 MOV dword ptr [EBP + -0x4c],EBX */
L_004c5e15: ;
    s3_instruction(c, 0x004c5e15u, 3u, 0x185f39ull, 0x0ull);
    {   /* 004c5e15 CMP dword ptr [EDI + 0x18],EBX */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x004c5e18u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c5e24; }  /* 004c5e18 JNE 0x4c5e24 */
    s3_instruction(c, 0x004c5e1au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c5e1a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5e1fu, 5u, 0x599fc0e8ull, 0x0ull);
    {   /* 004c5e1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5e24u);
L_004c5e24: ;
    s3_instruction(c, 0x004c5e24u, 3u, 0x184f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x18u));  /* 004c5e24 MOV ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004c5e27u, 5u, 0xfff5fcc3e8ull, 0x0ull);
    {   /* 004c5e27 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e2cu);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004c5e2cu);
    s3_instruction(c, 0x004c5e2cu, 3u, 0x185f39ull, 0x0ull);
    {   /* 004c5e2c CMP dword ptr [EDI + 0x18],EBX */
        uint32_t ad_ = (c->r[7] + 0x18u);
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
    s3_instruction(c, 0x004c5e2fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c5e2f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c5e32u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c5e3e; }  /* 004c5e32 JNE 0x4c5e3e */
    s3_instruction(c, 0x004c5e34u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c5e34 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5e39u, 5u, 0x599fa6e8ull, 0x0ull);
    {   /* 004c5e39 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e3eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5e3eu);
L_004c5e3e: ;
    s3_instruction(c, 0x004c5e3eu, 3u, 0x184f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x18u));  /* 004c5e3e MOV ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x004c5e41u, 5u, 0xfff5fcd0e8ull, 0x0ull);
    {   /* 004c5e41 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e46u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x004c5e46u);
    s3_instruction(c, 0x004c5e46u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c5e46 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c5e49u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 004c5e49 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004c5e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5e50u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c5e50 MOV ECX,EDI */
    s3_instruction(c, 0x004c5e52u, 5u, 0x105ee8ull, 0x0ull);
    {   /* 004c5e52 CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e57u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c5e57u);
    s3_instruction(c, 0x004c5e57u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c5e57 MOV ESI,EAX */
    s3_instruction(c, 0x004c5e59u, 2u, 0x1e39ull, 0x0ull);
    {   /* 004c5e59 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x004c5e5bu, 4u, 0x5bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5bu));  /* 004c5e5b MOV byte ptr [EBP + -0x4],0x5b */
    s3_instruction(c, 0x004c5e5fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c5e6b; }  /* 004c5e5f JNE 0x4c5e6b */
    s3_instruction(c, 0x004c5e61u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c5e61 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5e66u, 5u, 0x599f79e8ull, 0x0ull);
    {   /* 004c5e66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5e6bu);
L_004c5e6b: ;
    s3_instruction(c, 0x004c5e6bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c5e6b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c5e6du, 5u, 0xfff45aaee8ull, 0x0ull);
    {   /* 004c5e6d CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e72u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c5e72u);
    s3_instruction(c, 0x004c5e72u, 3u, 0xe84503ull, 0x0ull);
    {   /* 004c5e72 ADD EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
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
    s3_instruction(c, 0x004c5e75u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 004c5e75 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x004c5e79u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c5e79 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c5e7cu, 6u, 0xffffff18858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff18u));  /* 004c5e7c MOV EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004c5e82u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5e82 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5e84u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5e8c; }  /* 004c5e84 JE 0x4c5e8c */
    s3_instruction(c, 0x004c5e86u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c5e86 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c5e88u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5e88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5e89u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c5e89 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c5e8cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5e8cu);
L_004c5e8c: ;
    s3_instruction(c, 0x004c5e8cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004c5e8c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c5e8fu, 3u, 0x2c083ull, 0x0ull);
    {   /* 004c5e8f ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x004c5e92u, 6u, 0xfffffef88589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(c->r[0]));  /* 004c5e92 MOV dword ptr [EBP + -0x108],EAX */
    s3_instruction(c, 0x004c5e98u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 004c5e98 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x004c5e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5e9fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c5e9f MOV ECX,EDI */
    s3_instruction(c, 0x004c5ea1u, 5u, 0x100fe8ull, 0x0ull);
    {   /* 004c5ea1 CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ea6u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c5ea6u);
    s3_instruction(c, 0x004c5ea6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c5ea6 MOV ESI,EAX */
    s3_instruction(c, 0x004c5ea8u, 2u, 0x1e39ull, 0x0ull);
    {   /* 004c5ea8 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x004c5eaau, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 004c5eaa MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x004c5eaeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c5eba; }  /* 004c5eae JNE 0x4c5eba */
    s3_instruction(c, 0x004c5eb0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c5eb0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5eb5u, 5u, 0x599f2ae8ull, 0x0ull);
    {   /* 004c5eb5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ebau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5ebau);
L_004c5eba: ;
    s3_instruction(c, 0x004c5ebau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c5eba MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c5ebcu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c5ebc MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c5ebfu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c5ebf LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c5ec2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5ec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ec3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c5ec3 MOV ECX,EDI */
    s3_instruction(c, 0x004c5ec5u, 5u, 0xf45e8ull, 0x0ull);
    {   /* 004c5ec5 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ecau);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c5ecau);
    s3_instruction(c, 0x004c5ecau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c5eca MOV ESI,EAX */
    s3_instruction(c, 0x004c5eccu, 2u, 0x1e39ull, 0x0ull);
    {   /* 004c5ecc CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x004c5eceu, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 004c5ece MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x004c5ed2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c5ede; }  /* 004c5ed2 JNE 0x4c5ede */
    s3_instruction(c, 0x004c5ed4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c5ed4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5ed9u, 5u, 0x599f06e8ull, 0x0ull);
    {   /* 004c5ed9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5edeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c5edeu);
L_004c5ede: ;
    s3_instruction(c, 0x004c5edeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c5ede MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c5ee0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004c5ee0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c5ee3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c5ee3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c5ee6u, 5u, 0xfff45a35e8ull, 0x0ull);
    {   /* 004c5ee6 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5eebu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c5eebu);
    s3_instruction(c, 0x004c5eebu, 3u, 0x1c778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x1cu));  /* 004c5eeb MOV ESI,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x004c5eeeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004c5eee MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c5ef1u, 2u, 0xf02bull, 0x0ull);
    {   /* 004c5ef1 SUB ESI,EAX */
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
    s3_instruction(c, 0x004c5ef3u, 5u, 0xfff45a28e8ull, 0x0ull);
    {   /* 004c5ef3 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5ef8u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c5ef8u);
    s3_instruction(c, 0x004c5ef8u, 2u, 0xf02bull, 0x0ull);
    {   /* 004c5ef8 SUB ESI,EAX */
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
    s3_instruction(c, 0x004c5efau, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 004c5efa MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c5efdu, 1u, 0x4eull, 0x0ull);
    {   /* 004c5efd DEC ESI */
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
    s3_instruction(c, 0x004c5efeu, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5efe CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5f00u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 004c5f00 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x004c5f04u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5f0c; }  /* 004c5f04 JE 0x4c5f0c */
    s3_instruction(c, 0x004c5f06u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c5f06 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c5f08u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5f08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f09u, 3u, 0x851ffull, 0x0ull);
    {   /* 004c5f09 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c5f0cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5f0cu);
L_004c5f0c: ;
    s3_instruction(c, 0x004c5f0cu, 6u, 0xffffff00858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff00u));  /* 004c5f0c MOV EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x004c5f12u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5f12 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5f14u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 004c5f14 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x004c5f18u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5f20; }  /* 004c5f18 JE 0x4c5f20 */
    s3_instruction(c, 0x004c5f1au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c5f1a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c5f1cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5f1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f1du, 3u, 0x851ffull, 0x0ull);
    {   /* 004c5f1d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c5f20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5f20u);
L_004c5f20: ;
    s3_instruction(c, 0x004c5f20u, 5u, 0xb868ull, 0x0ull);
    {   /* 004c5f20 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f25u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004c5f25 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004c5f2au, 5u, 0xfff3d136e8ull, 0x0ull);
    {   /* 004c5f2a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5f2fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004c5f2fu);
    TAIL_FN2(004c5f2f); return;
L_004c5f9a: ;
    s3_instruction(c, 0x004c5f9au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c5f9a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c5f9du, 3u, 0x685f89ull, 0x0ull);
    wr32((c->r[7] + 0x68u), (uint32_t)(c->r[3]));  /* 004c5f9d MOV dword ptr [EDI + 0x68],EBX */
    s3_instruction(c, 0x004c5fa0u, 3u, 0x705f89ull, 0x0ull);
    wr32((c->r[7] + 0x70u), (uint32_t)(c->r[3]));  /* 004c5fa0 MOV dword ptr [EDI + 0x70],EBX */
    s3_instruction(c, 0x004c5fa3u, 3u, 0x645f89ull, 0x0ull);
    wr32((c->r[7] + 0x64u), (uint32_t)(c->r[3]));  /* 004c5fa3 MOV dword ptr [EDI + 0x64],EBX */
    s3_instruction(c, 0x004c5fa6u, 1u, 0x5full, 0x0ull);
    {   /* 004c5fa6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c5fa7u, 1u, 0x5eull, 0x0ull);
    {   /* 004c5fa7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c5fa8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c5fa8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c5fafu, 1u, 0x5bull, 0x0ull);
    {   /* 004c5faf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c5fb0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c5fb0 LEAVE */
    s3_instruction(c, 0x004c5fb1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c5fb1 RET 0x4 */
}
void fn_004c45c2(X86 *RECOMP_CTX c) { body_004c45c2(c, 0u); }
void fn_004c5f9a(X86 *RECOMP_CTX c) { body_004c45c2(c, 0x4c5f9au); }
void fn_004c5f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c5f2fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c5f2f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c5f32u, 2u, 0xc33bull, 0x0ull);
    {   /* 004c5f32 CMP EAX,EBX */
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
    s3_instruction(c, 0x004c5f34u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 004c5f34 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x004c5f38u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c5f43; }  /* 004c5f38 JE 0x4c5f43 */
    s3_instruction(c, 0x004c5f3au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5f3a MOV ECX,EAX */
    s3_instruction(c, 0x004c5f3cu, 5u, 0x3d31e8ull, 0x0ull);
    {   /* 004c5f3c CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5f41u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x004c5f41u);
    s3_instruction(c, 0x004c5f41u, 2u, 0x2ebull, 0x0ull);
    goto L_004c5f45;  /* 004c5f41 JMP 0x4c5f45 */
L_004c5f43: ;
    s3_instruction(c, 0x004c5f43u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c5f43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c5f45: ;
    s3_instruction(c, 0x004c5f45u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004c5f45 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004c5f48u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004c5f48 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004c5f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c5f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f4cu, 3u, 0x504f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x50u);  /* 004c5f4c LEA ECX,dword ptr [EDI + 0x50] */
    s3_instruction(c, 0x004c5f4fu, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 004c5f4f MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x004c5f53u, 5u, 0xfffad9fee8ull, 0x0ull);
    {   /* 004c5f53 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5f58u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x004c5f58u);
    s3_instruction(c, 0x004c5f58u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004c5f58 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c5f5bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004c5f5b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004c5f5du, 6u, 0xfffffb288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb28u);  /* 004c5f5d LEA ECX,dword ptr [EBP + -0x4d8] */
    s3_instruction(c, 0x004c5f63u, 1u, 0x51ull, 0x0ull);
    {   /* 004c5f63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f64u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004c5f64 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004c5f67u, 2u, 0xe6aull, 0x0ull);
    {   /* 004c5f67 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f69u, 1u, 0x56ull, 0x0ull);
    {   /* 004c5f69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f6au, 6u, 0xfffffef8b5ffull, 0x0ull);
    {   /* 004c5f6a PUSH dword ptr [EBP + -0x108] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffef8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f70u, 6u, 0xb0000000c981ull, 0x0ull);
    {   /* 004c5f70 OR ECX,0xb0000000 */
        uint32_t r_ = (c->r[1] | 0xb0000000u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5f76u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c5f76 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f79u, 1u, 0x51ull, 0x0ull);
    {   /* 004c5f79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f7au, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c5f7a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5f7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c5f7d MOV ECX,EAX */
    s3_instruction(c, 0x004c5f7fu, 3u, 0x852ffull, 0x0ull);
    {   /* 004c5f7f CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c5f82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c5f82u);
    s3_instruction(c, 0x004c5f82u, 3u, 0x54478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x54u));  /* 004c5f82 MOV EAX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x004c5f85u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c5f85 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5f89u, 6u, 0xfffffb288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb28u);  /* 004c5f89 LEA ECX,dword ptr [EBP + -0x4d8] */
    s3_instruction(c, 0x004c5f8fu, 6u, 0xb4b889ull, 0x0ull);
    wr32((c->r[0] + 0xb4u), (uint32_t)(c->r[7]));  /* 004c5f8f MOV dword ptr [EAX + 0xb4],EDI */
    s3_instruction(c, 0x004c5f95u, 5u, 0xfffabbbce8ull, 0x0ull);
    {   /* 004c5f95 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5f9au);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x004c5f9au);
    TAIL_FN(004c5f9a); return;
}
void fn_004c5fb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c5fb9u, 5u, 0xa84fc6b8ull, 0x0ull);
    c->r[0] = 0xa84fc6u;  /* 004c5fb9 MOV EAX,0xa84fc6 */
    s3_instruction(c, 0x004c5fbeu, 5u, 0x59abd5e8ull, 0x0ull);
    {   /* 004c5fbe CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5fc3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004c5fc3u);
    s3_instruction(c, 0x004c5fc3u, 6u, 0x15cec81ull, 0x0ull);
    {   /* 004c5fc3 SUB ESP,0x15c */
        uint32_t a_ = c->r[4], b_ = 0x15cu;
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
    s3_instruction(c, 0x004c5fc9u, 1u, 0x53ull, 0x0ull);
    {   /* 004c5fc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5fcau, 1u, 0x56ull, 0x0ull);
    {   /* 004c5fca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5fcbu, 1u, 0x57ull, 0x0ull);
    {   /* 004c5fcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5fccu, 2u, 0xff33ull, 0x0ull);
    {   /* 004c5fcc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c5fceu, 1u, 0x57ull, 0x0ull);
    {   /* 004c5fce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5fcfu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004c5fcf LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c5fd2u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004c5fd2 MOV EBX,ECX */
    s3_instruction(c, 0x004c5fd4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c5fd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5fd5u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 004c5fd5 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x004c5fd8u, 5u, 0xffffa6b3e8ull, 0x0ull);
    {   /* 004c5fd8 CALL 0x4c0690 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c5fddu);
        recomp_call(c, 0x4c0690u);
    }
    s3_verify_return(c, 0x004c5fddu);
    s3_instruction(c, 0x004c5fddu, 3u, 0x60438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x60u));  /* 004c5fdd MOV EAX,dword ptr [EBX + 0x60] */
    s3_instruction(c, 0x004c5fe0u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c5fe0 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c5fe2u, 2u, 0x16aull, 0x0ull);
    {   /* 004c5fe2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c5fe4u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004c5fe4 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004c5fe7u, 1u, 0x5eull, 0x0ull);
    {   /* 004c5fe7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c5fe8u, 6u, 0x504840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c64f2; }  /* 004c5fe8 JE 0x4c64f2 */
    s3_instruction(c, 0x004c5feeu, 2u, 0xc63bull, 0x0ull);
    {   /* 004c5fee CMP EAX,ESI */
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
    s3_instruction(c, 0x004c5ff0u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6006; }  /* 004c5ff0 JE 0x4c6006 */
    s3_instruction(c, 0x004c5ff2u, 6u, 0xd788e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6d70; }  /* 004c5ff2 JLE 0x4c6d70 */
    s3_instruction(c, 0x004c5ff8u, 3u, 0x5f883ull, 0x0ull);
    {   /* 004c5ff8 CMP EAX,0x5 */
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
    s3_instruction(c, 0x004c5ffbu, 6u, 0x4f18e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c64f2; }  /* 004c5ffb JLE 0x4c64f2 */
    s3_instruction(c, 0x004c6001u, 5u, 0xd6ae9ull, 0x0ull);
    goto L_004c6d70;  /* 004c6001 JMP 0x4c6d70 */
L_004c6006: ;
    s3_instruction(c, 0x004c6006u, 2u, 0x36aull, 0x0ull);
    {   /* 004c6006 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6008u, 5u, 0xff68ull, 0x0ull);
    {   /* 004c6008 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c600du, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 004c600d LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x004c6013u, 5u, 0xfff3cf93e8ull, 0x0ull);
    {   /* 004c6013 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6018u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c6018u);
    s3_instruction(c, 0x004c6018u, 6u, 0xb4bb39ull, 0x0ull);
    {   /* 004c6018 CMP dword ptr [EBX + 0xb4],EDI */
        uint32_t ad_ = (c->r[3] + 0xb4u);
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
    s3_instruction(c, 0x004c601eu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 004c601e MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x004c6022u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6029; }  /* 004c6022 JE 0x4c6029 */
    s3_instruction(c, 0x004c6024u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004c6024 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004c6027u, 2u, 0x34ebull, 0x0ull);
    goto L_004c605d;  /* 004c6027 JMP 0x4c605d */
L_004c6029: ;
    s3_instruction(c, 0x004c6029u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 004c6029 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x004c602fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c602f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6030u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6030 MOV ECX,EBX */
    s3_instruction(c, 0x004c6032u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 004c6032 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x004c6035u, 5u, 0xdd5e8ull, 0x0ull);
    {   /* 004c6035 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c603au);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c603au);
    s3_instruction(c, 0x004c603au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c603a MOV ESI,EAX */
    s3_instruction(c, 0x004c603cu, 2u, 0x3e39ull, 0x0ull);
    {   /* 004c603c CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004c603eu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004c603e MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004c6042u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c604e; }  /* 004c6042 JNE 0x4c604e */
    s3_instruction(c, 0x004c6044u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6044 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6049u, 5u, 0x599d96e8ull, 0x0ull);
    {   /* 004c6049 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c604eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c604eu);
L_004c604e: ;
    s3_instruction(c, 0x004c604eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c604e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c6050u, 5u, 0xfff458cbe8ull, 0x0ull);
    {   /* 004c6050 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6055u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c6055u);
    s3_instruction(c, 0x004c6055u, 3u, 0x1c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1cu));  /* 004c6055 MOV ECX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004c6058u, 2u, 0xc82bull, 0x0ull);
    {   /* 004c6058 SUB ECX,EAX */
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
    s3_instruction(c, 0x004c605au, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004c605a MOV dword ptr [EBP + -0x18],ECX */
L_004c605d: ;
    s3_instruction(c, 0x004c605du, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 004c605d LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004c6063u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6064u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6064 MOV ECX,EBX */
    s3_instruction(c, 0x004c6066u, 5u, 0xda4e8ull, 0x0ull);
    {   /* 004c6066 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c606bu);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c606bu);
    s3_instruction(c, 0x004c606bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c606b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c606du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c606d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c6070u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6070 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c6073u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c6073 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c6075u, 7u, 0x22fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x22u));  /* 004c6075 MOV dword ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x004c607cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c608b; }  /* 004c607c JNE 0x4c608b */
    s3_instruction(c, 0x004c607eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c607e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6083u, 5u, 0x599d5ce8ull, 0x0ull);
    {   /* 004c6083 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6088u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6088u);
    s3_instruction(c, 0x004c6088u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6088 MOV EAX,dword ptr [EBP + -0x20] */
L_004c608b: ;
    s3_instruction(c, 0x004c608bu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 004c608b MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c608eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c608e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6090u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c6090 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c6093u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c6093 MOV EDI,ESP */
    s3_instruction(c, 0x004c6095u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c6095 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6098u, 6u, 0xfffffea8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffea8u);  /* 004c6098 LEA ESI,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x004c609eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c609e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c60a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c60a1 MOVSD */
    s3_instruction(c, 0x004c60a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c60a2 MOVSD */
    s3_instruction(c, 0x004c60a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c60a3 MOVSD */
    s3_instruction(c, 0x004c60a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c60a4 MOVSD */
    s3_instruction(c, 0x004c60a5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c60a5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c60a8u, 2u, 0xd603ull, 0x0ull);
    {   /* 004c60a8 ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x004c60aau, 1u, 0x52ull, 0x0ull);
    {   /* 004c60aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c60abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c60ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c60acu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c60ac MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c60afu, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c60af CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c60b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c60b5u);
    s3_instruction(c, 0x004c60b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c60b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c60b7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c60c7; }  /* 004c60b7 JGE 0x4c60c7 */
    s3_instruction(c, 0x004c60b9u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c60b9 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c60beu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c60be PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c60c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c60c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c60c2u, 5u, 0x599d2be8ull, 0x0ull);
    {   /* 004c60c2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c60c7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c60c7u);
L_004c60c7: ;
    s3_instruction(c, 0x004c60c7u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 004c60c7 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x004c60cdu, 5u, 0xfff4f5d9e8ull, 0x0ull);
    {   /* 004c60cd CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c60d2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c60d2u);
    s3_instruction(c, 0x004c60d2u, 4u, 0x1e445f6ull, 0x0ull);
    {   /* 004c60d2 TEST byte ptr [EBP + -0x1c],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c60d6u, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 004c60d6 MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x004c60ddu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c60ea; }  /* 004c60dd JE 0x4c60ea */
    s3_instruction(c, 0x004c60dfu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 004c60df LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x004c60e5u, 5u, 0xfff4f5c1e8ull, 0x0ull);
    {   /* 004c60e5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c60eau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c60eau);
L_004c60ea: ;
    s3_instruction(c, 0x004c60eau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c60ea AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c60eeu, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 004c60ee LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x004c60f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c60f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c60f5u, 5u, 0xfff3c823e8ull, 0x0ull);
    {   /* 004c60f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c60fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c60fau);
    s3_instruction(c, 0x004c60fau, 2u, 0xc085ull, 0x0ull);
    {   /* 004c60fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c60fcu, 1u, 0x59ull, 0x0ull);
    {   /* 004c60fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c60fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6105; }  /* 004c60fd JGE 0x4c6105 */
    s3_instruction(c, 0x004c60ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004c60ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6100u, 5u, 0x599cdfe8ull, 0x0ull);
    {   /* 004c6100 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6105u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6105u);
L_004c6105: ;
    s3_instruction(c, 0x004c6105u, 4u, 0x3c7b83ull, 0x0ull);
    {   /* 004c6105 CMP dword ptr [EBX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3cu);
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
    s3_instruction(c, 0x004c6109u, 6u, 0xc61860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004c6d70; }  /* 004c6109 JBE 0x4c6d70 */
    s3_instruction(c, 0x004c610fu, 6u, 0x80b3ffull, 0x0ull);
    {   /* 004c610f PUSH dword ptr [EBX + 0x80] */
        uint32_t v_ = rd32((c->r[3] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6115u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004c6115 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c6118u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6118 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6119u, 5u, 0x4c45e9e8ull, 0x0ull);
    {   /* 004c6119 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c611eu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x004c611eu);
    s3_instruction(c, 0x004c611eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c611e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c611fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c611f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6120u, 3u, 0x6873ffull, 0x0ull);
    {   /* 004c6120 PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6123u, 3u, 0x344b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x34u);  /* 004c6123 LEA ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x004c6126u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 004c6126 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x004c612au, 5u, 0x17b0e8ull, 0x0ull);
    {   /* 004c612a CALL 0x4c78df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c612fu);
        recomp_call(c, 0x4c78dfu);
    }
    s3_verify_return(c, 0x004c612fu);
    s3_instruction(c, 0x004c612fu, 2u, 0xff33ull, 0x0ull);
    {   /* 004c612f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6131u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6132u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6132 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6135u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004c6135 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004c6138u, 5u, 0xfff5208ce8ull, 0x0ull);
    {   /* 004c6138 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c613du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c613du);
    s3_instruction(c, 0x004c613du, 6u, 0xbec208358bull, 0x0ull);
    c->r[6] = rd32(0xbec208u);  /* 004c613d MOV ESI,dword ptr [0xbec208] */
    s3_instruction(c, 0x004c6143u, 6u, 0xbac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbacu));  /* 004c6143 MOV EAX,dword ptr [ESI + 0xbac] */
    s3_instruction(c, 0x004c6149u, 3u, 0x7f883ull, 0x0ull);
    {   /* 004c6149 CMP EAX,0x7 */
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
    s3_instruction(c, 0x004c614cu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c614c MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c6150u, 6u, 0x297870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004c63ed; }  /* 004c6150 JA 0x4c63ed */
    s3_instruction(c, 0x004c6156u, 7u, 0x4c6d928524ffull, 0x0ull);
    {   /* 004c6156 JMP dword ptr [EAX*0x4 + 0x4c6d92] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x4c6d92u));
        switch (t_) {
        case 0x4c615du: goto L_004c615d;
        case 0x4c618bu: goto L_004c618b;
        case 0x4c620eu: goto L_004c620e;
        case 0x4c6239u: goto L_004c6239;
        case 0x4c626au: goto L_004c626a;
        case 0x4c637cu: goto L_004c637c;
        case 0x4c63b0u: goto L_004c63b0;
        case 0x4c63deu: goto L_004c63de;
        default: c->eip = 0x4c6156u; recomp_jump(c, t_); return;
        }
    }
L_004c615d: ;
    s3_instruction(c, 0x004c615du, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004c615d LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004c6160u, 5u, 0x31268ull, 0x0ull);
    {   /* 004c6160 PUSH 0x312 */
        uint32_t v_ = 0x312u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6165u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6166u, 5u, 0x2d869ae8ull, 0x0ull);
    {   /* 004c6166 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c616bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c616bu);
    s3_instruction(c, 0x004c616bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c616b MOV ECX,EAX */
    s3_instruction(c, 0x004c616du, 5u, 0xfff402e3e8ull, 0x0ull);
    {   /* 004c616d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6172u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c6172u);
    s3_instruction(c, 0x004c6172u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6173u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6173 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6176u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 004c6176 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x004c617au, 5u, 0xfff5204ae8ull, 0x0ull);
    {   /* 004c617a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c617fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c617fu);
    s3_instruction(c, 0x004c617fu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c617f MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c6183u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004c6183 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004c6186u, 5u, 0x11de9ull, 0x0ull);
    goto L_004c62a8;  /* 004c6186 JMP 0x4c62a8 */
L_004c618b: ;
    s3_instruction(c, 0x004c618bu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 004c618b LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x004c6191u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6192u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c6192 MOV ECX,ESI */
    s3_instruction(c, 0x004c6194u, 5u, 0xc19e8ull, 0x0ull);
    {   /* 004c6194 CALL 0x4c6db2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6199u);
        CALL_FN(004c6db2);
    }
    s3_verify_return(c, 0x004c6199u);
    s3_instruction(c, 0x004c6199u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c6199 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c619bu, 2u, 0xc73bull, 0x0ull);
    {   /* 004c619b CMP EAX,EDI */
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
    s3_instruction(c, 0x004c619du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c61a4; }  /* 004c619d JE 0x4c61a4 */
    s3_instruction(c, 0x004c619fu, 3u, 0x3880ull, 0x0ull);
    {   /* 004c619f CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004c61a2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c61a7; }  /* 004c61a2 JNE 0x4c61a7 */
L_004c61a4: ;
    s3_instruction(c, 0x004c61a4u, 2u, 0x16aull, 0x0ull);
    {   /* 004c61a4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c61a6u, 1u, 0x5full, 0x0ull);
    {   /* 004c61a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004c61a7: ;
    s3_instruction(c, 0x004c61a7u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 004c61a7 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x004c61adu, 5u, 0xfff4012de8ull, 0x0ull);
    {   /* 004c61ad CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c61b2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c61b2u);
    s3_instruction(c, 0x004c61b2u, 2u, 0xff85ull, 0x0ull);
    {   /* 004c61b2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c61b4u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c61e4; }  /* 004c61b4 JE 0x4c61e4 */
    s3_instruction(c, 0x004c61b6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 004c61b6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c61b9u, 5u, 0x15dd68ull, 0x0ull);
    {   /* 004c61b9 PUSH 0x15dd */
        uint32_t v_ = 0x15ddu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c61beu, 1u, 0x50ull, 0x0ull);
    {   /* 004c61be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c61bfu, 5u, 0x2d8641e8ull, 0x0ull);
    {   /* 004c61bf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c61c4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c61c4u);
    s3_instruction(c, 0x004c61c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c61c4 MOV ECX,EAX */
    s3_instruction(c, 0x004c61c6u, 5u, 0xfff4028ae8ull, 0x0ull);
    {   /* 004c61c6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c61cbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c61cbu);
    s3_instruction(c, 0x004c61cbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c61cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c61ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c61cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c61cfu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 004c61cf MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x004c61d3u, 5u, 0xfff51ff1e8ull, 0x0ull);
    {   /* 004c61d3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c61d8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c61d8u);
    s3_instruction(c, 0x004c61d8u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c61d8 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c61dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004c61dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004c61dfu, 5u, 0xc4e9ull, 0x0ull);
    goto L_004c62a8;  /* 004c61df JMP 0x4c62a8 */
L_004c61e4: ;
    s3_instruction(c, 0x004c61e4u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 004c61e4 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004c61eau, 1u, 0x50ull, 0x0ull);
    {   /* 004c61ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c61ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c61eb MOV ECX,ESI */
    s3_instruction(c, 0x004c61edu, 5u, 0xbc0e8ull, 0x0ull);
    {   /* 004c61ed CALL 0x4c6db2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c61f2u);
        CALL_FN(004c6db2);
    }
    s3_verify_return(c, 0x004c61f2u);
    s3_instruction(c, 0x004c61f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c61f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c61f3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c61f3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c61f6u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 004c61f6 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x004c61fau, 5u, 0xfff51fcae8ull, 0x0ull);
    {   /* 004c61fa CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c61ffu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c61ffu);
    s3_instruction(c, 0x004c61ffu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c61ff MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c6203u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 004c6203 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x004c6209u, 5u, 0x9ae9ull, 0x0ull);
    goto L_004c62a8;  /* 004c6209 JMP 0x4c62a8 */
L_004c620e: ;
    s3_instruction(c, 0x004c620eu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004c620e LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c6211u, 5u, 0x31368ull, 0x0ull);
    {   /* 004c6211 PUSH 0x313 */
        uint32_t v_ = 0x313u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6216u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6217u, 5u, 0x2d85e9e8ull, 0x0ull);
    {   /* 004c6217 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c621cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c621cu);
    s3_instruction(c, 0x004c621cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c621c MOV ECX,EAX */
    s3_instruction(c, 0x004c621eu, 5u, 0xfff40232e8ull, 0x0ull);
    {   /* 004c621e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6223u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c6223u);
    s3_instruction(c, 0x004c6223u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6223 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6224u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6224 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6227u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 004c6227 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x004c622bu, 5u, 0xfff51f99e8ull, 0x0ull);
    {   /* 004c622b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6230u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c6230u);
    s3_instruction(c, 0x004c6230u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c6230 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c6234u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004c6234 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004c6237u, 2u, 0x6febull, 0x0ull);
    goto L_004c62a8;  /* 004c6237 JMP 0x4c62a8 */
L_004c6239: ;
    s3_instruction(c, 0x004c6239u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 004c6239 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x004c623fu, 5u, 0x31468ull, 0x0ull);
    {   /* 004c623f PUSH 0x314 */
        uint32_t v_ = 0x314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6244u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6245u, 5u, 0x2d85bbe8ull, 0x0ull);
    {   /* 004c6245 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c624au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c624au);
    s3_instruction(c, 0x004c624au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c624a MOV ECX,EAX */
    s3_instruction(c, 0x004c624cu, 5u, 0xfff40204e8ull, 0x0ull);
    {   /* 004c624c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6251u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c6251u);
    s3_instruction(c, 0x004c6251u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6252u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6252 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6255u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 004c6255 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x004c6259u, 5u, 0xfff51f6be8ull, 0x0ull);
    {   /* 004c6259 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c625eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c625eu);
    s3_instruction(c, 0x004c625eu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c625e MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c6262u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 004c6262 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x004c6268u, 2u, 0x3eebull, 0x0ull);
    goto L_004c62a8;  /* 004c6268 JMP 0x4c62a8 */
L_004c626a: ;
    s3_instruction(c, 0x004c626au, 6u, 0xc6c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc6cu));  /* 004c626a MOV EAX,dword ptr [ESI + 0xc6c] */
    s3_instruction(c, 0x004c6270u, 6u, 0xc6cc681ull, 0x0ull);
    {   /* 004c6270 ADD ESI,0xc6c */
        uint32_t a_ = c->r[6], b_ = 0xc6cu;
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
    s3_instruction(c, 0x004c6276u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c6276 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c6278u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c627f; }  /* 004c6278 JE 0x4c627f */
    s3_instruction(c, 0x004c627au, 3u, 0x3880ull, 0x0ull);
    {   /* 004c627a CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x004c627du, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c62b2; }  /* 004c627d JNE 0x4c62b2 */
L_004c627f: ;
    s3_instruction(c, 0x004c627fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 004c627f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x004c6282u, 5u, 0x31768ull, 0x0ull);
    {   /* 004c6282 PUSH 0x317 */
        uint32_t v_ = 0x317u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6287u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6288u, 5u, 0x2d8578e8ull, 0x0ull);
    {   /* 004c6288 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c628du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c628du);
    s3_instruction(c, 0x004c628du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c628d MOV ECX,EAX */
    s3_instruction(c, 0x004c628fu, 5u, 0xfff401c1e8ull, 0x0ull);
    {   /* 004c628f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6294u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c6294u);
    s3_instruction(c, 0x004c6294u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6295u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6295 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6298u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 004c6298 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x004c629cu, 5u, 0xfff51f28e8ull, 0x0ull);
    {   /* 004c629c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c62a1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c62a1u);
    s3_instruction(c, 0x004c62a1u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c62a1 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c62a5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 004c62a5 LEA ECX,dword ptr [EBP + -0x4c] */
L_004c62a8: ;
    s3_instruction(c, 0x004c62a8u, 5u, 0xfff40032e8ull, 0x0ull);
    {   /* 004c62a8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c62adu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c62adu);
    s3_instruction(c, 0x004c62adu, 5u, 0x13be9ull, 0x0ull);
    goto L_004c63ed;  /* 004c62ad JMP 0x4c63ed */
L_004c62b2: ;
    s3_instruction(c, 0x004c62b2u, 1u, 0x56ull, 0x0ull);
    {   /* 004c62b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c62b3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c62b3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c62b6u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004c62b6 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004c62b9u, 5u, 0xfff51f0be8ull, 0x0ull);
    {   /* 004c62b9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c62beu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c62beu);
    s3_instruction(c, 0x004c62beu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004c62be MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c62c1u, 2u, 0xc73bull, 0x0ull);
    {   /* 004c62c1 CMP EAX,EDI */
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
    s3_instruction(c, 0x004c62c3u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 004c62c3 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x004c62c7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c62ce; }  /* 004c62c7 JE 0x4c62ce */
    s3_instruction(c, 0x004c62c9u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004c62c9 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004c62ccu, 2u, 0x2ebull, 0x0ull);
    goto L_004c62d0;  /* 004c62cc JMP 0x4c62d0 */
L_004c62ce: ;
    s3_instruction(c, 0x004c62ceu, 2u, 0xc033ull, 0x0ull);
    {   /* 004c62ce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c62d0: ;
    s3_instruction(c, 0x004c62d0u, 3u, 0xcf883ull, 0x0ull);
    {   /* 004c62d0 CMP EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c62d3u, 2u, 0x4d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6322; }  /* 004c62d3 JLE 0x4c6322 */
    s3_instruction(c, 0x004c62d5u, 2u, 0x86aull, 0x0ull);
    {   /* 004c62d5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c62d7u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 004c62d7 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004c62dau, 1u, 0x50ull, 0x0ull);
    {   /* 004c62da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c62dbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c62db LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c62deu, 5u, 0xfffad4bce8ull, 0x0ull);
    {   /* 004c62de CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c62e3u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x004c62e3u);
    s3_instruction(c, 0x004c62e3u, 5u, 0xaf2b3c68ull, 0x0ull);
    {   /* 004c62e3 PUSH 0xaf2b3c */
        uint32_t v_ = 0xaf2b3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c62e8u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 004c62e8 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x004c62eeu, 1u, 0x51ull, 0x0ull);
    {   /* 004c62ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c62efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c62ef MOV ECX,EAX */
    s3_instruction(c, 0x004c62f1u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 004c62f1 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x004c62f5u, 5u, 0xfffb665de8ull, 0x0ull);
    {   /* 004c62f5 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c62fau);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x004c62fau);
    s3_instruction(c, 0x004c62fau, 1u, 0x50ull, 0x0ull);
    {   /* 004c62fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c62fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c62fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c62feu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 004c62fe MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x004c6302u, 5u, 0xfff51ec2e8ull, 0x0ull);
    {   /* 004c6302 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6307u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c6307u);
    s3_instruction(c, 0x004c6307u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 004c6307 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x004c630du, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 004c630d MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x004c6311u, 5u, 0xfff3ffc9e8ull, 0x0ull);
    {   /* 004c6311 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6316u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c6316u);
    s3_instruction(c, 0x004c6316u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 004c6316 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x004c6319u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 004c6319 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x004c631du, 5u, 0xfff3ffbde8ull, 0x0ull);
    {   /* 004c631d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6322u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c6322u);
L_004c6322: ;
    s3_instruction(c, 0x004c6322u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004c6322 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6325u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6326u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 004c6326 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c6329u, 5u, 0xaf2b3868ull, 0x0ull);
    {   /* 004c6329 PUSH 0xaf2b38 */
        uint32_t v_ = 0xaf2b38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c632eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c632e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c632fu, 5u, 0x15fee8ull, 0x0ull);
    {   /* 004c632f CALL 0x4c7932 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6334u);
        recomp_call(c, 0x4c7932u);
    }
    s3_verify_return(c, 0x004c6334u);
    s3_instruction(c, 0x004c6334u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c6334 ADD ESP,0xc */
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
    s3_instruction(c, 0x004c6337u, 5u, 0xaf2b3468ull, 0x0ull);
    {   /* 004c6337 PUSH 0xaf2b34 */
        uint32_t v_ = 0xaf2b34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c633cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 004c633c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004c633fu, 1u, 0x51ull, 0x0ull);
    {   /* 004c633f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6340u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c6340 MOV ECX,EAX */
    s3_instruction(c, 0x004c6342u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 004c6342 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x004c6346u, 5u, 0xfffb660ce8ull, 0x0ull);
    {   /* 004c6346 CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c634bu);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x004c634bu);
    s3_instruction(c, 0x004c634bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c634b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c634cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c634c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c634fu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 004c634f MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x004c6353u, 5u, 0xfff51e71e8ull, 0x0ull);
    {   /* 004c6353 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6358u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c6358u);
    s3_instruction(c, 0x004c6358u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 004c6358 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x004c635bu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 004c635b MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x004c635fu, 5u, 0xfff3ff7be8ull, 0x0ull);
    {   /* 004c635f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6364u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c6364u);
    s3_instruction(c, 0x004c6364u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 004c6364 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x004c6367u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 004c6367 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x004c636bu, 5u, 0xfff3ff6fe8ull, 0x0ull);
    {   /* 004c636b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6370u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c6370u);
    s3_instruction(c, 0x004c6370u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c6370 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c6374u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c6374 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6377u, 5u, 0xffffff2ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c62a8;  /* 004c6377 JMP 0x4c62a8 */
L_004c637c: ;
    s3_instruction(c, 0x004c637cu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 004c637c LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c6382u, 5u, 0x31668ull, 0x0ull);
    {   /* 004c6382 PUSH 0x316 */
        uint32_t v_ = 0x316u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6387u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6388u, 5u, 0x2d8478e8ull, 0x0ull);
    {   /* 004c6388 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c638du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c638du);
    s3_instruction(c, 0x004c638du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c638d MOV ECX,EAX */
    s3_instruction(c, 0x004c638fu, 5u, 0xfff400c1e8ull, 0x0ull);
    {   /* 004c638f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6394u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c6394u);
    s3_instruction(c, 0x004c6394u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6395u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6395 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6398u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 004c6398 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x004c639cu, 5u, 0xfff51e28e8ull, 0x0ull);
    {   /* 004c639c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c63a1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c63a1u);
    s3_instruction(c, 0x004c63a1u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c63a1 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c63a5u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 004c63a5 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x004c63abu, 5u, 0xfffffef8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c62a8;  /* 004c63ab JMP 0x4c62a8 */
L_004c63b0: ;
    s3_instruction(c, 0x004c63b0u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 004c63b0 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x004c63b3u, 5u, 0x31568ull, 0x0ull);
    {   /* 004c63b3 PUSH 0x315 */
        uint32_t v_ = 0x315u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c63b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c63b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c63b9u, 5u, 0x2d8447e8ull, 0x0ull);
    {   /* 004c63b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c63beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004c63beu);
    s3_instruction(c, 0x004c63beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c63be MOV ECX,EAX */
    s3_instruction(c, 0x004c63c0u, 5u, 0xfff40090e8ull, 0x0ull);
    {   /* 004c63c0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c63c5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004c63c5u);
    s3_instruction(c, 0x004c63c5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c63c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c63c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c63c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c63c9u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 004c63c9 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x004c63cdu, 5u, 0xfff51df7e8ull, 0x0ull);
    {   /* 004c63cd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c63d2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c63d2u);
    s3_instruction(c, 0x004c63d2u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c63d2 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c63d6u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 004c63d6 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x004c63d9u, 5u, 0xfffffecae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004c62a8;  /* 004c63d9 JMP 0x4c62a8 */
L_004c63de: ;
    s3_instruction(c, 0x004c63deu, 2u, 0xff6aull, 0x0ull);
    {   /* 004c63de PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c63e0u, 5u, 0xaf2b2868ull, 0x0ull);
    {   /* 004c63e0 PUSH 0xaf2b28 */
        uint32_t v_ = 0xaf2b28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c63e5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c63e5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c63e8u, 5u, 0xfff4e22ae8ull, 0x0ull);
    {   /* 004c63e8 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c63edu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004c63edu);
L_004c63ed: ;
    s3_instruction(c, 0x004c63edu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 004c63ed MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x004c63f3u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 004c63f3 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x004c63f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c63f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c63fau, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c63fa CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c63fcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c63fcu);
    s3_instruction(c, 0x004c63fcu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004c63fc MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004c6401u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 004c6401 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x004c6407u, 1u, 0x56ull, 0x0ull);
    {   /* 004c6407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6408u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6409u, 5u, 0xfff3c77ee8ull, 0x0ull);
    {   /* 004c6409 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c640eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c640eu);
    s3_instruction(c, 0x004c640eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c640e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6410u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6411u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6411 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6412u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c641a; }  /* 004c6412 JGE 0x4c641a */
    s3_instruction(c, 0x004c6414u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6415u, 5u, 0x5999cae8ull, 0x0ull);
    {   /* 004c6415 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c641au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c641au);
L_004c641a: ;
    s3_instruction(c, 0x004c641au, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004c641a LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004c6420u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6421u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 004c6421 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x004c6425u, 2u, 0xd7ffull, 0x0ull);
    {   /* 004c6425 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x4c6427u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6427u);
    s3_instruction(c, 0x004c6427u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004c6427 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004c642du, 1u, 0x56ull, 0x0ull);
    {   /* 004c642d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c642eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c642e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c642fu, 5u, 0xfff3c758e8ull, 0x0ull);
    {   /* 004c642f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6434u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x004c6434u);
    s3_instruction(c, 0x004c6434u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6434 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6436u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6437u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6437 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6438u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6440; }  /* 004c6438 JGE 0x4c6440 */
    s3_instruction(c, 0x004c643au, 1u, 0x50ull, 0x0ull);
    {   /* 004c643a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c643bu, 5u, 0x5999a4e8ull, 0x0ull);
    {   /* 004c643b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6440u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6440u);
L_004c6440: ;
    s3_instruction(c, 0x004c6440u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 004c6440 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x004c6446u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6446 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6447u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004c6447 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004c644du, 1u, 0x50ull, 0x0ull);
    {   /* 004c644d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c644eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004c644e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c6451u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 004c6451 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x004c6455u, 5u, 0xfff6204be8ull, 0x0ull);
    {   /* 004c6455 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c645au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c645au);
    s3_instruction(c, 0x004c645au, 1u, 0x50ull, 0x0ull);
    {   /* 004c645a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c645bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c645b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c645eu, 5u, 0xfff61dc3e8ull, 0x0ull);
    {   /* 004c645e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6463u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c6463u);
    s3_instruction(c, 0x004c6463u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6464u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c6464 MOV ECX,ESP */
    s3_instruction(c, 0x004c6466u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004c6466 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004c6469u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6469 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c646au, 5u, 0xfff5f66ee8ull, 0x0ull);
    {   /* 004c646a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c646fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c646fu);
    s3_instruction(c, 0x004c646fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c646f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c6472u, 6u, 0xa0832bull, 0x0ull);
    {   /* 004c6472 SUB EAX,dword ptr [EBX + 0xa0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xa0u));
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
    s3_instruction(c, 0x004c6478u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004c6478 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c647bu, 3u, 0x3c083ull, 0x0ull);
    {   /* 004c647b ADD EAX,0x3 */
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
    s3_instruction(c, 0x004c647eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c647e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c647fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c647f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6482u, 3u, 0x6c083ull, 0x0ull);
    {   /* 004c6482 ADD EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x004c6485u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6486u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 004c6486 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x004c648au, 5u, 0xfff4e0e7e8ull, 0x0ull);
    {   /* 004c648a CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c648fu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c648fu);
    s3_instruction(c, 0x004c648fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c648f MOV ECX,EAX */
    s3_instruction(c, 0x004c6491u, 5u, 0xfff61317e8ull, 0x0ull);
    {   /* 004c6491 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6496u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c6496u);
    s3_instruction(c, 0x004c6496u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 004c6496 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x004c649cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c649c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c649du, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 004c649d MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x004c64a1u, 5u, 0xfff3c477e8ull, 0x0ull);
    {   /* 004c64a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c64a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c64a6u);
    s3_instruction(c, 0x004c64a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c64a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c64a8u, 1u, 0x59ull, 0x0ull);
    {   /* 004c64a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c64a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c64b1; }  /* 004c64a9 JGE 0x4c64b1 */
    s3_instruction(c, 0x004c64abu, 1u, 0x50ull, 0x0ull);
    {   /* 004c64ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c64acu, 5u, 0x599933e8ull, 0x0ull);
    {   /* 004c64ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c64b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c64b1u);
L_004c64b1: ;
    s3_instruction(c, 0x004c64b1u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 004c64b1 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x004c64b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c64b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c64b8u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 004c64b8 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x004c64bcu, 5u, 0xfff3c45ce8ull, 0x0ull);
    {   /* 004c64bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c64c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c64c1u);
    s3_instruction(c, 0x004c64c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c64c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c64c3u, 1u, 0x59ull, 0x0ull);
    {   /* 004c64c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c64c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c64cc; }  /* 004c64c4 JGE 0x4c64cc */
    s3_instruction(c, 0x004c64c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c64c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c64c7u, 5u, 0x599918e8ull, 0x0ull);
    {   /* 004c64c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c64ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c64ccu);
L_004c64cc: ;
    s3_instruction(c, 0x004c64ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c64cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c64cfu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 004c64cf MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x004c64d3u, 5u, 0xfff3fe07e8ull, 0x0ull);
    {   /* 004c64d3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c64d8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004c64d8u);
    s3_instruction(c, 0x004c64d8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004c64d8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c64dbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c64db AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c64dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c64df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c64e1u, 6u, 0x889840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c6d70; }  /* 004c64e1 JE 0x4c6d70 */
    s3_instruction(c, 0x004c64e7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c64e7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c64e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004c64e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c64eau, 3u, 0x851ffull, 0x0ull);
    {   /* 004c64ea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c64edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c64edu);
    s3_instruction(c, 0x004c64edu, 5u, 0x87ee9ull, 0x0ull);
    goto L_004c6d70;  /* 004c64ed JMP 0x4c6d70 */
L_004c64f2: ;
    s3_instruction(c, 0x004c64f2u, 6u, 0xa4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa4u));  /* 004c64f2 MOV EAX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x004c64f8u, 1u, 0x48ull, 0x0ull);
    {   /* 004c64f8 DEC EAX */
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
    s3_instruction(c, 0x004c64f9u, 6u, 0x387840full, 0x0ull);
    if (c->eflags_zf) { goto L_004c6886; }  /* 004c64f9 JE 0x4c6886 */
    s3_instruction(c, 0x004c64ffu, 1u, 0x48ull, 0x0ull);
    {   /* 004c64ff DEC EAX */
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
    s3_instruction(c, 0x004c6500u, 6u, 0x86a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6d70; }  /* 004c6500 JNE 0x4c6d70 */
    s3_instruction(c, 0x004c6506u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 004c6506 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004c650cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c650c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c650du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c650d MOV ECX,EBX */
    s3_instruction(c, 0x004c650fu, 5u, 0x9a1e8ull, 0x0ull);
    {   /* 004c650f CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6514u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c6514u);
    s3_instruction(c, 0x004c6514u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c6514 MOV ESI,EAX */
    s3_instruction(c, 0x004c6516u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004c6516 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004c6518u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 004c6518 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x004c651cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6528; }  /* 004c651c JNE 0x4c6528 */
    s3_instruction(c, 0x004c651eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c651e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6523u, 5u, 0x5998bce8ull, 0x0ull);
    {   /* 004c6523 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6528u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6528u);
L_004c6528: ;
    s3_instruction(c, 0x004c6528u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c6528 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c652au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c652a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c652du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 004c652d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004c6530u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6531u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6531 MOV ECX,EBX */
    s3_instruction(c, 0x004c6533u, 5u, 0x8d7e8ull, 0x0ull);
    {   /* 004c6533 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6538u);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c6538u);
    s3_instruction(c, 0x004c6538u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c6538 MOV ESI,EAX */
    s3_instruction(c, 0x004c653au, 2u, 0x3e39ull, 0x0ull);
    {   /* 004c653a CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004c653cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 004c653c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x004c6540u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c654c; }  /* 004c6540 JNE 0x4c654c */
    s3_instruction(c, 0x004c6542u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6542 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6547u, 5u, 0x599898e8ull, 0x0ull);
    {   /* 004c6547 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c654cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c654cu);
L_004c654c: ;
    s3_instruction(c, 0x004c654cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c654c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c654eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c654e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c6551u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 004c6551 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004c6557u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6558u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6558 MOV ECX,EBX */
    s3_instruction(c, 0x004c655au, 5u, 0x9d3e8ull, 0x0ull);
    {   /* 004c655a CALL 0x4c6f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c655fu);
        CALL_FN(004c6f32);
    }
    s3_verify_return(c, 0x004c655fu);
    s3_instruction(c, 0x004c655fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c655f MOV ESI,EAX */
    s3_instruction(c, 0x004c6561u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004c6561 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004c6563u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004c6563 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004c6567u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6573; }  /* 004c6567 JNE 0x4c6573 */
    s3_instruction(c, 0x004c6569u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6569 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c656eu, 5u, 0x599871e8ull, 0x0ull);
    {   /* 004c656e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6573u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6573u);
L_004c6573: ;
    s3_instruction(c, 0x004c6573u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c6573 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c6576u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004c6576 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004c6578u, 5u, 0xfff453a3e8ull, 0x0ull);
    {   /* 004c6578 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c657du);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c657du);
    s3_instruction(c, 0x004c657du, 3u, 0x1c7b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x1cu));  /* 004c657d MOV EDI,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004c6580u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004c6580 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c6583u, 2u, 0xf82bull, 0x0ull);
    {   /* 004c6583 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x004c6585u, 5u, 0xfff45396e8ull, 0x0ull);
    {   /* 004c6585 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c658au);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c658au);
    s3_instruction(c, 0x004c658au, 2u, 0xf82bull, 0x0ull);
    {   /* 004c658a SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x004c658cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c658c MOV ECX,ESI */
    s3_instruction(c, 0x004c658eu, 1u, 0x4full, 0x0ull);
    {   /* 004c658e DEC EDI */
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
    s3_instruction(c, 0x004c658fu, 5u, 0xfff4538ce8ull, 0x0ull);
    {   /* 004c658f CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6594u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c6594u);
    s3_instruction(c, 0x004c6594u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c6594 MOV ECX,EAX */
    s3_instruction(c, 0x004c6596u, 2u, 0xd233ull, 0x0ull);
    {   /* 004c6596 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6598u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c6598 MOV EAX,EDI */
    s3_instruction(c, 0x004c659au, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x4c659au);  /* 004c659a DIV ECX */
    s3_instruction(c, 0x004c659cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 004c659c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x004c65a2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c65a2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c65a5u, 5u, 0xfff4f101e8ull, 0x0ull);
    {   /* 004c65a5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c65aau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c65aau);
    s3_instruction(c, 0x004c65aau, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 004c65aa LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x004c65adu, 5u, 0xfff4f0f9e8ull, 0x0ull);
    {   /* 004c65ad CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c65b2u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c65b2u);
    s3_instruction(c, 0x004c65b2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c65b2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c65b6u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 004c65b6 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004c65bcu, 5u, 0xfff4f0eae8ull, 0x0ull);
    {   /* 004c65bc CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c65c1u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c65c1u);
    s3_instruction(c, 0x004c65c1u, 2u, 0x36aull, 0x0ull);
    {   /* 004c65c1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c65c3u, 5u, 0xff68ull, 0x0ull);
    {   /* 004c65c3 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c65c8u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 004c65c8 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x004c65ceu, 5u, 0xfff3c9d8e8ull, 0x0ull);
    {   /* 004c65ce CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c65d3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c65d3u);
    s3_instruction(c, 0x004c65d3u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 004c65d3 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004c65d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c65d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c65d7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c65d7 MOV ECX,EBX */
    s3_instruction(c, 0x004c65d9u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 004c65d9 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004c65ddu, 5u, 0x8d3e8ull, 0x0ull);
    {   /* 004c65dd CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c65e2u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c65e2u);
    s3_instruction(c, 0x004c65e2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c65e2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c65e4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c65e4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c65e7u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c65e7 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c65eau, 2u, 0xc085ull, 0x0ull);
    {   /* 004c65ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c65ecu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 004c65ec MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004c65f0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c65ff; }  /* 004c65f0 JNE 0x4c65ff */
    s3_instruction(c, 0x004c65f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c65f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c65f7u, 5u, 0x5997e8e8ull, 0x0ull);
    {   /* 004c65f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c65fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c65fcu);
    s3_instruction(c, 0x004c65fcu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c65fc MOV EAX,dword ptr [EBP + -0x20] */
L_004c65ff: ;
    s3_instruction(c, 0x004c65ffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c65ff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6601u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c6601 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c6604u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c6604 MOV EDI,ESP */
    s3_instruction(c, 0x004c6606u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c6606 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6609u, 6u, 0xffffff08b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff08u);  /* 004c6609 LEA ESI,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x004c660fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c660f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6612u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6612 MOVSD */
    s3_instruction(c, 0x004c6613u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c6613 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6616u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6616 MOVSD */
    s3_instruction(c, 0x004c6617u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6617 MOVSD */
    s3_instruction(c, 0x004c6618u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6619u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c6619 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c661cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c661c MOVSD */
    s3_instruction(c, 0x004c661du, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c661d CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6623u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6623u);
    s3_instruction(c, 0x004c6623u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6623 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6625u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6635; }  /* 004c6625 JGE 0x4c6635 */
    s3_instruction(c, 0x004c6627u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c6627 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c662cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c662c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c662fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c662f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6630u, 5u, 0x5997bde8ull, 0x0ull);
    {   /* 004c6630 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6635u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c6635u);
L_004c6635: ;
    s3_instruction(c, 0x004c6635u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004c6635 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x004c6638u, 5u, 0xfff4f06ee8ull, 0x0ull);
    {   /* 004c6638 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c663du);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c663du);
    s3_instruction(c, 0x004c663du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c663d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6641u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 004c6641 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x004c6647u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6648u, 5u, 0xfff3c2d0e8ull, 0x0ull);
    {   /* 004c6648 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c664du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c664du);
    s3_instruction(c, 0x004c664du, 2u, 0xc085ull, 0x0ull);
    {   /* 004c664d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c664fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c664f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6650u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6658; }  /* 004c6650 JGE 0x4c6658 */
    s3_instruction(c, 0x004c6652u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6653u, 5u, 0x59978ce8ull, 0x0ull);
    {   /* 004c6653 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6658u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6658u);
L_004c6658: ;
    s3_instruction(c, 0x004c6658u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004c6658 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c665bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c665b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c665cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c665c MOV ECX,EBX */
    s3_instruction(c, 0x004c665eu, 5u, 0x852e8ull, 0x0ull);
    {   /* 004c665e CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6663u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c6663u);
    s3_instruction(c, 0x004c6663u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c6663 MOV ESI,EAX */
    s3_instruction(c, 0x004c6665u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004c6665 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004c6668u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004c6668 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004c666cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6678; }  /* 004c666c JNE 0x4c6678 */
    s3_instruction(c, 0x004c666eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c666e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6673u, 5u, 0x59976ce8ull, 0x0ull);
    {   /* 004c6673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6678u);
L_004c6678: ;
    s3_instruction(c, 0x004c6678u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c6678 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c667au, 5u, 0xfff452a1e8ull, 0x0ull);
    {   /* 004c667a CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c667fu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c667fu);
    s3_instruction(c, 0x004c667fu, 3u, 0x84503ull, 0x0ull);
    {   /* 004c667f ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x004c6682u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c6682 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6686u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004c6686 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004c6689u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004c6689 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004c668cu, 5u, 0xfff4f01ae8ull, 0x0ull);
    {   /* 004c668c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6691u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6691u);
    s3_instruction(c, 0x004c6691u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004c6691 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6694u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6694 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6696u, 6u, 0xdf8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c677b; }  /* 004c6696 JLE 0x4c677b */
    s3_instruction(c, 0x004c669cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c669c MOV dword ptr [EBP + -0x10],EAX */
L_004c669f: ;
    s3_instruction(c, 0x004c669fu, 2u, 0x36aull, 0x0ull);
    {   /* 004c669f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66a1u, 5u, 0xff68ull, 0x0ull);
    {   /* 004c66a1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66a6u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 004c66a6 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x004c66acu, 5u, 0xfff3c8fae8ull, 0x0ull);
    {   /* 004c66ac CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c66b1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c66b1u);
    s3_instruction(c, 0x004c66b1u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 004c66b1 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004c66b4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c66b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c66b5 MOV ECX,EBX */
    s3_instruction(c, 0x004c66b7u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 004c66b7 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x004c66bbu, 5u, 0x872e8ull, 0x0ull);
    {   /* 004c66bb CALL 0x4c6f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c66c0u);
        CALL_FN(004c6f32);
    }
    s3_verify_return(c, 0x004c66c0u);
    s3_instruction(c, 0x004c66c0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c66c0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c66c2u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c66c2 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c66c5u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c66c5 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c66c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c66c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c66cau, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004c66ca MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004c66ceu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c66dd; }  /* 004c66ce JNE 0x4c66dd */
    s3_instruction(c, 0x004c66d0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c66d0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66d5u, 5u, 0x59970ae8ull, 0x0ull);
    {   /* 004c66d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c66dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c66dau);
    s3_instruction(c, 0x004c66dau, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c66da MOV EAX,dword ptr [EBP + -0x20] */
L_004c66dd: ;
    s3_instruction(c, 0x004c66ddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c66dd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c66dfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c66df SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c66e2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c66e2 MOV EDI,ESP */
    s3_instruction(c, 0x004c66e4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c66e4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66e7u, 6u, 0xfffffec8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffec8u);  /* 004c66e7 LEA ESI,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x004c66edu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c66ed PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c66f0 MOVSD */
    s3_instruction(c, 0x004c66f1u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c66f1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c66f4 MOVSD */
    s3_instruction(c, 0x004c66f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c66f5 MOVSD */
    s3_instruction(c, 0x004c66f6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c66f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c66f7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c66f7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c66fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c66fa MOVSD */
    s3_instruction(c, 0x004c66fbu, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c66fb CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6701u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6701u);
    s3_instruction(c, 0x004c6701u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6701 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6703u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6713; }  /* 004c6703 JGE 0x4c6713 */
    s3_instruction(c, 0x004c6705u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c6705 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c670au, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c670a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c670du, 1u, 0x50ull, 0x0ull);
    {   /* 004c670d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c670eu, 5u, 0x5996dfe8ull, 0x0ull);
    {   /* 004c670e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6713u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c6713u);
L_004c6713: ;
    s3_instruction(c, 0x004c6713u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 004c6713 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x004c6716u, 5u, 0xfff4ef90e8ull, 0x0ull);
    {   /* 004c6716 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c671bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c671bu);
    s3_instruction(c, 0x004c671bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c671b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c671fu, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 004c671f LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x004c6725u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6725 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6726u, 5u, 0xfff3c1f2e8ull, 0x0ull);
    {   /* 004c6726 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c672bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c672bu);
    s3_instruction(c, 0x004c672bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c672b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c672du, 1u, 0x59ull, 0x0ull);
    {   /* 004c672d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c672eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6736; }  /* 004c672e JGE 0x4c6736 */
    s3_instruction(c, 0x004c6730u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6731u, 5u, 0x5996aee8ull, 0x0ull);
    {   /* 004c6731 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6736u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6736u);
L_004c6736: ;
    s3_instruction(c, 0x004c6736u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 004c6736 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004c673cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c673c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c673du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c673d MOV ECX,EBX */
    s3_instruction(c, 0x004c673fu, 5u, 0x7eee8ull, 0x0ull);
    {   /* 004c673f CALL 0x4c6f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6744u);
        CALL_FN(004c6f32);
    }
    s3_verify_return(c, 0x004c6744u);
    s3_instruction(c, 0x004c6744u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c6744 MOV ESI,EAX */
    s3_instruction(c, 0x004c6746u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004c6746 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004c6749u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004c6749 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x004c674du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6759; }  /* 004c674d JNE 0x4c6759 */
    s3_instruction(c, 0x004c674fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c674f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6754u, 5u, 0x59968be8ull, 0x0ull);
    {   /* 004c6754 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6759u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6759u);
L_004c6759: ;
    s3_instruction(c, 0x004c6759u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c6759 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c675bu, 5u, 0xfff451c0e8ull, 0x0ull);
    {   /* 004c675b CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6760u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c6760u);
    s3_instruction(c, 0x004c6760u, 3u, 0x84501ull, 0x0ull);
    {   /* 004c6760 ADD dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x004c6763u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c6763 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6767u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 004c6767 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004c676du, 5u, 0xfff4ef39e8ull, 0x0ull);
    {   /* 004c676d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6772u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6772u);
    s3_instruction(c, 0x004c6772u, 3u, 0xf04dffull, 0x0ull);
    {   /* 004c6772 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004c6775u, 6u, 0xffffff24850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c669f; }  /* 004c6775 JNE 0x4c669f */
L_004c677b: ;
    s3_instruction(c, 0x004c677bu, 3u, 0x544b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x54u));  /* 004c677b MOV ECX,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x004c677eu, 2u, 0xf633ull, 0x0ull);
    {   /* 004c677e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6780u, 1u, 0x56ull, 0x0ull);
    {   /* 004c6780 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6781u, 5u, 0x1977ae8ull, 0x0ull);
    {   /* 004c6781 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6786u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x004c6786u);
    s3_instruction(c, 0x004c6786u, 6u, 0xb8b339ull, 0x0ull);
    {   /* 004c6786 CMP dword ptr [EBX + 0xb8],ESI */
        uint32_t ad_ = (c->r[3] + 0xb8u);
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
    s3_instruction(c, 0x004c678cu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c67ad; }  /* 004c678c JE 0x4c67ad */
    s3_instruction(c, 0x004c678eu, 3u, 0x4c7339ull, 0x0ull);
    {   /* 004c678e CMP dword ptr [EBX + 0x4c],ESI */
        uint32_t ad_ = (c->r[3] + 0x4cu);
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
    s3_instruction(c, 0x004c6791u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c67ad; }  /* 004c6791 JNE 0x4c67ad */
    s3_instruction(c, 0x004c6793u, 3u, 0x54438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x54u));  /* 004c6793 MOV EAX,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x004c6796u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c6796 MOV ECX,EAX */
    s3_instruction(c, 0x004c6798u, 3u, 0x4c083ull, 0x0ull);
    {   /* 004c6798 ADD EAX,0x4 */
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
    s3_instruction(c, 0x004c679bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004c679b NEG ECX */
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
    s3_instruction(c, 0x004c679du, 2u, 0xc91bull, 0x0ull);
    {   /* 004c679d SBB ECX,ECX */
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
    s3_instruction(c, 0x004c679fu, 2u, 0xc823ull, 0x0ull);
    {   /* 004c679f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c67a1u, 1u, 0x51ull, 0x0ull);
    {   /* 004c67a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c67a2u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 004c67a2 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x004c67a8u, 5u, 0x51cab7e8ull, 0x0ull);
    {   /* 004c67a8 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c67adu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x004c67adu);
L_004c67ad: ;
    s3_instruction(c, 0x004c67adu, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 004c67ad MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x004c67b0u, 3u, 0x6c433bull, 0x0ull);
    {   /* 004c67b0 CMP EAX,dword ptr [EBX + 0x6c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x6cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c67b3u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c67eb; }  /* 004c67b3 JE 0x4c67eb */
    s3_instruction(c, 0x004c67b5u, 3u, 0x3c7339ull, 0x0ull);
    {   /* 004c67b5 CMP dword ptr [EBX + 0x3c],ESI */
        uint32_t ad_ = (c->r[3] + 0x3cu);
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
    s3_instruction(c, 0x004c67b8u, 2u, 0x3176ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004c67eb; }  /* 004c67b8 JBE 0x4c67eb */
    s3_instruction(c, 0x004c67bau, 1u, 0x50ull, 0x0ull);
    {   /* 004c67ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c67bbu, 3u, 0x344b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x34u);  /* 004c67bb LEA ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x004c67beu, 5u, 0x111ce8ull, 0x0ull);
    {   /* 004c67be CALL 0x4c78df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c67c3u);
        recomp_call(c, 0x4c78dfu);
    }
    s3_verify_return(c, 0x004c67c3u);
    s3_instruction(c, 0x004c67c3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c67c3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c67c5u, 3u, 0x544b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x54u));  /* 004c67c5 MOV ECX,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x004c67c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004c67c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c67c9u, 5u, 0x5d44e8ull, 0x0ull);
    {   /* 004c67c9 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c67ceu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x004c67ceu);
    s3_instruction(c, 0x004c67ceu, 3u, 0x54438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x54u));  /* 004c67ce MOV EAX,dword ptr [EBX + 0x54] */
    s3_instruction(c, 0x004c67d1u, 3u, 0x5c7089ull, 0x0ull);
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[6]));  /* 004c67d1 MOV dword ptr [EAX + 0x5c],ESI */
    s3_instruction(c, 0x004c67d4u, 3u, 0x34488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x34u));  /* 004c67d4 MOV ECX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x004c67d7u, 2u, 0xce3bull, 0x0ull);
    {   /* 004c67d7 CMP ECX,ESI */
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
    s3_instruction(c, 0x004c67d9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c67e0; }  /* 004c67d9 JE 0x4c67e0 */
    s3_instruction(c, 0x004c67dbu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 004c67db MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x004c67deu, 2u, 0x2ebull, 0x0ull);
    goto L_004c67e2;  /* 004c67de JMP 0x4c67e2 */
L_004c67e0: ;
    s3_instruction(c, 0x004c67e0u, 2u, 0xc933ull, 0x0ull);
    {   /* 004c67e0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c67e2: ;
    s3_instruction(c, 0x004c67e2u, 3u, 0x484889ull, 0x0ull);
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[1]));  /* 004c67e2 MOV dword ptr [EAX + 0x48],ECX */
    s3_instruction(c, 0x004c67e5u, 3u, 0x68438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x68u));  /* 004c67e5 MOV EAX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x004c67e8u, 3u, 0x6c4389ull, 0x0ull);
    wr32((c->r[3] + 0x6cu), (uint32_t)(c->r[0]));  /* 004c67e8 MOV dword ptr [EBX + 0x6c],EAX */
L_004c67eb: ;
    s3_instruction(c, 0x004c67ebu, 2u, 0x36aull, 0x0ull);
    {   /* 004c67eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c67edu, 5u, 0xff68ull, 0x0ull);
    {   /* 004c67ed PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c67f2u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 004c67f2 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x004c67f8u, 5u, 0xfff3c7aee8ull, 0x0ull);
    {   /* 004c67f8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c67fdu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c67fdu);
    s3_instruction(c, 0x004c67fdu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004c67fd LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c6800u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6800 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6801u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6801 MOV ECX,EBX */
    s3_instruction(c, 0x004c6803u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 004c6803 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x004c6807u, 5u, 0x603e8ull, 0x0ull);
    {   /* 004c6807 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c680cu);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c680cu);
    s3_instruction(c, 0x004c680cu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 004c680c MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x004c680eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c680e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c6811u, 2u, 0xc63bull, 0x0ull);
    {   /* 004c6811 CMP EAX,ESI */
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
    s3_instruction(c, 0x004c6813u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 004c6813 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004c6817u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6826; }  /* 004c6817 JNE 0x4c6826 */
    s3_instruction(c, 0x004c6819u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6819 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c681eu, 5u, 0x5995c1e8ull, 0x0ull);
    {   /* 004c681e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6823u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6823u);
    s3_instruction(c, 0x004c6823u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6823 MOV EAX,dword ptr [EBP + -0x20] */
L_004c6826: ;
    s3_instruction(c, 0x004c6826u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c6826 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6828u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c6828 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c682bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c682b MOV EDI,ESP */
    s3_instruction(c, 0x004c682du, 6u, 0xfffffee8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee8u);  /* 004c682d LEA ESI,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x004c6833u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6833 MOVSD */
    s3_instruction(c, 0x004c6834u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6834 MOVSD */
    s3_instruction(c, 0x004c6835u, 1u, 0x53ull, 0x0ull);
    {   /* 004c6835 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6836u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c6836 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6839u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6839 MOVSD */
    s3_instruction(c, 0x004c683au, 3u, 0x875ffull, 0x0ull);
    {   /* 004c683a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c683du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c683d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c6840u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6841u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6841 MOVSD */
    s3_instruction(c, 0x004c6842u, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c6842 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6848u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6848u);
    s3_instruction(c, 0x004c6848u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6848 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c684au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c685a; }  /* 004c684a JGE 0x4c685a */
    s3_instruction(c, 0x004c684cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c684c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6851u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c6851 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6854u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6855u, 5u, 0x599598e8ull, 0x0ull);
    {   /* 004c6855 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c685au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c685au);
L_004c685a: ;
    s3_instruction(c, 0x004c685au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004c685a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004c685du, 5u, 0xfff4ee49e8ull, 0x0ull);
    {   /* 004c685d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6862u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6862u);
    s3_instruction(c, 0x004c6862u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c6862 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6866u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 004c6866 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x004c686cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c686c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c686du, 5u, 0xfff3c0abe8ull, 0x0ull);
    {   /* 004c686d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6872u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c6872u);
    s3_instruction(c, 0x004c6872u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6872 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6874u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6874 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6875u, 6u, 0x4f58d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6d70; }  /* 004c6875 JGE 0x4c6d70 */
    s3_instruction(c, 0x004c687bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c687b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c687cu, 5u, 0x599563e8ull, 0x0ull);
    {   /* 004c687c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6881u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6881u);
    s3_instruction(c, 0x004c6881u, 5u, 0x4eae9ull, 0x0ull);
    goto L_004c6d70;  /* 004c6881 JMP 0x4c6d70 */
L_004c6886: ;
    s3_instruction(c, 0x004c6886u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 004c6886 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004c6889u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c688au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c688a MOV ECX,EBX */
    s3_instruction(c, 0x004c688cu, 5u, 0x624e8ull, 0x0ull);
    {   /* 004c688c CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6891u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c6891u);
    s3_instruction(c, 0x004c6891u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c6891 MOV ESI,EAX */
    s3_instruction(c, 0x004c6893u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004c6893 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004c6895u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004c6895 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004c6899u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c68a5; }  /* 004c6899 JNE 0x4c68a5 */
    s3_instruction(c, 0x004c689bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c689b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c68a0u, 5u, 0x59953fe8ull, 0x0ull);
    {   /* 004c68a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c68a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c68a5u);
L_004c68a5: ;
    s3_instruction(c, 0x004c68a5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c68a5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c68a7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c68a7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c68aau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004c68aa LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c68adu, 1u, 0x50ull, 0x0ull);
    {   /* 004c68ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c68aeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c68ae MOV ECX,EBX */
    s3_instruction(c, 0x004c68b0u, 5u, 0x55ae8ull, 0x0ull);
    {   /* 004c68b0 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c68b5u);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c68b5u);
    s3_instruction(c, 0x004c68b5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c68b5 MOV ESI,EAX */
    s3_instruction(c, 0x004c68b7u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004c68b7 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004c68b9u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004c68b9 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004c68bdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c68c9; }  /* 004c68bd JNE 0x4c68c9 */
    s3_instruction(c, 0x004c68bfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c68bf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c68c4u, 5u, 0x59951be8ull, 0x0ull);
    {   /* 004c68c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c68c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c68c9u);
L_004c68c9: ;
    s3_instruction(c, 0x004c68c9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c68c9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c68cbu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c68cb MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c68ceu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004c68ce LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004c68d1u, 1u, 0x50ull, 0x0ull);
    {   /* 004c68d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c68d2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c68d2 MOV ECX,EBX */
    s3_instruction(c, 0x004c68d4u, 5u, 0x659e8ull, 0x0ull);
    {   /* 004c68d4 CALL 0x4c6f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c68d9u);
        CALL_FN(004c6f32);
    }
    s3_verify_return(c, 0x004c68d9u);
    s3_instruction(c, 0x004c68d9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c68d9 MOV ESI,EAX */
    s3_instruction(c, 0x004c68dbu, 2u, 0x3e39ull, 0x0ull);
    {   /* 004c68db CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x004c68ddu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004c68dd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004c68e1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c68ed; }  /* 004c68e1 JNE 0x4c68ed */
    s3_instruction(c, 0x004c68e3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c68e3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c68e8u, 5u, 0x5994f7e8ull, 0x0ull);
    {   /* 004c68e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c68edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c68edu);
L_004c68ed: ;
    s3_instruction(c, 0x004c68edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004c68ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004c68f0u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004c68f0 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004c68f2u, 5u, 0xfff45029e8ull, 0x0ull);
    {   /* 004c68f2 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c68f7u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c68f7u);
    s3_instruction(c, 0x004c68f7u, 3u, 0x1c7b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x1cu));  /* 004c68f7 MOV EDI,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004c68fau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004c68fa MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004c68fdu, 2u, 0xf82bull, 0x0ull);
    {   /* 004c68fd SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x004c68ffu, 5u, 0xfff4501ce8ull, 0x0ull);
    {   /* 004c68ff CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6904u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c6904u);
    s3_instruction(c, 0x004c6904u, 2u, 0xf82bull, 0x0ull);
    {   /* 004c6904 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x004c6906u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c6906 MOV ECX,ESI */
    s3_instruction(c, 0x004c6908u, 1u, 0x4full, 0x0ull);
    {   /* 004c6908 DEC EDI */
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
    s3_instruction(c, 0x004c6909u, 5u, 0xfff45012e8ull, 0x0ull);
    {   /* 004c6909 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c690eu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c690eu);
    s3_instruction(c, 0x004c690eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c690e MOV ECX,EAX */
    s3_instruction(c, 0x004c6910u, 2u, 0xd233ull, 0x0ull);
    {   /* 004c6910 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6912u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004c6912 MOV EAX,EDI */
    s3_instruction(c, 0x004c6914u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x4c6914u);  /* 004c6914 DIV ECX */
    s3_instruction(c, 0x004c6916u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004c6916 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004c6919u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c6919 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c691cu, 5u, 0xfff4ed8ae8ull, 0x0ull);
    {   /* 004c691c CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6921u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6921u);
    s3_instruction(c, 0x004c6921u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004c6921 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004c6924u, 5u, 0xfff4ed82e8ull, 0x0ull);
    {   /* 004c6924 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6929u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6929u);
    s3_instruction(c, 0x004c6929u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c6929 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c692du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004c692d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004c6930u, 5u, 0xfff4ed76e8ull, 0x0ull);
    {   /* 004c6930 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6935u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6935u);
    s3_instruction(c, 0x004c6935u, 2u, 0x36aull, 0x0ull);
    {   /* 004c6935 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6937u, 5u, 0xff68ull, 0x0ull);
    {   /* 004c6937 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c693cu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 004c693c LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x004c6942u, 5u, 0xfff3c664e8ull, 0x0ull);
    {   /* 004c6942 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6947u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c6947u);
    s3_instruction(c, 0x004c6947u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004c6947 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c694au, 1u, 0x50ull, 0x0ull);
    {   /* 004c694a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c694bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c694b MOV ECX,EBX */
    s3_instruction(c, 0x004c694du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004c694d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004c6951u, 5u, 0x55fe8ull, 0x0ull);
    {   /* 004c6951 CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6956u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c6956u);
    s3_instruction(c, 0x004c6956u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c6956 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6958u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c6958 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c695bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c695b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c695eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c695e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6960u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004c6960 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004c6964u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6973; }  /* 004c6964 JNE 0x4c6973 */
    s3_instruction(c, 0x004c6966u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6966 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c696bu, 5u, 0x599474e8ull, 0x0ull);
    {   /* 004c696b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6970u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6970u);
    s3_instruction(c, 0x004c6970u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6970 MOV EAX,dword ptr [EBP + -0x20] */
L_004c6973: ;
    s3_instruction(c, 0x004c6973u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c6973 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6975u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c6975 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c6978u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c6978 MOV EDI,ESP */
    s3_instruction(c, 0x004c697au, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c697a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c697du, 6u, 0xffffff28b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff28u);  /* 004c697d LEA ESI,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x004c6983u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c6983 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6986u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6986 MOVSD */
    s3_instruction(c, 0x004c6987u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c6987 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c698au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c698a MOVSD */
    s3_instruction(c, 0x004c698bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c698b MOVSD */
    s3_instruction(c, 0x004c698cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c698c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c698du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c698d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c6990u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6990 MOVSD */
    s3_instruction(c, 0x004c6991u, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c6991 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6997u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6997u);
    s3_instruction(c, 0x004c6997u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6997 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6999u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c69a9; }  /* 004c6999 JGE 0x4c69a9 */
    s3_instruction(c, 0x004c699bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c699b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c69a0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c69a0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c69a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c69a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c69a4u, 5u, 0x599449e8ull, 0x0ull);
    {   /* 004c69a4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c69a9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c69a9u);
L_004c69a9: ;
    s3_instruction(c, 0x004c69a9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004c69a9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004c69acu, 5u, 0xfff4ecfae8ull, 0x0ull);
    {   /* 004c69ac CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c69b1u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c69b1u);
    s3_instruction(c, 0x004c69b1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c69b1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c69b5u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 004c69b5 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x004c69bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004c69bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c69bcu, 5u, 0xfff3bf5ce8ull, 0x0ull);
    {   /* 004c69bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c69c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c69c1u);
    s3_instruction(c, 0x004c69c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c69c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c69c3u, 1u, 0x59ull, 0x0ull);
    {   /* 004c69c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c69c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c69cc; }  /* 004c69c4 JGE 0x4c69cc */
    s3_instruction(c, 0x004c69c6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c69c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c69c7u, 5u, 0x599418e8ull, 0x0ull);
    {   /* 004c69c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c69ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c69ccu);
L_004c69cc: ;
    s3_instruction(c, 0x004c69ccu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 004c69cc LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004c69cfu, 1u, 0x50ull, 0x0ull);
    {   /* 004c69cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c69d0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c69d0 MOV ECX,EBX */
    s3_instruction(c, 0x004c69d2u, 5u, 0x4dee8ull, 0x0ull);
    {   /* 004c69d2 CALL 0x4c6eb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c69d7u);
        CALL_FN(004c6eb5);
    }
    s3_verify_return(c, 0x004c69d7u);
    s3_instruction(c, 0x004c69d7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c69d7 MOV ESI,EAX */
    s3_instruction(c, 0x004c69d9u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004c69d9 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004c69dcu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 004c69dc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x004c69e0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c69ec; }  /* 004c69e0 JNE 0x4c69ec */
    s3_instruction(c, 0x004c69e2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c69e2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c69e7u, 5u, 0x5993f8e8ull, 0x0ull);
    {   /* 004c69e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c69ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c69ecu);
L_004c69ec: ;
    s3_instruction(c, 0x004c69ecu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c69ec MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c69eeu, 5u, 0xfff44f2de8ull, 0x0ull);
    {   /* 004c69ee CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c69f3u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c69f3u);
    s3_instruction(c, 0x004c69f3u, 3u, 0x84503ull, 0x0ull);
    {   /* 004c69f3 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x004c69f6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c69f6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c69fau, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004c69fa LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004c69fdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004c69fd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x004c6a00u, 5u, 0xfff4eca6e8ull, 0x0ull);
    {   /* 004c6a00 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a05u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6a05u);
    s3_instruction(c, 0x004c6a05u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004c6a05 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6a08u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6a08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6a0au, 6u, 0xd98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6ae9; }  /* 004c6a0a JLE 0x4c6ae9 */
    s3_instruction(c, 0x004c6a10u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c6a10 MOV dword ptr [EBP + -0x10],EAX */
L_004c6a13: ;
    s3_instruction(c, 0x004c6a13u, 2u, 0x36aull, 0x0ull);
    {   /* 004c6a13 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a15u, 5u, 0xff68ull, 0x0ull);
    {   /* 004c6a15 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a1au, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 004c6a1a LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004c6a20u, 5u, 0xfff3c586e8ull, 0x0ull);
    {   /* 004c6a20 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a25u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c6a25u);
    s3_instruction(c, 0x004c6a25u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004c6a25 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c6a28u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6a28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a29u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6a29 MOV ECX,EBX */
    s3_instruction(c, 0x004c6a2bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 004c6a2b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x004c6a2fu, 5u, 0x4fee8ull, 0x0ull);
    {   /* 004c6a2f CALL 0x4c6f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a34u);
        CALL_FN(004c6f32);
    }
    s3_verify_return(c, 0x004c6a34u);
    s3_instruction(c, 0x004c6a34u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c6a34 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6a36u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c6a36 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c6a39u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6a39 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c6a3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6a3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6a3eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004c6a3e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004c6a42u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6a51; }  /* 004c6a42 JNE 0x4c6a51 */
    s3_instruction(c, 0x004c6a44u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6a44 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a49u, 5u, 0x599396e8ull, 0x0ull);
    {   /* 004c6a49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6a4eu);
    s3_instruction(c, 0x004c6a4eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6a4e MOV EAX,dword ptr [EBP + -0x20] */
L_004c6a51: ;
    s3_instruction(c, 0x004c6a51u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c6a51 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6a53u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c6a53 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c6a56u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c6a56 MOV EDI,ESP */
    s3_instruction(c, 0x004c6a58u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c6a58 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a5bu, 6u, 0xffffff18b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff18u);  /* 004c6a5b LEA ESI,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004c6a61u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c6a61 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6a64 MOVSD */
    s3_instruction(c, 0x004c6a65u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c6a65 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6a68 MOVSD */
    s3_instruction(c, 0x004c6a69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6a69 MOVSD */
    s3_instruction(c, 0x004c6a6au, 1u, 0x50ull, 0x0ull);
    {   /* 004c6a6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a6bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004c6a6b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004c6a6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6a6e MOVSD */
    s3_instruction(c, 0x004c6a6fu, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c6a6f CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6a75u);
    s3_instruction(c, 0x004c6a75u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6a75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6a77u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6a87; }  /* 004c6a77 JGE 0x4c6a87 */
    s3_instruction(c, 0x004c6a79u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c6a79 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a7eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 004c6a7e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a81u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6a81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a82u, 5u, 0x59936be8ull, 0x0ull);
    {   /* 004c6a82 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a87u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c6a87u);
L_004c6a87: ;
    s3_instruction(c, 0x004c6a87u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004c6a87 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004c6a8au, 5u, 0xfff4ec1ce8ull, 0x0ull);
    {   /* 004c6a8a CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a8fu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6a8fu);
    s3_instruction(c, 0x004c6a8fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c6a8f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6a93u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 004c6a93 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004c6a99u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6a9au, 5u, 0xfff3be7ee8ull, 0x0ull);
    {   /* 004c6a9a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6a9fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c6a9fu);
    s3_instruction(c, 0x004c6a9fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6a9f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6aa1u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6aa1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6aa2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6aaa; }  /* 004c6aa2 JGE 0x4c6aaa */
    s3_instruction(c, 0x004c6aa4u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6aa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6aa5u, 5u, 0x59933ae8ull, 0x0ull);
    {   /* 004c6aa5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6aaau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6aaau);
L_004c6aaa: ;
    s3_instruction(c, 0x004c6aaau, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 004c6aaa LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004c6aadu, 1u, 0x50ull, 0x0ull);
    {   /* 004c6aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6aaeu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6aae MOV ECX,EBX */
    s3_instruction(c, 0x004c6ab0u, 5u, 0x47de8ull, 0x0ull);
    {   /* 004c6ab0 CALL 0x4c6f32 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6ab5u);
        CALL_FN(004c6f32);
    }
    s3_verify_return(c, 0x004c6ab5u);
    s3_instruction(c, 0x004c6ab5u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c6ab5 MOV ESI,EAX */
    s3_instruction(c, 0x004c6ab7u, 3u, 0x3e83ull, 0x0ull);
    {   /* 004c6ab7 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x004c6abau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004c6aba MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004c6abeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6aca; }  /* 004c6abe JNE 0x4c6aca */
    s3_instruction(c, 0x004c6ac0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6ac0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6ac5u, 5u, 0x59931ae8ull, 0x0ull);
    {   /* 004c6ac5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6acau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6acau);
L_004c6aca: ;
    s3_instruction(c, 0x004c6acau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004c6aca MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004c6accu, 5u, 0xfff44e4fe8ull, 0x0ull);
    {   /* 004c6acc CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6ad1u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c6ad1u);
    s3_instruction(c, 0x004c6ad1u, 3u, 0xe84501ull, 0x0ull);
    {   /* 004c6ad1 ADD dword ptr [EBP + -0x18],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x004c6ad4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c6ad4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6ad8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 004c6ad8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x004c6adbu, 5u, 0xfff4ebcbe8ull, 0x0ull);
    {   /* 004c6adb CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6ae0u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6ae0u);
    s3_instruction(c, 0x004c6ae0u, 3u, 0xf04dffull, 0x0ull);
    {   /* 004c6ae0 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004c6ae3u, 6u, 0xffffff2a850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c6a13; }  /* 004c6ae3 JNE 0x4c6a13 */
L_004c6ae9: ;
    s3_instruction(c, 0x004c6ae9u, 2u, 0x36aull, 0x0ull);
    {   /* 004c6ae9 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6aebu, 5u, 0xff68ull, 0x0ull);
    {   /* 004c6aeb PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6af0u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 004c6af0 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x004c6af6u, 5u, 0xfff3c4b0e8ull, 0x0ull);
    {   /* 004c6af6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6afbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004c6afbu);
    s3_instruction(c, 0x004c6afbu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004c6afb LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c6afeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c6afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6affu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6aff MOV ECX,EBX */
    s3_instruction(c, 0x004c6b01u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004c6b01 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004c6b05u, 5u, 0x305e8ull, 0x0ull);
    {   /* 004c6b05 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b0au);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c6b0au);
    s3_instruction(c, 0x004c6b0au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c6b0a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6b0cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c6b0c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c6b0fu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6b0f MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c6b12u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6b12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6b14u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004c6b14 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004c6b18u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6b27; }  /* 004c6b18 JNE 0x4c6b27 */
    s3_instruction(c, 0x004c6b1au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6b1a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b1fu, 5u, 0x5992c0e8ull, 0x0ull);
    {   /* 004c6b1f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b24u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6b24u);
    s3_instruction(c, 0x004c6b24u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6b24 MOV EAX,dword ptr [EBP + -0x20] */
L_004c6b27: ;
    s3_instruction(c, 0x004c6b27u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c6b27 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6b29u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004c6b29 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004c6b2cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004c6b2c MOV EDI,ESP */
    s3_instruction(c, 0x004c6b2eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 004c6b2e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b31u, 6u, 0xfffffef8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef8u);  /* 004c6b31 LEA ESI,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x004c6b37u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c6b37 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b3au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6b3a MOVSD */
    s3_instruction(c, 0x004c6b3bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 004c6b3b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6b3e MOVSD */
    s3_instruction(c, 0x004c6b3fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6b3f MOVSD */
    s3_instruction(c, 0x004c6b40u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6b40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b41u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004c6b41 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004c6b44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004c6b44 MOVSD */
    s3_instruction(c, 0x004c6b45u, 6u, 0x8091ffull, 0x0ull);
    {   /* 004c6b45 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b4bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6b4bu);
    s3_instruction(c, 0x004c6b4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6b4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6b4du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6b5d; }  /* 004c6b4d JGE 0x4c6b5d */
    s3_instruction(c, 0x004c6b4fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 004c6b4f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b54u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004c6b54 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b57u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6b57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b58u, 5u, 0x599295e8ull, 0x0ull);
    {   /* 004c6b58 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b5du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004c6b5du);
L_004c6b5d: ;
    s3_instruction(c, 0x004c6b5du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004c6b5d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004c6b60u, 5u, 0xfff4eb46e8ull, 0x0ull);
    {   /* 004c6b60 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b65u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6b65u);
    s3_instruction(c, 0x004c6b65u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004c6b65 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6b69u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 004c6b69 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x004c6b6fu, 1u, 0x50ull, 0x0ull);
    {   /* 004c6b6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b70u, 5u, 0xfff3bda8e8ull, 0x0ull);
    {   /* 004c6b70 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b75u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c6b75u);
    s3_instruction(c, 0x004c6b75u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6b75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6b77u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6b77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6b78u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6b80; }  /* 004c6b78 JGE 0x4c6b80 */
    s3_instruction(c, 0x004c6b7au, 1u, 0x50ull, 0x0ull);
    {   /* 004c6b7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b7bu, 5u, 0x599264e8ull, 0x0ull);
    {   /* 004c6b7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6b80u);
L_004c6b80: ;
    s3_instruction(c, 0x004c6b80u, 4u, 0x3c7b83ull, 0x0ull);
    {   /* 004c6b80 CMP dword ptr [EBX + 0x3c],0x0 */
        uint32_t ad_ = (c->r[3] + 0x3cu);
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
    s3_instruction(c, 0x004c6b84u, 6u, 0x1e6860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004c6d70; }  /* 004c6b84 JBE 0x4c6d70 */
    s3_instruction(c, 0x004c6b8au, 6u, 0x80b3ffull, 0x0ull);
    {   /* 004c6b8a PUSH dword ptr [EBX + 0x80] */
        uint32_t v_ = rd32((c->r[3] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b90u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c6b90 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6b93u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b94u, 5u, 0x4c3b6ee8ull, 0x0ull);
    {   /* 004c6b94 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6b99u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x004c6b99u);
    s3_instruction(c, 0x004c6b99u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6b99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6b9au, 1u, 0x59ull, 0x0ull);
    {   /* 004c6b9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6b9bu, 3u, 0x6873ffull, 0x0ull);
    {   /* 004c6b9b PUSH dword ptr [EBX + 0x68] */
        uint32_t v_ = rd32((c->r[3] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6b9eu, 3u, 0x344b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x34u);  /* 004c6b9e LEA ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x004c6ba1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c6ba1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c6ba5u, 5u, 0xd35e8ull, 0x0ull);
    {   /* 004c6ba5 CALL 0x4c78df */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6baau);
        recomp_call(c, 0x4c78dfu);
    }
    s3_verify_return(c, 0x004c6baau);
    s3_instruction(c, 0x004c6baau, 4u, 0xe86583ull, 0x0ull);
    {   /* 004c6baa AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6baeu, 1u, 0x50ull, 0x0ull);
    {   /* 004c6bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6bafu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c6baf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6bb2u, 5u, 0xfff51612e8ull, 0x0ull);
    {   /* 004c6bb2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6bb7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c6bb7u);
    s3_instruction(c, 0x004c6bb7u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004c6bb7 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004c6bbcu, 1u, 0x56ull, 0x0ull);
    {   /* 004c6bbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6bbdu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 004c6bbd LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x004c6bc3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c6bc3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c6bc7u, 5u, 0xfff3c3b9e8ull, 0x0ull);
    {   /* 004c6bc7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6bccu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c6bccu);
    s3_instruction(c, 0x004c6bccu, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 004c6bcc LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x004c6bd2u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6bd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6bd3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c6bd3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6bd6u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004c6bd6 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004c6bdau, 5u, 0xfff61647e8ull, 0x0ull);
    {   /* 004c6bda CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6bdfu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c6bdfu);
    s3_instruction(c, 0x004c6bdfu, 1u, 0x51ull, 0x0ull);
    {   /* 004c6bdf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6be0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c6be0 MOV ECX,ESP */
    s3_instruction(c, 0x004c6be2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c6be2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c6be5u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6be5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6be6u, 5u, 0xfff5eef2e8ull, 0x0ull);
    {   /* 004c6be6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6bebu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c6bebu);
    s3_instruction(c, 0x004c6bebu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6beb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6beeu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 004c6bee MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004c6bf2u, 5u, 0xfff618b1e8ull, 0x0ull);
    {   /* 004c6bf2 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6bf7u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x004c6bf7u);
    s3_instruction(c, 0x004c6bf7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c6bf7 MOV ECX,EAX */
    s3_instruction(c, 0x004c6bf9u, 5u, 0xfff60c30e8ull, 0x0ull);
    {   /* 004c6bf9 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6bfeu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x004c6bfeu);
    s3_instruction(c, 0x004c6bfeu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004c6bfe MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004c6c01u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 004c6c01 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004c6c04u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c05u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6c05 MOV ECX,EBX */
    s3_instruction(c, 0x004c6c07u, 5u, 0x203e8ull, 0x0ull);
    {   /* 004c6c07 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c0cu);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c6c0cu);
    s3_instruction(c, 0x004c6c0cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c6c0c MOV EDI,EAX */
    s3_instruction(c, 0x004c6c0eu, 3u, 0x3f83ull, 0x0ull);
    {   /* 004c6c0e CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004c6c11u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 004c6c11 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x004c6c15u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6c21; }  /* 004c6c15 JNE 0x4c6c21 */
    s3_instruction(c, 0x004c6c17u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6c17 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c1cu, 5u, 0x5991c3e8ull, 0x0ull);
    {   /* 004c6c1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6c21u);
L_004c6c21: ;
    s3_instruction(c, 0x004c6c21u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004c6c21 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004c6c23u, 5u, 0xfff44cf8e8ull, 0x0ull);
    {   /* 004c6c23 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c28u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c6c28u);
    s3_instruction(c, 0x004c6c28u, 3u, 0x1c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1cu));  /* 004c6c28 MOV ECX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004c6c2bu, 2u, 0xc82bull, 0x0ull);
    {   /* 004c6c2b SUB ECX,EAX */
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
    s3_instruction(c, 0x004c6c2du, 3u, 0xf04d39ull, 0x0ull);
    {   /* 004c6c2d CMP dword ptr [EBP + -0x10],ECX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004c6c30u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 004c6c30 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x004c6c33u, 4u, 0xdf45970full, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)(((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u));  /* 004c6c33 SETA byte ptr [EBP + -0x21] */
    s3_instruction(c, 0x004c6c37u, 5u, 0xfff4ea6fe8ull, 0x0ull);
    {   /* 004c6c37 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c3cu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6c3cu);
    s3_instruction(c, 0x004c6c3cu, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 004c6c3c LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x004c6c42u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c43u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c6c43 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c6c47u, 5u, 0xfff3bcd1e8ull, 0x0ull);
    {   /* 004c6c47 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c4cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c6c4cu);
    s3_instruction(c, 0x004c6c4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6c4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6c4eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c6c4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6c4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6c57; }  /* 004c6c4f JGE 0x4c6c57 */
    s3_instruction(c, 0x004c6c51u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6c51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c52u, 5u, 0x59918de8ull, 0x0ull);
    {   /* 004c6c52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6c57u);
L_004c6c57: ;
    s3_instruction(c, 0x004c6c57u, 4u, 0xdf7d80ull, 0x0ull);
    {   /* 004c6c57 CMP byte ptr [EBP + -0x21],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdfu);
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
    s3_instruction(c, 0x004c6c5bu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6cb1; }  /* 004c6c5b JE 0x4c6cb1 */
    s3_instruction(c, 0x004c6c5du, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004c6c5d LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c6c60u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c61u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c6c61 MOV ECX,EBX */
    s3_instruction(c, 0x004c6c63u, 5u, 0x1a7e8ull, 0x0ull);
    {   /* 004c6c63 CALL 0x4c6e0f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c68u);
        CALL_FN(004c6e0f);
    }
    s3_verify_return(c, 0x004c6c68u);
    s3_instruction(c, 0x004c6c68u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004c6c68 MOV EDI,EAX */
    s3_instruction(c, 0x004c6c6au, 3u, 0x3f83ull, 0x0ull);
    {   /* 004c6c6a CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x004c6c6du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004c6c6d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004c6c71u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6c7d; }  /* 004c6c71 JNE 0x4c6c7d */
    s3_instruction(c, 0x004c6c73u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004c6c73 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c78u, 5u, 0x599167e8ull, 0x0ull);
    {   /* 004c6c78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6c7du);
L_004c6c7d: ;
    s3_instruction(c, 0x004c6c7du, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 004c6c7d MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x004c6c7fu, 5u, 0xfff44c9ce8ull, 0x0ull);
    {   /* 004c6c7f CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c84u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x004c6c84u);
    s3_instruction(c, 0x004c6c84u, 3u, 0x1c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1cu));  /* 004c6c84 MOV ECX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x004c6c87u, 2u, 0xc82bull, 0x0ull);
    {   /* 004c6c87 SUB ECX,EAX */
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
    s3_instruction(c, 0x004c6c89u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6c89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c8au, 1u, 0x51ull, 0x0ull);
    {   /* 004c6c8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c8bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004c6c8b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6c8eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c6c8e MOV ECX,ESP */
    s3_instruction(c, 0x004c6c90u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c6c90 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c6c93u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6c93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c94u, 5u, 0xfff617e4e8ull, 0x0ull);
    {   /* 004c6c94 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6c99u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x004c6c99u);
    s3_instruction(c, 0x004c6c99u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004c6c99 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 004c6c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6c9du, 5u, 0x4c2051e8ull, 0x0ull);
    {   /* 004c6c9d CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6ca2u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x004c6ca2u);
    s3_instruction(c, 0x004c6ca2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c6ca2 ADD ESP,0xc */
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
    s3_instruction(c, 0x004c6ca5u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 004c6ca5 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004c6ca8u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c6ca8 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c6cacu, 5u, 0xfff4e9fae8ull, 0x0ull);
    {   /* 004c6cac CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6cb1u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004c6cb1u);
L_004c6cb1: ;
    s3_instruction(c, 0x004c6cb1u, 1u, 0x56ull, 0x0ull);
    {   /* 004c6cb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6cb2u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 004c6cb2 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x004c6cb8u, 5u, 0xfff3c2c8e8ull, 0x0ull);
    {   /* 004c6cb8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6cbdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c6cbdu);
    s3_instruction(c, 0x004c6cbdu, 1u, 0x56ull, 0x0ull);
    {   /* 004c6cbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6cbeu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 004c6cbe LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x004c6cc4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004c6cc4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004c6cc8u, 5u, 0xfff3c2b8e8ull, 0x0ull);
    {   /* 004c6cc8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6ccdu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004c6ccdu);
    s3_instruction(c, 0x004c6ccdu, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 004c6ccd LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x004c6cd3u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6cd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6cd4u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 004c6cd4 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x004c6cdau, 1u, 0x50ull, 0x0ull);
    {   /* 004c6cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6cdbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6cdb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6cdeu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004c6cde MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004c6ce2u, 5u, 0xfff617bee8ull, 0x0ull);
    {   /* 004c6ce2 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6ce7u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x004c6ce7u);
    s3_instruction(c, 0x004c6ce7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6ce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6ce8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004c6ce8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6cebu, 5u, 0xfff61536e8ull, 0x0ull);
    {   /* 004c6ceb CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6cf0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x004c6cf0u);
    s3_instruction(c, 0x004c6cf0u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6cf0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6cf1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004c6cf1 MOV ECX,ESP */
    s3_instruction(c, 0x004c6cf3u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004c6cf3 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004c6cf6u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6cf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6cf7u, 5u, 0xfff5ede1e8ull, 0x0ull);
    {   /* 004c6cf7 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6cfcu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x004c6cfcu);
    s3_instruction(c, 0x004c6cfcu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004c6cfc MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x004c6cffu, 3u, 0x3c083ull, 0x0ull);
    {   /* 004c6cff ADD EAX,0x3 */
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
    s3_instruction(c, 0x004c6d02u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d03u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c6d03 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6d06u, 3u, 0x3c083ull, 0x0ull);
    {   /* 004c6d06 ADD EAX,0x3 */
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
    s3_instruction(c, 0x004c6d09u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d0au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004c6d0a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c6d0du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004c6d0d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004c6d11u, 5u, 0xfff4d860e8ull, 0x0ull);
    {   /* 004c6d11 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d16u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004c6d16u);
    s3_instruction(c, 0x004c6d16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004c6d16 MOV ECX,EAX */
    s3_instruction(c, 0x004c6d18u, 5u, 0xfff60a90e8ull, 0x0ull);
    {   /* 004c6d18 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d1du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x004c6d1du);
    s3_instruction(c, 0x004c6d1du, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 004c6d1d LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x004c6d23u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d24u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004c6d24 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004c6d28u, 5u, 0xfff3bbf0e8ull, 0x0ull);
    {   /* 004c6d28 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d2du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c6d2du);
    s3_instruction(c, 0x004c6d2du, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6d2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6d2fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c6d2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6d30u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6d38; }  /* 004c6d30 JGE 0x4c6d38 */
    s3_instruction(c, 0x004c6d32u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d33u, 5u, 0x5990ace8ull, 0x0ull);
    {   /* 004c6d33 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d38u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6d38u);
L_004c6d38: ;
    s3_instruction(c, 0x004c6d38u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 004c6d38 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x004c6d3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d3fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 004c6d3f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004c6d43u, 5u, 0xfff3bbd5e8ull, 0x0ull);
    {   /* 004c6d43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004c6d48u);
    s3_instruction(c, 0x004c6d48u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6d48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6d4au, 1u, 0x59ull, 0x0ull);
    {   /* 004c6d4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c6d4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004c6d53; }  /* 004c6d4b JGE 0x4c6d53 */
    s3_instruction(c, 0x004c6d4du, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d4eu, 5u, 0x599091e8ull, 0x0ull);
    {   /* 004c6d4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c6d53u);
L_004c6d53: ;
    s3_instruction(c, 0x004c6d53u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004c6d53 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004c6d56u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6d56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6d58u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004c6d58 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004c6d5cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6d68; }  /* 004c6d5c JE 0x4c6d68 */
    s3_instruction(c, 0x004c6d5eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004c6d5e ADD EAX,-0xc */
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
    s3_instruction(c, 0x004c6d61u, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d62u, 5u, 0xfff61face8ull, 0x0ull);
    {   /* 004c6d62 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d67u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x004c6d67u);
    s3_instruction(c, 0x004c6d67u, 1u, 0x59ull, 0x0ull);
    {   /* 004c6d67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004c6d68: ;
    s3_instruction(c, 0x004c6d68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 004c6d68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004c6d6bu, 5u, 0xfff94d7ee8ull, 0x0ull);
    {   /* 004c6d6b CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d70u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x004c6d70u);
L_004c6d70: ;
    s3_instruction(c, 0x004c6d70u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004c6d70 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004c6d73u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004c6d73 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6d77u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c6d77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6d79u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6d81; }  /* 004c6d79 JE 0x4c6d81 */
    s3_instruction(c, 0x004c6d7bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004c6d7b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004c6d7du, 1u, 0x50ull, 0x0ull);
    {   /* 004c6d7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6d7eu, 3u, 0x851ffull, 0x0ull);
    {   /* 004c6d7e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6d81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6d81u);
L_004c6d81: ;
    s3_instruction(c, 0x004c6d81u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004c6d81 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004c6d84u, 1u, 0x5full, 0x0ull);
    {   /* 004c6d84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c6d85u, 1u, 0x5eull, 0x0ull);
    {   /* 004c6d85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c6d86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004c6d86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004c6d8du, 1u, 0x5bull, 0x0ull);
    {   /* 004c6d8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c6d8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c6d8e LEAVE */
    s3_instruction(c, 0x004c6d8fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004c6d8f RET 0xc */
}
void fn_004c6db2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6db2u, 1u, 0x55ull, 0x0ull);
    {   /* 004c6db2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6db3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c6db3 MOV EBP,ESP */
    s3_instruction(c, 0x004c6db5u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6db5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6db6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004c6db6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6dbau, 1u, 0x56ull, 0x0ull);
    {   /* 004c6dba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6dbbu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c6dbb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6dbeu, 3u, 0x2683ull, 0x0ull);
    {   /* 004c6dbe AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6dc1u, 6u, 0xc54c181ull, 0x0ull);
    {   /* 004c6dc1 ADD ECX,0xc54 */
        uint32_t a_ = c->r[1], b_ = 0xc54u;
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
    s3_instruction(c, 0x004c6dc7u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6dc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6dc8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c6dc8 MOV ECX,ESI */
    s3_instruction(c, 0x004c6dcau, 5u, 0xfff513fae8ull, 0x0ull);
    {   /* 004c6dca CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6dcfu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x004c6dcfu);
    s3_instruction(c, 0x004c6dcfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c6dcf MOV EAX,ESI */
    s3_instruction(c, 0x004c6dd1u, 1u, 0x5eull, 0x0ull);
    {   /* 004c6dd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c6dd2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c6dd2 LEAVE */
    s3_instruction(c, 0x004c6dd3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c6dd3 RET 0x4 */
}
void fn_004c6e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6e0fu, 1u, 0x55ull, 0x0ull);
    {   /* 004c6e0f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6e10u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c6e10 MOV EBP,ESP */
    s3_instruction(c, 0x004c6e12u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6e12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6e13u, 2u, 0xd233ull, 0x0ull);
    {   /* 004c6e13 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6e15u, 3u, 0x3c5139ull, 0x0ull);
    {   /* 004c6e15 CMP dword ptr [ECX + 0x3c],EDX */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x004c6e18u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004c6e18 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x004c6e1bu, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004c6e24; }  /* 004c6e1b JA 0x4c6e24 */
    s3_instruction(c, 0x004c6e1du, 7u, 0x26441c7ull, 0x0ull);
    wr32((c->r[1] + 0x64u), (uint32_t)(0x2u));  /* 004c6e1d MOV dword ptr [ECX + 0x64],0x2 */
L_004c6e24: ;
    s3_instruction(c, 0x004c6e24u, 3u, 0x60418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x60u));  /* 004c6e24 MOV EAX,dword ptr [ECX + 0x60] */
    s3_instruction(c, 0x004c6e27u, 2u, 0xc23bull, 0x0ull);
    {   /* 004c6e27 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6e29u, 1u, 0x56ull, 0x0ull);
    {   /* 004c6e29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6e2au, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e6e; }  /* 004c6e2a JE 0x4c6e6e */
    s3_instruction(c, 0x004c6e2cu, 3u, 0x1f883ull, 0x0ull);
    {   /* 004c6e2c CMP EAX,0x1 */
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
    s3_instruction(c, 0x004c6e2fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e3f; }  /* 004c6e2f JE 0x4c6e3f */
    s3_instruction(c, 0x004c6e31u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6e38; }  /* 004c6e31 JLE 0x4c6e38 */
    s3_instruction(c, 0x004c6e33u, 3u, 0x5f883ull, 0x0ull);
    {   /* 004c6e33 CMP EAX,0x5 */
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
    s3_instruction(c, 0x004c6e36u, 2u, 0x367eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6e6e; }  /* 004c6e36 JLE 0x4c6e6e */
L_004c6e38: ;
    s3_instruction(c, 0x004c6e38u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c6e38 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6e3bu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004c6e3b MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x004c6e3du, 2u, 0x71ebull, 0x0ull);
    goto L_004c6eb0;  /* 004c6e3d JMP 0x4c6eb0 */
L_004c6e3f: ;
    s3_instruction(c, 0x004c6e3fu, 3u, 0x64418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x64u));  /* 004c6e3f MOV EAX,dword ptr [ECX + 0x64] */
    s3_instruction(c, 0x004c6e42u, 2u, 0xc22bull, 0x0ull);
    {   /* 004c6e42 SUB EAX,EDX */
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
    s3_instruction(c, 0x004c6e44u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e99; }  /* 004c6e44 JE 0x4c6e99 */
    s3_instruction(c, 0x004c6e46u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e46 DEC EAX */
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
    s3_instruction(c, 0x004c6e47u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e66; }  /* 004c6e47 JE 0x4c6e66 */
    s3_instruction(c, 0x004c6e49u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e49 DEC EAX */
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
    s3_instruction(c, 0x004c6e4au, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e91; }  /* 004c6e4a JE 0x4c6e91 */
    s3_instruction(c, 0x004c6e4cu, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e4c DEC EAX */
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
    s3_instruction(c, 0x004c6e4du, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e89; }  /* 004c6e4d JE 0x4c6e89 */
    s3_instruction(c, 0x004c6e4fu, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e4f DEC EAX */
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
    s3_instruction(c, 0x004c6e50u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e66; }  /* 004c6e50 JE 0x4c6e66 */
    s3_instruction(c, 0x004c6e52u, 6u, 0xc8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc8u));  /* 004c6e52 MOV EAX,dword ptr [ECX + 0xc8] */
    s3_instruction(c, 0x004c6e58u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c6e58 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6e5bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c6e5b MOV ECX,ESI */
    s3_instruction(c, 0x004c6e5du, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004c6e5d MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004c6e5fu, 5u, 0xfff4e854e8ull, 0x0ull);
    {   /* 004c6e5f CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6e64u);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x004c6e64u);
    s3_instruction(c, 0x004c6e64u, 2u, 0x48ebull, 0x0ull);
    goto L_004c6eae;  /* 004c6e64 JMP 0x4c6eae */
L_004c6e66: ;
    s3_instruction(c, 0x004c6e66u, 6u, 0xcc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xccu));  /* 004c6e66 MOV ECX,dword ptr [ECX + 0xcc] */
    s3_instruction(c, 0x004c6e6cu, 2u, 0x31ebull, 0x0ull);
    goto L_004c6e9f;  /* 004c6e6c JMP 0x4c6e9f */
L_004c6e6e: ;
    s3_instruction(c, 0x004c6e6eu, 3u, 0x64418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x64u));  /* 004c6e6e MOV EAX,dword ptr [ECX + 0x64] */
    s3_instruction(c, 0x004c6e71u, 2u, 0xc22bull, 0x0ull);
    {   /* 004c6e71 SUB EAX,EDX */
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
    s3_instruction(c, 0x004c6e73u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e99; }  /* 004c6e73 JE 0x4c6e99 */
    s3_instruction(c, 0x004c6e75u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e75 DEC EAX */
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
    s3_instruction(c, 0x004c6e76u, 2u, 0xee74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004c6e66; }  /* 004c6e76 JE 0x4c6e66 */
    s3_instruction(c, 0x004c6e78u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e78 DEC EAX */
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
    s3_instruction(c, 0x004c6e79u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e91; }  /* 004c6e79 JE 0x4c6e91 */
    s3_instruction(c, 0x004c6e7bu, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e7b DEC EAX */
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
    s3_instruction(c, 0x004c6e7cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6e89; }  /* 004c6e7c JE 0x4c6e89 */
    s3_instruction(c, 0x004c6e7eu, 1u, 0x48ull, 0x0ull);
    {   /* 004c6e7e DEC EAX */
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
    s3_instruction(c, 0x004c6e7fu, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6e99; }  /* 004c6e7f JNE 0x4c6e99 */
    s3_instruction(c, 0x004c6e81u, 6u, 0xd8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xd8u));  /* 004c6e81 MOV ECX,dword ptr [ECX + 0xd8] */
    s3_instruction(c, 0x004c6e87u, 2u, 0x16ebull, 0x0ull);
    goto L_004c6e9f;  /* 004c6e87 JMP 0x4c6e9f */
L_004c6e89: ;
    s3_instruction(c, 0x004c6e89u, 6u, 0xd4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xd4u));  /* 004c6e89 MOV ECX,dword ptr [ECX + 0xd4] */
    s3_instruction(c, 0x004c6e8fu, 2u, 0xeebull, 0x0ull);
    goto L_004c6e9f;  /* 004c6e8f JMP 0x4c6e9f */
L_004c6e91: ;
    s3_instruction(c, 0x004c6e91u, 6u, 0xd0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xd0u));  /* 004c6e91 MOV ECX,dword ptr [ECX + 0xd0] */
    s3_instruction(c, 0x004c6e97u, 2u, 0x6ebull, 0x0ull);
    goto L_004c6e9f;  /* 004c6e97 JMP 0x4c6e9f */
L_004c6e99: ;
    s3_instruction(c, 0x004c6e99u, 6u, 0xc8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xc8u));  /* 004c6e99 MOV ECX,dword ptr [ECX + 0xc8] */
L_004c6e9f: ;
    s3_instruction(c, 0x004c6e9fu, 2u, 0xca3bull, 0x0ull);
    {   /* 004c6e9f CMP ECX,EDX */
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
    s3_instruction(c, 0x004c6ea1u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c6ea1 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6ea4u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 004c6ea4 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x004c6ea6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6eae; }  /* 004c6ea6 JE 0x4c6eae */
    s3_instruction(c, 0x004c6ea8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c6ea8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c6eaau, 1u, 0x51ull, 0x0ull);
    {   /* 004c6eaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6eabu, 3u, 0x450ffull, 0x0ull);
    {   /* 004c6eab CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6eaeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6eaeu);
L_004c6eae: ;
    s3_instruction(c, 0x004c6eaeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c6eae MOV EAX,ESI */
L_004c6eb0: ;
    s3_instruction(c, 0x004c6eb0u, 1u, 0x5eull, 0x0ull);
    {   /* 004c6eb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c6eb1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c6eb1 LEAVE */
    s3_instruction(c, 0x004c6eb2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c6eb2 RET 0x4 */
}
void fn_004c6eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6eb5u, 1u, 0x55ull, 0x0ull);
    {   /* 004c6eb5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6eb6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c6eb6 MOV EBP,ESP */
    s3_instruction(c, 0x004c6eb8u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6eb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6eb9u, 2u, 0xd233ull, 0x0ull);
    {   /* 004c6eb9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6ebbu, 3u, 0x3c5139ull, 0x0ull);
    {   /* 004c6ebb CMP dword ptr [ECX + 0x3c],EDX */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x004c6ebeu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004c6ebe MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x004c6ec1u, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004c6eca; }  /* 004c6ec1 JA 0x4c6eca */
    s3_instruction(c, 0x004c6ec3u, 7u, 0x26441c7ull, 0x0ull);
    wr32((c->r[1] + 0x64u), (uint32_t)(0x2u));  /* 004c6ec3 MOV dword ptr [ECX + 0x64],0x2 */
L_004c6eca: ;
    s3_instruction(c, 0x004c6ecau, 3u, 0x60418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x60u));  /* 004c6eca MOV EAX,dword ptr [ECX + 0x60] */
    s3_instruction(c, 0x004c6ecdu, 2u, 0xc23bull, 0x0ull);
    {   /* 004c6ecd CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6ecfu, 1u, 0x56ull, 0x0ull);
    {   /* 004c6ecf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6ed0u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6ee3; }  /* 004c6ed0 JE 0x4c6ee3 */
    s3_instruction(c, 0x004c6ed2u, 3u, 0x1f883ull, 0x0ull);
    {   /* 004c6ed2 CMP EAX,0x1 */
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
    s3_instruction(c, 0x004c6ed5u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6edc; }  /* 004c6ed5 JLE 0x4c6edc */
    s3_instruction(c, 0x004c6ed7u, 3u, 0x5f883ull, 0x0ull);
    {   /* 004c6ed7 CMP EAX,0x5 */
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
    s3_instruction(c, 0x004c6edau, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6ee3; }  /* 004c6eda JLE 0x4c6ee3 */
L_004c6edc: ;
    s3_instruction(c, 0x004c6edcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c6edc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6edfu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004c6edf MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x004c6ee1u, 2u, 0x4aebull, 0x0ull);
    goto L_004c6f2d;  /* 004c6ee1 JMP 0x4c6f2d */
L_004c6ee3: ;
    s3_instruction(c, 0x004c6ee3u, 3u, 0x64418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x64u));  /* 004c6ee3 MOV EAX,dword ptr [ECX + 0x64] */
    s3_instruction(c, 0x004c6ee6u, 2u, 0xc22bull, 0x0ull);
    {   /* 004c6ee6 SUB EAX,EDX */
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
    s3_instruction(c, 0x004c6ee8u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f16; }  /* 004c6ee8 JE 0x4c6f16 */
    s3_instruction(c, 0x004c6eeau, 1u, 0x48ull, 0x0ull);
    {   /* 004c6eea DEC EAX */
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
    s3_instruction(c, 0x004c6eebu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f0e; }  /* 004c6eeb JE 0x4c6f0e */
    s3_instruction(c, 0x004c6eedu, 1u, 0x48ull, 0x0ull);
    {   /* 004c6eed DEC EAX */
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
    s3_instruction(c, 0x004c6eeeu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f06; }  /* 004c6eee JE 0x4c6f06 */
    s3_instruction(c, 0x004c6ef0u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6ef0 DEC EAX */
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
    s3_instruction(c, 0x004c6ef1u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6efe; }  /* 004c6ef1 JE 0x4c6efe */
    s3_instruction(c, 0x004c6ef3u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6ef3 DEC EAX */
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
    s3_instruction(c, 0x004c6ef4u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6f16; }  /* 004c6ef4 JNE 0x4c6f16 */
    s3_instruction(c, 0x004c6ef6u, 6u, 0xec898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xecu));  /* 004c6ef6 MOV ECX,dword ptr [ECX + 0xec] */
    s3_instruction(c, 0x004c6efcu, 2u, 0x1eebull, 0x0ull);
    goto L_004c6f1c;  /* 004c6efc JMP 0x4c6f1c */
L_004c6efe: ;
    s3_instruction(c, 0x004c6efeu, 6u, 0xe8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xe8u));  /* 004c6efe MOV ECX,dword ptr [ECX + 0xe8] */
    s3_instruction(c, 0x004c6f04u, 2u, 0x16ebull, 0x0ull);
    goto L_004c6f1c;  /* 004c6f04 JMP 0x4c6f1c */
L_004c6f06: ;
    s3_instruction(c, 0x004c6f06u, 6u, 0xe4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xe4u));  /* 004c6f06 MOV ECX,dword ptr [ECX + 0xe4] */
    s3_instruction(c, 0x004c6f0cu, 2u, 0xeebull, 0x0ull);
    goto L_004c6f1c;  /* 004c6f0c JMP 0x4c6f1c */
L_004c6f0e: ;
    s3_instruction(c, 0x004c6f0eu, 6u, 0xe0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xe0u));  /* 004c6f0e MOV ECX,dword ptr [ECX + 0xe0] */
    s3_instruction(c, 0x004c6f14u, 2u, 0x6ebull, 0x0ull);
    goto L_004c6f1c;  /* 004c6f14 JMP 0x4c6f1c */
L_004c6f16: ;
    s3_instruction(c, 0x004c6f16u, 6u, 0xdc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xdcu));  /* 004c6f16 MOV ECX,dword ptr [ECX + 0xdc] */
L_004c6f1c: ;
    s3_instruction(c, 0x004c6f1cu, 2u, 0xca3bull, 0x0ull);
    {   /* 004c6f1c CMP ECX,EDX */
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
    s3_instruction(c, 0x004c6f1eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c6f1e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6f21u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 004c6f21 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x004c6f23u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f2b; }  /* 004c6f23 JE 0x4c6f2b */
    s3_instruction(c, 0x004c6f25u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c6f25 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c6f27u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6f27 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6f28u, 3u, 0x450ffull, 0x0ull);
    {   /* 004c6f28 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6f2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6f2bu);
L_004c6f2b: ;
    s3_instruction(c, 0x004c6f2bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c6f2b MOV EAX,ESI */
L_004c6f2d: ;
    s3_instruction(c, 0x004c6f2du, 1u, 0x5eull, 0x0ull);
    {   /* 004c6f2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c6f2eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c6f2e LEAVE */
    s3_instruction(c, 0x004c6f2fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c6f2f RET 0x4 */
}
void fn_004c6f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6f32u, 1u, 0x55ull, 0x0ull);
    {   /* 004c6f32 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6f33u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c6f33 MOV EBP,ESP */
    s3_instruction(c, 0x004c6f35u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6f35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6f36u, 2u, 0xd233ull, 0x0ull);
    {   /* 004c6f36 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6f38u, 3u, 0x3c5139ull, 0x0ull);
    {   /* 004c6f38 CMP dword ptr [ECX + 0x3c],EDX */
        uint32_t ad_ = (c->r[1] + 0x3cu);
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
    s3_instruction(c, 0x004c6f3bu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004c6f3b MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x004c6f3eu, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_004c6f47; }  /* 004c6f3e JA 0x4c6f47 */
    s3_instruction(c, 0x004c6f40u, 7u, 0x26441c7ull, 0x0ull);
    wr32((c->r[1] + 0x64u), (uint32_t)(0x2u));  /* 004c6f40 MOV dword ptr [ECX + 0x64],0x2 */
L_004c6f47: ;
    s3_instruction(c, 0x004c6f47u, 3u, 0x60418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x60u));  /* 004c6f47 MOV EAX,dword ptr [ECX + 0x60] */
    s3_instruction(c, 0x004c6f4au, 2u, 0xc23bull, 0x0ull);
    {   /* 004c6f4a CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6f4cu, 1u, 0x56ull, 0x0ull);
    {   /* 004c6f4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6f4du, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f60; }  /* 004c6f4d JE 0x4c6f60 */
    s3_instruction(c, 0x004c6f4fu, 3u, 0x1f883ull, 0x0ull);
    {   /* 004c6f4f CMP EAX,0x1 */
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
    s3_instruction(c, 0x004c6f52u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6f59; }  /* 004c6f52 JLE 0x4c6f59 */
    s3_instruction(c, 0x004c6f54u, 3u, 0x5f883ull, 0x0ull);
    {   /* 004c6f54 CMP EAX,0x5 */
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
    s3_instruction(c, 0x004c6f57u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6f60; }  /* 004c6f57 JLE 0x4c6f60 */
L_004c6f59: ;
    s3_instruction(c, 0x004c6f59u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004c6f59 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6f5cu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004c6f5c MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x004c6f5eu, 2u, 0x4aebull, 0x0ull);
    goto L_004c6faa;  /* 004c6f5e JMP 0x4c6faa */
L_004c6f60: ;
    s3_instruction(c, 0x004c6f60u, 3u, 0x64418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x64u));  /* 004c6f60 MOV EAX,dword ptr [ECX + 0x64] */
    s3_instruction(c, 0x004c6f63u, 2u, 0xc22bull, 0x0ull);
    {   /* 004c6f63 SUB EAX,EDX */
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
    s3_instruction(c, 0x004c6f65u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f93; }  /* 004c6f65 JE 0x4c6f93 */
    s3_instruction(c, 0x004c6f67u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6f67 DEC EAX */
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
    s3_instruction(c, 0x004c6f68u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f8b; }  /* 004c6f68 JE 0x4c6f8b */
    s3_instruction(c, 0x004c6f6au, 1u, 0x48ull, 0x0ull);
    {   /* 004c6f6a DEC EAX */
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
    s3_instruction(c, 0x004c6f6bu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f83; }  /* 004c6f6b JE 0x4c6f83 */
    s3_instruction(c, 0x004c6f6du, 1u, 0x48ull, 0x0ull);
    {   /* 004c6f6d DEC EAX */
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
    s3_instruction(c, 0x004c6f6eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6f7b; }  /* 004c6f6e JE 0x4c6f7b */
    s3_instruction(c, 0x004c6f70u, 1u, 0x48ull, 0x0ull);
    {   /* 004c6f70 DEC EAX */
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
    s3_instruction(c, 0x004c6f71u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6f93; }  /* 004c6f71 JNE 0x4c6f93 */
    s3_instruction(c, 0x004c6f73u, 6u, 0x100898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x100u));  /* 004c6f73 MOV ECX,dword ptr [ECX + 0x100] */
    s3_instruction(c, 0x004c6f79u, 2u, 0x1eebull, 0x0ull);
    goto L_004c6f99;  /* 004c6f79 JMP 0x4c6f99 */
L_004c6f7b: ;
    s3_instruction(c, 0x004c6f7bu, 6u, 0xfc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfcu));  /* 004c6f7b MOV ECX,dword ptr [ECX + 0xfc] */
    s3_instruction(c, 0x004c6f81u, 2u, 0x16ebull, 0x0ull);
    goto L_004c6f99;  /* 004c6f81 JMP 0x4c6f99 */
L_004c6f83: ;
    s3_instruction(c, 0x004c6f83u, 6u, 0xf8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xf8u));  /* 004c6f83 MOV ECX,dword ptr [ECX + 0xf8] */
    s3_instruction(c, 0x004c6f89u, 2u, 0xeebull, 0x0ull);
    goto L_004c6f99;  /* 004c6f89 JMP 0x4c6f99 */
L_004c6f8b: ;
    s3_instruction(c, 0x004c6f8bu, 6u, 0xf4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xf4u));  /* 004c6f8b MOV ECX,dword ptr [ECX + 0xf4] */
    s3_instruction(c, 0x004c6f91u, 2u, 0x6ebull, 0x0ull);
    goto L_004c6f99;  /* 004c6f91 JMP 0x4c6f99 */
L_004c6f93: ;
    s3_instruction(c, 0x004c6f93u, 6u, 0xf0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xf0u));  /* 004c6f93 MOV ECX,dword ptr [ECX + 0xf0] */
L_004c6f99: ;
    s3_instruction(c, 0x004c6f99u, 2u, 0xca3bull, 0x0ull);
    {   /* 004c6f99 CMP ECX,EDX */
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
    s3_instruction(c, 0x004c6f9bu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c6f9b MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c6f9eu, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 004c6f9e MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x004c6fa0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c6fa8; }  /* 004c6fa0 JE 0x4c6fa8 */
    s3_instruction(c, 0x004c6fa2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c6fa2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c6fa4u, 1u, 0x51ull, 0x0ull);
    {   /* 004c6fa4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6fa5u, 3u, 0x450ffull, 0x0ull);
    {   /* 004c6fa5 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c6fa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c6fa8u);
L_004c6fa8: ;
    s3_instruction(c, 0x004c6fa8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c6fa8 MOV EAX,ESI */
L_004c6faa: ;
    s3_instruction(c, 0x004c6faau, 1u, 0x5eull, 0x0ull);
    {   /* 004c6faa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c6fabu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c6fab LEAVE */
    s3_instruction(c, 0x004c6facu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c6fac RET 0x4 */
}
void fn_004c6faf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c6fafu, 1u, 0x56ull, 0x0ull);
    {   /* 004c6faf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c6fb0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c6fb0 MOV ESI,ECX */
    s3_instruction(c, 0x004c6fb2u, 4u, 0x1647e83ull, 0x0ull);
    {   /* 004c6fb2 CMP dword ptr [ESI + 0x64],0x1 */
        uint32_t ad_ = (c->r[6] + 0x64u);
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
    s3_instruction(c, 0x004c6fb6u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6fd8; }  /* 004c6fb6 JNE 0x4c6fd8 */
    s3_instruction(c, 0x004c6fb8u, 4u, 0x4c7e83ull, 0x0ull);
    {   /* 004c6fb8 CMP dword ptr [ESI + 0x4c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4cu);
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
    s3_instruction(c, 0x004c6fbcu, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c6fd8; }  /* 004c6fbc JNE 0x4c6fd8 */
    s3_instruction(c, 0x004c6fbeu, 5u, 0x4c0294e8ull, 0x0ull);
    {   /* 004c6fbe CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6fc3u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x004c6fc3u);
    s3_instruction(c, 0x004c6fc3u, 3u, 0x70462bull, 0x0ull);
    {   /* 004c6fc3 SUB EAX,dword ptr [ESI + 0x70] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x70u));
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
    s3_instruction(c, 0x004c6fc6u, 5u, 0x12c3dull, 0x0ull);
    {   /* 004c6fc6 CMP EAX,0x12c */
        uint32_t a_ = c->r[0], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6fcbu, 2u, 0xb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004c6fd8; }  /* 004c6fcb JLE 0x4c6fd8 */
    s3_instruction(c, 0x004c6fcdu, 4u, 0x646683ull, 0x0ull);
    {   /* 004c6fcd AND dword ptr [ESI + 0x64],0x0 */
        uint32_t ad_ = (c->r[6] + 0x64u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c6fd1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c6fd1 MOV ECX,ESI */
    s3_instruction(c, 0x004c6fd3u, 5u, 0x19148e8ull, 0x0ull);
    {   /* 004c6fd3 CALL 0x4e0120 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c6fd8u);
        recomp_call(c, 0x4e0120u);
    }
    s3_verify_return(c, 0x004c6fd8u);
L_004c6fd8: ;
    s3_instruction(c, 0x004c6fd8u, 1u, 0x5eull, 0x0ull);
    {   /* 004c6fd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c6fd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004c6fd9 RET */
}
void fn_004c7499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7499u, 1u, 0x55ull, 0x0ull);
    {   /* 004c7499 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c749au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 004c749a MOV EBP,ESP */
    s3_instruction(c, 0x004c749cu, 1u, 0x51ull, 0x0ull);
    {   /* 004c749c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c749du, 1u, 0x51ull, 0x0ull);
    {   /* 004c749d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c749eu, 1u, 0x57ull, 0x0ull);
    {   /* 004c749e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c749fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 004c749f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c74a2u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004c74a2 MOV EDI,ECX */
    s3_instruction(c, 0x004c74a4u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c74a4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c74a7u, 5u, 0x18a22e8ull, 0x0ull);
    {   /* 004c74a7 CALL 0x4dfece */
        c->r[4] -= 4; wr32(c->r[4], 0x4c74acu);
        recomp_call(c, 0x4dfeceu);
    }
    s3_verify_return(c, 0x004c74acu);
    s3_instruction(c, 0x004c74acu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c74ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c74aeu, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c7505; }  /* 004c74ae JNE 0x4c7505 */
    s3_instruction(c, 0x004c74b0u, 3u, 0x4c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4cu));  /* 004c74b0 MOV EAX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x004c74b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c74b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c74b5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 004c74b5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x004c74b8u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c7503; }  /* 004c74b8 JE 0x4c7503 */
    s3_instruction(c, 0x004c74bau, 1u, 0x53ull, 0x0ull);
    {   /* 004c74ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c74bbu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 004c74bb MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x004c74bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004c74bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c74beu, 3u, 0x4708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x4u);  /* 004c74be LEA ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004c74c1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c74c1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c74c3u, 3u, 0x4c783ull, 0x0ull);
    {   /* 004c74c3 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x004c74c6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c74c6 MOV ECX,ESI */
    s3_instruction(c, 0x004c74c8u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 004c74c8 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x004c74cbu, 3u, 0x3050ffull, 0x0ull);
    {   /* 004c74cb CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c74ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c74ceu);
    s3_instruction(c, 0x004c74ceu, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 004c74ce MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x004c74d1u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 004c74d1 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c74d4u, 2u, 0xd82bull, 0x0ull);
    {   /* 004c74d4 SUB EBX,EAX */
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
    s3_instruction(c, 0x004c74d6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004c74d6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004c74d8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c74d8 MOV ECX,EDI */
    s3_instruction(c, 0x004c74dau, 3u, 0x3050ffull, 0x0ull);
    {   /* 004c74da CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c74ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c74ddu);
    s3_instruction(c, 0x004c74ddu, 2u, 0xd803ull, 0x0ull);
    {   /* 004c74dd ADD EBX,EAX */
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
    s3_instruction(c, 0x004c74dfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004c74df MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004c74e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004c74e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c74e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004c74e2 MOV ECX,ESI */
    s3_instruction(c, 0x004c74e4u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 004c74e4 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c74e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c74e7u);
    s3_instruction(c, 0x004c74e7u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004c74e7 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c74eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004c74ea MOV ECX,EDI */
    s3_instruction(c, 0x004c74ecu, 2u, 0xf02bull, 0x0ull);
    {   /* 004c74ec SUB ESI,EAX */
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
    s3_instruction(c, 0x004c74eeu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004c74ee MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004c74f0u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 004c74f0 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4c74f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c74f3u);
    s3_instruction(c, 0x004c74f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004c74f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004c74f6u, 2u, 0xf003ull, 0x0ull);
    {   /* 004c74f6 ADD ESI,EAX */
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
    s3_instruction(c, 0x004c74f8u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 004c74f8 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x004c74fbu, 1u, 0x56ull, 0x0ull);
    {   /* 004c74fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c74fcu, 3u, 0x1850ffull, 0x0ull);
    {   /* 004c74fc CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x4c74ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c74ffu);
    s3_instruction(c, 0x004c74ffu, 1u, 0x5eull, 0x0ull);
    {   /* 004c74ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c7500u, 1u, 0x5bull, 0x0ull);
    {   /* 004c7500 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c7501u, 2u, 0x2ebull, 0x0ull);
    goto L_004c7505;  /* 004c7501 JMP 0x4c7505 */
L_004c7503: ;
    s3_instruction(c, 0x004c7503u, 2u, 0xc033ull, 0x0ull);
    {   /* 004c7503 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c7505: ;
    s3_instruction(c, 0x004c7505u, 1u, 0x5full, 0x0ull);
    {   /* 004c7505 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c7506u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c7506 LEAVE */
    s3_instruction(c, 0x004c7507u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004c7507 RET 0x8 */
}
void fn_004c75a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c75a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004c75a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c75a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c75a2 MOV ESI,ECX */
    s3_instruction(c, 0x004c75a4u, 6u, 0xaf2b1c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2b1cu));  /* 004c75a4 MOV dword ptr [ESI],0xaf2b1c */
    s3_instruction(c, 0x004c75aau, 5u, 0x2f6e8ull, 0x0ull);
    {   /* 004c75aa CALL 0x4c78a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c75afu);
        recomp_call(c, 0x4c78a5u);
    }
    s3_verify_return(c, 0x004c75afu);
    s3_instruction(c, 0x004c75afu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004c75af TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c75b4u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c75c1; }  /* 004c75b4 JE 0x4c75c1 */
    s3_instruction(c, 0x004c75b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004c75b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c75b7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004c75b7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004c75bcu, 5u, 0xfff3bc2ce8ull, 0x0ull);
    {   /* 004c75bc CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c75c1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004c75c1u);
L_004c75c1: ;
    s3_instruction(c, 0x004c75c1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004c75c1 MOV EAX,ESI */
    s3_instruction(c, 0x004c75c3u, 1u, 0x5eull, 0x0ull);
    {   /* 004c75c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c75c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c75c4 RET 0x4 */
}
void fn_004c9da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c9da8u, 1u, 0x56ull, 0x0ull);
    {   /* 004c9da8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9da9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004c9da9 MOV ESI,ECX */
    s3_instruction(c, 0x004c9dabu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004c9dab CALL 0x4c9dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9db0u);
        recomp_call(c, 0x4c9dccu);
    }
    s3_verify_return(c, 0x004c9db0u);
    s3_instruction(c, 0x004c9db0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004c9db0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c9db5u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c9dc5; }  /* 004c9db5 JE 0x4c9dc5 */
    s3_instruction(c, 0x004c9db7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004c9db7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004c9dbau, 1u, 0x50ull, 0x0ull);
    {   /* 004c9dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c9dbbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004c9dbb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004c9dc0u, 5u, 0xfff39428e8ull, 0x0ull);
    {   /* 004c9dc0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4c9dc5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004c9dc5u);
L_004c9dc5: ;
    s3_instruction(c, 0x004c9dc5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004c9dc5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004c9dc8u, 1u, 0x5eull, 0x0ull);
    {   /* 004c9dc8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c9dc9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c9dc9 RET 0x4 */
}
