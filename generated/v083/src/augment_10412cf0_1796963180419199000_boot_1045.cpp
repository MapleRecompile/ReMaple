#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10450540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10450540u, 1u, 0x55ull, 0x0ull);
    {   /* 10450540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450541u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10450541 MOV EBP,ESP */
    s3_instruction(c, 0x10450543u, 1u, 0x51ull, 0x0ull);
    {   /* 10450543 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450544u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10450544 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10450547u, 2u, 0x6aull, 0x0ull);
    {   /* 10450547 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450549u, 2u, 0x6aull, 0x0ull);
    {   /* 10450549 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045054bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045054b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045054du, 5u, 0x100168ull, 0x0ull);
    {   /* 1045054d PUSH 0x1001 */
        uint32_t v_ = 0x1001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450552u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450552 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450555u, 5u, 0xfffffd56e8ull, 0x0ull);
    {   /* 10450555 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045055au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045055au);
    s3_instruction(c, 0x1045055au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045055a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045055du, 6u, 0x105480a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105480a8u));  /* 1045055d MOV dword ptr [EAX],0x105480a8 */
    s3_instruction(c, 0x10450563u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450563 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450566u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10450566 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045056du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045056d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450570u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10450570 MOV ESP,EBP */
    s3_instruction(c, 0x10450572u, 1u, 0x5dull, 0x0ull);
    {   /* 10450572 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10450573u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10450573 RET */
}
void fn_10450820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10450820u, 1u, 0x55ull, 0x0ull);
    {   /* 10450820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10450821 MOV EBP,ESP */
    s3_instruction(c, 0x10450823u, 1u, 0x51ull, 0x0ull);
    {   /* 10450823 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450824u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10450824 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10450827u, 2u, 0x6aull, 0x0ull);
    {   /* 10450827 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450829u, 2u, 0x6aull, 0x0ull);
    {   /* 10450829 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045082bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045082b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045082du, 5u, 0x100268ull, 0x0ull);
    {   /* 1045082d PUSH 0x1002 */
        uint32_t v_ = 0x1002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450832u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450832 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450835u, 5u, 0xfffffa76e8ull, 0x0ull);
    {   /* 10450835 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045083au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045083au);
    s3_instruction(c, 0x1045083au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045083a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045083du, 6u, 0x105480d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105480d8u));  /* 1045083d MOV dword ptr [EAX],0x105480d8 */
    s3_instruction(c, 0x10450843u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450843 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450846u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10450846 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045084du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045084d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450850u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10450850 MOV ESP,EBP */
    s3_instruction(c, 0x10450852u, 1u, 0x5dull, 0x0ull);
    {   /* 10450852 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10450853u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10450853 RET */
}
void fn_10450b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10450b00u, 1u, 0x55ull, 0x0ull);
    {   /* 10450b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450b01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10450b01 MOV EBP,ESP */
    s3_instruction(c, 0x10450b03u, 1u, 0x51ull, 0x0ull);
    {   /* 10450b03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450b04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10450b04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10450b07u, 2u, 0x6aull, 0x0ull);
    {   /* 10450b07 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450b09u, 2u, 0x6aull, 0x0ull);
    {   /* 10450b09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450b0bu, 2u, 0x16aull, 0x0ull);
    {   /* 10450b0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450b0du, 5u, 0x100368ull, 0x0ull);
    {   /* 10450b0d PUSH 0x1003 */
        uint32_t v_ = 0x1003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450b12u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450b12 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450b15u, 5u, 0xfffff796e8ull, 0x0ull);
    {   /* 10450b15 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10450b1au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10450b1au);
    s3_instruction(c, 0x10450b1au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10450b1a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450b1du, 6u, 0x1054810800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548108u));  /* 10450b1d MOV dword ptr [EAX],0x10548108 */
    s3_instruction(c, 0x10450b23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450b23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450b26u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10450b26 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10450b2du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10450b2d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450b30u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10450b30 MOV ESP,EBP */
    s3_instruction(c, 0x10450b32u, 1u, 0x5dull, 0x0ull);
    {   /* 10450b32 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10450b33u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10450b33 RET */
}
void fn_10450de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10450de0u, 1u, 0x55ull, 0x0ull);
    {   /* 10450de0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450de1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10450de1 MOV EBP,ESP */
    s3_instruction(c, 0x10450de3u, 1u, 0x51ull, 0x0ull);
    {   /* 10450de3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450de4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10450de4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10450de7u, 2u, 0x6aull, 0x0ull);
    {   /* 10450de7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450de9u, 2u, 0x6aull, 0x0ull);
    {   /* 10450de9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450debu, 2u, 0x16aull, 0x0ull);
    {   /* 10450deb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450dedu, 5u, 0x100468ull, 0x0ull);
    {   /* 10450ded PUSH 0x1004 */
        uint32_t v_ = 0x1004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450df2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450df2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450df5u, 5u, 0xfffff4b6e8ull, 0x0ull);
    {   /* 10450df5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10450dfau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10450dfau);
    s3_instruction(c, 0x10450dfau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10450dfa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450dfdu, 6u, 0x1054813800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548138u));  /* 10450dfd MOV dword ptr [EAX],0x10548138 */
    s3_instruction(c, 0x10450e03u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10450e03 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450e06u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10450e06 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10450e0du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10450e0d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450e10u, 6u, 0x2442c766ull, 0x0ull);
    wr16((c->r[2] + 0x24u), (uint16_t)(0x0u));  /* 10450e10 MOV word ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x10450e16u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10450e16 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450e19u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10450e19 MOV ESP,EBP */
    s3_instruction(c, 0x10450e1bu, 1u, 0x5dull, 0x0ull);
    {   /* 10450e1b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10450e1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10450e1c RET */
}
void fn_10451110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10451110u, 1u, 0x55ull, 0x0ull);
    {   /* 10451110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10451111 MOV EBP,ESP */
    s3_instruction(c, 0x10451113u, 2u, 0xff6aull, 0x0ull);
    {   /* 10451113 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451115u, 5u, 0x1053024868ull, 0x0ull);
    {   /* 10451115 PUSH 0x10530248 */
        uint32_t v_ = 0x10530248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045111au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045111a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10451120u, 1u, 0x50ull, 0x0ull);
    {   /* 10451120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451121u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10451121 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10451128u, 1u, 0x51ull, 0x0ull);
    {   /* 10451128 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451129u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10451129 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045112cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045112c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045112eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045112e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451130u, 2u, 0x16aull, 0x0ull);
    {   /* 10451130 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451132u, 5u, 0x100568ull, 0x0ull);
    {   /* 10451132 PUSH 0x1005 */
        uint32_t v_ = 0x1005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451137u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10451137 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045113au, 5u, 0xfffff171e8ull, 0x0ull);
    {   /* 1045113a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045113fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045113fu);
    s3_instruction(c, 0x1045113fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045113f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10451146u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451146 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451149u, 6u, 0x1054816800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548168u));  /* 10451149 MOV dword ptr [EAX],0x10548168 */
    s3_instruction(c, 0x1045114fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045114f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451152u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10451152 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10451155u, 5u, 0xfffccc26e8ull, 0x0ull);
    {   /* 10451155 CALL 0x1041dd80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045115au);
        recomp_call(c, 0x1041dd80u);
    }
    s3_verify_return(c, 0x1045115au);
    s3_instruction(c, 0x1045115au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045115a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10451161u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451161 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451164u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10451164 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10451167u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10451167 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045116eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045116e MOV ESP,EBP */
    s3_instruction(c, 0x10451170u, 1u, 0x5dull, 0x0ull);
    {   /* 10451170 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10451171u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10451171 RET */
}
void fn_10451d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10451d50u, 1u, 0x55ull, 0x0ull);
    {   /* 10451d50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10451d51 MOV EBP,ESP */
    s3_instruction(c, 0x10451d53u, 2u, 0xff6aull, 0x0ull);
    {   /* 10451d53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d55u, 5u, 0x1053042868ull, 0x0ull);
    {   /* 10451d55 PUSH 0x10530428 */
        uint32_t v_ = 0x10530428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d5au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10451d5a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10451d60u, 1u, 0x50ull, 0x0ull);
    {   /* 10451d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d61u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10451d61 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10451d68u, 1u, 0x51ull, 0x0ull);
    {   /* 10451d68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d69u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10451d69 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10451d6cu, 2u, 0x6aull, 0x0ull);
    {   /* 10451d6c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d6eu, 2u, 0x6aull, 0x0ull);
    {   /* 10451d6e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d70u, 2u, 0x16aull, 0x0ull);
    {   /* 10451d70 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d72u, 5u, 0x100868ull, 0x0ull);
    {   /* 10451d72 PUSH 0x1008 */
        uint32_t v_ = 0x1008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451d77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10451d77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451d7au, 5u, 0xffffe531e8ull, 0x0ull);
    {   /* 10451d7a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10451d7fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10451d7fu);
    s3_instruction(c, 0x10451d7fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10451d7f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10451d86u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451d86 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451d89u, 6u, 0x105481f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105481f8u));  /* 10451d89 MOV dword ptr [EAX],0x105481f8 */
    s3_instruction(c, 0x10451d8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10451d8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451d92u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10451d92 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10451d95u, 5u, 0xfffc3d76e8ull, 0x0ull);
    {   /* 10451d95 CALL 0x10415b10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10451d9au);
        recomp_call(c, 0x10415b10u);
    }
    s3_verify_return(c, 0x10451d9au);
    s3_instruction(c, 0x10451d9au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10451d9a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10451da1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451da1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451da4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10451da4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10451da7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10451da7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10451daeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10451dae MOV ESP,EBP */
    s3_instruction(c, 0x10451db0u, 1u, 0x5dull, 0x0ull);
    {   /* 10451db0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10451db1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10451db1 RET */
}
void fn_10452390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10452390u, 1u, 0x55ull, 0x0ull);
    {   /* 10452390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10452391 MOV EBP,ESP */
    s3_instruction(c, 0x10452393u, 1u, 0x51ull, 0x0ull);
    {   /* 10452393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452394u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10452394 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10452397u, 2u, 0x6aull, 0x0ull);
    {   /* 10452397 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452399u, 2u, 0x6aull, 0x0ull);
    {   /* 10452399 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045239bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045239b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045239du, 5u, 0x100968ull, 0x0ull);
    {   /* 1045239d PUSH 0x1009 */
        uint32_t v_ = 0x1009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104523a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104523a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104523a5u, 5u, 0xffffdf06e8ull, 0x0ull);
    {   /* 104523a5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104523aau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104523aau);
    s3_instruction(c, 0x104523aau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104523aa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104523adu, 6u, 0x1054822800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548228u));  /* 104523ad MOV dword ptr [EAX],0x10548228 */
    s3_instruction(c, 0x104523b3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104523b3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104523b6u, 7u, 0x12041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x1u));  /* 104523b6 MOV dword ptr [ECX + 0x20],0x1 */
    s3_instruction(c, 0x104523bdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104523bd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104523c0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104523c0 MOV ESP,EBP */
    s3_instruction(c, 0x104523c2u, 1u, 0x5dull, 0x0ull);
    {   /* 104523c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104523c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104523c3 RET */
}
void fn_10452670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10452670u, 1u, 0x55ull, 0x0ull);
    {   /* 10452670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10452671 MOV EBP,ESP */
    s3_instruction(c, 0x10452673u, 1u, 0x51ull, 0x0ull);
    {   /* 10452673 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452674u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10452674 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10452677u, 2u, 0x6aull, 0x0ull);
    {   /* 10452677 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452679u, 2u, 0x6aull, 0x0ull);
    {   /* 10452679 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045267bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045267b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045267du, 5u, 0x100a68ull, 0x0ull);
    {   /* 1045267d PUSH 0x100a */
        uint32_t v_ = 0x100au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452682u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10452682 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10452685u, 5u, 0xffffdc26e8ull, 0x0ull);
    {   /* 10452685 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045268au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045268au);
    s3_instruction(c, 0x1045268au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045268a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045268du, 6u, 0x1054825800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548258u));  /* 1045268d MOV dword ptr [EAX],0x10548258 */
    s3_instruction(c, 0x10452693u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10452693 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10452696u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10452696 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045269du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045269d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104526a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104526a0 MOV ESP,EBP */
    s3_instruction(c, 0x104526a2u, 1u, 0x5dull, 0x0ull);
    {   /* 104526a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104526a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104526a3 RET */
}
void fn_10452950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10452950u, 1u, 0x55ull, 0x0ull);
    {   /* 10452950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452951u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10452951 MOV EBP,ESP */
    s3_instruction(c, 0x10452953u, 1u, 0x51ull, 0x0ull);
    {   /* 10452953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452954u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10452954 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10452957u, 2u, 0x6aull, 0x0ull);
    {   /* 10452957 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452959u, 2u, 0x6aull, 0x0ull);
    {   /* 10452959 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045295bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045295b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045295du, 5u, 0x100b68ull, 0x0ull);
    {   /* 1045295d PUSH 0x100b */
        uint32_t v_ = 0x100bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452962u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10452962 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10452965u, 5u, 0xffffd946e8ull, 0x0ull);
    {   /* 10452965 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045296au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045296au);
    s3_instruction(c, 0x1045296au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045296a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045296du, 6u, 0x1054828800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548288u));  /* 1045296d MOV dword ptr [EAX],0x10548288 */
    s3_instruction(c, 0x10452973u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10452973 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10452976u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10452976 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045297du, 7u, 0x2441c7ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(0x0u));  /* 1045297d MOV dword ptr [ECX + 0x24],0x0 */
    s3_instruction(c, 0x10452984u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10452984 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10452987u, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 10452987 MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x1045298eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045298e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10452991u, 7u, 0x22c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(0x2u));  /* 10452991 MOV dword ptr [EAX + 0x2c],0x2 */
    s3_instruction(c, 0x10452998u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10452998 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045299bu, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 1045299b MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x104529a2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104529a2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529a5u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 104529a5 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x104529acu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104529ac MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529afu, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 104529af MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x104529b6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104529b6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529b9u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 104529b9 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x104529c0u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104529c0 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529c3u, 6u, 0x4042c766ull, 0x0ull);
    wr16((c->r[2] + 0x40u), (uint16_t)(0x0u));  /* 104529c3 MOV word ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x104529c9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104529c9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529ccu, 9u, 0x8080c766ull, 0x0ull);
    wr16((c->r[0] + 0x80u), (uint16_t)(0x0u));  /* 104529cc MOV word ptr [EAX + 0x80],0x0 */
    s3_instruction(c, 0x104529d5u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104529d5 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529d8u, 9u, 0xc081c766ull, 0x0ull);
    wr16((c->r[1] + 0xc0u), (uint16_t)(0x0u));  /* 104529d8 MOV word ptr [ECX + 0xc0],0x0 */
    s3_instruction(c, 0x104529e1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104529e1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529e4u, 10u, 0x2c082c7ull, 0x0ull);
    wr32((c->r[2] + 0x2c0u), (uint32_t)(0x0u));  /* 104529e4 MOV dword ptr [EDX + 0x2c0],0x0 */
    s3_instruction(c, 0x104529eeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104529ee MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104529f1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104529f1 MOV ESP,EBP */
    s3_instruction(c, 0x104529f3u, 1u, 0x5dull, 0x0ull);
    {   /* 104529f3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104529f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104529f4 RET */
}
void fn_10452e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10452e90u, 1u, 0x55ull, 0x0ull);
    {   /* 10452e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452e91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10452e91 MOV EBP,ESP */
    s3_instruction(c, 0x10452e93u, 2u, 0xff6aull, 0x0ull);
    {   /* 10452e93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452e95u, 5u, 0x105305b868ull, 0x0ull);
    {   /* 10452e95 PUSH 0x105305b8 */
        uint32_t v_ = 0x105305b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452e9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10452e9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10452ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 10452ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452ea1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10452ea1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10452ea8u, 1u, 0x51ull, 0x0ull);
    {   /* 10452ea8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452ea9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10452ea9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10452eacu, 2u, 0x6aull, 0x0ull);
    {   /* 10452eac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452eaeu, 2u, 0x6aull, 0x0ull);
    {   /* 10452eae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452eb0u, 2u, 0x16aull, 0x0ull);
    {   /* 10452eb0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452eb2u, 5u, 0x100c68ull, 0x0ull);
    {   /* 10452eb2 PUSH 0x100c */
        uint32_t v_ = 0x100cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10452eb7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10452eb7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10452ebau, 5u, 0xffffd3f1e8ull, 0x0ull);
    {   /* 10452eba CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10452ebfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10452ebfu);
    s3_instruction(c, 0x10452ebfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10452ebf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10452ec6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10452ec6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10452ec9u, 6u, 0x105482b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105482b8u));  /* 10452ec9 MOV dword ptr [EAX],0x105482b8 */
    s3_instruction(c, 0x10452ecfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10452ecf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10452ed2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10452ed2 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10452ed5u, 5u, 0xfffc1196e8ull, 0x0ull);
    {   /* 10452ed5 CALL 0x10414070 */
        c->r[4] -= 4; wr32(c->r[4], 0x10452edau);
        recomp_call(c, 0x10414070u);
    }
    s3_verify_return(c, 0x10452edau);
    s3_instruction(c, 0x10452edau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10452eda MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10452ee1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10452ee1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10452ee4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10452ee4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10452ee7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10452ee7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10452eeeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10452eee MOV ESP,EBP */
    s3_instruction(c, 0x10452ef0u, 1u, 0x5dull, 0x0ull);
    {   /* 10452ef0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10452ef1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10452ef1 RET */
}
void fn_10453210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10453210u, 1u, 0x55ull, 0x0ull);
    {   /* 10453210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453211u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10453211 MOV EBP,ESP */
    s3_instruction(c, 0x10453213u, 2u, 0xff6aull, 0x0ull);
    {   /* 10453213 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453215u, 5u, 0x1053065868ull, 0x0ull);
    {   /* 10453215 PUSH 0x10530658 */
        uint32_t v_ = 0x10530658u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045321au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045321a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10453220u, 1u, 0x50ull, 0x0ull);
    {   /* 10453220 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453221u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10453221 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10453228u, 1u, 0x51ull, 0x0ull);
    {   /* 10453228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453229u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10453229 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045322cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045322c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045322eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045322e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453230u, 2u, 0x16aull, 0x0ull);
    {   /* 10453230 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453232u, 5u, 0x100d68ull, 0x0ull);
    {   /* 10453232 PUSH 0x100d */
        uint32_t v_ = 0x100du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453237u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10453237 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045323au, 5u, 0xffffd071e8ull, 0x0ull);
    {   /* 1045323a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045323fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045323fu);
    s3_instruction(c, 0x1045323fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045323f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10453246u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453246 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453249u, 6u, 0x105482e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105482e8u));  /* 10453249 MOV dword ptr [EAX],0x105482e8 */
    s3_instruction(c, 0x1045324fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045324f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453252u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10453252 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10453255u, 5u, 0xfffc73e6e8ull, 0x0ull);
    {   /* 10453255 CALL 0x1041a640 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045325au);
        CALL_FN(1041a640);
    }
    s3_verify_return(c, 0x1045325au);
    s3_instruction(c, 0x1045325au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045325a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10453261u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453261 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453264u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10453264 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10453267u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10453267 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045326eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045326e MOV ESP,EBP */
    s3_instruction(c, 0x10453270u, 1u, 0x5dull, 0x0ull);
    {   /* 10453270 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10453271u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10453271 RET */
}
void fn_10453420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10453420u, 1u, 0x55ull, 0x0ull);
    {   /* 10453420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453421u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10453421 MOV EBP,ESP */
    s3_instruction(c, 0x10453423u, 2u, 0xff6aull, 0x0ull);
    {   /* 10453423 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453425u, 5u, 0x105306c368ull, 0x0ull);
    {   /* 10453425 PUSH 0x105306c3 */
        uint32_t v_ = 0x105306c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045342au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045342a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10453430u, 1u, 0x50ull, 0x0ull);
    {   /* 10453430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453431u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10453431 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10453438u, 1u, 0x51ull, 0x0ull);
    {   /* 10453438 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453439u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10453439 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045343cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045343c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045343eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045343e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453440u, 2u, 0x16aull, 0x0ull);
    {   /* 10453440 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453442u, 5u, 0x100d68ull, 0x0ull);
    {   /* 10453442 PUSH 0x100d */
        uint32_t v_ = 0x100du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453447u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10453447 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045344au, 5u, 0xffffce61e8ull, 0x0ull);
    {   /* 1045344a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045344fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045344fu);
    s3_instruction(c, 0x1045344fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045344f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10453456u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453456 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453459u, 6u, 0x105482e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105482e8u));  /* 10453459 MOV dword ptr [EAX],0x105482e8 */
    s3_instruction(c, 0x1045345fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045345f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453462u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10453462 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10453465u, 5u, 0xfffc71d6e8ull, 0x0ull);
    {   /* 10453465 CALL 0x1041a640 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045346au);
        CALL_FN(1041a640);
    }
    s3_verify_return(c, 0x1045346au);
    s3_instruction(c, 0x1045346au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045346a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045346eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1045346e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453471u, 1u, 0x51ull, 0x0ull);
    {   /* 10453471 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453472u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10453472 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453475u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10453475 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10453478u, 5u, 0xfffc7693e8ull, 0x0ull);
    {   /* 10453478 CALL 0x1041ab10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045347du);
        CALL_FN(1041ab10);
    }
    s3_verify_return(c, 0x1045347du);
    s3_instruction(c, 0x1045347du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045347d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10453484u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453484 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453487u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10453487 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045348au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045348a MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10453491u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10453491 MOV ESP,EBP */
    s3_instruction(c, 0x10453493u, 1u, 0x5dull, 0x0ull);
    {   /* 10453493 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10453494u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10453494 RET 0x4 */
}
void fn_104536b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104536b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104536b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104536b1 MOV EBP,ESP */
    s3_instruction(c, 0x104536b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104536b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536b5u, 5u, 0x1053071868ull, 0x0ull);
    {   /* 104536b5 PUSH 0x10530718 */
        uint32_t v_ = 0x10530718u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104536ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104536c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104536c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104536c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104536c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104536c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104536c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104536ccu, 2u, 0x6aull, 0x0ull);
    {   /* 104536cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104536ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536d0u, 2u, 0x16aull, 0x0ull);
    {   /* 104536d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536d2u, 5u, 0x101268ull, 0x0ull);
    {   /* 104536d2 PUSH 0x1012 */
        uint32_t v_ = 0x1012u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104536d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104536d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104536dau, 5u, 0xffffcbd1e8ull, 0x0ull);
    {   /* 104536da CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104536dfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104536dfu);
    s3_instruction(c, 0x104536dfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104536df MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104536e6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104536e6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104536e9u, 6u, 0x1054831800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548318u));  /* 104536e9 MOV dword ptr [EAX],0x10548318 */
    s3_instruction(c, 0x104536efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104536ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104536f2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104536f2 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104536f5u, 5u, 0xfffc6906e8ull, 0x0ull);
    {   /* 104536f5 CALL 0x1041a000 */
        c->r[4] -= 4; wr32(c->r[4], 0x104536fau);
        CALL_FN(1041a000);
    }
    s3_verify_return(c, 0x104536fau);
    s3_instruction(c, 0x104536fau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104536fa MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10453701u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453701 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453704u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10453704 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10453707u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10453707 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045370eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045370e MOV ESP,EBP */
    s3_instruction(c, 0x10453710u, 1u, 0x5dull, 0x0ull);
    {   /* 10453710 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10453711u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10453711 RET */
}
void fn_10453820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10453820u, 1u, 0x55ull, 0x0ull);
    {   /* 10453820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10453821 MOV EBP,ESP */
    s3_instruction(c, 0x10453823u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10453823 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10453826u, 1u, 0x56ull, 0x0ull);
    {   /* 10453826 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453827u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10453827 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1045382au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1045382a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045382du, 1u, 0x50ull, 0x0ull);
    {   /* 1045382d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045382eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1045382e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10453831u, 5u, 0xfffe7a3ae8ull, 0x0ull);
    {   /* 10453831 CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10453836u);
        recomp_call(c, 0x1043b270u);
    }
    s3_verify_return(c, 0x10453836u);
    s3_instruction(c, 0x10453836u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10453836 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10453839u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10453839 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045383cu, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 1045383c MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1045383fu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 1045383f MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x10453842u, 3u, 0xc528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 10453842 MOV EDX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x10453845u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 10453845 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x10453848u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10453848 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1045384bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1045384b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045384eu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 1045384e MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10453851u, 3u, 0x105089ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 10453851 MOV dword ptr [EAX + 0x10],EDX */
    s3_instruction(c, 0x10453854u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10453854 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10453857u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10453857 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045385au, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 1045385a MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x1045385du, 3u, 0x145089ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 1045385d MOV dword ptr [EAX + 0x14],EDX */
    s3_instruction(c, 0x10453860u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10453860 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10453867u, 2u, 0x9ebull, 0x0ull);
    goto L_10453872;  /* 10453867 JMP 0x10453872 */
L_10453869: ;
    s3_instruction(c, 0x10453869u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10453869 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045386cu, 3u, 0x1c083ull, 0x0ull);
    {   /* 1045386c ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x1045386fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1045386f MOV dword ptr [EBP + -0x4],EAX */
L_10453872: ;
    s3_instruction(c, 0x10453872u, 4u, 0x20fc7d83ull, 0x0ull);
    {   /* 10453872 CMP dword ptr [EBP + -0x4],0x20 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10453876u, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10453890; }  /* 10453876 JAE 0x10453890 */
    s3_instruction(c, 0x10453878u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10453878 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045387bu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1045387b MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1045387eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045387e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10453881u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10453881 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453884u, 5u, 0x1846448b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0] * 2u + 0x18u))) & 0xffffu);  /* 10453884 MOV AX,word ptr [ESI + EAX*0x2 + 0x18] */
    s3_instruction(c, 0x10453889u, 5u, 0x184a448966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u + 0x18u), (uint16_t)((uint16_t)c->r[0]));  /* 10453889 MOV word ptr [EDX + ECX*0x2 + 0x18],AX */
    s3_instruction(c, 0x1045388eu, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10453869;  /* 1045388e JMP 0x10453869 */
L_10453890: ;
    s3_instruction(c, 0x10453890u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10453890 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10453893u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10453893 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453896u, 4u, 0x58428b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[2] + 0x58u))) & 0xffffu);  /* 10453896 MOV AX,word ptr [EDX + 0x58] */
    s3_instruction(c, 0x1045389au, 4u, 0x58418966ull, 0x0ull);
    wr16((c->r[1] + 0x58u), (uint16_t)((uint16_t)c->r[0]));  /* 1045389a MOV word ptr [ECX + 0x58],AX */
    s3_instruction(c, 0x1045389eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1045389e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104538a1u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 104538a1 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    s3_instruction(c, 0x104538a4u, 1u, 0x51ull, 0x0ull);
    {   /* 104538a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104538a5u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104538a5 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104538a8u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 104538a8 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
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
    s3_instruction(c, 0x104538abu, 5u, 0xfffd3120e8ull, 0x0ull);
    {   /* 104538ab CALL 0x104269d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104538b0u);
        CALL_FN(104269d0);
    }
    s3_verify_return(c, 0x104538b0u);
    s3_instruction(c, 0x104538b0u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104538b0 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104538b3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104538b3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104538b6u, 3u, 0x68488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x68u));  /* 104538b6 MOV ECX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x104538b9u, 3u, 0x684a89ull, 0x0ull);
    wr32((c->r[2] + 0x68u), (uint32_t)(c->r[1]));  /* 104538b9 MOV dword ptr [EDX + 0x68],ECX */
    s3_instruction(c, 0x104538bcu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104538bc MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104538bfu, 1u, 0x5eull, 0x0ull);
    {   /* 104538bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104538c0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104538c0 MOV ESP,EBP */
    s3_instruction(c, 0x104538c2u, 1u, 0x5dull, 0x0ull);
    {   /* 104538c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104538c3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104538c3 RET 0x4 */
}
void fn_10453ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10453ae0u, 1u, 0x55ull, 0x0ull);
    {   /* 10453ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453ae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10453ae1 MOV EBP,ESP */
    s3_instruction(c, 0x10453ae3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10453ae3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453ae5u, 5u, 0x105307b868ull, 0x0ull);
    {   /* 10453ae5 PUSH 0x105307b8 */
        uint32_t v_ = 0x105307b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453aeau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10453aea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10453af0u, 1u, 0x50ull, 0x0ull);
    {   /* 10453af0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453af1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10453af1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10453af8u, 1u, 0x51ull, 0x0ull);
    {   /* 10453af8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453af9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10453af9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10453afcu, 2u, 0x6aull, 0x0ull);
    {   /* 10453afc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453afeu, 2u, 0x6aull, 0x0ull);
    {   /* 10453afe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453b00u, 2u, 0x16aull, 0x0ull);
    {   /* 10453b00 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453b02u, 5u, 0x101368ull, 0x0ull);
    {   /* 10453b02 PUSH 0x1013 */
        uint32_t v_ = 0x1013u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453b07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10453b07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453b0au, 5u, 0xffffc7a1e8ull, 0x0ull);
    {   /* 10453b0a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10453b0fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10453b0fu);
    s3_instruction(c, 0x10453b0fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10453b0f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10453b16u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453b16 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453b19u, 6u, 0x1054834800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548348u));  /* 10453b19 MOV dword ptr [EAX],0x10548348 */
    s3_instruction(c, 0x10453b1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10453b1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453b22u, 3u, 0x34c183ull, 0x0ull);
    {   /* 10453b22 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x10453b25u, 5u, 0xfffc40b6e8ull, 0x0ull);
    {   /* 10453b25 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10453b2au);
        recomp_call(c, 0x10417be0u);
    }
    s3_verify_return(c, 0x10453b2au);
    s3_instruction(c, 0x10453b2au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10453b2a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453b2du, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10453b2d MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10453b34u, 7u, 0x2441c7ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(0x0u));  /* 10453b34 MOV dword ptr [ECX + 0x24],0x0 */
    s3_instruction(c, 0x10453b3bu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10453b3b MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453b3eu, 7u, 0x2842c7ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(0x0u));  /* 10453b3e MOV dword ptr [EDX + 0x28],0x0 */
    s3_instruction(c, 0x10453b45u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10453b45 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10453b4cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453b4c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453b4fu, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 10453b4f MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10453b56u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10453b56 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10453b5du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453b5d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453b60u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10453b60 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10453b63u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10453b63 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10453b6au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10453b6a MOV ESP,EBP */
    s3_instruction(c, 0x10453b6cu, 1u, 0x5dull, 0x0ull);
    {   /* 10453b6c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10453b6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10453b6d RET */
}
void fn_10454070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10454070u, 1u, 0x55ull, 0x0ull);
    {   /* 10454070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454071u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10454071 MOV EBP,ESP */
    s3_instruction(c, 0x10454073u, 2u, 0xff6aull, 0x0ull);
    {   /* 10454073 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454075u, 5u, 0x1053086868ull, 0x0ull);
    {   /* 10454075 PUSH 0x10530868 */
        uint32_t v_ = 0x10530868u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045407au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045407a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10454080u, 1u, 0x50ull, 0x0ull);
    {   /* 10454080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454081u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10454081 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10454088u, 1u, 0x51ull, 0x0ull);
    {   /* 10454088 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454089u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10454089 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045408cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045408c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045408eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045408e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454090u, 2u, 0x16aull, 0x0ull);
    {   /* 10454090 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454092u, 5u, 0x101468ull, 0x0ull);
    {   /* 10454092 PUSH 0x1014 */
        uint32_t v_ = 0x1014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454097u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10454097 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045409au, 5u, 0xffffc211e8ull, 0x0ull);
    {   /* 1045409a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045409fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045409fu);
    s3_instruction(c, 0x1045409fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045409f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104540a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104540a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104540a9u, 6u, 0x1054837800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548378u));  /* 104540a9 MOV dword ptr [EAX],0x10548378 */
    s3_instruction(c, 0x104540afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104540af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104540b2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104540b2 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104540b5u, 5u, 0xfffcad56e8ull, 0x0ull);
    {   /* 104540b5 CALL 0x1041ee10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104540bau);
        recomp_call(c, 0x1041ee10u);
    }
    s3_verify_return(c, 0x104540bau);
    s3_instruction(c, 0x104540bau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104540ba MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104540c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104540c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104540c4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104540c4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104540c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104540c7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104540ceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104540ce MOV ESP,EBP */
    s3_instruction(c, 0x104540d0u, 1u, 0x5dull, 0x0ull);
    {   /* 104540d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104540d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104540d1 RET */
}
void fn_104547b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104547b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104547b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104547b1 MOV EBP,ESP */
    s3_instruction(c, 0x104547b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104547b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547b5u, 5u, 0x1053094868ull, 0x0ull);
    {   /* 104547b5 PUSH 0x10530948 */
        uint32_t v_ = 0x10530948u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104547ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104547c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104547c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104547c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104547c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104547c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104547c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104547ccu, 2u, 0x6aull, 0x0ull);
    {   /* 104547cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104547ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547d0u, 2u, 0x16aull, 0x0ull);
    {   /* 104547d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547d2u, 5u, 0x101668ull, 0x0ull);
    {   /* 104547d2 PUSH 0x1016 */
        uint32_t v_ = 0x1016u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104547d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104547d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104547dau, 5u, 0xffffbad1e8ull, 0x0ull);
    {   /* 104547da CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104547dfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104547dfu);
    s3_instruction(c, 0x104547dfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104547df MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104547e6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104547e6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104547e9u, 6u, 0x105483d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105483d8u));  /* 104547e9 MOV dword ptr [EAX],0x105483d8 */
    s3_instruction(c, 0x104547efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104547ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104547f2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104547f2 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x104547f5u, 5u, 0xfffc2146e8ull, 0x0ull);
    {   /* 104547f5 CALL 0x10416940 */
        c->r[4] -= 4; wr32(c->r[4], 0x104547fau);
        recomp_call(c, 0x10416940u);
    }
    s3_verify_return(c, 0x104547fau);
    s3_instruction(c, 0x104547fau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104547fa MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10454801u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10454801 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454804u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10454804 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10454807u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10454807 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045480eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045480e MOV ESP,EBP */
    s3_instruction(c, 0x10454810u, 1u, 0x5dull, 0x0ull);
    {   /* 10454810 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10454811u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10454811 RET */
}
void fn_10454c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10454c90u, 1u, 0x55ull, 0x0ull);
    {   /* 10454c90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454c91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10454c91 MOV EBP,ESP */
    s3_instruction(c, 0x10454c93u, 1u, 0x51ull, 0x0ull);
    {   /* 10454c93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454c94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10454c94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10454c97u, 2u, 0x6aull, 0x0ull);
    {   /* 10454c97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454c99u, 2u, 0x6aull, 0x0ull);
    {   /* 10454c99 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454c9bu, 2u, 0x16aull, 0x0ull);
    {   /* 10454c9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454c9du, 5u, 0x101768ull, 0x0ull);
    {   /* 10454c9d PUSH 0x1017 */
        uint32_t v_ = 0x1017u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454ca2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10454ca2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454ca5u, 5u, 0xffffb606e8ull, 0x0ull);
    {   /* 10454ca5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10454caau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10454caau);
    s3_instruction(c, 0x10454caau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10454caa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454cadu, 6u, 0x1054840800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548408u));  /* 10454cad MOV dword ptr [EAX],0x10548408 */
    s3_instruction(c, 0x10454cb3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10454cb3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454cb6u, 7u, 0x12041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x1u));  /* 10454cb6 MOV dword ptr [ECX + 0x20],0x1 */
    s3_instruction(c, 0x10454cbdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10454cbd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454cc0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10454cc0 MOV ESP,EBP */
    s3_instruction(c, 0x10454cc2u, 1u, 0x5dull, 0x0ull);
    {   /* 10454cc2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10454cc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10454cc3 RET */
}
void fn_10455250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10455250u, 1u, 0x55ull, 0x0ull);
    {   /* 10455250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10455251 MOV EBP,ESP */
    s3_instruction(c, 0x10455253u, 2u, 0xff6aull, 0x0ull);
    {   /* 10455253 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455255u, 5u, 0x10530a7368ull, 0x0ull);
    {   /* 10455255 PUSH 0x10530a73 */
        uint32_t v_ = 0x10530a73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045525au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045525a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10455260u, 1u, 0x50ull, 0x0ull);
    {   /* 10455260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455261u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10455261 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10455268u, 1u, 0x51ull, 0x0ull);
    {   /* 10455268 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455269u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10455269 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045526cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045526c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045526eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045526e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455270u, 2u, 0x16aull, 0x0ull);
    {   /* 10455270 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455272u, 5u, 0x100e68ull, 0x0ull);
    {   /* 10455272 PUSH 0x100e */
        uint32_t v_ = 0x100eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455277u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455277 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045527au, 5u, 0xffffb031e8ull, 0x0ull);
    {   /* 1045527a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045527fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045527fu);
    s3_instruction(c, 0x1045527fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045527f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10455286u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10455286 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455289u, 6u, 0x1054846800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548468u));  /* 10455289 MOV dword ptr [EAX],0x10548468 */
    s3_instruction(c, 0x1045528fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045528f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455292u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10455292 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10455295u, 5u, 0xfffbe086e8ull, 0x0ull);
    {   /* 10455295 CALL 0x10413320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045529au);
        recomp_call(c, 0x10413320u);
    }
    s3_verify_return(c, 0x1045529au);
    s3_instruction(c, 0x1045529au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045529a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045529eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045529e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104552a1u, 6u, 0x134c181ull, 0x0ull);
    {   /* 104552a1 ADD ECX,0x134 */
        uint32_t a_ = c->r[1], b_ = 0x134u;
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
    s3_instruction(c, 0x104552a7u, 5u, 0xfffbd9b4e8ull, 0x0ull);
    {   /* 104552a7 CALL 0x10412c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104552acu);
        recomp_call(c, 0x10412c60u);
    }
    s3_verify_return(c, 0x104552acu);
    s3_instruction(c, 0x104552acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104552ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104552afu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104552af MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104552b6u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104552b6 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104552b9u, 10u, 0x13082c7ull, 0x0ull);
    wr32((c->r[2] + 0x130u), (uint32_t)(0x0u));  /* 104552b9 MOV dword ptr [EDX + 0x130],0x0 */
    s3_instruction(c, 0x104552c3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104552c3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104552cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104552ca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104552cdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104552cd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104552d0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104552d0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104552d7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104552d7 MOV ESP,EBP */
    s3_instruction(c, 0x104552d9u, 1u, 0x5dull, 0x0ull);
    {   /* 104552d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104552dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104552da RET */
}
void fn_104556c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104556c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104556c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104556c1 MOV EBP,ESP */
    s3_instruction(c, 0x104556c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104556c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556c5u, 5u, 0x10530b1868ull, 0x0ull);
    {   /* 104556c5 PUSH 0x10530b18 */
        uint32_t v_ = 0x10530b18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104556ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104556d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104556d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104556d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104556d8u, 1u, 0x51ull, 0x0ull);
    {   /* 104556d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556d9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104556d9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104556dcu, 2u, 0x6aull, 0x0ull);
    {   /* 104556dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556deu, 2u, 0x6aull, 0x0ull);
    {   /* 104556de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556e0u, 2u, 0x16aull, 0x0ull);
    {   /* 104556e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556e2u, 5u, 0x100f68ull, 0x0ull);
    {   /* 104556e2 PUSH 0x100f */
        uint32_t v_ = 0x100fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104556e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104556e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104556eau, 5u, 0xffffabc1e8ull, 0x0ull);
    {   /* 104556ea CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104556efu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104556efu);
    s3_instruction(c, 0x104556efu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104556ef MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104556f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104556f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104556f9u, 6u, 0x1054849800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548498u));  /* 104556f9 MOV dword ptr [EAX],0x10548498 */
    s3_instruction(c, 0x104556ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104556ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455702u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10455702 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x10455705u, 5u, 0xfffbdfa6e8ull, 0x0ull);
    {   /* 10455705 CALL 0x104136b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045570au);
        CALL_FN(104136b0);
    }
    s3_verify_return(c, 0x1045570au);
    s3_instruction(c, 0x1045570au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045570a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045570du, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045570d MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10455714u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10455714 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045571bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045571b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045571eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045571e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10455721u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10455721 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10455728u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10455728 MOV ESP,EBP */
    s3_instruction(c, 0x1045572au, 1u, 0x5dull, 0x0ull);
    {   /* 1045572a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045572bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045572b RET */
}
void fn_10455a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10455a60u, 1u, 0x55ull, 0x0ull);
    {   /* 10455a60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10455a61 MOV EBP,ESP */
    s3_instruction(c, 0x10455a63u, 2u, 0xff6aull, 0x0ull);
    {   /* 10455a63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a65u, 5u, 0x10530bc368ull, 0x0ull);
    {   /* 10455a65 PUSH 0x10530bc3 */
        uint32_t v_ = 0x10530bc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10455a6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10455a70u, 1u, 0x50ull, 0x0ull);
    {   /* 10455a70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10455a71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10455a78u, 1u, 0x51ull, 0x0ull);
    {   /* 10455a78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a79u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10455a79 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10455a7cu, 2u, 0x6aull, 0x0ull);
    {   /* 10455a7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a7eu, 2u, 0x6aull, 0x0ull);
    {   /* 10455a7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a80u, 2u, 0x16aull, 0x0ull);
    {   /* 10455a80 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a82u, 5u, 0x101068ull, 0x0ull);
    {   /* 10455a82 PUSH 0x1010 */
        uint32_t v_ = 0x1010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455a87u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455a87 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455a8au, 5u, 0xffffa821e8ull, 0x0ull);
    {   /* 10455a8a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455a8fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10455a8fu);
    s3_instruction(c, 0x10455a8fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10455a8f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10455a96u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10455a96 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455a99u, 6u, 0x105484c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105484c8u));  /* 10455a99 MOV dword ptr [EAX],0x105484c8 */
    s3_instruction(c, 0x10455a9fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455a9f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455aa2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10455aa2 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10455aa5u, 5u, 0xfffbe056e8ull, 0x0ull);
    {   /* 10455aa5 CALL 0x10413b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455aaau);
        recomp_call(c, 0x10413b00u);
    }
    s3_verify_return(c, 0x10455aaau);
    s3_instruction(c, 0x10455aaau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10455aaa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10455aaeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455aae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455ab1u, 6u, 0xb9cc181ull, 0x0ull);
    {   /* 10455ab1 ADD ECX,0xb9c */
        uint32_t a_ = c->r[1], b_ = 0xb9cu;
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
    s3_instruction(c, 0x10455ab7u, 5u, 0xfffbd1a4e8ull, 0x0ull);
    {   /* 10455ab7 CALL 0x10412c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455abcu);
        recomp_call(c, 0x10412c60u);
    }
    s3_verify_return(c, 0x10455abcu);
    s3_instruction(c, 0x10455abcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455abc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455abfu, 10u, 0xb9881c7ull, 0x0ull);
    wr32((c->r[1] + 0xb98u), (uint32_t)(0x0u));  /* 10455abf MOV dword ptr [ECX + 0xb98],0x0 */
    s3_instruction(c, 0x10455ac9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10455ac9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10455ad0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10455ad0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455ad3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10455ad3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10455ad6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10455ad6 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10455addu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10455add MOV ESP,EBP */
    s3_instruction(c, 0x10455adfu, 1u, 0x5dull, 0x0ull);
    {   /* 10455adf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10455ae0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10455ae0 RET */
}
void fn_10455b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10455b80u, 1u, 0x55ull, 0x0ull);
    {   /* 10455b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455b81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10455b81 MOV EBP,ESP */
    s3_instruction(c, 0x10455b83u, 2u, 0xff6aull, 0x0ull);
    {   /* 10455b83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455b85u, 5u, 0x10530c1168ull, 0x0ull);
    {   /* 10455b85 PUSH 0x10530c11 */
        uint32_t v_ = 0x10530c11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455b8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10455b8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10455b90u, 1u, 0x50ull, 0x0ull);
    {   /* 10455b90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455b91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10455b91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10455b98u, 1u, 0x51ull, 0x0ull);
    {   /* 10455b98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455b99u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10455b99 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10455b9cu, 2u, 0x6aull, 0x0ull);
    {   /* 10455b9c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455b9eu, 2u, 0x6aull, 0x0ull);
    {   /* 10455b9e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455ba0u, 2u, 0x16aull, 0x0ull);
    {   /* 10455ba0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455ba2u, 5u, 0x101068ull, 0x0ull);
    {   /* 10455ba2 PUSH 0x1010 */
        uint32_t v_ = 0x1010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455ba7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455ba7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455baau, 5u, 0xffffa701e8ull, 0x0ull);
    {   /* 10455baa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455bafu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10455bafu);
    s3_instruction(c, 0x10455bafu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10455baf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10455bb6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10455bb6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455bb9u, 6u, 0x105484c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105484c8u));  /* 10455bb9 MOV dword ptr [EAX],0x105484c8 */
    s3_instruction(c, 0x10455bbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455bbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455bc2u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10455bc2 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10455bc5u, 5u, 0xfffbdf36e8ull, 0x0ull);
    {   /* 10455bc5 CALL 0x10413b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455bcau);
        recomp_call(c, 0x10413b00u);
    }
    s3_verify_return(c, 0x10455bcau);
    s3_instruction(c, 0x10455bcau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10455bca MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10455bceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455bce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455bd1u, 6u, 0xb9cc181ull, 0x0ull);
    {   /* 10455bd1 ADD ECX,0xb9c */
        uint32_t a_ = c->r[1], b_ = 0xb9cu;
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
    s3_instruction(c, 0x10455bd7u, 5u, 0xfffbd084e8ull, 0x0ull);
    {   /* 10455bd7 CALL 0x10412c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455bdcu);
        recomp_call(c, 0x10412c60u);
    }
    s3_verify_return(c, 0x10455bdcu);
    s3_instruction(c, 0x10455bdcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10455bdc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10455be0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10455be0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10455be3u, 1u, 0x51ull, 0x0ull);
    {   /* 10455be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455be4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455be4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455be7u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10455be7 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x10455beau, 5u, 0xfffb9e61e8ull, 0x0ull);
    {   /* 10455bea CALL 0x1040fa50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455befu);
        recomp_call(c, 0x1040fa50u);
    }
    s3_verify_return(c, 0x10455befu);
    s3_instruction(c, 0x10455befu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10455bef MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455bf2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10455bf2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10455bf5u, 6u, 0xb988289ull, 0x0ull);
    wr32((c->r[2] + 0xb98u), (uint32_t)(c->r[0]));  /* 10455bf5 MOV dword ptr [EDX + 0xb98],EAX */
    s3_instruction(c, 0x10455bfbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455bfb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455bfeu, 7u, 0xb98b983ull, 0x0ull);
    {   /* 10455bfe CMP dword ptr [ECX + 0xb98],0x0 */
        uint32_t ad_ = (c->r[1] + 0xb98u);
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
    s3_instruction(c, 0x10455c05u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_10455c1f; }  /* 10455c05 JE 0x10455c1f */
    s3_instruction(c, 0x10455c07u, 4u, 0x107d83ull, 0x0ull);
    {   /* 10455c07 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x10455c0bu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10455c1f; }  /* 10455c0b JE 0x10455c1f */
    s3_instruction(c, 0x10455c0du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10455c0d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10455c10u, 1u, 0x52ull, 0x0ull);
    {   /* 10455c10 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455c11u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10455c11 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455c14u, 6u, 0xb9cc181ull, 0x0ull);
    {   /* 10455c14 ADD ECX,0xb9c */
        uint32_t a_ = c->r[1], b_ = 0xb9cu;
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
    s3_instruction(c, 0x10455c1au, 5u, 0xfffd5041e8ull, 0x0ull);
    {   /* 10455c1a CALL 0x1042ac60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455c1fu);
        recomp_call(c, 0x1042ac60u);
    }
    s3_verify_return(c, 0x10455c1fu);
L_10455c1f: ;
    s3_instruction(c, 0x10455c1fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10455c1f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10455c26u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10455c26 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10455c29u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10455c29 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10455c2cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10455c2c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10455c33u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10455c33 MOV ESP,EBP */
    s3_instruction(c, 0x10455c35u, 1u, 0x5dull, 0x0ull);
    {   /* 10455c35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10455c36u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10455c36 RET 0xc */
}
void fn_10455ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10455ed0u, 1u, 0x55ull, 0x0ull);
    {   /* 10455ed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455ed1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10455ed1 MOV EBP,ESP */
    s3_instruction(c, 0x10455ed3u, 1u, 0x51ull, 0x0ull);
    {   /* 10455ed3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455ed4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10455ed4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10455ed7u, 2u, 0x6aull, 0x0ull);
    {   /* 10455ed7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455ed9u, 2u, 0x6aull, 0x0ull);
    {   /* 10455ed9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455edbu, 2u, 0x16aull, 0x0ull);
    {   /* 10455edb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455eddu, 5u, 0x101168ull, 0x0ull);
    {   /* 10455edd PUSH 0x1011 */
        uint32_t v_ = 0x1011u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455ee2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10455ee2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455ee5u, 5u, 0xffffa3c6e8ull, 0x0ull);
    {   /* 10455ee5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10455eeau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10455eeau);
    s3_instruction(c, 0x10455eeau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10455eea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455eedu, 6u, 0x105484f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105484f8u));  /* 10455eed MOV dword ptr [EAX],0x105484f8 */
    s3_instruction(c, 0x10455ef3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10455ef3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455ef6u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10455ef6 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10455efdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10455efd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455f00u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 10455f00 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x10455f07u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10455f07 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455f0au, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 10455f0a MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x10455f11u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10455f11 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455f14u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 10455f14 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x10455f1bu, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 10455f1b MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x10455f22u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10455f22 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455f25u, 7u, 0x3842c7ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(0x0u));  /* 10455f25 MOV dword ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x10455f2cu, 7u, 0x3c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x3cu), (uint32_t)(0x0u));  /* 10455f2c MOV dword ptr [EDX + 0x3c],0x0 */
    s3_instruction(c, 0x10455f33u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10455f33 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455f36u, 6u, 0x4040c766ull, 0x0ull);
    wr16((c->r[0] + 0x40u), (uint16_t)(0x0u));  /* 10455f36 MOV word ptr [EAX + 0x40],0x0 */
    s3_instruction(c, 0x10455f3cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10455f3c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455f3fu, 9u, 0x84081c766ull, 0x0ull);
    wr16((c->r[1] + 0x840u), (uint16_t)(0x0u));  /* 10455f3f MOV word ptr [ECX + 0x840],0x0 */
    s3_instruction(c, 0x10455f48u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10455f48 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455f4bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10455f4b MOV ESP,EBP */
    s3_instruction(c, 0x10455f4du, 1u, 0x5dull, 0x0ull);
    {   /* 10455f4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10455f4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10455f4e RET */
}
void fn_10456280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10456280u, 1u, 0x55ull, 0x0ull);
    {   /* 10456280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456281u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10456281 MOV EBP,ESP */
    s3_instruction(c, 0x10456283u, 2u, 0xff6aull, 0x0ull);
    {   /* 10456283 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456285u, 5u, 0x10530cb368ull, 0x0ull);
    {   /* 10456285 PUSH 0x10530cb3 */
        uint32_t v_ = 0x10530cb3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045628au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045628a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10456290u, 1u, 0x50ull, 0x0ull);
    {   /* 10456290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456291u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10456291 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10456298u, 1u, 0x51ull, 0x0ull);
    {   /* 10456298 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456299u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10456299 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045629cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045629c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045629eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045629e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104562a0u, 2u, 0x16aull, 0x0ull);
    {   /* 104562a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104562a2u, 5u, 0x900168ull, 0x0ull);
    {   /* 104562a2 PUSH 0x9001 */
        uint32_t v_ = 0x9001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104562a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104562a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104562aau, 5u, 0xffffa001e8ull, 0x0ull);
    {   /* 104562aa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104562afu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104562afu);
    s3_instruction(c, 0x104562afu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104562af MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104562b6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104562b6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104562b9u, 6u, 0x1054852800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548528u));  /* 104562b9 MOV dword ptr [EAX],0x10548528 */
    s3_instruction(c, 0x104562bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104562bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104562c2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104562c2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104562c5u, 5u, 0xfffc6b66e8ull, 0x0ull);
    {   /* 104562c5 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104562cau);
        recomp_call(c, 0x1041ce30u);
    }
    s3_verify_return(c, 0x104562cau);
    s3_instruction(c, 0x104562cau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104562ca MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104562ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104562ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104562d1u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 104562d1 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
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
    s3_instruction(c, 0x104562d7u, 5u, 0xfffc56d4e8ull, 0x0ull);
    {   /* 104562d7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104562dcu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x104562dcu);
    s3_instruction(c, 0x104562dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104562dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104562dfu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104562df MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104562e6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104562e6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104562edu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104562ed MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104562f0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104562f0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104562f3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104562f3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104562fau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104562fa MOV ESP,EBP */
    s3_instruction(c, 0x104562fcu, 1u, 0x5dull, 0x0ull);
    {   /* 104562fc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104562fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104562fd RET */
}
void fn_104569b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104569b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104569b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104569b1 MOV EBP,ESP */
    s3_instruction(c, 0x104569b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104569b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569b5u, 5u, 0x10530d8368ull, 0x0ull);
    {   /* 104569b5 PUSH 0x10530d83 */
        uint32_t v_ = 0x10530d83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104569ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104569c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104569c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104569c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104569c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104569c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569c9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104569c9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104569ccu, 2u, 0x6aull, 0x0ull);
    {   /* 104569cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104569ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569d0u, 2u, 0x16aull, 0x0ull);
    {   /* 104569d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569d2u, 5u, 0x900768ull, 0x0ull);
    {   /* 104569d2 PUSH 0x9007 */
        uint32_t v_ = 0x9007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104569d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104569d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104569dau, 5u, 0xffff98d1e8ull, 0x0ull);
    {   /* 104569da CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104569dfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104569dfu);
    s3_instruction(c, 0x104569dfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104569df MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104569e6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104569e6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104569e9u, 6u, 0x1054855800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548558u));  /* 104569e9 MOV dword ptr [EAX],0x10548558 */
    s3_instruction(c, 0x104569efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104569ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104569f2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104569f2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104569f5u, 5u, 0xfffc5af6e8ull, 0x0ull);
    {   /* 104569f5 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104569fau);
        recomp_call(c, 0x1041c4f0u);
    }
    s3_verify_return(c, 0x104569fau);
    s3_instruction(c, 0x104569fau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104569fa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104569feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104569fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456a01u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10456a01 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x10456a07u, 5u, 0xfffc4fa4e8ull, 0x0ull);
    {   /* 10456a07 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10456a0cu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10456a0cu);
    s3_instruction(c, 0x10456a0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456a0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456a0fu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10456a0f MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10456a16u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10456a16 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10456a1du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456a1d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456a20u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10456a20 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10456a23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10456a23 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10456a2au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10456a2a MOV ESP,EBP */
    s3_instruction(c, 0x10456a2cu, 1u, 0x5dull, 0x0ull);
    {   /* 10456a2c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10456a2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10456a2d RET */
}
void fn_10456ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10456ff0u, 1u, 0x55ull, 0x0ull);
    {   /* 10456ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10456ff1 MOV EBP,ESP */
    s3_instruction(c, 0x10456ff3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10456ff3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ff5u, 5u, 0x10530e5368ull, 0x0ull);
    {   /* 10456ff5 PUSH 0x10530e53 */
        uint32_t v_ = 0x10530e53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ffau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10456ffa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10457000u, 1u, 0x50ull, 0x0ull);
    {   /* 10457000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457001u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10457001 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10457008u, 1u, 0x51ull, 0x0ull);
    {   /* 10457008 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457009u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10457009 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045700cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045700c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045700eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045700e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457010u, 2u, 0x16aull, 0x0ull);
    {   /* 10457010 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457012u, 5u, 0x900268ull, 0x0ull);
    {   /* 10457012 PUSH 0x9002 */
        uint32_t v_ = 0x9002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457017u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10457017 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045701au, 5u, 0xffff9291e8ull, 0x0ull);
    {   /* 1045701a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045701fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045701fu);
    s3_instruction(c, 0x1045701fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045701f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10457026u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10457026 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457029u, 6u, 0x1054858800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548588u));  /* 10457029 MOV dword ptr [EAX],0x10548588 */
    s3_instruction(c, 0x1045702fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045702f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457032u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10457032 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10457035u, 5u, 0xfffc5df6e8ull, 0x0ull);
    {   /* 10457035 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045703au);
        recomp_call(c, 0x1041ce30u);
    }
    s3_verify_return(c, 0x1045703au);
    s3_instruction(c, 0x1045703au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045703a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045703eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045703e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457041u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10457041 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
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
    s3_instruction(c, 0x10457047u, 5u, 0xfffc4964e8ull, 0x0ull);
    {   /* 10457047 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045704cu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x1045704cu);
    s3_instruction(c, 0x1045704cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045704c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045704fu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045704f MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10457056u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10457056 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045705du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045705d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457060u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10457060 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10457063u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10457063 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045706au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045706a MOV ESP,EBP */
    s3_instruction(c, 0x1045706cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045706c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045706du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045706d RET */
}
void fn_104574a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104574a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104574a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104574a1 MOV EBP,ESP */
    s3_instruction(c, 0x104574a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104574a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574a5u, 5u, 0x10530f2368ull, 0x0ull);
    {   /* 104574a5 PUSH 0x10530f23 */
        uint32_t v_ = 0x10530f23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104574aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104574b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104574b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104574b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104574b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104574b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104574b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104574bcu, 2u, 0x6aull, 0x0ull);
    {   /* 104574bc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574beu, 2u, 0x6aull, 0x0ull);
    {   /* 104574be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574c0u, 2u, 0x16aull, 0x0ull);
    {   /* 104574c0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574c2u, 5u, 0x900868ull, 0x0ull);
    {   /* 104574c2 PUSH 0x9008 */
        uint32_t v_ = 0x9008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104574c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104574c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104574cau, 5u, 0xffff8de1e8ull, 0x0ull);
    {   /* 104574ca CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104574cfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104574cfu);
    s3_instruction(c, 0x104574cfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104574cf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104574d6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104574d6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104574d9u, 6u, 0x105485b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105485b8u));  /* 104574d9 MOV dword ptr [EAX],0x105485b8 */
    s3_instruction(c, 0x104574dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104574df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104574e2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104574e2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104574e5u, 5u, 0xfffc5006e8ull, 0x0ull);
    {   /* 104574e5 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104574eau);
        recomp_call(c, 0x1041c4f0u);
    }
    s3_verify_return(c, 0x104574eau);
    s3_instruction(c, 0x104574eau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104574ea MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104574eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104574ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104574f1u, 6u, 0x978c181ull, 0x0ull);
    {   /* 104574f1 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x104574f7u, 5u, 0xfffc44b4e8ull, 0x0ull);
    {   /* 104574f7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104574fcu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x104574fcu);
    s3_instruction(c, 0x104574fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104574fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104574ffu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104574ff MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10457506u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10457506 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045750du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045750d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457510u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10457510 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10457513u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10457513 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045751au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045751a MOV ESP,EBP */
    s3_instruction(c, 0x1045751cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045751c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045751du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045751d RET */
}
void fn_10457630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10457630u, 1u, 0x55ull, 0x0ull);
    {   /* 10457630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457631u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10457631 MOV EBP,ESP */
    s3_instruction(c, 0x10457633u, 2u, 0xff6aull, 0x0ull);
    {   /* 10457633 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457635u, 5u, 0x10530f9168ull, 0x0ull);
    {   /* 10457635 PUSH 0x10530f91 */
        uint32_t v_ = 0x10530f91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045763au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045763a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10457640u, 1u, 0x50ull, 0x0ull);
    {   /* 10457640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457641u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10457641 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10457648u, 1u, 0x51ull, 0x0ull);
    {   /* 10457648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457649u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10457649 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045764cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045764c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045764eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045764e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457650u, 2u, 0x16aull, 0x0ull);
    {   /* 10457650 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457652u, 5u, 0x900868ull, 0x0ull);
    {   /* 10457652 PUSH 0x9008 */
        uint32_t v_ = 0x9008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457657u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10457657 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045765au, 5u, 0xffff8c51e8ull, 0x0ull);
    {   /* 1045765a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045765fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045765fu);
    s3_instruction(c, 0x1045765fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045765f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10457666u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10457666 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457669u, 6u, 0x105485b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105485b8u));  /* 10457669 MOV dword ptr [EAX],0x105485b8 */
    s3_instruction(c, 0x1045766fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045766f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457672u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10457672 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10457675u, 5u, 0xfffc4e76e8ull, 0x0ull);
    {   /* 10457675 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045767au);
        recomp_call(c, 0x1041c4f0u);
    }
    s3_verify_return(c, 0x1045767au);
    s3_instruction(c, 0x1045767au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045767a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045767eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045767e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457681u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10457681 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x10457687u, 5u, 0xfffc4324e8ull, 0x0ull);
    {   /* 10457687 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045768cu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x1045768cu);
    s3_instruction(c, 0x1045768cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1045768c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10457690u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10457690 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10457693u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10457693 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10457696u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10457696 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x10457699u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10457699 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045769cu, 1u, 0x50ull, 0x0ull);
    {   /* 1045769c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045769du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045769d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104576a0u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104576a0 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104576a3u, 5u, 0xfffff548e8ull, 0x0ull);
    {   /* 104576a3 CALL 0x10456bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104576a8u);
        recomp_call(c, 0x10456bf0u);
    }
    s3_verify_return(c, 0x104576a8u);
    s3_instruction(c, 0x104576a8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104576a8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104576abu, 1u, 0x51ull, 0x0ull);
    {   /* 104576ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104576acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104576ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104576afu, 6u, 0x978c181ull, 0x0ull);
    {   /* 104576af ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x104576b5u, 5u, 0xfffd3236e8ull, 0x0ull);
    {   /* 104576b5 CALL 0x1042a8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104576bau);
        recomp_call(c, 0x1042a8f0u);
    }
    s3_verify_return(c, 0x104576bau);
    s3_instruction(c, 0x104576bau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104576ba MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104576c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104576c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104576c4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104576c4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104576c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104576c7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104576ceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104576ce MOV ESP,EBP */
    s3_instruction(c, 0x104576d0u, 1u, 0x5dull, 0x0ull);
    {   /* 104576d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104576d1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104576d1 RET 0xc */
}
void fn_10457950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10457950u, 1u, 0x55ull, 0x0ull);
    {   /* 10457950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457951u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10457951 MOV EBP,ESP */
    s3_instruction(c, 0x10457953u, 1u, 0x51ull, 0x0ull);
    {   /* 10457953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457954u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10457954 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10457957u, 2u, 0x6aull, 0x0ull);
    {   /* 10457957 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457959u, 2u, 0x6aull, 0x0ull);
    {   /* 10457959 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045795bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045795b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045795du, 5u, 0x900368ull, 0x0ull);
    {   /* 1045795d PUSH 0x9003 */
        uint32_t v_ = 0x9003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457962u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10457962 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10457965u, 5u, 0xffff8946e8ull, 0x0ull);
    {   /* 10457965 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045796au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045796au);
    s3_instruction(c, 0x1045796au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045796a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045796du, 6u, 0x105485e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105485e8u));  /* 1045796d MOV dword ptr [EAX],0x105485e8 */
    s3_instruction(c, 0x10457973u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10457973 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10457976u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10457976 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045797du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045797d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10457980u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 10457980 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x10457987u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10457987 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045798au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045798a MOV ESP,EBP */
    s3_instruction(c, 0x1045798cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045798c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045798du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045798d RET */
}
void fn_104579e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104579e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104579e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104579e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104579e1 MOV EBP,ESP */
    s3_instruction(c, 0x104579e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104579e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104579e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104579e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104579e7u, 2u, 0x6aull, 0x0ull);
    {   /* 104579e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104579e9u, 2u, 0x6aull, 0x0ull);
    {   /* 104579e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104579ebu, 2u, 0x16aull, 0x0ull);
    {   /* 104579eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104579edu, 5u, 0x900368ull, 0x0ull);
    {   /* 104579ed PUSH 0x9003 */
        uint32_t v_ = 0x9003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104579f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104579f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104579f5u, 5u, 0xffff88b6e8ull, 0x0ull);
    {   /* 104579f5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104579fau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104579fau);
    s3_instruction(c, 0x104579fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104579fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104579fdu, 6u, 0x105485e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105485e8u));  /* 104579fd MOV dword ptr [EAX],0x105485e8 */
    s3_instruction(c, 0x10457a03u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10457a03 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10457a06u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10457a06 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10457a09u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10457a09 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x10457a0cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10457a0c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10457a0fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10457a0f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10457a12u, 3u, 0x244889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 10457a12 MOV dword ptr [EAX + 0x24],ECX */
    s3_instruction(c, 0x10457a15u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10457a15 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10457a18u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10457a18 MOV ESP,EBP */
    s3_instruction(c, 0x10457a1au, 1u, 0x5dull, 0x0ull);
    {   /* 10457a1a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10457a1bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10457a1b RET 0x8 */
}
void fn_10457c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10457c50u, 1u, 0x55ull, 0x0ull);
    {   /* 10457c50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10457c51 MOV EBP,ESP */
    s3_instruction(c, 0x10457c53u, 2u, 0xff6aull, 0x0ull);
    {   /* 10457c53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c55u, 5u, 0x1053104668ull, 0x0ull);
    {   /* 10457c55 PUSH 0x10531046 */
        uint32_t v_ = 0x10531046u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c5au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10457c5a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10457c60u, 1u, 0x50ull, 0x0ull);
    {   /* 10457c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c61u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10457c61 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10457c68u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10457c68 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10457c6bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10457c6b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10457c6eu, 2u, 0x6aull, 0x0ull);
    {   /* 10457c6e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c70u, 2u, 0x6aull, 0x0ull);
    {   /* 10457c70 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c72u, 2u, 0x16aull, 0x0ull);
    {   /* 10457c72 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c74u, 5u, 0x900468ull, 0x0ull);
    {   /* 10457c74 PUSH 0x9004 */
        uint32_t v_ = 0x9004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457c79u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457c79 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457c7cu, 5u, 0xffff862fe8ull, 0x0ull);
    {   /* 10457c7c CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457c81u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10457c81u);
    s3_instruction(c, 0x10457c81u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10457c81 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10457c88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457c88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457c8bu, 6u, 0x1054861800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548618u));  /* 10457c8b MOV dword ptr [EAX],0x10548618 */
    s3_instruction(c, 0x10457c91u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457c91 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457c94u, 5u, 0xfffcaea7e8ull, 0x0ull);
    {   /* 10457c94 CALL 0x10422b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457c99u);
        recomp_call(c, 0x10422b40u);
    }
    s3_verify_return(c, 0x10457c99u);
    s3_instruction(c, 0x10457c99u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10457c99 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10457c9cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10457c9c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10457c9fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10457c9f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10457ca2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10457ca2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10457ca6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10457ca6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10457ca9u, 1u, 0x52ull, 0x0ull);
    {   /* 10457ca9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457caau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457caa MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457cadu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10457cad ADD ECX,0x28 */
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
    s3_instruction(c, 0x10457cb0u, 5u, 0xfffcad5be8ull, 0x0ull);
    {   /* 10457cb0 CALL 0x10422a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457cb5u);
        recomp_call(c, 0x10422a10u);
    }
    s3_verify_return(c, 0x10457cb5u);
    s3_instruction(c, 0x10457cb5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 10457cb5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10457cb9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457cb9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457cbcu, 5u, 0xfffcae8fe8ull, 0x0ull);
    {   /* 10457cbc CALL 0x10422b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457cc1u);
        recomp_call(c, 0x10422b50u);
    }
    s3_verify_return(c, 0x10457cc1u);
    s3_instruction(c, 0x10457cc1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457cc1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457cc4u, 3u, 0x38c183ull, 0x0ull);
    {   /* 10457cc4 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x10457cc7u, 5u, 0xfffc3ce4e8ull, 0x0ull);
    {   /* 10457cc7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457cccu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457cccu);
    s3_instruction(c, 0x10457cccu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10457ccc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10457cd0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457cd0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457cd3u, 6u, 0x438c181ull, 0x0ull);
    {   /* 10457cd3 ADD ECX,0x438 */
        uint32_t a_ = c->r[1], b_ = 0x438u;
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
    s3_instruction(c, 0x10457cd9u, 5u, 0xfffc3cd2e8ull, 0x0ull);
    {   /* 10457cd9 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457cdeu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457cdeu);
    s3_instruction(c, 0x10457cdeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457cde MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457ce1u, 7u, 0x2040c7ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(0x0u));  /* 10457ce1 MOV dword ptr [EAX + 0x20],0x0 */
    s3_instruction(c, 0x10457ce8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457ce8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457cebu, 7u, 0x2441c7ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(0x0u));  /* 10457ceb MOV dword ptr [ECX + 0x24],0x0 */
    s3_instruction(c, 0x10457cf2u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10457cf2 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10457cf9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457cf9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457cfcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10457cfc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10457cffu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10457cff MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10457d06u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10457d06 MOV ESP,EBP */
    s3_instruction(c, 0x10457d08u, 1u, 0x5dull, 0x0ull);
    {   /* 10457d08 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10457d09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10457d09 RET */
}
void fn_10457db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10457db0u, 1u, 0x55ull, 0x0ull);
    {   /* 10457db0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457db1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10457db1 MOV EBP,ESP */
    s3_instruction(c, 0x10457db3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10457db3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457db5u, 5u, 0x105310a668ull, 0x0ull);
    {   /* 10457db5 PUSH 0x105310a6 */
        uint32_t v_ = 0x105310a6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457dbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10457dba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10457dc0u, 1u, 0x50ull, 0x0ull);
    {   /* 10457dc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457dc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10457dc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10457dc8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10457dc8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10457dcbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10457dcb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10457dceu, 2u, 0x6aull, 0x0ull);
    {   /* 10457dce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457dd0u, 2u, 0x6aull, 0x0ull);
    {   /* 10457dd0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457dd2u, 2u, 0x16aull, 0x0ull);
    {   /* 10457dd2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457dd4u, 5u, 0x900468ull, 0x0ull);
    {   /* 10457dd4 PUSH 0x9004 */
        uint32_t v_ = 0x9004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457dd9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457dd9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457ddcu, 5u, 0xffff84cfe8ull, 0x0ull);
    {   /* 10457ddc CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457de1u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10457de1u);
    s3_instruction(c, 0x10457de1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10457de1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10457de8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457de8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457debu, 6u, 0x1054861800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548618u));  /* 10457deb MOV dword ptr [EAX],0x10548618 */
    s3_instruction(c, 0x10457df1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457df1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457df4u, 5u, 0xfffcad47e8ull, 0x0ull);
    {   /* 10457df4 CALL 0x10422b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457df9u);
        recomp_call(c, 0x10422b40u);
    }
    s3_verify_return(c, 0x10457df9u);
    s3_instruction(c, 0x10457df9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10457df9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10457dfcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10457dfc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10457dffu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10457dff MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10457e02u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10457e02 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10457e06u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10457e06 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10457e09u, 1u, 0x52ull, 0x0ull);
    {   /* 10457e09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e0au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457e0a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457e0du, 3u, 0x28c183ull, 0x0ull);
    {   /* 10457e0d ADD ECX,0x28 */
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
    s3_instruction(c, 0x10457e10u, 5u, 0xfffcabfbe8ull, 0x0ull);
    {   /* 10457e10 CALL 0x10422a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457e15u);
        recomp_call(c, 0x10422a10u);
    }
    s3_verify_return(c, 0x10457e15u);
    s3_instruction(c, 0x10457e15u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 10457e15 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10457e19u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457e19 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457e1cu, 5u, 0xfffcad2fe8ull, 0x0ull);
    {   /* 10457e1c CALL 0x10422b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457e21u);
        recomp_call(c, 0x10422b50u);
    }
    s3_verify_return(c, 0x10457e21u);
    s3_instruction(c, 0x10457e21u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457e21 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457e24u, 3u, 0x38c183ull, 0x0ull);
    {   /* 10457e24 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x10457e27u, 5u, 0xfffc3b84e8ull, 0x0ull);
    {   /* 10457e27 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457e2cu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457e2cu);
    s3_instruction(c, 0x10457e2cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10457e2c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10457e30u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457e30 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457e33u, 6u, 0x438c181ull, 0x0ull);
    {   /* 10457e33 ADD ECX,0x438 */
        uint32_t a_ = c->r[1], b_ = 0x438u;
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
    s3_instruction(c, 0x10457e39u, 5u, 0xfffc3b72e8ull, 0x0ull);
    {   /* 10457e39 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457e3eu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457e3eu);
    s3_instruction(c, 0x10457e3eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457e3e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457e41u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10457e41 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10457e44u, 3u, 0x204889ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 10457e44 MOV dword ptr [EAX + 0x20],ECX */
    s3_instruction(c, 0x10457e47u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10457e47 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457e4au, 7u, 0x62442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x6u));  /* 10457e4a MOV dword ptr [EDX + 0x24],0x6 */
    s3_instruction(c, 0x10457e51u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10457e51 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10457e58u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457e58 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457e5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10457e5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10457e5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10457e5e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10457e65u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10457e65 MOV ESP,EBP */
    s3_instruction(c, 0x10457e67u, 1u, 0x5dull, 0x0ull);
    {   /* 10457e67 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10457e68u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10457e68 RET 0x4 */
}
void fn_10457e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10457e70u, 1u, 0x55ull, 0x0ull);
    {   /* 10457e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10457e71 MOV EBP,ESP */
    s3_instruction(c, 0x10457e73u, 2u, 0xff6aull, 0x0ull);
    {   /* 10457e73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e75u, 5u, 0x105310e468ull, 0x0ull);
    {   /* 10457e75 PUSH 0x105310e4 */
        uint32_t v_ = 0x105310e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10457e7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10457e80u, 1u, 0x50ull, 0x0ull);
    {   /* 10457e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10457e81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10457e88u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10457e88 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10457e8bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10457e8b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10457e8eu, 2u, 0x6aull, 0x0ull);
    {   /* 10457e8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e90u, 2u, 0x6aull, 0x0ull);
    {   /* 10457e90 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e92u, 2u, 0x16aull, 0x0ull);
    {   /* 10457e92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e94u, 5u, 0x900468ull, 0x0ull);
    {   /* 10457e94 PUSH 0x9004 */
        uint32_t v_ = 0x9004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457e99u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457e99 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457e9cu, 5u, 0xffff840fe8ull, 0x0ull);
    {   /* 10457e9c CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457ea1u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10457ea1u);
    s3_instruction(c, 0x10457ea1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10457ea1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10457ea8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457ea8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457eabu, 6u, 0x1054861800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548618u));  /* 10457eab MOV dword ptr [EAX],0x10548618 */
    s3_instruction(c, 0x10457eb1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457eb1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457eb4u, 5u, 0xfffcac87e8ull, 0x0ull);
    {   /* 10457eb4 CALL 0x10422b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457eb9u);
        recomp_call(c, 0x10422b40u);
    }
    s3_verify_return(c, 0x10457eb9u);
    s3_instruction(c, 0x10457eb9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10457eb9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10457ebcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10457ebc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10457ebfu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10457ebf MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10457ec2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10457ec2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10457ec6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10457ec6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10457ec9u, 1u, 0x52ull, 0x0ull);
    {   /* 10457ec9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457ecau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457eca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457ecdu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10457ecd ADD ECX,0x28 */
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
    s3_instruction(c, 0x10457ed0u, 5u, 0xfffcab3be8ull, 0x0ull);
    {   /* 10457ed0 CALL 0x10422a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457ed5u);
        recomp_call(c, 0x10422a10u);
    }
    s3_verify_return(c, 0x10457ed5u);
    s3_instruction(c, 0x10457ed5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 10457ed5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10457ed9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457ed9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457edcu, 5u, 0xfffcac6fe8ull, 0x0ull);
    {   /* 10457edc CALL 0x10422b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457ee1u);
        recomp_call(c, 0x10422b50u);
    }
    s3_verify_return(c, 0x10457ee1u);
    s3_instruction(c, 0x10457ee1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457ee1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457ee4u, 3u, 0x38c183ull, 0x0ull);
    {   /* 10457ee4 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x10457ee7u, 5u, 0xfffc3ac4e8ull, 0x0ull);
    {   /* 10457ee7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457eecu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457eecu);
    s3_instruction(c, 0x10457eecu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10457eec MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10457ef0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457ef0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457ef3u, 6u, 0x438c181ull, 0x0ull);
    {   /* 10457ef3 ADD ECX,0x438 */
        uint32_t a_ = c->r[1], b_ = 0x438u;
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
    s3_instruction(c, 0x10457ef9u, 5u, 0xfffc3ab2e8ull, 0x0ull);
    {   /* 10457ef9 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457efeu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457efeu);
    s3_instruction(c, 0x10457efeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 10457efe MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x10457f02u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457f02 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457f05u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10457f05 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10457f08u, 3u, 0x204889ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 10457f08 MOV dword ptr [EAX + 0x20],ECX */
    s3_instruction(c, 0x10457f0bu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10457f0b MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457f0eu, 7u, 0x12442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x1u));  /* 10457f0e MOV dword ptr [EDX + 0x24],0x1 */
    s3_instruction(c, 0x10457f15u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10457f15 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10457f18u, 1u, 0x50ull, 0x0ull);
    {   /* 10457f18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f19u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457f19 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457f1cu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10457f1c ADD ECX,0x28 */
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
    s3_instruction(c, 0x10457f1fu, 5u, 0xaa0ce8ull, 0x0ull);
    {   /* 10457f1f CALL 0x10462930 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457f24u);
        CALL_FN(10462930);
    }
    s3_verify_return(c, 0x10457f24u);
    s3_instruction(c, 0x10457f24u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10457f24 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10457f2bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457f2b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457f2eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10457f2e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10457f31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10457f31 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10457f38u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10457f38 MOV ESP,EBP */
    s3_instruction(c, 0x10457f3au, 1u, 0x5dull, 0x0ull);
    {   /* 10457f3a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10457f3bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10457f3b RET 0x8 */
}
void fn_10457f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10457f40u, 1u, 0x55ull, 0x0ull);
    {   /* 10457f40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10457f41 MOV EBP,ESP */
    s3_instruction(c, 0x10457f43u, 2u, 0xff6aull, 0x0ull);
    {   /* 10457f43 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f45u, 5u, 0x1053112468ull, 0x0ull);
    {   /* 10457f45 PUSH 0x10531124 */
        uint32_t v_ = 0x10531124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f4au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10457f4a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10457f50u, 1u, 0x50ull, 0x0ull);
    {   /* 10457f50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f51u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10457f51 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10457f58u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10457f58 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10457f5bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10457f5b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10457f5eu, 2u, 0x6aull, 0x0ull);
    {   /* 10457f5e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f60u, 2u, 0x6aull, 0x0ull);
    {   /* 10457f60 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f62u, 2u, 0x16aull, 0x0ull);
    {   /* 10457f62 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f64u, 5u, 0x900468ull, 0x0ull);
    {   /* 10457f64 PUSH 0x9004 */
        uint32_t v_ = 0x9004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f69u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457f69 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457f6cu, 5u, 0xffff833fe8ull, 0x0ull);
    {   /* 10457f6c CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457f71u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10457f71u);
    s3_instruction(c, 0x10457f71u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10457f71 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10457f78u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457f78 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457f7bu, 6u, 0x1054861800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548618u));  /* 10457f7b MOV dword ptr [EAX],0x10548618 */
    s3_instruction(c, 0x10457f81u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457f81 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457f84u, 5u, 0xfffcabb7e8ull, 0x0ull);
    {   /* 10457f84 CALL 0x10422b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457f89u);
        recomp_call(c, 0x10422b40u);
    }
    s3_verify_return(c, 0x10457f89u);
    s3_instruction(c, 0x10457f89u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10457f89 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10457f8cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10457f8c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10457f8fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10457f8f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10457f92u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10457f92 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10457f96u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10457f96 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10457f99u, 1u, 0x52ull, 0x0ull);
    {   /* 10457f99 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457f9au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457f9a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457f9du, 3u, 0x28c183ull, 0x0ull);
    {   /* 10457f9d ADD ECX,0x28 */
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
    s3_instruction(c, 0x10457fa0u, 5u, 0xfffcaa6be8ull, 0x0ull);
    {   /* 10457fa0 CALL 0x10422a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457fa5u);
        recomp_call(c, 0x10422a10u);
    }
    s3_verify_return(c, 0x10457fa5u);
    s3_instruction(c, 0x10457fa5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 10457fa5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10457fa9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10457fa9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10457facu, 5u, 0xfffcab9fe8ull, 0x0ull);
    {   /* 10457fac CALL 0x10422b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457fb1u);
        recomp_call(c, 0x10422b50u);
    }
    s3_verify_return(c, 0x10457fb1u);
    s3_instruction(c, 0x10457fb1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457fb1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457fb4u, 3u, 0x38c183ull, 0x0ull);
    {   /* 10457fb4 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x10457fb7u, 5u, 0xfffc39f4e8ull, 0x0ull);
    {   /* 10457fb7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457fbcu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457fbcu);
    s3_instruction(c, 0x10457fbcu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10457fbc MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10457fc0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457fc0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457fc3u, 6u, 0x438c181ull, 0x0ull);
    {   /* 10457fc3 ADD ECX,0x438 */
        uint32_t a_ = c->r[1], b_ = 0x438u;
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
    s3_instruction(c, 0x10457fc9u, 5u, 0xfffc39e2e8ull, 0x0ull);
    {   /* 10457fc9 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457fceu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10457fceu);
    s3_instruction(c, 0x10457fceu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 10457fce MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x10457fd2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457fd2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457fd5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10457fd5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10457fd8u, 3u, 0x204889ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 10457fd8 MOV dword ptr [EAX + 0x20],ECX */
    s3_instruction(c, 0x10457fdbu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10457fdb MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457fdeu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10457fde MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10457fe1u, 3u, 0x244289ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[0]));  /* 10457fe1 MOV dword ptr [EDX + 0x24],EAX */
    s3_instruction(c, 0x10457fe4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10457fe4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10457fe7u, 1u, 0x51ull, 0x0ull);
    {   /* 10457fe7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10457fe8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10457fe8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457febu, 3u, 0x38c183ull, 0x0ull);
    {   /* 10457feb ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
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
    s3_instruction(c, 0x10457feeu, 5u, 0xfffd28fde8ull, 0x0ull);
    {   /* 10457fee CALL 0x1042a8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10457ff3u);
        recomp_call(c, 0x1042a8f0u);
    }
    s3_verify_return(c, 0x10457ff3u);
    s3_instruction(c, 0x10457ff3u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10457ff3 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10457ffau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10457ffa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10457ffdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10457ffd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10458000u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10458000 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10458007u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10458007 MOV ESP,EBP */
    s3_instruction(c, 0x10458009u, 1u, 0x5dull, 0x0ull);
    {   /* 10458009 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045800au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1045800a RET 0xc */
}
void fn_10458490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10458490u, 1u, 0x55ull, 0x0ull);
    {   /* 10458490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10458491 MOV EBP,ESP */
    s3_instruction(c, 0x10458493u, 2u, 0xff6aull, 0x0ull);
    {   /* 10458493 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458495u, 5u, 0x105311e368ull, 0x0ull);
    {   /* 10458495 PUSH 0x105311e3 */
        uint32_t v_ = 0x105311e3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045849au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045849a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104584a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104584a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104584a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104584a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104584a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104584a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104584a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104584a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104584acu, 2u, 0x6aull, 0x0ull);
    {   /* 104584ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104584aeu, 2u, 0x6aull, 0x0ull);
    {   /* 104584ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104584b0u, 2u, 0x16aull, 0x0ull);
    {   /* 104584b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104584b2u, 5u, 0x900568ull, 0x0ull);
    {   /* 104584b2 PUSH 0x9005 */
        uint32_t v_ = 0x9005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104584b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104584b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104584bau, 5u, 0xffff7df1e8ull, 0x0ull);
    {   /* 104584ba CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104584bfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104584bfu);
    s3_instruction(c, 0x104584bfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104584bf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104584c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104584c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104584c9u, 6u, 0x1054864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548648u));  /* 104584c9 MOV dword ptr [EAX],0x10548648 */
    s3_instruction(c, 0x104584cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104584cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104584d2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104584d2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104584d5u, 5u, 0xfffc4956e8ull, 0x0ull);
    {   /* 104584d5 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104584dau);
        recomp_call(c, 0x1041ce30u);
    }
    s3_verify_return(c, 0x104584dau);
    s3_instruction(c, 0x104584dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104584da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104584deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104584de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104584e1u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 104584e1 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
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
    s3_instruction(c, 0x104584e7u, 5u, 0xfffc34c4e8ull, 0x0ull);
    {   /* 104584e7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104584ecu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x104584ecu);
    s3_instruction(c, 0x104584ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104584ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104584efu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 104584ef MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x104584f6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104584f6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104584fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104584fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458500u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10458500 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10458503u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10458503 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045850au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045850a MOV ESP,EBP */
    s3_instruction(c, 0x1045850cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045850c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045850du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045850d RET */
}
void fn_104586d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104586d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104586d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104586d1 MOV EBP,ESP */
    s3_instruction(c, 0x104586d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104586d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586d5u, 5u, 0x1053128168ull, 0x0ull);
    {   /* 104586d5 PUSH 0x10531281 */
        uint32_t v_ = 0x10531281u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104586da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104586e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104586e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104586e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104586e8u, 1u, 0x51ull, 0x0ull);
    {   /* 104586e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104586e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104586ecu, 2u, 0x6aull, 0x0ull);
    {   /* 104586ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586eeu, 2u, 0x6aull, 0x0ull);
    {   /* 104586ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586f0u, 2u, 0x16aull, 0x0ull);
    {   /* 104586f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586f2u, 5u, 0x900568ull, 0x0ull);
    {   /* 104586f2 PUSH 0x9005 */
        uint32_t v_ = 0x9005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104586f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104586f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104586fau, 5u, 0xffff7bb1e8ull, 0x0ull);
    {   /* 104586fa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104586ffu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x104586ffu);
    s3_instruction(c, 0x104586ffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104586ff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10458706u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458706 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458709u, 6u, 0x1054864800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548648u));  /* 10458709 MOV dword ptr [EAX],0x10548648 */
    s3_instruction(c, 0x1045870fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045870f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458712u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10458712 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10458715u, 5u, 0xfffc4716e8ull, 0x0ull);
    {   /* 10458715 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045871au);
        recomp_call(c, 0x1041ce30u);
    }
    s3_verify_return(c, 0x1045871au);
    s3_instruction(c, 0x1045871au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045871a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045871eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045871e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458721u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 10458721 ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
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
    s3_instruction(c, 0x10458727u, 5u, 0xfffc3284e8ull, 0x0ull);
    {   /* 10458727 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045872cu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x1045872cu);
    s3_instruction(c, 0x1045872cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1045872c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10458730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458733u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10458733 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10458736u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10458736 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x10458739u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10458739 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045873cu, 1u, 0x50ull, 0x0ull);
    {   /* 1045873c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045873du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045873d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458740u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10458740 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10458743u, 5u, 0xfffc4cc8e8ull, 0x0ull);
    {   /* 10458743 CALL 0x1041d410 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458748u);
        CALL_FN(1041d410);
    }
    s3_verify_return(c, 0x10458748u);
    s3_instruction(c, 0x10458748u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10458748 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1045874bu, 1u, 0x51ull, 0x0ull);
    {   /* 1045874b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045874cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045874c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045874fu, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 1045874f ADD ECX,0xbe0 */
        uint32_t a_ = c->r[1], b_ = 0xbe0u;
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
    s3_instruction(c, 0x10458755u, 5u, 0xfffd2196e8ull, 0x0ull);
    {   /* 10458755 CALL 0x1042a8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045875au);
        recomp_call(c, 0x1042a8f0u);
    }
    s3_verify_return(c, 0x1045875au);
    s3_instruction(c, 0x1045875au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045875a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10458761u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458761 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458764u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10458764 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10458767u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10458767 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045876eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045876e MOV ESP,EBP */
    s3_instruction(c, 0x10458770u, 1u, 0x5dull, 0x0ull);
    {   /* 10458770 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10458771u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10458771 RET 0xc */
}
void fn_104589f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104589f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104589f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104589f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104589f1 MOV EBP,ESP */
    s3_instruction(c, 0x104589f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104589f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104589f5u, 5u, 0x105312e368ull, 0x0ull);
    {   /* 104589f5 PUSH 0x105312e3 */
        uint32_t v_ = 0x105312e3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104589fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104589fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10458a00u, 1u, 0x50ull, 0x0ull);
    {   /* 10458a00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458a01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10458a01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10458a08u, 1u, 0x51ull, 0x0ull);
    {   /* 10458a08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458a09u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10458a09 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10458a0cu, 2u, 0x6aull, 0x0ull);
    {   /* 10458a0c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458a0eu, 2u, 0x6aull, 0x0ull);
    {   /* 10458a0e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458a10u, 2u, 0x16aull, 0x0ull);
    {   /* 10458a10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458a12u, 5u, 0x900968ull, 0x0ull);
    {   /* 10458a12 PUSH 0x9009 */
        uint32_t v_ = 0x9009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458a17u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458a17 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458a1au, 5u, 0xffff7891e8ull, 0x0ull);
    {   /* 10458a1a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458a1fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10458a1fu);
    s3_instruction(c, 0x10458a1fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10458a1f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10458a26u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458a26 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458a29u, 6u, 0x1054867800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548678u));  /* 10458a29 MOV dword ptr [EAX],0x10548678 */
    s3_instruction(c, 0x10458a2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458a2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458a32u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10458a32 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10458a35u, 5u, 0xfffc3ab6e8ull, 0x0ull);
    {   /* 10458a35 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458a3au);
        recomp_call(c, 0x1041c4f0u);
    }
    s3_verify_return(c, 0x10458a3au);
    s3_instruction(c, 0x10458a3au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10458a3a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10458a3eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458a3e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458a41u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10458a41 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x10458a47u, 5u, 0xfffc2f64e8ull, 0x0ull);
    {   /* 10458a47 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458a4cu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10458a4cu);
    s3_instruction(c, 0x10458a4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458a4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458a4fu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10458a4f MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10458a56u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10458a56 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10458a5du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458a5d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458a60u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10458a60 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10458a63u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10458a63 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10458a6au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10458a6a MOV ESP,EBP */
    s3_instruction(c, 0x10458a6cu, 1u, 0x5dull, 0x0ull);
    {   /* 10458a6c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10458a6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10458a6d RET */
}
void fn_10458b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10458b80u, 1u, 0x55ull, 0x0ull);
    {   /* 10458b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458b81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10458b81 MOV EBP,ESP */
    s3_instruction(c, 0x10458b83u, 2u, 0xff6aull, 0x0ull);
    {   /* 10458b83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458b85u, 5u, 0x1053135168ull, 0x0ull);
    {   /* 10458b85 PUSH 0x10531351 */
        uint32_t v_ = 0x10531351u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458b8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10458b8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10458b90u, 1u, 0x50ull, 0x0ull);
    {   /* 10458b90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458b91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10458b91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10458b98u, 1u, 0x51ull, 0x0ull);
    {   /* 10458b98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458b99u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10458b99 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10458b9cu, 2u, 0x6aull, 0x0ull);
    {   /* 10458b9c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458b9eu, 2u, 0x6aull, 0x0ull);
    {   /* 10458b9e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ba0u, 2u, 0x16aull, 0x0ull);
    {   /* 10458ba0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ba2u, 5u, 0x900968ull, 0x0ull);
    {   /* 10458ba2 PUSH 0x9009 */
        uint32_t v_ = 0x9009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ba7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458ba7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458baau, 5u, 0xffff7701e8ull, 0x0ull);
    {   /* 10458baa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458bafu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10458bafu);
    s3_instruction(c, 0x10458bafu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10458baf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10458bb6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458bb6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458bb9u, 6u, 0x1054867800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548678u));  /* 10458bb9 MOV dword ptr [EAX],0x10548678 */
    s3_instruction(c, 0x10458bbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458bbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458bc2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10458bc2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10458bc5u, 5u, 0xfffc3926e8ull, 0x0ull);
    {   /* 10458bc5 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458bcau);
        recomp_call(c, 0x1041c4f0u);
    }
    s3_verify_return(c, 0x10458bcau);
    s3_instruction(c, 0x10458bcau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10458bca MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10458bceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458bce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458bd1u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10458bd1 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x10458bd7u, 5u, 0xfffc2dd4e8ull, 0x0ull);
    {   /* 10458bd7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458bdcu);
        recomp_call(c, 0x1041b9b0u);
    }
    s3_verify_return(c, 0x10458bdcu);
    s3_instruction(c, 0x10458bdcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10458bdc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10458be0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458be0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458be3u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10458be3 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10458be6u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10458be6 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x10458be9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10458be9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10458becu, 1u, 0x50ull, 0x0ull);
    {   /* 10458bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458bedu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458bed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458bf0u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10458bf0 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10458bf3u, 5u, 0xffffdff8e8ull, 0x0ull);
    {   /* 10458bf3 CALL 0x10456bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458bf8u);
        recomp_call(c, 0x10456bf0u);
    }
    s3_verify_return(c, 0x10458bf8u);
    s3_instruction(c, 0x10458bf8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10458bf8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10458bfbu, 1u, 0x51ull, 0x0ull);
    {   /* 10458bfb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458bfcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458bfc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458bffu, 6u, 0x978c181ull, 0x0ull);
    {   /* 10458bff ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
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
    s3_instruction(c, 0x10458c05u, 5u, 0xfffd1ce6e8ull, 0x0ull);
    {   /* 10458c05 CALL 0x1042a8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458c0au);
        recomp_call(c, 0x1042a8f0u);
    }
    s3_verify_return(c, 0x10458c0au);
    s3_instruction(c, 0x10458c0au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10458c0a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10458c11u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458c11 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458c14u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10458c14 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10458c17u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10458c17 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10458c1eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10458c1e MOV ESP,EBP */
    s3_instruction(c, 0x10458c20u, 1u, 0x5dull, 0x0ull);
    {   /* 10458c20 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10458c21u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10458c21 RET 0xc */
}
void fn_10458ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10458ea0u, 1u, 0x55ull, 0x0ull);
    {   /* 10458ea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ea1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10458ea1 MOV EBP,ESP */
    s3_instruction(c, 0x10458ea3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10458ea3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ea5u, 5u, 0x105313a868ull, 0x0ull);
    {   /* 10458ea5 PUSH 0x105313a8 */
        uint32_t v_ = 0x105313a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458eaau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10458eaa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10458eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 10458eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458eb1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10458eb1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10458eb8u, 1u, 0x51ull, 0x0ull);
    {   /* 10458eb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458eb9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10458eb9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10458ebcu, 2u, 0x6aull, 0x0ull);
    {   /* 10458ebc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ebeu, 2u, 0x6aull, 0x0ull);
    {   /* 10458ebe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ec0u, 2u, 0x16aull, 0x0ull);
    {   /* 10458ec0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ec2u, 5u, 0x900668ull, 0x0ull);
    {   /* 10458ec2 PUSH 0x9006 */
        uint32_t v_ = 0x9006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458ec7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458ec7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458ecau, 5u, 0xffff73e1e8ull, 0x0ull);
    {   /* 10458eca CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458ecfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10458ecfu);
    s3_instruction(c, 0x10458ecfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10458ecf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10458ed6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458ed6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458ed9u, 6u, 0x105486a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105486a8u));  /* 10458ed9 MOV dword ptr [EAX],0x105486a8 */
    s3_instruction(c, 0x10458edfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458edf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458ee2u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10458ee2 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x10458ee5u, 5u, 0xfffbecf6e8ull, 0x0ull);
    {   /* 10458ee5 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458eeau);
        recomp_call(c, 0x10417be0u);
    }
    s3_verify_return(c, 0x10458eeau);
    s3_instruction(c, 0x10458eeau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458eea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458eedu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10458eed MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x10458ef4u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10458ef4 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458ef7u, 10u, 0xcc082c7ull, 0x0ull);
    wr32((c->r[2] + 0xcc0u), (uint32_t)(0x0u));  /* 10458ef7 MOV dword ptr [EDX + 0xcc0],0x0 */
    s3_instruction(c, 0x10458f01u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458f01 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458f04u, 10u, 0xcc480c7ull, 0x0ull);
    wr32((c->r[0] + 0xcc4u), (uint32_t)(0x0u));  /* 10458f04 MOV dword ptr [EAX + 0xcc4],0x0 */
    s3_instruction(c, 0x10458f0eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10458f0e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10458f15u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458f15 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458f18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10458f18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10458f1bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10458f1b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10458f22u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10458f22 MOV ESP,EBP */
    s3_instruction(c, 0x10458f24u, 1u, 0x5dull, 0x0ull);
    {   /* 10458f24 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10458f25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10458f25 RET */
}
void fn_10458fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10458fb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10458fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10458fb1 MOV EBP,ESP */
    s3_instruction(c, 0x10458fb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10458fb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fb5u, 5u, 0x105313f368ull, 0x0ull);
    {   /* 10458fb5 PUSH 0x105313f3 */
        uint32_t v_ = 0x105313f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10458fba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10458fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 10458fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10458fc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10458fc8u, 1u, 0x51ull, 0x0ull);
    {   /* 10458fc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fc9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10458fc9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10458fccu, 2u, 0x6aull, 0x0ull);
    {   /* 10458fcc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fceu, 2u, 0x6aull, 0x0ull);
    {   /* 10458fce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fd0u, 2u, 0x16aull, 0x0ull);
    {   /* 10458fd0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fd2u, 5u, 0x900668ull, 0x0ull);
    {   /* 10458fd2 PUSH 0x9006 */
        uint32_t v_ = 0x9006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10458fd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458fd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458fdau, 5u, 0xffff72d1e8ull, 0x0ull);
    {   /* 10458fda CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458fdfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10458fdfu);
    s3_instruction(c, 0x10458fdfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10458fdf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10458fe6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10458fe6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458fe9u, 6u, 0x105486a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105486a8u));  /* 10458fe9 MOV dword ptr [EAX],0x105486a8 */
    s3_instruction(c, 0x10458fefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458fef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10458ff2u, 3u, 0x24c183ull, 0x0ull);
    {   /* 10458ff2 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x10458ff5u, 5u, 0xfffbebe6e8ull, 0x0ull);
    {   /* 10458ff5 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10458ffau);
        recomp_call(c, 0x10417be0u);
    }
    s3_verify_return(c, 0x10458ffau);
    s3_instruction(c, 0x10458ffau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10458ffa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10458ffeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10458ffe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459001u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10459001 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10459004u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10459004 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x10459007u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10459007 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045900au, 1u, 0x50ull, 0x0ull);
    {   /* 1045900a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045900bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045900b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045900eu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045900e ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x10459011u, 5u, 0xffffac8ae8ull, 0x0ull);
    {   /* 10459011 CALL 0x10453ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459016u);
        recomp_call(c, 0x10453ca0u);
    }
    s3_verify_return(c, 0x10459016u);
    s3_instruction(c, 0x10459016u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10459016 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459019u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10459019 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1045901cu, 6u, 0xcc09189ull, 0x0ull);
    wr32((c->r[1] + 0xcc0u), (uint32_t)(c->r[2]));  /* 1045901c MOV dword ptr [ECX + 0xcc0],EDX */
    s3_instruction(c, 0x10459022u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10459022 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459025u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 10459025 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10459028u, 6u, 0xcc48889ull, 0x0ull);
    wr32((c->r[0] + 0xcc4u), (uint32_t)(c->r[1]));  /* 10459028 MOV dword ptr [EAX + 0xcc4],ECX */
    s3_instruction(c, 0x1045902eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045902e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10459035u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10459035 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459038u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10459038 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045903bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045903b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10459042u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10459042 MOV ESP,EBP */
    s3_instruction(c, 0x10459044u, 1u, 0x5dull, 0x0ull);
    {   /* 10459044 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10459045u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 10459045 RET 0x10 */
}
void fn_104592d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104592d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104592d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104592d1 MOV EBP,ESP */
    s3_instruction(c, 0x104592d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104592d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592d5u, 5u, 0x1053145b68ull, 0x0ull);
    {   /* 104592d5 PUSH 0x1053145b */
        uint32_t v_ = 0x1053145bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104592da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104592e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104592e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104592e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104592e8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104592e8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104592ebu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 104592eb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x104592eeu, 2u, 0x6aull, 0x0ull);
    {   /* 104592ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592f0u, 2u, 0x16aull, 0x0ull);
    {   /* 104592f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592f2u, 2u, 0x16aull, 0x0ull);
    {   /* 104592f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592f4u, 5u, 0xa00168ull, 0x0ull);
    {   /* 104592f4 PUSH 0xa001 */
        uint32_t v_ = 0xa001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104592f9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104592f9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104592fcu, 5u, 0xffff6fafe8ull, 0x0ull);
    {   /* 104592fc CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459301u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10459301u);
    s3_instruction(c, 0x10459301u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10459301 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10459308u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459308 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045930bu, 6u, 0x105486d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105486d8u));  /* 1045930b MOV dword ptr [EAX],0x105486d8 */
    s3_instruction(c, 0x10459311u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459311 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459314u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10459314 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10459317u, 5u, 0xfffc19f4e8ull, 0x0ull);
    {   /* 10459317 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045931cu);
        recomp_call(c, 0x1041ad10u);
    }
    s3_verify_return(c, 0x1045931cu);
    s3_instruction(c, 0x1045931cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045931c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10459320u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459320 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10459323u, 5u, 0xfffc9688e8ull, 0x0ull);
    {   /* 10459323 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459328u);
        recomp_call(c, 0x104229b0u);
    }
    s3_verify_return(c, 0x10459328u);
    s3_instruction(c, 0x10459328u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10459328 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1045932bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1045932b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1045932eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1045932e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10459331u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10459331 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10459335u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10459335 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10459338u, 1u, 0x52ull, 0x0ull);
    {   /* 10459338 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459339u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459339 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045933cu, 3u, 0x68c183ull, 0x0ull);
    {   /* 1045933c ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x1045933fu, 5u, 0xfffc953ce8ull, 0x0ull);
    {   /* 1045933f CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459344u);
        recomp_call(c, 0x10422880u);
    }
    s3_verify_return(c, 0x10459344u);
    s3_instruction(c, 0x10459344u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10459344 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10459348u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459348 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045934bu, 5u, 0xfffc9670e8ull, 0x0ull);
    {   /* 1045934b CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459350u);
        recomp_call(c, 0x104229c0u);
    }
    s3_verify_return(c, 0x10459350u);
    s3_instruction(c, 0x10459350u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459350 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459353u, 7u, 0x2040c7ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(0x0u));  /* 10459353 MOV dword ptr [EAX + 0x20],0x0 */
    s3_instruction(c, 0x1045935au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045935a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045935du, 7u, 0x7441c7ull, 0x0ull);
    wr32((c->r[1] + 0x74u), (uint32_t)(0x0u));  /* 1045935d MOV dword ptr [ECX + 0x74],0x0 */
    s3_instruction(c, 0x10459364u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10459364 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459367u, 7u, 0x7842c7ull, 0x0ull);
    wr32((c->r[2] + 0x78u), (uint32_t)(0x0u));  /* 10459367 MOV dword ptr [EDX + 0x78],0x0 */
    s3_instruction(c, 0x1045936eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045936e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10459375u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459375 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459378u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10459378 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045937bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045937b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10459382u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10459382 MOV ESP,EBP */
    s3_instruction(c, 0x10459384u, 1u, 0x5dull, 0x0ull);
    {   /* 10459384 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10459385u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10459385 RET */
}
void fn_10459a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10459a30u, 1u, 0x55ull, 0x0ull);
    {   /* 10459a30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10459a31 MOV EBP,ESP */
    s3_instruction(c, 0x10459a33u, 2u, 0xff6aull, 0x0ull);
    {   /* 10459a33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a35u, 5u, 0x1053156b68ull, 0x0ull);
    {   /* 10459a35 PUSH 0x1053156b */
        uint32_t v_ = 0x1053156bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a3au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10459a3a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10459a40u, 1u, 0x50ull, 0x0ull);
    {   /* 10459a40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a41u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10459a41 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10459a48u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10459a48 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10459a4bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10459a4b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10459a4eu, 2u, 0x6aull, 0x0ull);
    {   /* 10459a4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a50u, 2u, 0x16aull, 0x0ull);
    {   /* 10459a50 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a52u, 2u, 0x16aull, 0x0ull);
    {   /* 10459a52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a54u, 5u, 0xa00268ull, 0x0ull);
    {   /* 10459a54 PUSH 0xa002 */
        uint32_t v_ = 0xa002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a59u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459a59 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459a5cu, 5u, 0xffff684fe8ull, 0x0ull);
    {   /* 10459a5c CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459a61u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10459a61u);
    s3_instruction(c, 0x10459a61u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10459a61 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10459a68u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459a68 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459a6bu, 6u, 0x1054870800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548708u));  /* 10459a6b MOV dword ptr [EAX],0x10548708 */
    s3_instruction(c, 0x10459a71u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459a71 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459a74u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10459a74 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10459a77u, 5u, 0xfffc1294e8ull, 0x0ull);
    {   /* 10459a77 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459a7cu);
        recomp_call(c, 0x1041ad10u);
    }
    s3_verify_return(c, 0x10459a7cu);
    s3_instruction(c, 0x10459a7cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10459a7c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10459a80u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459a80 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10459a83u, 5u, 0xfffc8f28e8ull, 0x0ull);
    {   /* 10459a83 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459a88u);
        recomp_call(c, 0x104229b0u);
    }
    s3_verify_return(c, 0x10459a88u);
    s3_instruction(c, 0x10459a88u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10459a88 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10459a8bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10459a8b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10459a8eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10459a8e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10459a91u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10459a91 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10459a95u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10459a95 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10459a98u, 1u, 0x52ull, 0x0ull);
    {   /* 10459a98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459a99u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459a99 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459a9cu, 3u, 0x68c183ull, 0x0ull);
    {   /* 10459a9c ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x10459a9fu, 5u, 0xfffc8ddce8ull, 0x0ull);
    {   /* 10459a9f CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459aa4u);
        recomp_call(c, 0x10422880u);
    }
    s3_verify_return(c, 0x10459aa4u);
    s3_instruction(c, 0x10459aa4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10459aa4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10459aa8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459aa8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10459aabu, 5u, 0xfffc8f10e8ull, 0x0ull);
    {   /* 10459aab CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459ab0u);
        recomp_call(c, 0x104229c0u);
    }
    s3_verify_return(c, 0x10459ab0u);
    s3_instruction(c, 0x10459ab0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459ab0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459ab3u, 7u, 0x2040c7ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(0x0u));  /* 10459ab3 MOV dword ptr [EAX + 0x20],0x0 */
    s3_instruction(c, 0x10459abau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459aba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459abdu, 7u, 0x7441c7ull, 0x0ull);
    wr32((c->r[1] + 0x74u), (uint32_t)(0x0u));  /* 10459abd MOV dword ptr [ECX + 0x74],0x0 */
    s3_instruction(c, 0x10459ac4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10459ac4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10459acbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459acb MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459aceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10459ace MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10459ad1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10459ad1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10459ad8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10459ad8 MOV ESP,EBP */
    s3_instruction(c, 0x10459adau, 1u, 0x5dull, 0x0ull);
    {   /* 10459ada POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10459adbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10459adb RET */
}
void fn_10459fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10459fb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10459fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10459fb1 MOV EBP,ESP */
    s3_instruction(c, 0x10459fb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10459fb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fb5u, 5u, 0x1053163868ull, 0x0ull);
    {   /* 10459fb5 PUSH 0x10531638 */
        uint32_t v_ = 0x10531638u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fbau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10459fba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10459fc0u, 1u, 0x50ull, 0x0ull);
    {   /* 10459fc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fc1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10459fc1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10459fc8u, 1u, 0x51ull, 0x0ull);
    {   /* 10459fc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fc9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10459fc9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10459fccu, 2u, 0x6aull, 0x0ull);
    {   /* 10459fcc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fceu, 2u, 0x6aull, 0x0ull);
    {   /* 10459fce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fd0u, 2u, 0x16aull, 0x0ull);
    {   /* 10459fd0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fd2u, 5u, 0xa00368ull, 0x0ull);
    {   /* 10459fd2 PUSH 0xa003 */
        uint32_t v_ = 0xa003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459fd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10459fd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459fdau, 5u, 0xffff62d1e8ull, 0x0ull);
    {   /* 10459fda CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459fdfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x10459fdfu);
    s3_instruction(c, 0x10459fdfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10459fdf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10459fe6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10459fe6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459fe9u, 6u, 0x1054873800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548738u));  /* 10459fe9 MOV dword ptr [EAX],0x10548738 */
    s3_instruction(c, 0x10459fefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10459fef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459ff2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10459ff2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10459ff5u, 5u, 0xfffc0d16e8ull, 0x0ull);
    {   /* 10459ff5 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459ffau);
        recomp_call(c, 0x1041ad10u);
    }
    s3_verify_return(c, 0x10459ffau);
    s3_instruction(c, 0x10459ffau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10459ffa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10459ffdu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 10459ffd MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045a004u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045a004 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045a00bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a00b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a00eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045a00e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045a011u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045a011 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045a018u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045a018 MOV ESP,EBP */
    s3_instruction(c, 0x1045a01au, 1u, 0x5dull, 0x0ull);
    {   /* 1045a01a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045a01bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045a01b RET */
}
void fn_1045a440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045a440u, 1u, 0x55ull, 0x0ull);
    {   /* 1045a440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045a441 MOV EBP,ESP */
    s3_instruction(c, 0x1045a443u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045a443 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a445u, 5u, 0x1053172368ull, 0x0ull);
    {   /* 1045a445 PUSH 0x10531723 */
        uint32_t v_ = 0x10531723u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a44au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045a44a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045a450u, 1u, 0x50ull, 0x0ull);
    {   /* 1045a450 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a451u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045a451 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045a458u, 1u, 0x51ull, 0x0ull);
    {   /* 1045a458 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a459u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045a459 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045a45cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045a45c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a45eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045a45e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a460u, 2u, 0x16aull, 0x0ull);
    {   /* 1045a460 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a462u, 5u, 0xa00468ull, 0x0ull);
    {   /* 1045a462 PUSH 0xa004 */
        uint32_t v_ = 0xa004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a467u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a467 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a46au, 5u, 0xffff5e41e8ull, 0x0ull);
    {   /* 1045a46a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045a46fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045a46fu);
    s3_instruction(c, 0x1045a46fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045a46f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045a476u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a476 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a479u, 6u, 0x1054876800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548768u));  /* 1045a479 MOV dword ptr [EAX],0x10548768 */
    s3_instruction(c, 0x1045a47fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a47f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a482u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045a482 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045a485u, 5u, 0xfffc0886e8ull, 0x0ull);
    {   /* 1045a485 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045a48au);
        recomp_call(c, 0x1041ad10u);
    }
    s3_verify_return(c, 0x1045a48au);
    s3_instruction(c, 0x1045a48au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045a48a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045a48eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a48e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a491u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1045a491 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045a494u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 1045a494 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x1045a497u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1045a497 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045a49au, 1u, 0x50ull, 0x0ull);
    {   /* 1045a49a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a49bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a49b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a49eu, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045a49e ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045a4a1u, 5u, 0xfffff05ae8ull, 0x0ull);
    {   /* 1045a4a1 CALL 0x10459500 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045a4a6u);
        recomp_call(c, 0x10459500u);
    }
    s3_verify_return(c, 0x1045a4a6u);
    s3_instruction(c, 0x1045a4a6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045a4a6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045a4adu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a4ad MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a4b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045a4b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045a4b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045a4b3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045a4bau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045a4ba MOV ESP,EBP */
    s3_instruction(c, 0x1045a4bcu, 1u, 0x5dull, 0x0ull);
    {   /* 1045a4bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045a4bdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1045a4bd RET 0x8 */
}
void fn_1045a6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045a6f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045a6f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a6f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045a6f1 MOV EBP,ESP */
    s3_instruction(c, 0x1045a6f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045a6f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a6f5u, 5u, 0x1053177868ull, 0x0ull);
    {   /* 1045a6f5 PUSH 0x10531778 */
        uint32_t v_ = 0x10531778u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a6fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045a6fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045a700u, 1u, 0x50ull, 0x0ull);
    {   /* 1045a700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a701u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045a701 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045a708u, 1u, 0x51ull, 0x0ull);
    {   /* 1045a708 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a709u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045a709 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045a70cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045a70c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a70eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045a70e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a710u, 2u, 0x16aull, 0x0ull);
    {   /* 1045a710 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a712u, 5u, 0xa00568ull, 0x0ull);
    {   /* 1045a712 PUSH 0xa005 */
        uint32_t v_ = 0xa005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a717u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a717 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a71au, 5u, 0xffff5b91e8ull, 0x0ull);
    {   /* 1045a71a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045a71fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045a71fu);
    s3_instruction(c, 0x1045a71fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045a71f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045a726u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a726 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a729u, 6u, 0x1054879800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548798u));  /* 1045a729 MOV dword ptr [EAX],0x10548798 */
    s3_instruction(c, 0x1045a72fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a72f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a732u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045a732 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045a735u, 5u, 0xfffc05d6e8ull, 0x0ull);
    {   /* 1045a735 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045a73au);
        recomp_call(c, 0x1041ad10u);
    }
    s3_verify_return(c, 0x1045a73au);
    s3_instruction(c, 0x1045a73au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a73a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a73du, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045a73d MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045a744u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045a744 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045a74bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a74b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a74eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045a74e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045a751u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045a751 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045a758u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045a758 MOV ESP,EBP */
    s3_instruction(c, 0x1045a75au, 1u, 0x5dull, 0x0ull);
    {   /* 1045a75a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045a75bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045a75b RET */
}
void fn_1045aa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045aa90u, 1u, 0x55ull, 0x0ull);
    {   /* 1045aa90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aa91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045aa91 MOV EBP,ESP */
    s3_instruction(c, 0x1045aa93u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045aa93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aa95u, 5u, 0x1053181868ull, 0x0ull);
    {   /* 1045aa95 PUSH 0x10531818 */
        uint32_t v_ = 0x10531818u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aa9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045aa9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045aaa0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045aaa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aaa1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045aaa1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045aaa8u, 1u, 0x51ull, 0x0ull);
    {   /* 1045aaa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aaa9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045aaa9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045aaacu, 2u, 0x6aull, 0x0ull);
    {   /* 1045aaac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aaaeu, 2u, 0x6aull, 0x0ull);
    {   /* 1045aaae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aab0u, 2u, 0x16aull, 0x0ull);
    {   /* 1045aab0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aab2u, 5u, 0xa00668ull, 0x0ull);
    {   /* 1045aab2 PUSH 0xa006 */
        uint32_t v_ = 0xa006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045aab7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045aab7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045aabau, 5u, 0xffff57f1e8ull, 0x0ull);
    {   /* 1045aaba CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045aabfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045aabfu);
    s3_instruction(c, 0x1045aabfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045aabf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045aac6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045aac6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045aac9u, 6u, 0x105487c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105487c8u));  /* 1045aac9 MOV dword ptr [EAX],0x105487c8 */
    s3_instruction(c, 0x1045aacfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045aacf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045aad2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045aad2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045aad5u, 5u, 0xfffc0696e8ull, 0x0ull);
    {   /* 1045aad5 CALL 0x1041b170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045aadau);
        CALL_FN(1041b170);
    }
    s3_verify_return(c, 0x1045aadau);
    s3_instruction(c, 0x1045aadau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045aada MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045aaddu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045aadd MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045aae4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045aae4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045aaebu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045aaeb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045aaeeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045aaee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045aaf1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045aaf1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045aaf8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045aaf8 MOV ESP,EBP */
    s3_instruction(c, 0x1045aafau, 1u, 0x5dull, 0x0ull);
    {   /* 1045aafa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045aafbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045aafb RET */
}
void fn_1045ae30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045ae30u, 1u, 0x55ull, 0x0ull);
    {   /* 1045ae30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045ae31 MOV EBP,ESP */
    s3_instruction(c, 0x1045ae33u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045ae33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae35u, 5u, 0x105318b868ull, 0x0ull);
    {   /* 1045ae35 PUSH 0x105318b8 */
        uint32_t v_ = 0x105318b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae3au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045ae3a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045ae40u, 1u, 0x50ull, 0x0ull);
    {   /* 1045ae40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae41u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045ae41 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045ae48u, 1u, 0x51ull, 0x0ull);
    {   /* 1045ae48 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae49u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045ae49 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045ae4cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045ae4c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae4eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045ae4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae50u, 2u, 0x16aull, 0x0ull);
    {   /* 1045ae50 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae52u, 5u, 0xa00768ull, 0x0ull);
    {   /* 1045ae52 PUSH 0xa007 */
        uint32_t v_ = 0xa007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ae57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ae57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ae5au, 5u, 0xffff5451e8ull, 0x0ull);
    {   /* 1045ae5a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045ae5fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045ae5fu);
    s3_instruction(c, 0x1045ae5fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045ae5f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045ae66u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ae66 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ae69u, 6u, 0x105487f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105487f8u));  /* 1045ae69 MOV dword ptr [EAX],0x105487f8 */
    s3_instruction(c, 0x1045ae6fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ae6f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ae72u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045ae72 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045ae75u, 5u, 0xfffc02f6e8ull, 0x0ull);
    {   /* 1045ae75 CALL 0x1041b170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045ae7au);
        CALL_FN(1041b170);
    }
    s3_verify_return(c, 0x1045ae7au);
    s3_instruction(c, 0x1045ae7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ae7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ae7du, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045ae7d MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045ae84u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045ae84 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045ae8bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ae8b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ae8eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045ae8e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045ae91u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045ae91 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045ae98u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045ae98 MOV ESP,EBP */
    s3_instruction(c, 0x1045ae9au, 1u, 0x5dull, 0x0ull);
    {   /* 1045ae9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045ae9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045ae9b RET */
}
void fn_1045b1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045b1d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045b1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045b1d1 MOV EBP,ESP */
    s3_instruction(c, 0x1045b1d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045b1d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1d5u, 5u, 0x1053196368ull, 0x0ull);
    {   /* 1045b1d5 PUSH 0x10531963 */
        uint32_t v_ = 0x10531963u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045b1da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045b1e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045b1e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045b1e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045b1e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1045b1e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045b1e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045b1ecu, 2u, 0x6aull, 0x0ull);
    {   /* 1045b1ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1eeu, 2u, 0x6aull, 0x0ull);
    {   /* 1045b1ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1f0u, 2u, 0x16aull, 0x0ull);
    {   /* 1045b1f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1f2u, 5u, 0xa00868ull, 0x0ull);
    {   /* 1045b1f2 PUSH 0xa008 */
        uint32_t v_ = 0xa008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b1f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045b1f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045b1fau, 5u, 0xffff50b1e8ull, 0x0ull);
    {   /* 1045b1fa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b1ffu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045b1ffu);
    s3_instruction(c, 0x1045b1ffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045b1ff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045b206u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045b206 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045b209u, 6u, 0x1054882800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548828u));  /* 1045b209 MOV dword ptr [EAX],0x10548828 */
    s3_instruction(c, 0x1045b20fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045b20f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045b212u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045b212 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045b215u, 5u, 0xfffbff56e8ull, 0x0ull);
    {   /* 1045b215 CALL 0x1041b170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b21au);
        CALL_FN(1041b170);
    }
    s3_verify_return(c, 0x1045b21au);
    s3_instruction(c, 0x1045b21au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045b21a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045b21eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045b21e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045b221u, 6u, 0x150c181ull, 0x0ull);
    {   /* 1045b221 ADD ECX,0x150 */
        uint32_t a_ = c->r[1], b_ = 0x150u;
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
    s3_instruction(c, 0x1045b227u, 5u, 0xfffbff44e8ull, 0x0ull);
    {   /* 1045b227 CALL 0x1041b170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b22cu);
        CALL_FN(1041b170);
    }
    s3_verify_return(c, 0x1045b22cu);
    s3_instruction(c, 0x1045b22cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045b22c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045b22fu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045b22f MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045b236u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045b236 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045b23du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045b23d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045b240u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045b240 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045b243u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045b243 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045b24au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045b24a MOV ESP,EBP */
    s3_instruction(c, 0x1045b24cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045b24c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045b24du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045b24d RET */
}
void fn_1045b600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045b600u, 1u, 0x55ull, 0x0ull);
    {   /* 1045b600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045b601 MOV EBP,ESP */
    s3_instruction(c, 0x1045b603u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045b603 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b605u, 5u, 0x10531a1b68ull, 0x0ull);
    {   /* 1045b605 PUSH 0x10531a1b */
        uint32_t v_ = 0x10531a1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b60au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045b60a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045b610u, 1u, 0x50ull, 0x0ull);
    {   /* 1045b610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b611u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045b611 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045b618u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1045b618 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1045b61bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1045b61b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1045b61eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045b61e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b620u, 2u, 0x6aull, 0x0ull);
    {   /* 1045b620 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b622u, 2u, 0x16aull, 0x0ull);
    {   /* 1045b622 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b624u, 5u, 0xa00968ull, 0x0ull);
    {   /* 1045b624 PUSH 0xa009 */
        uint32_t v_ = 0xa009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b629u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045b629 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045b62cu, 5u, 0xffff4c7fe8ull, 0x0ull);
    {   /* 1045b62c CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b631u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045b631u);
    s3_instruction(c, 0x1045b631u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045b631 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045b638u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045b638 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045b63bu, 6u, 0x1054885800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548858u));  /* 1045b63b MOV dword ptr [EAX],0x10548858 */
    s3_instruction(c, 0x1045b641u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045b641 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045b644u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045b644 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045b647u, 5u, 0xfffbf6c4e8ull, 0x0ull);
    {   /* 1045b647 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b64cu);
        recomp_call(c, 0x1041ad10u);
    }
    s3_verify_return(c, 0x1045b64cu);
    s3_instruction(c, 0x1045b64cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045b64c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045b650u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045b650 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045b653u, 5u, 0xfffc7358e8ull, 0x0ull);
    {   /* 1045b653 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b658u);
        recomp_call(c, 0x104229b0u);
    }
    s3_verify_return(c, 0x1045b658u);
    s3_instruction(c, 0x1045b658u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1045b658 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1045b65bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1045b65b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1045b65eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1045b65e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1045b661u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1045b661 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1045b665u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1045b665 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1045b668u, 1u, 0x52ull, 0x0ull);
    {   /* 1045b668 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045b669u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045b669 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045b66cu, 3u, 0x68c183ull, 0x0ull);
    {   /* 1045b66c ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x1045b66fu, 5u, 0xfffc720ce8ull, 0x0ull);
    {   /* 1045b66f CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b674u);
        recomp_call(c, 0x10422880u);
    }
    s3_verify_return(c, 0x1045b674u);
    s3_instruction(c, 0x1045b674u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045b674 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045b678u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045b678 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045b67bu, 5u, 0xfffc7340e8ull, 0x0ull);
    {   /* 1045b67b CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045b680u);
        recomp_call(c, 0x104229c0u);
    }
    s3_verify_return(c, 0x1045b680u);
    s3_instruction(c, 0x1045b680u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045b680 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045b683u, 7u, 0x2040c7ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(0x0u));  /* 1045b683 MOV dword ptr [EAX + 0x20],0x0 */
    s3_instruction(c, 0x1045b68au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045b68a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045b68du, 7u, 0x7441c7ull, 0x0ull);
    wr32((c->r[1] + 0x74u), (uint32_t)(0x0u));  /* 1045b68d MOV dword ptr [ECX + 0x74],0x0 */
    s3_instruction(c, 0x1045b694u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045b694 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045b69bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045b69b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045b69eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045b69e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045b6a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045b6a1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045b6a8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045b6a8 MOV ESP,EBP */
    s3_instruction(c, 0x1045b6aau, 1u, 0x5dull, 0x0ull);
    {   /* 1045b6aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045b6abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045b6ab RET */
}
void fn_1045bb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045bb80u, 1u, 0x55ull, 0x0ull);
    {   /* 1045bb80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bb81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045bb81 MOV EBP,ESP */
    s3_instruction(c, 0x1045bb83u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045bb83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bb85u, 5u, 0x10531ae868ull, 0x0ull);
    {   /* 1045bb85 PUSH 0x10531ae8 */
        uint32_t v_ = 0x10531ae8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bb8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045bb8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045bb90u, 1u, 0x50ull, 0x0ull);
    {   /* 1045bb90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bb91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045bb91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045bb98u, 1u, 0x51ull, 0x0ull);
    {   /* 1045bb98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bb99u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045bb99 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045bb9cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045bb9c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bb9eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045bb9e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bba0u, 2u, 0x16aull, 0x0ull);
    {   /* 1045bba0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bba2u, 5u, 0xa00a68ull, 0x0ull);
    {   /* 1045bba2 PUSH 0xa00a */
        uint32_t v_ = 0xa00au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bba7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bba7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bbaau, 5u, 0xffff4701e8ull, 0x0ull);
    {   /* 1045bbaa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045bbafu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045bbafu);
    s3_instruction(c, 0x1045bbafu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045bbaf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045bbb6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bbb6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bbb9u, 6u, 0x1054888800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548888u));  /* 1045bbb9 MOV dword ptr [EAX],0x10548888 */
    s3_instruction(c, 0x1045bbbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bbbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bbc2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045bbc2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045bbc5u, 5u, 0xfffbf146e8ull, 0x0ull);
    {   /* 1045bbc5 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045bbcau);
        recomp_call(c, 0x1041ad10u);
    }
    s3_verify_return(c, 0x1045bbcau);
    s3_instruction(c, 0x1045bbcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bbca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bbcdu, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045bbcd MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045bbd4u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bbd4 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bbd7u, 6u, 0x6842c766ull, 0x0ull);
    wr16((c->r[2] + 0x68u), (uint16_t)(0x0u));  /* 1045bbd7 MOV word ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1045bbddu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bbdd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bbe0u, 9u, 0xa880c766ull, 0x0ull);
    wr16((c->r[0] + 0xa8u), (uint16_t)(0x0u));  /* 1045bbe0 MOV word ptr [EAX + 0xa8],0x0 */
    s3_instruction(c, 0x1045bbe9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bbe9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bbecu, 10u, 0xe881c7ull, 0x0ull);
    wr32((c->r[1] + 0xe8u), (uint32_t)(0x0u));  /* 1045bbec MOV dword ptr [ECX + 0xe8],0x0 */
    s3_instruction(c, 0x1045bbf6u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045bbf6 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045bbfdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045bbfd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045bc00u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045bc00 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045bc03u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045bc03 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045bc0au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045bc0a MOV ESP,EBP */
    s3_instruction(c, 0x1045bc0cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045bc0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045bc0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045bc0d RET */
}
void fn_1045bff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045bff0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045bff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045bff1 MOV EBP,ESP */
    s3_instruction(c, 0x1045bff3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045bff3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bff5u, 5u, 0x10531b8868ull, 0x0ull);
    {   /* 1045bff5 PUSH 0x10531b88 */
        uint32_t v_ = 0x10531b88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045bffau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045bffa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045c000u, 1u, 0x50ull, 0x0ull);
    {   /* 1045c000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c001u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045c001 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045c008u, 1u, 0x51ull, 0x0ull);
    {   /* 1045c008 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c009u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045c009 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045c00cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045c00c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c00eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045c00e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c010u, 2u, 0x16aull, 0x0ull);
    {   /* 1045c010 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c012u, 5u, 0xa10168ull, 0x0ull);
    {   /* 1045c012 PUSH 0xa101 */
        uint32_t v_ = 0xa101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c017u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c017 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c01au, 5u, 0xffff4291e8ull, 0x0ull);
    {   /* 1045c01a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c01fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045c01fu);
    s3_instruction(c, 0x1045c01fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045c01f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045c026u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c026 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c029u, 6u, 0x105488b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105488b8u));  /* 1045c029 MOV dword ptr [EAX],0x105488b8 */
    s3_instruction(c, 0x1045c02fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c02f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c032u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045c032 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045c035u, 5u, 0xfffbbba6e8ull, 0x0ull);
    {   /* 1045c035 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c03au);
        recomp_call(c, 0x10417be0u);
    }
    s3_verify_return(c, 0x1045c03au);
    s3_instruction(c, 0x1045c03au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c03a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c03du, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045c03d MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045c044u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c044 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c047u, 10u, 0xcc082c7ull, 0x0ull);
    wr32((c->r[2] + 0xcc0u), (uint32_t)(0x0u));  /* 1045c047 MOV dword ptr [EDX + 0xcc0],0x0 */
    s3_instruction(c, 0x1045c051u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045c051 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045c058u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c058 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c05bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045c05b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045c05eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045c05e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045c065u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045c065 MOV ESP,EBP */
    s3_instruction(c, 0x1045c067u, 1u, 0x5dull, 0x0ull);
    {   /* 1045c067 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045c068u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045c068 RET */
}
void fn_1045c0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045c0f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045c0f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c0f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045c0f1 MOV EBP,ESP */
    s3_instruction(c, 0x1045c0f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045c0f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c0f5u, 5u, 0x10531bd368ull, 0x0ull);
    {   /* 1045c0f5 PUSH 0x10531bd3 */
        uint32_t v_ = 0x10531bd3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c0fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045c0fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045c100u, 1u, 0x50ull, 0x0ull);
    {   /* 1045c100 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c101u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045c101 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045c108u, 1u, 0x51ull, 0x0ull);
    {   /* 1045c108 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c109u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045c109 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045c10cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045c10c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c10eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045c10e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c110u, 2u, 0x16aull, 0x0ull);
    {   /* 1045c110 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c112u, 5u, 0xa10168ull, 0x0ull);
    {   /* 1045c112 PUSH 0xa101 */
        uint32_t v_ = 0xa101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c117u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c117 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c11au, 5u, 0xffff4191e8ull, 0x0ull);
    {   /* 1045c11a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c11fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045c11fu);
    s3_instruction(c, 0x1045c11fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045c11f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045c126u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c126 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c129u, 6u, 0x105488b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105488b8u));  /* 1045c129 MOV dword ptr [EAX],0x105488b8 */
    s3_instruction(c, 0x1045c12fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c12f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c132u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045c132 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045c135u, 5u, 0xfffbbaa6e8ull, 0x0ull);
    {   /* 1045c135 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c13au);
        recomp_call(c, 0x10417be0u);
    }
    s3_verify_return(c, 0x1045c13au);
    s3_instruction(c, 0x1045c13au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045c13a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045c13eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c13e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c141u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1045c141 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045c144u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 1045c144 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x1045c147u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1045c147 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045c14au, 1u, 0x50ull, 0x0ull);
    {   /* 1045c14a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c14bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c14b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c14eu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045c14e ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045c151u, 5u, 0xffff7b4ae8ull, 0x0ull);
    {   /* 1045c151 CALL 0x10453ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c156u);
        recomp_call(c, 0x10453ca0u);
    }
    s3_verify_return(c, 0x1045c156u);
    s3_instruction(c, 0x1045c156u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c156 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c159u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1045c159 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1045c15cu, 6u, 0xcc09189ull, 0x0ull);
    wr32((c->r[1] + 0xcc0u), (uint32_t)(c->r[2]));  /* 1045c15c MOV dword ptr [ECX + 0xcc0],EDX */
    s3_instruction(c, 0x1045c162u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045c162 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045c169u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045c169 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045c16cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045c16c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045c16fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045c16f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045c176u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045c176 MOV ESP,EBP */
    s3_instruction(c, 0x1045c178u, 1u, 0x5dull, 0x0ull);
    {   /* 1045c178 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045c179u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1045c179 RET 0xc */
}
void fn_1045c3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045c3d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045c3d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c3d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045c3d1 MOV EBP,ESP */
    s3_instruction(c, 0x1045c3d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1045c3d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c3d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045c3d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045c3d7u, 2u, 0x6aull, 0x0ull);
    {   /* 1045c3d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c3d9u, 2u, 0x6aull, 0x0ull);
    {   /* 1045c3d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c3dbu, 2u, 0x16aull, 0x0ull);
    {   /* 1045c3db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c3ddu, 5u, 0xa10268ull, 0x0ull);
    {   /* 1045c3dd PUSH 0xa102 */
        uint32_t v_ = 0xa102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c3e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045c3e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045c3e5u, 5u, 0xffff3ec6e8ull, 0x0ull);
    {   /* 1045c3e5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c3eau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045c3eau);
    s3_instruction(c, 0x1045c3eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045c3ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045c3edu, 6u, 0x105488e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105488e8u));  /* 1045c3ed MOV dword ptr [EAX],0x105488e8 */
    s3_instruction(c, 0x1045c3f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045c3f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045c3f6u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045c3f6 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045c3fdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045c3fd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045c400u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1045c400 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1045c407u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045c407 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045c40au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045c40a MOV ESP,EBP */
    s3_instruction(c, 0x1045c40cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045c40c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045c40du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045c40d RET */
}
void fn_1045c6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045c6d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045c6d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045c6d1 MOV EBP,ESP */
    s3_instruction(c, 0x1045c6d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045c6d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6d5u, 5u, 0x10531c7068ull, 0x0ull);
    {   /* 1045c6d5 PUSH 0x10531c70 */
        uint32_t v_ = 0x10531c70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045c6da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045c6e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045c6e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045c6e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045c6e8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1045c6e8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1045c6ebu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1045c6eb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1045c6eeu, 2u, 0x6aull, 0x0ull);
    {   /* 1045c6ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6f0u, 2u, 0x6aull, 0x0ull);
    {   /* 1045c6f0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6f2u, 2u, 0x16aull, 0x0ull);
    {   /* 1045c6f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6f4u, 5u, 0xa20168ull, 0x0ull);
    {   /* 1045c6f4 PUSH 0xa201 */
        uint32_t v_ = 0xa201u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c6f9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045c6f9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045c6fcu, 5u, 0xffff3bafe8ull, 0x0ull);
    {   /* 1045c6fc CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c701u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045c701u);
    s3_instruction(c, 0x1045c701u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045c701 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045c708u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045c708 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045c70bu, 6u, 0x1054891800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548918u));  /* 1045c70b MOV dword ptr [EAX],0x10548918 */
    s3_instruction(c, 0x1045c711u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045c711 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045c714u, 5u, 0x5be7e8ull, 0x0ull);
    {   /* 1045c714 CALL 0x10462300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c719u);
        recomp_call(c, 0x10462300u);
    }
    s3_verify_return(c, 0x1045c719u);
    s3_instruction(c, 0x1045c719u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1045c719 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1045c71cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1045c71c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1045c71fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1045c71f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1045c722u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045c722 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045c726u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1045c726 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1045c729u, 1u, 0x52ull, 0x0ull);
    {   /* 1045c729 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045c72au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045c72a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045c72du, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045c72d ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045c730u, 5u, 0x5a9be8ull, 0x0ull);
    {   /* 1045c730 CALL 0x104621d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c735u);
        recomp_call(c, 0x104621d0u);
    }
    s3_verify_return(c, 0x1045c735u);
    s3_instruction(c, 0x1045c735u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1045c735 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045c739u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045c739 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045c73cu, 5u, 0x5bcfe8ull, 0x0ull);
    {   /* 1045c73c CALL 0x10462310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045c741u);
        recomp_call(c, 0x10462310u);
    }
    s3_verify_return(c, 0x1045c741u);
    s3_instruction(c, 0x1045c741u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045c741 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045c744u, 7u, 0x2040c7ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(0x0u));  /* 1045c744 MOV dword ptr [EAX + 0x20],0x0 */
    s3_instruction(c, 0x1045c74bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045c74b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045c752u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045c752 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045c755u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045c755 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045c758u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045c758 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045c75fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045c75f MOV ESP,EBP */
    s3_instruction(c, 0x1045c761u, 1u, 0x5dull, 0x0ull);
    {   /* 1045c761 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045c762u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045c762 RET */
}
void fn_1045cbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045cbc0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045cbc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045cbc1 MOV EBP,ESP */
    s3_instruction(c, 0x1045cbc3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045cbc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbc5u, 5u, 0x10531d4068ull, 0x0ull);
    {   /* 1045cbc5 PUSH 0x10531d40 */
        uint32_t v_ = 0x10531d40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbcau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045cbca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045cbd0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045cbd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbd1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045cbd1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045cbd8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1045cbd8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1045cbdbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1045cbdb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1045cbdeu, 2u, 0x6aull, 0x0ull);
    {   /* 1045cbde PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbe0u, 2u, 0x6aull, 0x0ull);
    {   /* 1045cbe0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbe2u, 2u, 0x16aull, 0x0ull);
    {   /* 1045cbe2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbe4u, 5u, 0xa30168ull, 0x0ull);
    {   /* 1045cbe4 PUSH 0xa301 */
        uint32_t v_ = 0xa301u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cbe9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045cbe9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045cbecu, 5u, 0xffff36bfe8ull, 0x0ull);
    {   /* 1045cbec CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045cbf1u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045cbf1u);
    s3_instruction(c, 0x1045cbf1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045cbf1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045cbf8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045cbf8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045cbfbu, 6u, 0x1054894800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548948u));  /* 1045cbfb MOV dword ptr [EAX],0x10548948 */
    s3_instruction(c, 0x1045cc01u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045cc01 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045cc04u, 5u, 0x56f7e8ull, 0x0ull);
    {   /* 1045cc04 CALL 0x10462300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045cc09u);
        recomp_call(c, 0x10462300u);
    }
    s3_verify_return(c, 0x1045cc09u);
    s3_instruction(c, 0x1045cc09u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1045cc09 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1045cc0cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1045cc0c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1045cc0fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1045cc0f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1045cc12u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045cc12 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045cc16u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1045cc16 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1045cc19u, 1u, 0x52ull, 0x0ull);
    {   /* 1045cc19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045cc1au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045cc1a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045cc1du, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045cc1d ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045cc20u, 5u, 0x55abe8ull, 0x0ull);
    {   /* 1045cc20 CALL 0x104621d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045cc25u);
        recomp_call(c, 0x104621d0u);
    }
    s3_verify_return(c, 0x1045cc25u);
    s3_instruction(c, 0x1045cc25u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1045cc25 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045cc29u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045cc29 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045cc2cu, 5u, 0x56dfe8ull, 0x0ull);
    {   /* 1045cc2c CALL 0x10462310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045cc31u);
        recomp_call(c, 0x10462310u);
    }
    s3_verify_return(c, 0x1045cc31u);
    s3_instruction(c, 0x1045cc31u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045cc31 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045cc34u, 7u, 0x2040c7ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(0x0u));  /* 1045cc34 MOV dword ptr [EAX + 0x20],0x0 */
    s3_instruction(c, 0x1045cc3bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045cc3b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045cc42u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045cc42 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045cc45u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045cc45 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045cc48u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045cc48 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045cc4fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045cc4f MOV ESP,EBP */
    s3_instruction(c, 0x1045cc51u, 1u, 0x5dull, 0x0ull);
    {   /* 1045cc51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045cc52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045cc52 RET */
}
void fn_1045d0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045d0b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045d0b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d0b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045d0b1 MOV EBP,ESP */
    s3_instruction(c, 0x1045d0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1045d0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d0b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045d0b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045d0b7u, 2u, 0x6aull, 0x0ull);
    {   /* 1045d0b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d0b9u, 2u, 0x6aull, 0x0ull);
    {   /* 1045d0b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d0bbu, 2u, 0x16aull, 0x0ull);
    {   /* 1045d0bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d0bdu, 5u, 0xa40168ull, 0x0ull);
    {   /* 1045d0bd PUSH 0xa401 */
        uint32_t v_ = 0xa401u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d0c2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d0c2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d0c5u, 5u, 0xffff31e6e8ull, 0x0ull);
    {   /* 1045d0c5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045d0cau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045d0cau);
    s3_instruction(c, 0x1045d0cau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d0ca MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d0cdu, 6u, 0x1054897800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548978u));  /* 1045d0cd MOV dword ptr [EAX],0x10548978 */
    s3_instruction(c, 0x1045d0d3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d0d3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d0d6u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045d0d6 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045d0ddu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d0dd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d0e0u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1045d0e0 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1045d0e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d0e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d0eau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045d0ea MOV ESP,EBP */
    s3_instruction(c, 0x1045d0ecu, 1u, 0x5dull, 0x0ull);
    {   /* 1045d0ec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045d0edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045d0ed RET */
}
void fn_1045d400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045d400u, 1u, 0x55ull, 0x0ull);
    {   /* 1045d400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045d401 MOV EBP,ESP */
    s3_instruction(c, 0x1045d403u, 1u, 0x51ull, 0x0ull);
    {   /* 1045d403 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d404u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045d404 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045d407u, 2u, 0x6aull, 0x0ull);
    {   /* 1045d407 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d409u, 2u, 0x6aull, 0x0ull);
    {   /* 1045d409 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d40bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045d40b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d40du, 5u, 0xa40268ull, 0x0ull);
    {   /* 1045d40d PUSH 0xa402 */
        uint32_t v_ = 0xa402u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d412u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d412 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d415u, 5u, 0xffff2e96e8ull, 0x0ull);
    {   /* 1045d415 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045d41au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045d41au);
    s3_instruction(c, 0x1045d41au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d41a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d41du, 6u, 0x105489a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105489a8u));  /* 1045d41d MOV dword ptr [EAX],0x105489a8 */
    s3_instruction(c, 0x1045d423u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d423 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d426u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045d426 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045d42du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d42d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d430u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1045d430 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1045d437u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d437 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d43au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045d43a MOV ESP,EBP */
    s3_instruction(c, 0x1045d43cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045d43c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045d43du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045d43d RET */
}
void fn_1045d700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045d700u, 1u, 0x55ull, 0x0ull);
    {   /* 1045d700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045d701 MOV EBP,ESP */
    s3_instruction(c, 0x1045d703u, 1u, 0x51ull, 0x0ull);
    {   /* 1045d703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d704u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045d704 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045d707u, 2u, 0x6aull, 0x0ull);
    {   /* 1045d707 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d709u, 2u, 0x6aull, 0x0ull);
    {   /* 1045d709 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d70bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045d70b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d70du, 5u, 0xa40368ull, 0x0ull);
    {   /* 1045d70d PUSH 0xa403 */
        uint32_t v_ = 0xa403u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045d712u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d712 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d715u, 5u, 0xffff2b96e8ull, 0x0ull);
    {   /* 1045d715 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045d71au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045d71au);
    s3_instruction(c, 0x1045d71au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d71a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d71du, 6u, 0x105489d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105489d8u));  /* 1045d71d MOV dword ptr [EAX],0x105489d8 */
    s3_instruction(c, 0x1045d723u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d723 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d726u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045d726 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045d72du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d72d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d730u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1045d730 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1045d737u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045d737 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045d73au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045d73a MOV ESP,EBP */
    s3_instruction(c, 0x1045d73cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045d73c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045d73du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045d73d RET */
}
void fn_1045da00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045da00u, 1u, 0x55ull, 0x0ull);
    {   /* 1045da00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045da01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045da01 MOV EBP,ESP */
    s3_instruction(c, 0x1045da03u, 1u, 0x51ull, 0x0ull);
    {   /* 1045da03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045da04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045da04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045da07u, 2u, 0x6aull, 0x0ull);
    {   /* 1045da07 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045da09u, 2u, 0x6aull, 0x0ull);
    {   /* 1045da09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045da0bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045da0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045da0du, 5u, 0xb00168ull, 0x0ull);
    {   /* 1045da0d PUSH 0xb001 */
        uint32_t v_ = 0xb001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045da12u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045da12 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045da15u, 5u, 0xffff2896e8ull, 0x0ull);
    {   /* 1045da15 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045da1au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045da1au);
    s3_instruction(c, 0x1045da1au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045da1a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045da1du, 6u, 0x10548a0800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548a08u));  /* 1045da1d MOV dword ptr [EAX],0x10548a08 */
    s3_instruction(c, 0x1045da23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045da23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045da26u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045da26 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045da2du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045da2d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045da30u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1045da30 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1045da37u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045da37 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045da3au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045da3a MOV ESP,EBP */
    s3_instruction(c, 0x1045da3cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045da3c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045da3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045da3d RET */
}
void fn_1045dd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045dd00u, 1u, 0x55ull, 0x0ull);
    {   /* 1045dd00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045dd01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045dd01 MOV EBP,ESP */
    s3_instruction(c, 0x1045dd03u, 1u, 0x51ull, 0x0ull);
    {   /* 1045dd03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045dd04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045dd04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045dd07u, 2u, 0x6aull, 0x0ull);
    {   /* 1045dd07 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045dd09u, 2u, 0x6aull, 0x0ull);
    {   /* 1045dd09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045dd0bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045dd0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045dd0du, 5u, 0xc00168ull, 0x0ull);
    {   /* 1045dd0d PUSH 0xc001 */
        uint32_t v_ = 0xc001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045dd12u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045dd12 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045dd15u, 5u, 0xffff2596e8ull, 0x0ull);
    {   /* 1045dd15 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045dd1au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045dd1au);
    s3_instruction(c, 0x1045dd1au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045dd1a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045dd1du, 6u, 0x10548a3800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548a38u));  /* 1045dd1d MOV dword ptr [EAX],0x10548a38 */
    s3_instruction(c, 0x1045dd23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045dd23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045dd26u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045dd26 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045dd2du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045dd2d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045dd30u, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1045dd30 MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1045dd37u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045dd37 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045dd3au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045dd3a MOV ESP,EBP */
    s3_instruction(c, 0x1045dd3cu, 1u, 0x5dull, 0x0ull);
    {   /* 1045dd3c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045dd3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045dd3d RET */
}
void fn_1045e000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045e000u, 1u, 0x55ull, 0x0ull);
    {   /* 1045e000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e001u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045e001 MOV EBP,ESP */
    s3_instruction(c, 0x1045e003u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045e003 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e005u, 5u, 0x10531f5368ull, 0x0ull);
    {   /* 1045e005 PUSH 0x10531f53 */
        uint32_t v_ = 0x10531f53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e00au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045e00a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045e010u, 1u, 0x50ull, 0x0ull);
    {   /* 1045e010 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e011u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045e011 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045e018u, 1u, 0x51ull, 0x0ull);
    {   /* 1045e018 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e019u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045e019 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045e01cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045e01c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e01eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045e01e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e020u, 2u, 0x16aull, 0x0ull);
    {   /* 1045e020 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e022u, 5u, 0xc00268ull, 0x0ull);
    {   /* 1045e022 PUSH 0xc002 */
        uint32_t v_ = 0xc002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e027u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e027 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e02au, 5u, 0xffff2281e8ull, 0x0ull);
    {   /* 1045e02a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e02fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045e02fu);
    s3_instruction(c, 0x1045e02fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045e02f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045e036u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e036 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e039u, 6u, 0x10548a6800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548a68u));  /* 1045e039 MOV dword ptr [EAX],0x10548a68 */
    s3_instruction(c, 0x1045e03fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e03f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e042u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045e042 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045e049u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e049 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e04cu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045e04c ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045e04fu, 5u, 0xfffc25ace8ull, 0x0ull);
    {   /* 1045e04f CALL 0x10420600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e054u);
        recomp_call(c, 0x10420600u);
    }
    s3_verify_return(c, 0x1045e054u);
    s3_instruction(c, 0x1045e054u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045e054 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045e058u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e058 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e05bu, 3u, 0x68c183ull, 0x0ull);
    {   /* 1045e05b ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x1045e05eu, 5u, 0xfffc2adde8ull, 0x0ull);
    {   /* 1045e05e CALL 0x10420b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e063u);
        recomp_call(c, 0x10420b40u);
    }
    s3_verify_return(c, 0x1045e063u);
    s3_instruction(c, 0x1045e063u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045e063 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045e06au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e06a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e06du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045e06d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045e070u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045e070 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045e077u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045e077 MOV ESP,EBP */
    s3_instruction(c, 0x1045e079u, 1u, 0x5dull, 0x0ull);
    {   /* 1045e079 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045e07au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045e07a RET */
}
void fn_1045e3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045e3f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045e3f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e3f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045e3f1 MOV EBP,ESP */
    s3_instruction(c, 0x1045e3f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045e3f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e3f5u, 5u, 0x10531ff368ull, 0x0ull);
    {   /* 1045e3f5 PUSH 0x10531ff3 */
        uint32_t v_ = 0x10531ff3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e3fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045e3fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045e400u, 1u, 0x50ull, 0x0ull);
    {   /* 1045e400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e401u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045e401 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045e408u, 1u, 0x51ull, 0x0ull);
    {   /* 1045e408 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e409u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045e409 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045e40cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045e40c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e40eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045e40e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e410u, 2u, 0x16aull, 0x0ull);
    {   /* 1045e410 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e412u, 5u, 0xc00368ull, 0x0ull);
    {   /* 1045e412 PUSH 0xc003 */
        uint32_t v_ = 0xc003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e417u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e417 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e41au, 5u, 0xffff1e91e8ull, 0x0ull);
    {   /* 1045e41a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e41fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045e41fu);
    s3_instruction(c, 0x1045e41fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045e41f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045e426u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e426 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e429u, 6u, 0x10548a9800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548a98u));  /* 1045e429 MOV dword ptr [EAX],0x10548a98 */
    s3_instruction(c, 0x1045e42fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e42f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e432u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045e432 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045e439u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e439 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e43cu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045e43c ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045e43fu, 5u, 0xfffc21bce8ull, 0x0ull);
    {   /* 1045e43f CALL 0x10420600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e444u);
        recomp_call(c, 0x10420600u);
    }
    s3_verify_return(c, 0x1045e444u);
    s3_instruction(c, 0x1045e444u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045e444 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045e448u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e448 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e44bu, 3u, 0x68c183ull, 0x0ull);
    {   /* 1045e44b ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x1045e44eu, 5u, 0xfffc26ede8ull, 0x0ull);
    {   /* 1045e44e CALL 0x10420b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e453u);
        recomp_call(c, 0x10420b40u);
    }
    s3_verify_return(c, 0x1045e453u);
    s3_instruction(c, 0x1045e453u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045e453 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045e45au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e45a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e45du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045e45d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045e460u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045e460 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045e467u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045e467 MOV ESP,EBP */
    s3_instruction(c, 0x1045e469u, 1u, 0x5dull, 0x0ull);
    {   /* 1045e469 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045e46au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045e46a RET */
}
void fn_1045e7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045e7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045e7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045e7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1045e7e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045e7e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e7e5u, 5u, 0x1053209368ull, 0x0ull);
    {   /* 1045e7e5 PUSH 0x10532093 */
        uint32_t v_ = 0x10532093u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e7eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045e7ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045e7f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045e7f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e7f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045e7f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045e7f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1045e7f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e7f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045e7f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045e7fcu, 2u, 0x6aull, 0x0ull);
    {   /* 1045e7fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e7feu, 2u, 0x6aull, 0x0ull);
    {   /* 1045e7fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e800u, 2u, 0x16aull, 0x0ull);
    {   /* 1045e800 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e802u, 5u, 0xc00468ull, 0x0ull);
    {   /* 1045e802 PUSH 0xc004 */
        uint32_t v_ = 0xc004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045e807u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e807 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e80au, 5u, 0xffff1aa1e8ull, 0x0ull);
    {   /* 1045e80a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e80fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045e80fu);
    s3_instruction(c, 0x1045e80fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045e80f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045e816u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e816 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e819u, 6u, 0x10548ac800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548ac8u));  /* 1045e819 MOV dword ptr [EAX],0x10548ac8 */
    s3_instruction(c, 0x1045e81fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e81f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e822u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045e822 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045e829u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e829 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e82cu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045e82c ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045e82fu, 5u, 0xfffc1dcce8ull, 0x0ull);
    {   /* 1045e82f CALL 0x10420600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e834u);
        recomp_call(c, 0x10420600u);
    }
    s3_verify_return(c, 0x1045e834u);
    s3_instruction(c, 0x1045e834u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045e834 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045e838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e83bu, 3u, 0x68c183ull, 0x0ull);
    {   /* 1045e83b ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x1045e83eu, 5u, 0xfffc22fde8ull, 0x0ull);
    {   /* 1045e83e CALL 0x10420b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045e843u);
        recomp_call(c, 0x10420b40u);
    }
    s3_verify_return(c, 0x1045e843u);
    s3_instruction(c, 0x1045e843u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045e843 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045e84au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045e84a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045e84du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045e84d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045e850u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045e850 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045e857u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045e857 MOV ESP,EBP */
    s3_instruction(c, 0x1045e859u, 1u, 0x5dull, 0x0ull);
    {   /* 1045e859 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045e85au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045e85a RET */
}
void fn_1045ebd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045ebd0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045ebd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045ebd1 MOV EBP,ESP */
    s3_instruction(c, 0x1045ebd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045ebd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebd5u, 5u, 0x1053212868ull, 0x0ull);
    {   /* 1045ebd5 PUSH 0x10532128 */
        uint32_t v_ = 0x10532128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebdau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045ebda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045ebe0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045ebe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebe1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045ebe1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045ebe8u, 1u, 0x51ull, 0x0ull);
    {   /* 1045ebe8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebe9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045ebe9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045ebecu, 2u, 0x6aull, 0x0ull);
    {   /* 1045ebec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebeeu, 2u, 0x6aull, 0x0ull);
    {   /* 1045ebee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebf0u, 2u, 0x16aull, 0x0ull);
    {   /* 1045ebf0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebf2u, 5u, 0xc00568ull, 0x0ull);
    {   /* 1045ebf2 PUSH 0xc005 */
        uint32_t v_ = 0xc005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ebf7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ebf7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ebfau, 5u, 0xffff16b1e8ull, 0x0ull);
    {   /* 1045ebfa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045ebffu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045ebffu);
    s3_instruction(c, 0x1045ebffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045ebff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045ec06u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ec06 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ec09u, 6u, 0x10548af800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548af8u));  /* 1045ec09 MOV dword ptr [EAX],0x10548af8 */
    s3_instruction(c, 0x1045ec0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ec0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ec12u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045ec12 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045ec19u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ec19 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ec1cu, 7u, 0x2442c7ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(0x0u));  /* 1045ec1c MOV dword ptr [EDX + 0x24],0x0 */
    s3_instruction(c, 0x1045ec23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ec23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ec26u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045ec26 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045ec29u, 5u, 0xfffc1f12e8ull, 0x0ull);
    {   /* 1045ec29 CALL 0x10420b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045ec2eu);
        recomp_call(c, 0x10420b40u);
    }
    s3_verify_return(c, 0x1045ec2eu);
    s3_instruction(c, 0x1045ec2eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045ec2e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045ec35u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045ec35 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045ec38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045ec38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045ec3bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045ec3b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045ec42u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045ec42 MOV ESP,EBP */
    s3_instruction(c, 0x1045ec44u, 1u, 0x5dull, 0x0ull);
    {   /* 1045ec44 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045ec45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045ec45 RET */
}
void fn_1045efa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045efa0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045efa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045efa1 MOV EBP,ESP */
    s3_instruction(c, 0x1045efa3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045efa3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efa5u, 5u, 0x105321d068ull, 0x0ull);
    {   /* 1045efa5 PUSH 0x105321d0 */
        uint32_t v_ = 0x105321d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efaau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045efaa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045efb0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045efb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efb1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045efb1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045efb8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1045efb8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1045efbbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1045efbb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1045efbeu, 2u, 0x6aull, 0x0ull);
    {   /* 1045efbe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efc0u, 2u, 0x6aull, 0x0ull);
    {   /* 1045efc0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efc2u, 2u, 0x16aull, 0x0ull);
    {   /* 1045efc2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efc4u, 5u, 0xc00668ull, 0x0ull);
    {   /* 1045efc4 PUSH 0xc006 */
        uint32_t v_ = 0xc006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045efc9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045efc9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045efccu, 5u, 0xffff12dfe8ull, 0x0ull);
    {   /* 1045efcc CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045efd1u);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045efd1u);
    s3_instruction(c, 0x1045efd1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045efd1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045efd8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045efd8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045efdbu, 6u, 0x10548b2800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548b28u));  /* 1045efdb MOV dword ptr [EAX],0x10548b28 */
    s3_instruction(c, 0x1045efe1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045efe1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045efe4u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045efe4 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045efebu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045efeb LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045efeeu, 5u, 0xfffc432de8ull, 0x0ull);
    {   /* 1045efee CALL 0x10423320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045eff3u);
        recomp_call(c, 0x10423320u);
    }
    s3_verify_return(c, 0x1045eff3u);
    s3_instruction(c, 0x1045eff3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1045eff3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1045eff6u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1045eff6 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1045eff9u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 1045eff9 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x1045effcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045effc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045f000u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1045f000 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1045f003u, 1u, 0x50ull, 0x0ull);
    {   /* 1045f003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f004u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045f004 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045f007u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045f007 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045f00au, 5u, 0xfffc41e1e8ull, 0x0ull);
    {   /* 1045f00a CALL 0x104231f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045f00fu);
        recomp_call(c, 0x104231f0u);
    }
    s3_verify_return(c, 0x1045f00fu);
    s3_instruction(c, 0x1045f00fu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1045f00f MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045f013u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1045f013 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045f016u, 5u, 0xfffc4315e8ull, 0x0ull);
    {   /* 1045f016 CALL 0x10423330 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045f01bu);
        recomp_call(c, 0x10423330u);
    }
    s3_verify_return(c, 0x1045f01bu);
    s3_instruction(c, 0x1045f01bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045f01b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045f022u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1045f022 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045f025u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045f025 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045f028u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045f028 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045f02fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045f02f MOV ESP,EBP */
    s3_instruction(c, 0x1045f031u, 1u, 0x5dull, 0x0ull);
    {   /* 1045f031 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045f032u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045f032 RET */
}
void fn_1045f430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045f430u, 1u, 0x55ull, 0x0ull);
    {   /* 1045f430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045f431 MOV EBP,ESP */
    s3_instruction(c, 0x1045f433u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045f433 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f435u, 5u, 0x1053228868ull, 0x0ull);
    {   /* 1045f435 PUSH 0x10532288 */
        uint32_t v_ = 0x10532288u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f43au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045f43a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045f440u, 1u, 0x50ull, 0x0ull);
    {   /* 1045f440 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f441u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045f441 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045f448u, 1u, 0x51ull, 0x0ull);
    {   /* 1045f448 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f449u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045f449 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045f44cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045f44c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f44eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045f44e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f450u, 2u, 0x16aull, 0x0ull);
    {   /* 1045f450 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f452u, 5u, 0xc00768ull, 0x0ull);
    {   /* 1045f452 PUSH 0xc007 */
        uint32_t v_ = 0xc007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f457u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045f457 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045f45au, 5u, 0xffff0e51e8ull, 0x0ull);
    {   /* 1045f45a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045f45fu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045f45fu);
    s3_instruction(c, 0x1045f45fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045f45f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045f466u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045f466 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045f469u, 6u, 0x10548b5800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548b58u));  /* 1045f469 MOV dword ptr [EAX],0x10548b58 */
    s3_instruction(c, 0x1045f46fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045f46f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045f472u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045f472 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045f479u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045f479 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045f47cu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045f47c ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045f47fu, 5u, 0xfffc20fce8ull, 0x0ull);
    {   /* 1045f47f CALL 0x10421580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045f484u);
        recomp_call(c, 0x10421580u);
    }
    s3_verify_return(c, 0x1045f484u);
    s3_instruction(c, 0x1045f484u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045f484 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045f48bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045f48b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045f48eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045f48e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045f491u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045f491 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045f498u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045f498 MOV ESP,EBP */
    s3_instruction(c, 0x1045f49au, 1u, 0x5dull, 0x0ull);
    {   /* 1045f49a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045f49bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045f49b RET */
}
void fn_1045f7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045f7d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045f7d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f7d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045f7d1 MOV EBP,ESP */
    s3_instruction(c, 0x1045f7d3u, 1u, 0x51ull, 0x0ull);
    {   /* 1045f7d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f7d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045f7d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045f7d7u, 2u, 0x6aull, 0x0ull);
    {   /* 1045f7d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f7d9u, 2u, 0x6aull, 0x0ull);
    {   /* 1045f7d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f7dbu, 2u, 0x16aull, 0x0ull);
    {   /* 1045f7db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f7ddu, 5u, 0xd00168ull, 0x0ull);
    {   /* 1045f7dd PUSH 0xd001 */
        uint32_t v_ = 0xd001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f7e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f7e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f7e5u, 5u, 0xffff0ac6e8ull, 0x0ull);
    {   /* 1045f7e5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045f7eau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045f7eau);
    s3_instruction(c, 0x1045f7eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f7ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f7edu, 6u, 0x10548b8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548b88u));  /* 1045f7ed MOV dword ptr [EAX],0x10548b88 */
    s3_instruction(c, 0x1045f7f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f7f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f7f6u, 6u, 0x2041c766ull, 0x0ull);
    wr16((c->r[1] + 0x20u), (uint16_t)(0x0u));  /* 1045f7f6 MOV word ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045f7fcu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f7fc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f7ffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045f7ff MOV ESP,EBP */
    s3_instruction(c, 0x1045f801u, 1u, 0x5dull, 0x0ull);
    {   /* 1045f801 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045f802u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045f802 RET */
}
void fn_1045f860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045f860u, 1u, 0x55ull, 0x0ull);
    {   /* 1045f860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045f861 MOV EBP,ESP */
    s3_instruction(c, 0x1045f863u, 1u, 0x51ull, 0x0ull);
    {   /* 1045f863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f864u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045f864 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045f867u, 2u, 0x6aull, 0x0ull);
    {   /* 1045f867 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f869u, 2u, 0x6aull, 0x0ull);
    {   /* 1045f869 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f86bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045f86b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f86du, 5u, 0xd00168ull, 0x0ull);
    {   /* 1045f86d PUSH 0xd001 */
        uint32_t v_ = 0xd001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045f872u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f872 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f875u, 5u, 0xffff0a36e8ull, 0x0ull);
    {   /* 1045f875 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045f87au);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045f87au);
    s3_instruction(c, 0x1045f87au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f87a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f87du, 6u, 0x10548b8800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548b88u));  /* 1045f87d MOV dword ptr [EAX],0x10548b88 */
    s3_instruction(c, 0x1045f883u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f883 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f886u, 4u, 0x8558b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 1045f886 MOV DX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045f88au, 4u, 0x20518966ull, 0x0ull);
    wr16((c->r[1] + 0x20u), (uint16_t)((uint16_t)c->r[2]));  /* 1045f88a MOV word ptr [ECX + 0x20],DX */
    s3_instruction(c, 0x1045f88eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045f88e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045f891u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045f891 MOV ESP,EBP */
    s3_instruction(c, 0x1045f893u, 1u, 0x5dull, 0x0ull);
    {   /* 1045f893 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045f894u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1045f894 RET 0x4 */
}
void fn_1045fab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045fab0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045fab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045fab1 MOV EBP,ESP */
    s3_instruction(c, 0x1045fab3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045fab3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fab5u, 5u, 0x1053236868ull, 0x0ull);
    {   /* 1045fab5 PUSH 0x10532368 */
        uint32_t v_ = 0x10532368u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fabau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045faba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045fac0u, 1u, 0x50ull, 0x0ull);
    {   /* 1045fac0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fac1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045fac1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045fac8u, 1u, 0x51ull, 0x0ull);
    {   /* 1045fac8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fac9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045fac9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045faccu, 2u, 0x6aull, 0x0ull);
    {   /* 1045facc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045faceu, 2u, 0x6aull, 0x0ull);
    {   /* 1045face PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fad0u, 2u, 0x16aull, 0x0ull);
    {   /* 1045fad0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fad2u, 5u, 0xe00168ull, 0x0ull);
    {   /* 1045fad2 PUSH 0xe001 */
        uint32_t v_ = 0xe001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fad7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045fad7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045fadau, 5u, 0xffff07d1e8ull, 0x0ull);
    {   /* 1045fada CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045fadfu);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045fadfu);
    s3_instruction(c, 0x1045fadfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045fadf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045fae6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045fae6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045fae9u, 6u, 0x10548bb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548bb8u));  /* 1045fae9 MOV dword ptr [EAX],0x10548bb8 */
    s3_instruction(c, 0x1045faefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045faef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045faf2u, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045faf2 MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045faf9u, 2u, 0x6aull, 0x0ull);
    {   /* 1045faf9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fafbu, 2u, 0x6aull, 0x0ull);
    {   /* 1045fafb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fafdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045fafd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045fb00u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1045fb00 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    s3_instruction(c, 0x1045fb03u, 5u, 0xfffc9e08e8ull, 0x0ull);
    {   /* 1045fb03 CALL 0x10429910 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045fb08u);
        recomp_call(c, 0x10429910u);
    }
    s3_verify_return(c, 0x1045fb08u);
    s3_instruction(c, 0x1045fb08u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045fb08 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045fb0fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045fb0f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045fb12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045fb12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045fb15u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045fb15 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045fb1cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045fb1c MOV ESP,EBP */
    s3_instruction(c, 0x1045fb1eu, 1u, 0x5dull, 0x0ull);
    {   /* 1045fb1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045fb1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045fb1f RET */
}
void fn_1045fe90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045fe90u, 1u, 0x55ull, 0x0ull);
    {   /* 1045fe90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fe91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045fe91 MOV EBP,ESP */
    s3_instruction(c, 0x1045fe93u, 1u, 0x51ull, 0x0ull);
    {   /* 1045fe93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fe94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045fe94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045fe97u, 2u, 0x6aull, 0x0ull);
    {   /* 1045fe97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fe99u, 2u, 0x6aull, 0x0ull);
    {   /* 1045fe99 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fe9bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045fe9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fe9du, 5u, 0xe00268ull, 0x0ull);
    {   /* 1045fe9d PUSH 0xe002 */
        uint32_t v_ = 0xe002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fea2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045fea2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045fea5u, 5u, 0xffff0406e8ull, 0x0ull);
    {   /* 1045fea5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045feaau);
        recomp_call(c, 0x104502b0u);
    }
    s3_verify_return(c, 0x1045feaau);
    s3_instruction(c, 0x1045feaau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045feaa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045feadu, 6u, 0x10548be800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548be8u));  /* 1045fead MOV dword ptr [EAX],0x10548be8 */
    s3_instruction(c, 0x1045feb3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045feb3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045feb6u, 7u, 0x2441c7ull, 0x0ull);
    wr32((c->r[1] + 0x24u), (uint32_t)(0x0u));  /* 1045feb6 MOV dword ptr [ECX + 0x24],0x0 */
    s3_instruction(c, 0x1045febdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045febd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045fec0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045fec0 MOV ESP,EBP */
    s3_instruction(c, 0x1045fec2u, 1u, 0x5dull, 0x0ull);
    {   /* 1045fec2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045fec3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045fec3 RET */
}
