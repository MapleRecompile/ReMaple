#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006bfcd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bfcd7u, 1u, 0x53ull, 0x0ull);
    {   /* 006bfcd7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfcd8u, 1u, 0x55ull, 0x0ull);
    {   /* 006bfcd8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfcd9u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 006bfcd9 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006bfcddu, 1u, 0x56ull, 0x0ull);
    {   /* 006bfcdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfcdeu, 1u, 0x57ull, 0x0ull);
    {   /* 006bfcde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfcdfu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006bfcdf MOV EBX,ECX */
    s3_instruction(c, 0x006bfce1u, 1u, 0x55ull, 0x0ull);
    {   /* 006bfce1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfce2u, 5u, 0x120e8ull, 0x0ull);
    {   /* 006bfce2 CALL 0x6bfe07 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bfce7u);
        recomp_call(c, 0x6bfe07u);
    }
    s3_verify_return(c, 0x006bfce7u);
    s3_instruction(c, 0x006bfce7u, 2u, 0x86aull, 0x0ull);
    {   /* 006bfce7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfce9u, 1u, 0x5aull, 0x0ull);
    {   /* 006bfce9 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x006bfceau, 6u, 0x88b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x88u);  /* 006bfcea LEA ESI,dword ptr [EBP + 0x88] */
    s3_instruction(c, 0x006bfcf0u, 6u, 0x88bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x88u);  /* 006bfcf0 LEA EDI,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x006bfcf6u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006bfcf6 MOV ECX,EDX */
    s3_instruction(c, 0x006bfcf8u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006bfcf8 MOVSD.REP */
    s3_instruction(c, 0x006bfcfau, 6u, 0xa8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xa8u);  /* 006bfcfa LEA ESI,dword ptr [EBP + 0xa8] */
    s3_instruction(c, 0x006bfd00u, 6u, 0xa8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xa8u);  /* 006bfd00 LEA EDI,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x006bfd06u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006bfd06 MOV ECX,EDX */
    s3_instruction(c, 0x006bfd08u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006bfd08 MOVSD.REP */
    s3_instruction(c, 0x006bfd0au, 6u, 0xc8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xc8u));  /* 006bfd0a MOV EAX,dword ptr [EBP + 0xc8] */
    s3_instruction(c, 0x006bfd10u, 6u, 0xc88389ull, 0x0ull);
    wr32((c->r[3] + 0xc8u), (uint32_t)(c->r[0]));  /* 006bfd10 MOV dword ptr [EBX + 0xc8],EAX */
    s3_instruction(c, 0x006bfd16u, 6u, 0xcc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xccu));  /* 006bfd16 MOV EAX,dword ptr [EBP + 0xcc] */
    s3_instruction(c, 0x006bfd1cu, 6u, 0xcc8389ull, 0x0ull);
    wr32((c->r[3] + 0xccu), (uint32_t)(c->r[0]));  /* 006bfd1c MOV dword ptr [EBX + 0xcc],EAX */
    s3_instruction(c, 0x006bfd22u, 6u, 0xd0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xd0u));  /* 006bfd22 MOV EAX,dword ptr [EBP + 0xd0] */
    s3_instruction(c, 0x006bfd28u, 6u, 0xd08389ull, 0x0ull);
    wr32((c->r[3] + 0xd0u), (uint32_t)(c->r[0]));  /* 006bfd28 MOV dword ptr [EBX + 0xd0],EAX */
    s3_instruction(c, 0x006bfd2eu, 6u, 0xd4858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xd4u));  /* 006bfd2e MOV EAX,dword ptr [EBP + 0xd4] */
    s3_instruction(c, 0x006bfd34u, 6u, 0xd48389ull, 0x0ull);
    wr32((c->r[3] + 0xd4u), (uint32_t)(c->r[0]));  /* 006bfd34 MOV dword ptr [EBX + 0xd4],EAX */
    s3_instruction(c, 0x006bfd3au, 2u, 0x206aull, 0x0ull);
    {   /* 006bfd3a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bfd3cu, 6u, 0xd8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xd8u);  /* 006bfd3c LEA ESI,dword ptr [EBP + 0xd8] */
    s3_instruction(c, 0x006bfd42u, 6u, 0xd8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xd8u);  /* 006bfd42 LEA EDI,dword ptr [EBX + 0xd8] */
    s3_instruction(c, 0x006bfd48u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006bfd48 MOV ECX,EDX */
    s3_instruction(c, 0x006bfd4au, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006bfd4a MOVSD.REP */
    s3_instruction(c, 0x006bfd4cu, 6u, 0xf8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xf8u));  /* 006bfd4c MOV EAX,dword ptr [EBP + 0xf8] */
    s3_instruction(c, 0x006bfd52u, 6u, 0xf88389ull, 0x0ull);
    wr32((c->r[3] + 0xf8u), (uint32_t)(c->r[0]));  /* 006bfd52 MOV dword ptr [EBX + 0xf8],EAX */
    s3_instruction(c, 0x006bfd58u, 1u, 0x59ull, 0x0ull);
    {   /* 006bfd58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006bfd59u, 6u, 0xfcb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfcu);  /* 006bfd59 LEA ESI,dword ptr [EBP + 0xfc] */
    s3_instruction(c, 0x006bfd5fu, 6u, 0xfcbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xfcu);  /* 006bfd5f LEA EDI,dword ptr [EBX + 0xfc] */
    s3_instruction(c, 0x006bfd65u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006bfd65 MOVSD.REP */
    s3_instruction(c, 0x006bfd67u, 6u, 0x17cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x17cu);  /* 006bfd67 LEA ESI,dword ptr [EBP + 0x17c] */
    s3_instruction(c, 0x006bfd6du, 6u, 0x17cbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x17cu);  /* 006bfd6d LEA EDI,dword ptr [EBX + 0x17c] */
    s3_instruction(c, 0x006bfd73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006bfd73 MOVSD */
    s3_instruction(c, 0x006bfd74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006bfd74 MOVSD */
    s3_instruction(c, 0x006bfd75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006bfd75 MOVSD */
    s3_instruction(c, 0x006bfd76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006bfd76 MOVSD */
    s3_instruction(c, 0x006bfd77u, 7u, 0x1908d8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0x190u))) & 0xffffu);  /* 006bfd77 MOV CX,word ptr [EBP + 0x190] */
    s3_instruction(c, 0x006bfd7eu, 7u, 0x1908b8966ull, 0x0ull);
    wr16((c->r[3] + 0x190u), (uint16_t)((uint16_t)c->r[1]));  /* 006bfd7e MOV word ptr [EBX + 0x190],CX */
    s3_instruction(c, 0x006bfd85u, 6u, 0x1928d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x192u))) & 0xffu);  /* 006bfd85 MOV CL,byte ptr [EBP + 0x192] */
    s3_instruction(c, 0x006bfd8bu, 6u, 0x1928b88ull, 0x0ull);
    wr8((c->r[3] + 0x192u), (uint8_t)((uint8_t)c->r[1]));  /* 006bfd8b MOV byte ptr [EBX + 0x192],CL */
    s3_instruction(c, 0x006bfd91u, 6u, 0x1938d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x193u))) & 0xffu);  /* 006bfd91 MOV CL,byte ptr [EBP + 0x193] */
    s3_instruction(c, 0x006bfd97u, 6u, 0x18cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x18cu);  /* 006bfd97 LEA ESI,dword ptr [EBP + 0x18c] */
    s3_instruction(c, 0x006bfd9du, 6u, 0x18c838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x18cu);  /* 006bfd9d LEA EAX,dword ptr [EBX + 0x18c] */
    s3_instruction(c, 0x006bfda3u, 3u, 0x74888ull, 0x0ull);
    wr8((c->r[0] + 0x7u), (uint8_t)((uint8_t)c->r[1]));  /* 006bfda3 MOV byte ptr [EAX + 0x7],CL */
    s3_instruction(c, 0x006bfda6u, 6u, 0xaf868800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf8688u));  /* 006bfda6 MOV dword ptr [EAX],0xaf8688 */
    s3_instruction(c, 0x006bfdacu, 6u, 0x194858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x194u));  /* 006bfdac MOV EAX,dword ptr [EBP + 0x194] */
    s3_instruction(c, 0x006bfdb2u, 6u, 0x1948389ull, 0x0ull);
    wr32((c->r[3] + 0x194u), (uint32_t)(c->r[0]));  /* 006bfdb2 MOV dword ptr [EBX + 0x194],EAX */
    s3_instruction(c, 0x006bfdb8u, 6u, 0x198858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x198u));  /* 006bfdb8 MOV EAX,dword ptr [EBP + 0x198] */
    s3_instruction(c, 0x006bfdbeu, 6u, 0x1988389ull, 0x0ull);
    wr32((c->r[3] + 0x198u), (uint32_t)(c->r[0]));  /* 006bfdbe MOV dword ptr [EBX + 0x198],EAX */
    s3_instruction(c, 0x006bfdc4u, 6u, 0x19c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x19cu));  /* 006bfdc4 MOV EAX,dword ptr [EBP + 0x19c] */
    s3_instruction(c, 0x006bfdcau, 6u, 0x19c8389ull, 0x0ull);
    wr32((c->r[3] + 0x19cu), (uint32_t)(c->r[0]));  /* 006bfdca MOV dword ptr [EBX + 0x19c],EAX */
    s3_instruction(c, 0x006bfdd0u, 6u, 0x1a0858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1a0u));  /* 006bfdd0 MOV EAX,dword ptr [EBP + 0x1a0] */
    s3_instruction(c, 0x006bfdd6u, 6u, 0x1a08389ull, 0x0ull);
    wr32((c->r[3] + 0x1a0u), (uint32_t)(c->r[0]));  /* 006bfdd6 MOV dword ptr [EBX + 0x1a0],EAX */
    s3_instruction(c, 0x006bfddcu, 6u, 0x1a4858aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0x1a4u))) & 0xffu);  /* 006bfddc MOV AL,byte ptr [EBP + 0x1a4] */
    s3_instruction(c, 0x006bfde2u, 6u, 0x1a48388ull, 0x0ull);
    wr8((c->r[3] + 0x1a4u), (uint8_t)((uint8_t)c->r[0]));  /* 006bfde2 MOV byte ptr [EBX + 0x1a4],AL */
    s3_instruction(c, 0x006bfde8u, 6u, 0x1a5b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x1a5u);  /* 006bfde8 LEA ESI,dword ptr [EBP + 0x1a5] */
    s3_instruction(c, 0x006bfdeeu, 6u, 0x1a5bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1a5u);  /* 006bfdee LEA EDI,dword ptr [EBX + 0x1a5] */
    s3_instruction(c, 0x006bfdf4u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 006bfdf4 MOV ECX,EDX */
    s3_instruction(c, 0x006bfdf6u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 006bfdf6 MOVSD.REP */
    s3_instruction(c, 0x006bfdf8u, 1u, 0x5full, 0x0ull);
    {   /* 006bfdf8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006bfdf9u, 1u, 0x5eull, 0x0ull);
    {   /* 006bfdf9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006bfdfau, 1u, 0x5dull, 0x0ull);
    {   /* 006bfdfa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006bfdfbu, 6u, 0xaf872803c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xaf8728u));  /* 006bfdfb MOV dword ptr [EBX],0xaf8728 */
    s3_instruction(c, 0x006bfe01u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006bfe01 MOV EAX,EBX */
    s3_instruction(c, 0x006bfe03u, 1u, 0x5bull, 0x0ull);
    {   /* 006bfe03 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006bfe04u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006bfe04 RET 0x4 */
}
