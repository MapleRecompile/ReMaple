#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00542f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00542f32u, 1u, 0x56ull, 0x0ull);
    {   /* 00542f32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00542f33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00542f33 MOV ESI,ECX */
    s3_instruction(c, 0x00542f35u, 5u, 0xfffe5e82e8ull, 0x0ull);
    {   /* 00542f35 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x542f3au);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x00542f3au);
    s3_instruction(c, 0x00542f3au, 6u, 0xaf47fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf47fcu));  /* 00542f3a MOV dword ptr [ESI],0xaf47fc */
    s3_instruction(c, 0x00542f40u, 7u, 0xaf47b00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf47b0u));  /* 00542f40 MOV dword ptr [ESI + 0x4],0xaf47b0 */
    s3_instruction(c, 0x00542f47u, 7u, 0xaf47ac0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf47acu));  /* 00542f47 MOV dword ptr [ESI + 0x8],0xaf47ac */
    s3_instruction(c, 0x00542f4eu, 7u, 0xaf47a80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf47a8u));  /* 00542f4e MOV dword ptr [ESI + 0xc],0xaf47a8 */
    s3_instruction(c, 0x00542f55u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00542f55 MOV EAX,ESI */
    s3_instruction(c, 0x00542f57u, 1u, 0x5eull, 0x0ull);
    {   /* 00542f57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00542f58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00542f58 RET */
}
void fn_005458c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005458c3u, 5u, 0xa8c941b8ull, 0x0ull);
    c->r[0] = 0xa8c941u;  /* 005458c3 MOV EAX,0xa8c941 */
    s3_instruction(c, 0x005458c8u, 5u, 0x51b2cbe8ull, 0x0ull);
    {   /* 005458c8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5458cdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005458cdu);
    s3_instruction(c, 0x005458cdu, 1u, 0x51ull, 0x0ull);
    {   /* 005458cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005458ceu, 1u, 0x51ull, 0x0ull);
    {   /* 005458ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005458cfu, 1u, 0x53ull, 0x0ull);
    {   /* 005458cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005458d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005458d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005458d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005458d1 MOV ESI,ECX */
    s3_instruction(c, 0x005458d3u, 1u, 0x57ull, 0x0ull);
    {   /* 005458d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005458d4u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 005458d4 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x005458d7u, 5u, 0xfffe34e0e8ull, 0x0ull);
    {   /* 005458d7 CALL 0x528dbc */
        c->r[4] -= 4; wr32(c->r[4], 0x5458dcu);
        CALL_FN(00528dbc);
    }
    s3_verify_return(c, 0x005458dcu);
    s3_instruction(c, 0x005458dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 005458dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005458deu, 6u, 0x7e88689ull, 0x0ull);
    wr32((c->r[6] + 0x7e8u), (uint32_t)(c->r[0]));  /* 005458de MOV dword ptr [ESI + 0x7e8],EAX */
    s3_instruction(c, 0x005458e4u, 6u, 0x7ec8689ull, 0x0ull);
    wr32((c->r[6] + 0x7ecu), (uint32_t)(c->r[0]));  /* 005458e4 MOV dword ptr [ESI + 0x7ec],EAX */
    s3_instruction(c, 0x005458eau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005458ea MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005458edu, 6u, 0x7f48689ull, 0x0ull);
    wr32((c->r[6] + 0x7f4u), (uint32_t)(c->r[0]));  /* 005458ed MOV dword ptr [ESI + 0x7f4],EAX */
    s3_instruction(c, 0x005458f3u, 6u, 0x7f8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x7f8u);  /* 005458f3 LEA EDI,dword ptr [ESI + 0x7f8] */
    s3_instruction(c, 0x005458f9u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005458f9 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x005458fbu, 6u, 0x7fc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x7fcu);  /* 005458fb LEA EBX,dword ptr [ESI + 0x7fc] */
    s3_instruction(c, 0x00545901u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00545901 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00545903u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00545903 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545906u, 5u, 0x145068ull, 0x0ull);
    {   /* 00545906 PUSH 0x1450 */
        uint32_t v_ = 0x1450u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054590bu, 1u, 0x50ull, 0x0ull);
    {   /* 0054590b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054590cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0054590c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00545910u, 6u, 0xaf489406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf4894u));  /* 00545910 MOV dword ptr [ESI],0xaf4894 */
    s3_instruction(c, 0x00545916u, 7u, 0xaf48480446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf4848u));  /* 00545916 MOV dword ptr [ESI + 0x4],0xaf4848 */
    s3_instruction(c, 0x0054591du, 7u, 0xaf48440846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf4844u));  /* 0054591d MOV dword ptr [ESI + 0x8],0xaf4844 */
    s3_instruction(c, 0x00545924u, 7u, 0xaf48400c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf4840u));  /* 00545924 MOV dword ptr [ESI + 0xc],0xaf4840 */
    s3_instruction(c, 0x0054592bu, 5u, 0x258ed5e8ull, 0x0ull);
    {   /* 0054592b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x545930u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00545930u);
    s3_instruction(c, 0x00545930u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545930 MOV ECX,EAX */
    s3_instruction(c, 0x00545932u, 5u, 0xffec0b1ee8ull, 0x0ull);
    {   /* 00545932 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x545937u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00545937u);
    s3_instruction(c, 0x00545937u, 1u, 0x50ull, 0x0ull);
    {   /* 00545937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545938u, 2u, 0xff6aull, 0x0ull);
    {   /* 00545938 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054593au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0054593a MOV ECX,EDI */
    s3_instruction(c, 0x0054593cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0054593c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00545940u, 5u, 0xfff371e8e8ull, 0x0ull);
    {   /* 00545940 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x545945u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00545945u);
    s3_instruction(c, 0x00545945u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545945 MOV ECX,EAX */
    s3_instruction(c, 0x00545947u, 5u, 0xffed287de8ull, 0x0ull);
    {   /* 00545947 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x54594cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0054594cu);
    s3_instruction(c, 0x0054594cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0054594c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054594fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0054594f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00545953u, 5u, 0xffec0987e8ull, 0x0ull);
    {   /* 00545953 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x545958u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00545958u);
    s3_instruction(c, 0x00545958u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00545958 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0054595bu, 5u, 0x145168ull, 0x0ull);
    {   /* 0054595b PUSH 0x1451 */
        uint32_t v_ = 0x1451u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545960u, 1u, 0x50ull, 0x0ull);
    {   /* 00545960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545961u, 5u, 0x258e9fe8ull, 0x0ull);
    {   /* 00545961 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x545966u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00545966u);
    s3_instruction(c, 0x00545966u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545966 MOV ECX,EAX */
    s3_instruction(c, 0x00545968u, 5u, 0xffec0ae8e8ull, 0x0ull);
    {   /* 00545968 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x54596du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0054596du);
    s3_instruction(c, 0x0054596du, 1u, 0x50ull, 0x0ull);
    {   /* 0054596d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054596eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0054596e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545970u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00545970 MOV ECX,EDI */
    s3_instruction(c, 0x00545972u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00545972 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00545976u, 5u, 0xfff371b2e8ull, 0x0ull);
    {   /* 00545976 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x54597bu);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x0054597bu);
    s3_instruction(c, 0x0054597bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054597b MOV ECX,EAX */
    s3_instruction(c, 0x0054597du, 5u, 0xffed2847e8ull, 0x0ull);
    {   /* 0054597d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x545982u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00545982u);
    TAIL_FN(00545982); return;
}
void fn_00545982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545982u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00545982 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545985u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00545985 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00545989u, 5u, 0xffec0951e8ull, 0x0ull);
    {   /* 00545989 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x54598eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0054598eu);
    s3_instruction(c, 0x0054598eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0054598e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545991u, 5u, 0x145268ull, 0x0ull);
    {   /* 00545991 PUSH 0x1452 */
        uint32_t v_ = 0x1452u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545996u, 1u, 0x50ull, 0x0ull);
    {   /* 00545996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545997u, 5u, 0x258e69e8ull, 0x0ull);
    {   /* 00545997 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x54599cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0054599cu);
    s3_instruction(c, 0x0054599cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0054599c MOV ECX,EAX */
    s3_instruction(c, 0x0054599eu, 5u, 0xffec0ab2e8ull, 0x0ull);
    {   /* 0054599e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5459a3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005459a3u);
    s3_instruction(c, 0x005459a3u, 1u, 0x50ull, 0x0ull);
    {   /* 005459a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005459a4u, 2u, 0xff6aull, 0x0ull);
    {   /* 005459a4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005459a6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005459a6 MOV ECX,EDI */
    s3_instruction(c, 0x005459a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 005459a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x005459acu, 5u, 0xfff3717ce8ull, 0x0ull);
    {   /* 005459ac CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x5459b1u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x005459b1u);
    s3_instruction(c, 0x005459b1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005459b1 MOV ECX,EAX */
    s3_instruction(c, 0x005459b3u, 5u, 0xffed2811e8ull, 0x0ull);
    {   /* 005459b3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5459b8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005459b8u);
    s3_instruction(c, 0x005459b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005459b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005459bbu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005459bb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005459bfu, 5u, 0xffec091be8ull, 0x0ull);
    {   /* 005459bf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5459c4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005459c4u);
    s3_instruction(c, 0x005459c4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005459c4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005459c7u, 5u, 0x145368ull, 0x0ull);
    {   /* 005459c7 PUSH 0x1453 */
        uint32_t v_ = 0x1453u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005459ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005459cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005459cdu, 5u, 0x258e33e8ull, 0x0ull);
    {   /* 005459cd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5459d2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005459d2u);
    s3_instruction(c, 0x005459d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005459d2 MOV ECX,EAX */
    s3_instruction(c, 0x005459d4u, 5u, 0xffec0a7ce8ull, 0x0ull);
    {   /* 005459d4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x5459d9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x005459d9u);
    s3_instruction(c, 0x005459d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005459d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005459dau, 2u, 0xff6aull, 0x0ull);
    {   /* 005459da PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005459dcu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005459dc MOV ECX,EBX */
    s3_instruction(c, 0x005459deu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005459de MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005459e2u, 5u, 0xfff37146e8ull, 0x0ull);
    {   /* 005459e2 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x5459e7u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x005459e7u);
    s3_instruction(c, 0x005459e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005459e7 MOV ECX,EAX */
    s3_instruction(c, 0x005459e9u, 5u, 0xffed27dbe8ull, 0x0ull);
    {   /* 005459e9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5459eeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005459eeu);
    s3_instruction(c, 0x005459eeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005459ee LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005459f1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005459f1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005459f5u, 5u, 0xffec08e5e8ull, 0x0ull);
    {   /* 005459f5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5459fau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005459fau);
    s3_instruction(c, 0x005459fau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005459fa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005459fdu, 5u, 0x145468ull, 0x0ull);
    {   /* 005459fd PUSH 0x1454 */
        uint32_t v_ = 0x1454u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a02u, 1u, 0x50ull, 0x0ull);
    {   /* 00545a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a03u, 5u, 0x258dfde8ull, 0x0ull);
    {   /* 00545a03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x545a08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00545a08u);
    s3_instruction(c, 0x00545a08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545a08 MOV ECX,EAX */
    s3_instruction(c, 0x00545a0au, 5u, 0xffec0a46e8ull, 0x0ull);
    {   /* 00545a0a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x545a0fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00545a0fu);
    s3_instruction(c, 0x00545a0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00545a0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a10u, 2u, 0xff6aull, 0x0ull);
    {   /* 00545a10 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a12u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00545a12 MOV ECX,EBX */
    s3_instruction(c, 0x00545a14u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00545a14 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00545a18u, 5u, 0xfff37110e8ull, 0x0ull);
    {   /* 00545a18 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x545a1du);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00545a1du);
    s3_instruction(c, 0x00545a1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545a1d MOV ECX,EAX */
    s3_instruction(c, 0x00545a1fu, 5u, 0xffed27a5e8ull, 0x0ull);
    {   /* 00545a1f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x545a24u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00545a24u);
    s3_instruction(c, 0x00545a24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00545a24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545a27u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00545a27 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00545a2bu, 5u, 0xffec08afe8ull, 0x0ull);
    {   /* 00545a2b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x545a30u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00545a30u);
    s3_instruction(c, 0x00545a30u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00545a30 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545a33u, 5u, 0x145568ull, 0x0ull);
    {   /* 00545a33 PUSH 0x1455 */
        uint32_t v_ = 0x1455u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a38u, 1u, 0x50ull, 0x0ull);
    {   /* 00545a38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a39u, 5u, 0x258dc7e8ull, 0x0ull);
    {   /* 00545a39 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x545a3eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00545a3eu);
    s3_instruction(c, 0x00545a3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545a3e MOV ECX,EAX */
    TAIL_FN(00545a40); return;
}
void fn_00545a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545a40u, 5u, 0xffec0a10e8ull, 0x0ull);
    {   /* 00545a40 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x545a45u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00545a45u);
    s3_instruction(c, 0x00545a45u, 1u, 0x50ull, 0x0ull);
    {   /* 00545a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a46u, 2u, 0xff6aull, 0x0ull);
    {   /* 00545a46 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545a48u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00545a48 MOV ECX,EBX */
    s3_instruction(c, 0x00545a4au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00545a4a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00545a4eu, 5u, 0xfff370dae8ull, 0x0ull);
    {   /* 00545a4e CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x545a53u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00545a53u);
    s3_instruction(c, 0x00545a53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00545a53 MOV ECX,EAX */
    s3_instruction(c, 0x00545a55u, 5u, 0xffed276fe8ull, 0x0ull);
    {   /* 00545a55 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x545a5au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00545a5au);
    s3_instruction(c, 0x00545a5au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00545a5a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545a5du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00545a5d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00545a61u, 5u, 0xffec0879e8ull, 0x0ull);
    {   /* 00545a61 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x545a66u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00545a66u);
    s3_instruction(c, 0x00545a66u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00545a66 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00545a69u, 1u, 0x5full, 0x0ull);
    {   /* 00545a69 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00545a6au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00545a6a MOV EAX,ESI */
    s3_instruction(c, 0x00545a6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00545a6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545a6du, 1u, 0x5bull, 0x0ull);
    {   /* 00545a6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00545a6eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00545a6e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00545a75u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00545a75 LEAVE */
    s3_instruction(c, 0x00545a76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00545a76 RET */
}
void fn_00545b7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00545b7fu, 5u, 0xa8c99bb8ull, 0x0ull);
    c->r[0] = 0xa8c99bu;  /* 00545b7f MOV EAX,0xa8c99b */
    s3_instruction(c, 0x00545b84u, 5u, 0x51b00fe8ull, 0x0ull);
    {   /* 00545b84 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x545b89u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00545b89u);
    s3_instruction(c, 0x00545b89u, 1u, 0x51ull, 0x0ull);
    {   /* 00545b89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b8au, 1u, 0x51ull, 0x0ull);
    {   /* 00545b8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00545b8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b8cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00545b8c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545b8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00545b8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00545b8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b90u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00545b90 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00545b93u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00545b93 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00545b96u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00545b96 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00545b99u, 2u, 0xc32bull, 0x0ull);
    {   /* 00545b99 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00545b9bu, 2u, 0x16aull, 0x0ull);
    {   /* 00545b9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545b9du, 1u, 0x5full, 0x0ull);
    {   /* 00545b9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00545b9eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00545b9e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00545ba1u, 2u, 0x4c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545bef; }  /* 00545ba1 JE 0x545bef */
    s3_instruction(c, 0x00545ba3u, 1u, 0x48ull, 0x0ull);
    {   /* 00545ba3 DEC EAX */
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
    s3_instruction(c, 0x00545ba4u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545be7; }  /* 00545ba4 JE 0x545be7 */
    s3_instruction(c, 0x00545ba6u, 1u, 0x48ull, 0x0ull);
    {   /* 00545ba6 DEC EAX */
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
    s3_instruction(c, 0x00545ba7u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00545bef; }  /* 00545ba7 JE 0x545bef */
L_00545ba9: ;
    s3_instruction(c, 0x00545ba9u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00545ba9 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00545baeu, 5u, 0xffed0a39e8ull, 0x0ull);
    {   /* 00545bae CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x545bb3u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00545bb3u);
L_00545bb3: ;
    s3_instruction(c, 0x00545bb3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00545bb3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545bb6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00545bb6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00545bb9u, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 00545bb9 LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x00545bbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00545bbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545bbdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00545bbd MOV ECX,ESI */
    s3_instruction(c, 0x00545bbfu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 00545bbf MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x00545bc1u, 5u, 0xffed2603e8ull, 0x0ull);
    {   /* 00545bc1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x545bc6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00545bc6u);
    s3_instruction(c, 0x00545bc6u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00545bc6 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00545bc9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00545bc9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545bccu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00545bcc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00545bcfu, 5u, 0xfff2eb78e8ull, 0x0ull);
    {   /* 00545bcf CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x545bd4u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00545bd4u);
    s3_instruction(c, 0x00545bd4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00545bd4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00545bd7u, 1u, 0x5full, 0x0ull);
    {   /* 00545bd7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00545bd8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00545bd8 MOV EAX,ESI */
    s3_instruction(c, 0x00545bdau, 1u, 0x5eull, 0x0ull);
    {   /* 00545bda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00545bdbu, 1u, 0x5bull, 0x0ull);
    {   /* 00545bdb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00545bdcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00545bdc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00545be3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00545be3 LEAVE */
    s3_instruction(c, 0x00545be4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00545be4 RET 0x8 */
L_00545be7: ;
    s3_instruction(c, 0x00545be7u, 6u, 0x7fcc181ull, 0x0ull);
    {   /* 00545be7 ADD ECX,0x7fc */
        uint32_t a_ = c->r[1], b_ = 0x7fcu;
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
    s3_instruction(c, 0x00545bedu, 2u, 0x6ebull, 0x0ull);
    goto L_00545bf5;  /* 00545bed JMP 0x545bf5 */
L_00545bef: ;
    s3_instruction(c, 0x00545befu, 6u, 0x7f8c181ull, 0x0ull);
    {   /* 00545bef ADD ECX,0x7f8 */
        uint32_t a_ = c->r[1], b_ = 0x7f8u;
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
L_00545bf5: ;
    s3_instruction(c, 0x00545bf5u, 1u, 0x51ull, 0x0ull);
    {   /* 00545bf5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00545bf6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00545bf6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545bf9u, 5u, 0xfff4b1d4e8ull, 0x0ull);
    {   /* 00545bf9 CALL 0x490dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0x545bfeu);
        recomp_call(c, 0x490dd2u);
    }
    s3_verify_return(c, 0x00545bfeu);
    s3_instruction(c, 0x00545bfeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00545bfe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00545c01u, 2u, 0xc33bull, 0x0ull);
    {   /* 00545c01 CMP EAX,EBX */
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
    s3_instruction(c, 0x00545c03u, 2u, 0xa474ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00545ba9; }  /* 00545c03 JE 0x545ba9 */
    s3_instruction(c, 0x00545c05u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00545c05 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00545c08u, 2u, 0xf33bull, 0x0ull);
    {   /* 00545c08 CMP ESI,EBX */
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
    s3_instruction(c, 0x00545c0au, 2u, 0x9d74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00545ba9; }  /* 00545c0a JE 0x545ba9 */
    s3_instruction(c, 0x00545c0cu, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00545c0c MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00545c11u, 5u, 0xffed09d6e8ull, 0x0ull);
    {   /* 00545c11 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x545c16u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00545c16u);
    s3_instruction(c, 0x00545c16u, 2u, 0xd233ull, 0x0ull);
    {   /* 00545c16 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00545c18u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x545c18u);  /* 00545c18 DIV ESI */
    s3_instruction(c, 0x00545c1au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00545c1a MOV EAX,EDX */
    s3_instruction(c, 0x00545c1cu, 2u, 0x95ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00545bb3;  /* 00545c1c JMP 0x545bb3 */
}
static void body_00549f70(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x549fa7u: goto L_00549fa7;
    default: break;
    }
    s3_instruction(c, 0x00549f70u, 1u, 0x55ull, 0x0ull);
    {   /* 00549f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549f71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00549f71 MOV EBP,ESP */
    s3_instruction(c, 0x00549f73u, 1u, 0x56ull, 0x0ull);
    {   /* 00549f73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549f74u, 1u, 0x57ull, 0x0ull);
    {   /* 00549f74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549f75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00549f75 MOV ESI,ECX */
    s3_instruction(c, 0x00549f77u, 5u, 0xfffef4b1e8ull, 0x0ull);
    {   /* 00549f77 CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x549f7cu);
        CALL_FN(0053942d);
    }
    s3_verify_return(c, 0x00549f7cu);
    s3_instruction(c, 0x00549f7cu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00549f7c MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00549f7fu, 2u, 0xff85ull, 0x0ull);
    {   /* 00549f7f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549f81u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00549f87; }  /* 00549f81 JNE 0x549f87 */
    s3_instruction(c, 0x00549f83u, 2u, 0xc033ull, 0x0ull);
    {   /* 00549f83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00549f85u, 2u, 0x20ebull, 0x0ull);
    goto L_00549fa7;  /* 00549f85 JMP 0x549fa7 */
L_00549f87: ;
    s3_instruction(c, 0x00549f87u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00549f87 MOV EAX,EDI */
    s3_instruction(c, 0x00549f89u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00549f89 SHL EAX,0x4 */
    s3_instruction(c, 0x00549f8cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00549f8c ADD EAX,0x4 */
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
    s3_instruction(c, 0x00549f8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00549f8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00549f90u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00549f90 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00549f95u, 5u, 0xffeb90cbe8ull, 0x0ull);
    {   /* 00549f95 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x549f9au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00549f9au);
    TAIL_FN2(00549f9a); return;
L_00549fa7: ;
    s3_instruction(c, 0x00549fa7u, 1u, 0x5full, 0x0ull);
    {   /* 00549fa7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00549fa8u, 1u, 0x5eull, 0x0ull);
    {   /* 00549fa8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00549fa9u, 1u, 0x5dull, 0x0ull);
    {   /* 00549fa9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00549faau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00549faa RET 0x8 */
}
void fn_00549f70(X86 *RECOMP_CTX c) { body_00549f70(c, 0u); }
void fn_00549fa7(X86 *RECOMP_CTX c) { body_00549f70(c, 0x549fa7u); }
void fn_00549f9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00549f9au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00549f9a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00549f9du, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00549f9d MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00549f9fu, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00549f9f MOV dword ptr [EAX + -0x4],EDI */
    s3_instruction(c, 0x00549fa2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00549fa2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00549fa4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00549fa4 MOV dword ptr [EBP + 0x8],EAX */
    TAIL_FN(00549fa7); return;
}
