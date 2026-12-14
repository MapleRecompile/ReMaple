#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00840393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00840393u, 1u, 0x56ull, 0x0ull);
    {   /* 00840393 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840394u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00840394 MOV ESI,ECX */
    s3_instruction(c, 0x00840396u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00840396 CALL 0x8403b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x84039bu);
        CALL_FN(008403b7);
    }
    s3_verify_return(c, 0x0084039bu);
    s3_instruction(c, 0x0084039bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0084039b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008403a0u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008403b0; }  /* 008403a0 JE 0x8403b0 */
    s3_instruction(c, 0x008403a2u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008403a2 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008403a5u, 1u, 0x50ull, 0x0ull);
    {   /* 008403a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008403a6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008403a6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008403abu, 5u, 0xffbc2e3de8ull, 0x0ull);
    {   /* 008403ab CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8403b0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008403b0u);
L_008403b0: ;
    s3_instruction(c, 0x008403b0u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008403b0 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008403b3u, 1u, 0x5eull, 0x0ull);
    {   /* 008403b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008403b4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008403b4 RET 0x4 */
}
void fn_008403b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008403b7u, 5u, 0xac4d67b8ull, 0x0ull);
    c->r[0] = 0xac4d67u;  /* 008403b7 MOV EAX,0xac4d67 */
    s3_instruction(c, 0x008403bcu, 5u, 0x2207d7e8ull, 0x0ull);
    {   /* 008403bc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8403c1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008403c1u);
    s3_instruction(c, 0x008403c1u, 1u, 0x51ull, 0x0ull);
    {   /* 008403c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008403c2u, 1u, 0x53ull, 0x0ull);
    {   /* 008403c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008403c3u, 1u, 0x56ull, 0x0ull);
    {   /* 008403c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008403c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008403c4 MOV ESI,ECX */
    s3_instruction(c, 0x008403c6u, 7u, 0xb39a9cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39a9cu));  /* 008403c6 MOV dword ptr [ESI + -0x8],0xb39a9c */
    s3_instruction(c, 0x008403cdu, 7u, 0xb39a50fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39a50u));  /* 008403cd MOV dword ptr [ESI + -0x4],0xb39a50 */
    s3_instruction(c, 0x008403d4u, 1u, 0x57ull, 0x0ull);
    {   /* 008403d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008403d5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008403d5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008403d8u, 6u, 0xb39a4c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39a4cu));  /* 008403d8 MOV dword ptr [ESI],0xb39a4c */
    s3_instruction(c, 0x008403deu, 6u, 0x6648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x664u);  /* 008403de LEA ECX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x008403e4u, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 008403e4 MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008403ebu, 5u, 0xa67b3e8ull, 0x0ull);
    {   /* 008403eb CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8403f0u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x008403f0u);
    s3_instruction(c, 0x008403f0u, 6u, 0x64c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64cu);  /* 008403f0 LEA ECX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x008403f6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008403f6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008403fau, 6u, 0xaf207401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2074u));  /* 008403fa MOV dword ptr [ECX],0xaf2074 */
    s3_instruction(c, 0x00840400u, 5u, 0xffc343bde8ull, 0x0ull);
    {   /* 00840400 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840405u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00840405u);
    s3_instruction(c, 0x00840405u, 5u, 0x757681bfull, 0x0ull);
    c->r[7] = 0x757681u;  /* 00840405 MOV EDI,0x757681 */
    s3_instruction(c, 0x0084040au, 1u, 0x57ull, 0x0ull);
    {   /* 0084040a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084040bu, 2u, 0x46aull, 0x0ull);
    {   /* 0084040b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084040du, 1u, 0x5bull, 0x0ull);
    {   /* 0084040d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0084040eu, 1u, 0x53ull, 0x0ull);
    {   /* 0084040e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084040fu, 1u, 0x53ull, 0x0ull);
    {   /* 0084040f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840410u, 6u, 0x63c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x63cu);  /* 00840410 LEA EAX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00840416u, 1u, 0x50ull, 0x0ull);
    {   /* 00840416 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840417u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00840417 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0084041bu, 5u, 0x220c78e8ull, 0x0ull);
    {   /* 0084041b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x840420u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00840420u);
    s3_instruction(c, 0x00840420u, 1u, 0x57ull, 0x0ull);
    {   /* 00840420 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840421u, 1u, 0x53ull, 0x0ull);
    {   /* 00840421 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840422u, 1u, 0x53ull, 0x0ull);
    {   /* 00840422 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840423u, 6u, 0x62c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x62cu);  /* 00840423 LEA EAX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00840429u, 1u, 0x50ull, 0x0ull);
    {   /* 00840429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084042au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0084042a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0084042eu, 5u, 0x220c65e8ull, 0x0ull);
    {   /* 0084042e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x840433u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00840433u);
    s3_instruction(c, 0x00840433u, 6u, 0x6248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x624u);  /* 00840433 LEA ECX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x00840439u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00840439 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0084043du, 5u, 0x52b0e8ull, 0x0ull);
    {   /* 0084043d CALL 0x8456f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x840442u);
        recomp_call(c, 0x8456f2u);
    }
    s3_verify_return(c, 0x00840442u);
    s3_instruction(c, 0x00840442u, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 00840442 LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00840448u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00840448 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0084044cu, 5u, 0x545ae8ull, 0x0ull);
    {   /* 0084044c CALL 0x8458ab */
        c->r[4] -= 4; wr32(c->r[4], 0x840451u);
        recomp_call(c, 0x8458abu);
    }
    s3_verify_return(c, 0x00840451u);
    s3_instruction(c, 0x00840451u, 5u, 0x8455f968ull, 0x0ull);
    {   /* 00840451 PUSH 0x8455f9 */
        uint32_t v_ = 0x8455f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840456u, 1u, 0x53ull, 0x0ull);
    {   /* 00840456 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840457u, 1u, 0x53ull, 0x0ull);
    {   /* 00840457 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840458u, 6u, 0x610868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x610u);  /* 00840458 LEA EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x0084045eu, 1u, 0x50ull, 0x0ull);
    {   /* 0084045e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084045fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0084045f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00840463u, 5u, 0x220c30e8ull, 0x0ull);
    {   /* 00840463 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x840468u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00840468u);
    s3_instruction(c, 0x00840468u, 6u, 0x60c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60cu));  /* 00840468 MOV EAX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0084046eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084046e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840470u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00840470 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00840474u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084047c; }  /* 00840474 JE 0x84047c */
    s3_instruction(c, 0x00840476u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00840476 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00840478u, 1u, 0x50ull, 0x0ull);
    {   /* 00840478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840479u, 3u, 0x851ffull, 0x0ull);
    {   /* 00840479 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84047cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084047cu);
L_0084047c: ;
    s3_instruction(c, 0x0084047cu, 6u, 0x608868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x608u));  /* 0084047c MOV EAX,dword ptr [ESI + 0x608] */
    s3_instruction(c, 0x00840482u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840482 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840484u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00840484 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00840488u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00840490; }  /* 00840488 JE 0x840490 */
    s3_instruction(c, 0x0084048au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084048a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0084048cu, 1u, 0x50ull, 0x0ull);
    {   /* 0084048c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084048du, 3u, 0x851ffull, 0x0ull);
    {   /* 0084048d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x840490u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00840490u);
L_00840490: ;
    s3_instruction(c, 0x00840490u, 6u, 0x604868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x604u));  /* 00840490 MOV EAX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x00840496u, 2u, 0xc085ull, 0x0ull);
    {   /* 00840496 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840498u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00840498 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0084049cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008404a4; }  /* 0084049c JE 0x8404a4 */
    s3_instruction(c, 0x0084049eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0084049e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008404a0u, 1u, 0x50ull, 0x0ull);
    {   /* 008404a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008404a1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008404a1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8404a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008404a4u);
L_008404a4: ;
    s3_instruction(c, 0x008404a4u, 6u, 0x600868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x600u));  /* 008404a4 MOV EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x008404aau, 2u, 0xc085ull, 0x0ull);
    {   /* 008404aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008404acu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008404ac MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008404b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008404b8; }  /* 008404b0 JE 0x8404b8 */
    s3_instruction(c, 0x008404b2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008404b2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008404b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008404b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008404b5u, 3u, 0x851ffull, 0x0ull);
    {   /* 008404b5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8404b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008404b8u);
L_008404b8: ;
    s3_instruction(c, 0x008404b8u, 6u, 0x5fc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5fcu));  /* 008404b8 MOV EAX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x008404beu, 2u, 0xc085ull, 0x0ull);
    {   /* 008404be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008404c0u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008404c0 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008404c4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008404cc; }  /* 008404c4 JE 0x8404cc */
    s3_instruction(c, 0x008404c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008404c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008404c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008404c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008404c9u, 3u, 0x851ffull, 0x0ull);
    {   /* 008404c9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8404ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008404ccu);
L_008404cc: ;
    s3_instruction(c, 0x008404ccu, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 008404cc LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x008404d2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008404d2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008404d6u, 5u, 0xffbf3f61e8ull, 0x0ull);
    {   /* 008404d6 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x8404dbu);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x008404dbu);
    s3_instruction(c, 0x008404dbu, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 008404db LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x008404e1u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008404e1 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008404e5u, 5u, 0xffc23033e8ull, 0x0ull);
    {   /* 008404e5 CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x8404eau);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x008404eau);
    s3_instruction(c, 0x008404eau, 5u, 0x42849868ull, 0x0ull);
    {   /* 008404ea PUSH 0x428498 */
        uint32_t v_ = 0x428498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008404efu, 1u, 0x53ull, 0x0ull);
    {   /* 008404ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008404f0u, 1u, 0x53ull, 0x0ull);
    {   /* 008404f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008404f1u, 6u, 0x5e4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5e4u);  /* 008404f1 LEA EAX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x008404f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008404f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008404f8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008404f8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008404fcu, 5u, 0x220b97e8ull, 0x0ull);
    {   /* 008404fc CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x840501u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00840501u);
    s3_instruction(c, 0x00840501u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00840501 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840506u, 2u, 0x26aull, 0x0ull);
    {   /* 00840506 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840508u, 1u, 0x53ull, 0x0ull);
    {   /* 00840508 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840509u, 6u, 0x5dc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5dcu);  /* 00840509 LEA EAX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0084050fu, 1u, 0x50ull, 0x0ull);
    {   /* 0084050f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840510u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00840510 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00840513u, 5u, 0x220b80e8ull, 0x0ull);
    {   /* 00840513 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x840518u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00840518u);
    s3_instruction(c, 0x00840518u, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 00840518 MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0084051eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0084051e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840520u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00840520 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00840524u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084052c; }  /* 00840524 JE 0x84052c */
    s3_instruction(c, 0x00840526u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00840526 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00840528u, 1u, 0x50ull, 0x0ull);
    {   /* 00840528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00840529u, 3u, 0x851ffull, 0x0ull);
    {   /* 00840529 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x84052cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0084052cu);
L_0084052c: ;
    s3_instruction(c, 0x0084052cu, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0084052c LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00840532u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00840532 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00840536u, 5u, 0xffbe8416e8ull, 0x0ull);
    {   /* 00840536 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x84053bu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0084053bu);
    s3_instruction(c, 0x0084053bu, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 0084053b LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x00840541u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00840541 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00840545u, 5u, 0xffbe83f1e8ull, 0x0ull);
    {   /* 00840545 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x84054au);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x0084054au);
    s3_instruction(c, 0x0084054au, 7u, 0xbf0f402583ull, 0x0ull);
    {   /* 0084054a AND dword ptr [0xbf0f40],0x0 */
        uint32_t ad_ = 0xbf0f40u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840551u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00840551 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00840555u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00840555 MOV ECX,ESI */
    s3_instruction(c, 0x00840557u, 5u, 0xebd16e8ull, 0x0ull);
    {   /* 00840557 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x84055cu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0084055cu);
    s3_instruction(c, 0x0084055cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084055c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084055fu, 1u, 0x5full, 0x0ull);
    {   /* 0084055f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00840560u, 1u, 0x5eull, 0x0ull);
    {   /* 00840560 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00840561u, 1u, 0x5bull, 0x0ull);
    {   /* 00840561 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00840562u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00840562 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00840569u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00840569 LEAVE */
    s3_instruction(c, 0x0084056au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084056a RET */
}
void fn_00847563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00847563u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00847563 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00847568u, 1u, 0x56ull, 0x0ull);
    {   /* 00847568 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00847569u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00847569 MOV ESI,ECX */
    s3_instruction(c, 0x0084756bu, 6u, 0xb39b0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39b00u));  /* 0084756b MOV dword ptr [ESI],0xb39b00 */
    s3_instruction(c, 0x00847571u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084757f; }  /* 00847571 JE 0x84757f */
    s3_instruction(c, 0x00847573u, 6u, 0xbf66d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d8u);  /* 00847573 MOV ECX,dword ptr [0xbf66d8] */
    s3_instruction(c, 0x00847579u, 1u, 0x56ull, 0x0ull);
    {   /* 00847579 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084757au, 5u, 0xffffe48be8ull, 0x0ull);
    {   /* 0084757a CALL 0x845a0a */
        c->r[4] -= 4; wr32(c->r[4], 0x84757fu);
        recomp_call(c, 0x845a0au);
    }
    s3_verify_return(c, 0x0084757fu);
L_0084757f: ;
    s3_instruction(c, 0x0084757fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0084757f MOV EAX,ESI */
    s3_instruction(c, 0x00847581u, 1u, 0x5eull, 0x0ull);
    {   /* 00847581 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00847582u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00847582 RET 0x4 */
}
void fn_00849d79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00849d79u, 3u, 0xce983ull, 0x0ull);
    {   /* 00849d79 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00849d7cu, 5u, 0xffffd804e9ull, 0x0ull);
    c->eip = 0x849d7cu; recomp_jump(c, 0x847585u); return;  /* 00849d7c JMP 0x847585 */
}
void fn_00849eba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00849ebau, 1u, 0x56ull, 0x0ull);
    {   /* 00849eba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849ebbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00849ebb MOV ESI,ECX */
    s3_instruction(c, 0x00849ebdu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00849ebd CALL 0x849ede */
        c->r[4] -= 4; wr32(c->r[4], 0x849ec2u);
        CALL_FN(00849ede);
    }
    s3_verify_return(c, 0x00849ec2u);
    s3_instruction(c, 0x00849ec2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00849ec2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849ec7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00849ed7; }  /* 00849ec7 JE 0x849ed7 */
    s3_instruction(c, 0x00849ec9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00849ec9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00849eccu, 1u, 0x50ull, 0x0ull);
    {   /* 00849ecc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849ecdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00849ecd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00849ed2u, 5u, 0xffbb9316e8ull, 0x0ull);
    {   /* 00849ed2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x849ed7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00849ed7u);
L_00849ed7: ;
    s3_instruction(c, 0x00849ed7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00849ed7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00849edau, 1u, 0x5eull, 0x0ull);
    {   /* 00849eda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00849edbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00849edb RET 0x4 */
}
void fn_00849ede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00849edeu, 5u, 0xac58d1b8ull, 0x0ull);
    c->r[0] = 0xac58d1u;  /* 00849ede MOV EAX,0xac58d1 */
    s3_instruction(c, 0x00849ee3u, 5u, 0x216cb0e8ull, 0x0ull);
    {   /* 00849ee3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x849ee8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00849ee8u);
    s3_instruction(c, 0x00849ee8u, 1u, 0x51ull, 0x0ull);
    {   /* 00849ee8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849ee9u, 1u, 0x56ull, 0x0ull);
    {   /* 00849ee9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849eeau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00849eea MOV ESI,ECX */
    s3_instruction(c, 0x00849eecu, 7u, 0xb39b60f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39b60u));  /* 00849eec MOV dword ptr [ESI + -0x8],0xb39b60 */
    s3_instruction(c, 0x00849ef3u, 7u, 0xb39b14fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39b14u));  /* 00849ef3 MOV dword ptr [ESI + -0x4],0xb39b14 */
    s3_instruction(c, 0x00849efau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00849efa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00849efdu, 6u, 0xb39b1006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39b10u));  /* 00849efd MOV dword ptr [ESI],0xb39b10 */
    s3_instruction(c, 0x00849f03u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00849f03 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f08u, 2u, 0x46aull, 0x0ull);
    {   /* 00849f08 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f0au, 2u, 0x86aull, 0x0ull);
    {   /* 00849f0a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f0cu, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 00849f0c LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00849f12u, 1u, 0x50ull, 0x0ull);
    {   /* 00849f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00849f13u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00849f13 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00849f1au, 5u, 0x217179e8ull, 0x0ull);
    {   /* 00849f1a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x849f1fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00849f1fu);
    s3_instruction(c, 0x00849f1fu, 7u, 0xbf0f442583ull, 0x0ull);
    {   /* 00849f1f AND dword ptr [0xbf0f44],0x0 */
        uint32_t ad_ = 0xbf0f44u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849f26u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00849f26 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00849f2au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00849f2a MOV ECX,ESI */
    s3_instruction(c, 0x00849f2cu, 5u, 0xffcd59c0e8ull, 0x0ull);
    {   /* 00849f2c CALL 0x51f8f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x849f31u);
        recomp_call(c, 0x51f8f1u);
    }
    s3_verify_return(c, 0x00849f31u);
    s3_instruction(c, 0x00849f31u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00849f31 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00849f34u, 1u, 0x5eull, 0x0ull);
    {   /* 00849f34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00849f35u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00849f35 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00849f3cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00849f3c LEAVE */
    s3_instruction(c, 0x00849f3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00849f3d RET */
}
void fn_0084a638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a638u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a638 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a639u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084a639 MOV ESI,ECX */
    s3_instruction(c, 0x0084a63bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0084a63b CALL 0x84a65c */
        c->r[4] -= 4; wr32(c->r[4], 0x84a640u);
        CALL_FN(0084a65c);
    }
    s3_verify_return(c, 0x0084a640u);
    s3_instruction(c, 0x0084a640u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0084a640 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a645u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0084a655; }  /* 0084a645 JE 0x84a655 */
    s3_instruction(c, 0x0084a647u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0084a647 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0084a64au, 1u, 0x50ull, 0x0ull);
    {   /* 0084a64a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a64bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0084a64b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0084a650u, 5u, 0xffbb8b98e8ull, 0x0ull);
    {   /* 0084a650 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x84a655u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0084a655u);
L_0084a655: ;
    s3_instruction(c, 0x0084a655u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0084a655 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0084a658u, 1u, 0x5eull, 0x0ull);
    {   /* 0084a658 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084a659u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0084a659 RET 0x4 */
}
void fn_0084a65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084a65cu, 5u, 0xac59e5b8ull, 0x0ull);
    c->r[0] = 0xac59e5u;  /* 0084a65c MOV EAX,0xac59e5 */
    s3_instruction(c, 0x0084a661u, 5u, 0x216532e8ull, 0x0ull);
    {   /* 0084a661 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a666u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0084a666u);
    s3_instruction(c, 0x0084a666u, 1u, 0x51ull, 0x0ull);
    {   /* 0084a666 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a667u, 1u, 0x56ull, 0x0ull);
    {   /* 0084a667 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a668u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0084a668 MOV ESI,ECX */
    s3_instruction(c, 0x0084a66au, 7u, 0xb39bf8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39bf8u));  /* 0084a66a MOV dword ptr [ESI + -0x8],0xb39bf8 */
    s3_instruction(c, 0x0084a671u, 7u, 0xb39bacfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39bacu));  /* 0084a671 MOV dword ptr [ESI + -0x4],0xb39bac */
    s3_instruction(c, 0x0084a678u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0084a678 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0084a67bu, 6u, 0xb39ba806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39ba8u));  /* 0084a67b MOV dword ptr [ESI],0xb39ba8 */
    s3_instruction(c, 0x0084a681u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0084a681 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a686u, 2u, 0x86aull, 0x0ull);
    {   /* 0084a686 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a688u, 2u, 0x86aull, 0x0ull);
    {   /* 0084a688 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a68au, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 0084a68a LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0084a690u, 1u, 0x50ull, 0x0ull);
    {   /* 0084a690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084a691u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0084a691 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084a698u, 5u, 0x2169fbe8ull, 0x0ull);
    {   /* 0084a698 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a69du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0084a69du);
    s3_instruction(c, 0x0084a69du, 7u, 0xbf0f482583ull, 0x0ull);
    {   /* 0084a69d AND dword ptr [0xbf0f48],0x0 */
        uint32_t ad_ = 0xbf0f48u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a6a4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084a6a4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0084a6a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0084a6a8 MOV ECX,ESI */
    s3_instruction(c, 0x0084a6aau, 5u, 0xffcd5242e8ull, 0x0ull);
    {   /* 0084a6aa CALL 0x51f8f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x84a6afu);
        recomp_call(c, 0x51f8f1u);
    }
    s3_verify_return(c, 0x0084a6afu);
    s3_instruction(c, 0x0084a6afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084a6af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084a6b2u, 1u, 0x5eull, 0x0ull);
    {   /* 0084a6b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084a6b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084a6b3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0084a6bau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0084a6ba LEAVE */
    s3_instruction(c, 0x0084a6bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0084a6bb RET */
}
