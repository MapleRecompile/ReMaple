#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10440122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440122u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440122 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440129u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10440129 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1044012cu, 5u, 0x180fe8ull, 0x0ull);
    {   /* 1044012c CALL 0x10441940 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440131u);
        CALL_FN(10441940);
    }
    s3_verify_return(c, 0x10440131u);
    s3_instruction(c, 0x10440131u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10440131 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10440134u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10440134 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440137u, 3u, 0xc1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0] * 8u);  /* 10440137 LEA EDX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x1044013au, 1u, 0x52ull, 0x0ull);
    {   /* 1044013a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044013bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1044013b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1044013eu, 1u, 0x50ull, 0x0ull);
    {   /* 1044013e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044013fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1044013f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440142u, 1u, 0x51ull, 0x0ull);
    {   /* 10440142 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440143u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10440143 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10440146u, 5u, 0x1845e8ull, 0x0ull);
    {   /* 10440146 CALL 0x10441990 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044014bu);
        CALL_FN(10441990);
    }
    s3_verify_return(c, 0x1044014bu);
    s3_instruction(c, 0x1044014bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044014b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044014eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1044014e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10440155u, 1u, 0x5full, 0x0ull);
    {   /* 10440155 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10440156u, 1u, 0x5eull, 0x0ull);
    {   /* 10440156 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10440157u, 1u, 0x5bull, 0x0ull);
    {   /* 10440157 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10440158u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440158 MOV ESP,EBP */
    s3_instruction(c, 0x1044015au, 1u, 0x5dull, 0x0ull);
    {   /* 1044015a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044015bu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 1044015b RET 0x14 */
}
void fn_10440160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440160u, 1u, 0x55ull, 0x0ull);
    {   /* 10440160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440161 MOV EBP,ESP */
    s3_instruction(c, 0x10440163u, 1u, 0x51ull, 0x0ull);
    {   /* 10440163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440164u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10440164 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440167u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10440167 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1044016au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1044016a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044016du, 1u, 0x51ull, 0x0ull);
    {   /* 1044016d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044016eu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 1044016e LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440171u, 1u, 0x52ull, 0x0ull);
    {   /* 10440171 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440172u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10440172 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440175u, 5u, 0x1876e8ull, 0x0ull);
    {   /* 10440175 CALL 0x104419f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044017au);
        CALL_FN(104419f0);
    }
    s3_verify_return(c, 0x1044017au);
    s3_instruction(c, 0x1044017au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044017a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044017du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044017d MOV ESP,EBP */
    s3_instruction(c, 0x1044017fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044017f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440180u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440180 RET */
}
void fn_10440190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440190u, 1u, 0x55ull, 0x0ull);
    {   /* 10440190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440191 MOV EBP,ESP */
    s3_instruction(c, 0x10440193u, 1u, 0x51ull, 0x0ull);
    {   /* 10440193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440197u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10440197 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044019au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1044019a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044019cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044019c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044019du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044019d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104401a0u, 5u, 0xffff503be8ull, 0x0ull);
    {   /* 104401a0 CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104401a5u);
        recomp_call(c, 0x104351e0u);
    }
    s3_verify_return(c, 0x104401a5u);
    s3_instruction(c, 0x104401a5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104401a5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104401a8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104401a8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104401abu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104401ab MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104401aeu, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 104401ae MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x104401b1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104401b1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104401b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104401b4 MOV ESP,EBP */
    s3_instruction(c, 0x104401b6u, 1u, 0x5dull, 0x0ull);
    {   /* 104401b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104401b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104401b7 RET 0x4 */
}
void fn_104401c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104401c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104401c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104401c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104401c1 MOV EBP,ESP */
    s3_instruction(c, 0x104401c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104401c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104401c4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104401c4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104401c7u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104401c7 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104401cau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104401ca MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104401cdu, 1u, 0x51ull, 0x0ull);
    {   /* 104401cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104401ceu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 104401ce LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104401d1u, 1u, 0x52ull, 0x0ull);
    {   /* 104401d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104401d2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104401d2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104401d5u, 5u, 0x1816e8ull, 0x0ull);
    {   /* 104401d5 CALL 0x104419f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104401dau);
        CALL_FN(104419f0);
    }
    s3_verify_return(c, 0x104401dau);
    s3_instruction(c, 0x104401dau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104401da MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104401ddu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104401dd MOV ESP,EBP */
    s3_instruction(c, 0x104401dfu, 1u, 0x5dull, 0x0ull);
    {   /* 104401df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104401e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104401e0 RET */
}
void fn_104401f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104401f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104401f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104401f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104401f1 MOV EBP,ESP */
    s3_instruction(c, 0x104401f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104401f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104401f4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104401f4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104401f7u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104401f7 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104401fau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104401fa MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104401fdu, 1u, 0x51ull, 0x0ull);
    {   /* 104401fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104401feu, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 104401fe LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440201u, 1u, 0x52ull, 0x0ull);
    {   /* 10440201 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440202u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10440202 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440205u, 5u, 0x17e6e8ull, 0x0ull);
    {   /* 10440205 CALL 0x104419f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044020au);
        CALL_FN(104419f0);
    }
    s3_verify_return(c, 0x1044020au);
    s3_instruction(c, 0x1044020au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044020a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044020du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044020d MOV ESP,EBP */
    s3_instruction(c, 0x1044020fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044020f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440210u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440210 RET */
}
void fn_10440220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440220u, 1u, 0x55ull, 0x0ull);
    {   /* 10440220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440221 MOV EBP,ESP */
    s3_instruction(c, 0x10440223u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440223 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440225u, 5u, 0x1052ea9868ull, 0x0ull);
    {   /* 10440225 PUSH 0x1052ea98 */
        uint32_t v_ = 0x1052ea98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044022au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044022a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440230u, 1u, 0x50ull, 0x0ull);
    {   /* 10440230 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440231u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440231 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440238u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 10440238 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x1044023bu, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 1044023b MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x1044023eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1044023e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440245u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440245 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440248u, 5u, 0xffffe4f3e8ull, 0x0ull);
    {   /* 10440248 CALL 0x1043e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044024du);
        CALL_FN(1043e740);
    }
    s3_verify_return(c, 0x1044024du);
    s3_instruction(c, 0x1044024du, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 1044024d MOVZX EAX,AL */
    s3_instruction(c, 0x10440250u, 2u, 0xc085ull, 0x0ull);
    {   /* 10440250 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440252u, 6u, 0xec840full, 0x0ull);
    if (c->eflags_zf) { goto L_10440344; }  /* 10440252 JE 0x10440344 */
    s3_instruction(c, 0x10440258u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10440258 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044025bu, 5u, 0x1690e8ull, 0x0ull);
    {   /* 1044025b CALL 0x104418f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440260u);
        CALL_FN(104418f0);
    }
    s3_verify_return(c, 0x10440260u);
    s3_instruction(c, 0x10440260u, 1u, 0x51ull, 0x0ull);
    {   /* 10440260 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440261u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10440261 MOV ECX,ESP */
    s3_instruction(c, 0x10440263u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 10440263 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x10440266u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10440266 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440269u, 1u, 0x52ull, 0x0ull);
    {   /* 10440269 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044026au, 5u, 0xffffd0e1e8ull, 0x0ull);
    {   /* 1044026a CALL 0x1043d350 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044026fu);
        CALL_FN(1043d350);
    }
    s3_verify_return(c, 0x1044026fu);
    s3_instruction(c, 0x1044026fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 1044026f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x10440272u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 10440272 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10440275u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 10440275 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x10440278u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10440278 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1044027cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1044027c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044027fu, 1u, 0x51ull, 0x0ull);
    {   /* 1044027f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440280u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440280 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440283u, 5u, 0xffffe488e8ull, 0x0ull);
    {   /* 10440283 CALL 0x1043e710 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440288u);
        CALL_FN(1043e710);
    }
    s3_verify_return(c, 0x10440288u);
    s3_instruction(c, 0x10440288u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440288 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044028cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1044028c MOV ECX,EAX */
    s3_instruction(c, 0x1044028eu, 5u, 0xdde8ull, 0x0ull);
    {   /* 1044028e CALL 0x10440370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440293u);
        CALL_FN(10440370);
    }
    s3_verify_return(c, 0x10440293u);
    s3_instruction(c, 0x10440293u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 10440293 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x10440296u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10440296 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1044029au, 3u, 0xec558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 1044029a LEA EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044029du, 1u, 0x52ull, 0x0ull);
    {   /* 1044029d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044029eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1044029e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104402a1u, 5u, 0x153ae8ull, 0x0ull);
    {   /* 104402a1 CALL 0x104417e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402a6u);
        CALL_FN(104417e0);
    }
    s3_verify_return(c, 0x104402a6u);
    s3_instruction(c, 0x104402a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 104402a6 MOV ECX,EAX */
    s3_instruction(c, 0x104402a8u, 5u, 0x173e8ull, 0x0ull);
    {   /* 104402a8 CALL 0x10440420 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402adu);
        CALL_FN(10440420);
    }
    s3_verify_return(c, 0x104402adu);
    s3_instruction(c, 0x104402adu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104402ad MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104402b1u, 2u, 0x2aebull, 0x0ull);
    goto L_104402dd;  /* 104402b1 JMP 0x104402dd */
L_104402b3: ;
    s3_instruction(c, 0x104402b3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 104402b3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104402b6u, 1u, 0x50ull, 0x0ull);
    {   /* 104402b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104402b7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104402b7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104402bau, 5u, 0x1521e8ull, 0x0ull);
    {   /* 104402ba CALL 0x104417e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402bfu);
        CALL_FN(104417e0);
    }
    s3_verify_return(c, 0x104402bfu);
    s3_instruction(c, 0x104402bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 104402bf MOV ECX,EAX */
    s3_instruction(c, 0x104402c1u, 5u, 0x15ae8ull, 0x0ull);
    {   /* 104402c1 CALL 0x10440420 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402c6u);
        CALL_FN(10440420);
    }
    s3_verify_return(c, 0x104402c6u);
    s3_instruction(c, 0x104402c6u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 104402c6 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x104402c9u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 104402c9 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x104402ccu, 1u, 0x51ull, 0x0ull);
    {   /* 104402cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104402cdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 104402cd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104402d0u, 5u, 0x227be8ull, 0x0ull);
    {   /* 104402d0 CALL 0x10442550 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402d5u);
        CALL_FN(10442550);
    }
    s3_verify_return(c, 0x104402d5u);
    s3_instruction(c, 0x104402d5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 104402d5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104402d8u, 5u, 0xffffe413e8ull, 0x0ull);
    {   /* 104402d8 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402ddu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x104402ddu);
L_104402dd: ;
    s3_instruction(c, 0x104402ddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 104402dd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104402e0u, 5u, 0xffffe45be8ull, 0x0ull);
    {   /* 104402e0 CALL 0x1043e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402e5u);
        CALL_FN(1043e740);
    }
    s3_verify_return(c, 0x104402e5u);
    s3_instruction(c, 0x104402e5u, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 104402e5 MOVZX EDX,AL */
    s3_instruction(c, 0x104402e8u, 2u, 0xd285ull, 0x0ull);
    {   /* 104402e8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104402eau, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044032c; }  /* 104402ea JE 0x1044032c */
    s3_instruction(c, 0x104402ecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 104402ec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x104402efu, 5u, 0x22ce8ull, 0x0ull);
    {   /* 104402ef CALL 0x10440520 */
        c->r[4] -= 4; wr32(c->r[4], 0x104402f4u);
        CALL_FN(10440520);
    }
    s3_verify_return(c, 0x104402f4u);
    s3_instruction(c, 0x104402f4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 104402f4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x104402f8u, 1u, 0x51ull, 0x0ull);
    {   /* 104402f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104402f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104402f9 MOV ECX,ESP */
    s3_instruction(c, 0x104402fbu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 104402fb MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x104402feu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 104402fe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10440301u, 1u, 0x50ull, 0x0ull);
    {   /* 10440301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440302u, 5u, 0xfffff939e8ull, 0x0ull);
    {   /* 10440302 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440307u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x10440307u);
    s3_instruction(c, 0x10440307u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 10440307 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x1044030au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1044030a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1044030du, 5u, 0x17ee8ull, 0x0ull);
    {   /* 1044030d CALL 0x10440490 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440312u);
        CALL_FN(10440490);
    }
    s3_verify_return(c, 0x10440312u);
    s3_instruction(c, 0x10440312u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10440312 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10440315u, 1u, 0x51ull, 0x0ull);
    {   /* 10440315 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440316u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10440316 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10440319u, 5u, 0x1562e8ull, 0x0ull);
    {   /* 10440319 CALL 0x10441880 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044031eu);
        CALL_FN(10441880);
    }
    s3_verify_return(c, 0x1044031eu);
    s3_instruction(c, 0x1044031eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 1044031e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10440322u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10440322 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10440325u, 5u, 0x266e8ull, 0x0ull);
    {   /* 10440325 CALL 0x10440590 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044032au);
        CALL_FN(10440590);
    }
    s3_verify_return(c, 0x1044032au);
    s3_instruction(c, 0x1044032au, 2u, 0x87ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104402b3;  /* 1044032a JMP 0x104402b3 */
L_1044032c: ;
    s3_instruction(c, 0x1044032cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1044032c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10440330u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10440330 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10440333u, 5u, 0xffffe3b8e8ull, 0x0ull);
    {   /* 10440333 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440338u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440338u);
    s3_instruction(c, 0x10440338u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440338 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044033cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1044033c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044033fu, 5u, 0x39ce8ull, 0x0ull);
    {   /* 1044033f CALL 0x104406e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440344u);
        CALL_FN(104406e0);
    }
    s3_verify_return(c, 0x10440344u);
L_10440344: ;
    s3_instruction(c, 0x10440344u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440344 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044034bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1044034b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044034eu, 5u, 0xffffe39de8ull, 0x0ull);
    {   /* 1044034e CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440353u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440353u);
    s3_instruction(c, 0x10440353u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440353 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440356u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440356 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1044035du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044035d MOV ESP,EBP */
    s3_instruction(c, 0x1044035fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044035f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440360u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10440360 RET 0xc */
}
void fn_10440370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440370u, 1u, 0x55ull, 0x0ull);
    {   /* 10440370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440371 MOV EBP,ESP */
    s3_instruction(c, 0x10440373u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440373 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440375u, 5u, 0x1052eab868ull, 0x0ull);
    {   /* 10440375 PUSH 0x1052eab8 */
        uint32_t v_ = 0x1052eab8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044037au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044037a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440380u, 1u, 0x50ull, 0x0ull);
    {   /* 10440380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440381u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440381 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440388u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10440388 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1044038bu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1044038b MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1044038eu, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1044038e MOV dword ptr [EBP + -0x18],0x0 */
    s3_instruction(c, 0x10440395u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10440395 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044039cu, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 1044039c MOV dword ptr [EBP + -0x14],0x0 */
    s3_instruction(c, 0x104403a3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 104403a3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104403a6u, 1u, 0x50ull, 0x0ull);
    {   /* 104403a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403a7u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 104403a7 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104403aau, 5u, 0xffffd051e8ull, 0x0ull);
    {   /* 104403aa CALL 0x1043d400 */
        c->r[4] -= 4; wr32(c->r[4], 0x104403afu);
        CALL_FN(1043d400);
    }
    s3_verify_return(c, 0x104403afu);
    s3_instruction(c, 0x104403afu, 1u, 0x50ull, 0x0ull);
    {   /* 104403af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403b0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 104403b0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104403b3u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104403b3 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104403b5u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 104403b5 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104403b8u, 1u, 0x50ull, 0x0ull);
    {   /* 104403b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403b9u, 6u, 0x9092ffull, 0x0ull);
    {   /* 104403b9 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x104403bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104403bfu);
    s3_instruction(c, 0x104403bfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 104403bf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x104403c2u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 104403c2 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x104403c6u, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_104403da; }  /* 104403c6 JGE 0x104403da */
    s3_instruction(c, 0x104403c8u, 5u, 0x10544d4468ull, 0x0ull);
    {   /* 104403c8 PUSH 0x10544d44 */
        uint32_t v_ = 0x10544d44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403cdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 104403cd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104403d0u, 1u, 0x51ull, 0x0ull);
    {   /* 104403d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403d1u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104403d1 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104403d4u, 1u, 0x52ull, 0x0ull);
    {   /* 104403d4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403d5u, 5u, 0xd5f96e8ull, 0x0ull);
    {   /* 104403d5 CALL 0x10516370 */
        c->r[4] -= 4; wr32(c->r[4], 0x104403dau);
        recomp_call(c, 0x10516370u);
    }
    s3_verify_return(c, 0x104403dau);
L_104403da: ;
    s3_instruction(c, 0x104403dau, 2u, 0x6aull, 0x0ull);
    {   /* 104403da PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403dcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104403dc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104403dfu, 1u, 0x50ull, 0x0ull);
    {   /* 104403df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104403e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104403e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104403e3u, 5u, 0x2c8e8ull, 0x0ull);
    {   /* 104403e3 CALL 0x104406b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104403e8u);
        CALL_FN(104406b0);
    }
    s3_verify_return(c, 0x104403e8u);
    s3_instruction(c, 0x104403e8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104403e8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104403ebu, 3u, 0x1c983ull, 0x0ull);
    {   /* 104403eb OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104403eeu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104403ee MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104403f1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104403f1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104403f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 104403f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104403fbu, 5u, 0xffffcfe0e8ull, 0x0ull);
    {   /* 104403fb CALL 0x1043d3e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440400u);
        CALL_FN(1043d3e0);
    }
    s3_verify_return(c, 0x10440400u);
    s3_instruction(c, 0x10440400u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10440400 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440403u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440403 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440406u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440406 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1044040du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044040d MOV ESP,EBP */
    s3_instruction(c, 0x1044040fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044040f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440410u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10440410 RET 0x8 */
}
void fn_10440420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440420u, 1u, 0x55ull, 0x0ull);
    {   /* 10440420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440421u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440421 MOV EBP,ESP */
    s3_instruction(c, 0x10440423u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10440423 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10440426u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10440426 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10440429u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10440429 MOV dword ptr [EBP + -0xc],0x0 */
    s3_instruction(c, 0x10440430u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 10440430 MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x10440437u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 10440437 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044043au, 1u, 0x50ull, 0x0ull);
    {   /* 1044043a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044043bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1044043b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044043eu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1044043e MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10440440u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10440440 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440443u, 1u, 0x50ull, 0x0ull);
    {   /* 10440443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440444u, 3u, 0x2452ffull, 0x0ull);
    {   /* 10440444 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x10440447u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10440447u);
    s3_instruction(c, 0x10440447u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10440447 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1044044au, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1044044a CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x1044044eu, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_10440462; }  /* 1044044e JGE 0x10440462 */
    s3_instruction(c, 0x10440450u, 5u, 0x10544dc068ull, 0x0ull);
    {   /* 10440450 PUSH 0x10544dc0 */
        uint32_t v_ = 0x10544dc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440455u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10440455 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440458u, 1u, 0x51ull, 0x0ull);
    {   /* 10440458 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440459u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10440459 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044045cu, 1u, 0x52ull, 0x0ull);
    {   /* 1044045c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044045du, 5u, 0xd5f0ee8ull, 0x0ull);
    {   /* 1044045d CALL 0x10516370 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440462u);
        recomp_call(c, 0x10516370u);
    }
    s3_verify_return(c, 0x10440462u);
L_10440462: ;
    s3_instruction(c, 0x10440462u, 2u, 0x6aull, 0x0ull);
    {   /* 10440462 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440464u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10440464 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10440467u, 1u, 0x50ull, 0x0ull);
    {   /* 10440467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440468u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10440468 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044046bu, 5u, 0xffffe250e8ull, 0x0ull);
    {   /* 1044046b CALL 0x1043e6c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440470u);
        CALL_FN(1043e6c0);
    }
    s3_verify_return(c, 0x10440470u);
    s3_instruction(c, 0x10440470u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440470 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440473u, 3u, 0x1c983ull, 0x0ull);
    {   /* 10440473 OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440476u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10440476 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10440479u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10440479 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044047cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044047c MOV ESP,EBP */
    s3_instruction(c, 0x1044047eu, 1u, 0x5dull, 0x0ull);
    {   /* 1044047e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044047fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1044047f RET 0x4 */
}
void fn_10440490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440490u, 1u, 0x55ull, 0x0ull);
    {   /* 10440490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440491 MOV EBP,ESP */
    s3_instruction(c, 0x10440493u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440493 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440495u, 5u, 0x1052ead868ull, 0x0ull);
    {   /* 10440495 PUSH 0x1052ead8 */
        uint32_t v_ = 0x1052ead8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044049au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044049a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104404a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104404a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104404a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104404a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104404a8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104404a8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104404abu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104404ab MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104404aeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104404ae MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104404b5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104404b5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104404b8u, 5u, 0xffffe283e8ull, 0x0ull);
    {   /* 104404b8 CALL 0x1043e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x104404bdu);
        CALL_FN(1043e740);
    }
    s3_verify_return(c, 0x104404bdu);
    s3_instruction(c, 0x104404bdu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 104404bd MOVZX EAX,AL */
    s3_instruction(c, 0x104404c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 104404c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104404c2u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104404e1; }  /* 104404c2 JE 0x104404e1 */
    s3_instruction(c, 0x104404c4u, 1u, 0x51ull, 0x0ull);
    {   /* 104404c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104404c5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104404c5 MOV ECX,ESP */
    s3_instruction(c, 0x104404c7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104404c7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104404cau, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104404ca LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104404cdu, 1u, 0x52ull, 0x0ull);
    {   /* 104404cd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104404ceu, 5u, 0xfffff76de8ull, 0x0ull);
    {   /* 104404ce CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104404d3u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x104404d3u);
    s3_instruction(c, 0x104404d3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104404d3 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x104404d6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104404d6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104404d9u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104404d9 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104404dbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104404db MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104404deu, 3u, 0x452ffull, 0x0ull);
    {   /* 104404de CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x104404e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104404e1u);
L_104404e1: ;
    s3_instruction(c, 0x104404e1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104404e1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104404e4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104404e4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104404e6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104404e6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104404e9u, 3u, 0x852ffull, 0x0ull);
    {   /* 104404e9 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x104404ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104404ecu);
    s3_instruction(c, 0x104404ecu, 3u, 0xef4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffefu), (uint8_t)((uint8_t)c->r[0]));  /* 104404ec MOV byte ptr [EBP + -0x11],AL */
    s3_instruction(c, 0x104404efu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104404ef MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104404f6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104404f6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104404f9u, 5u, 0xffffe1f2e8ull, 0x0ull);
    {   /* 104404f9 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104404feu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x104404feu);
    s3_instruction(c, 0x104404feu, 3u, 0xef458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffefu))) & 0xffu);  /* 104404fe MOV AL,byte ptr [EBP + -0x11] */
    s3_instruction(c, 0x10440501u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440501 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440504u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440504 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1044050bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044050b MOV ESP,EBP */
    s3_instruction(c, 0x1044050du, 1u, 0x5dull, 0x0ull);
    {   /* 1044050d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044050eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1044050e RET 0x4 */
}
void fn_10440520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440520u, 1u, 0x55ull, 0x0ull);
    {   /* 10440520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440521 MOV EBP,ESP */
    s3_instruction(c, 0x10440523u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440523 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440525u, 5u, 0x1052eaf868ull, 0x0ull);
    {   /* 10440525 PUSH 0x1052eaf8 */
        uint32_t v_ = 0x1052eaf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044052au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044052a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440530u, 1u, 0x50ull, 0x0ull);
    {   /* 10440530 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440531u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440531 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440538u, 1u, 0x51ull, 0x0ull);
    {   /* 10440538 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440539u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10440539 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1044053cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1044053c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044053fu, 5u, 0xffffd0fce8ull, 0x0ull);
    {   /* 1044053f CALL 0x1043d640 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440544u);
        CALL_FN(1043d640);
    }
    s3_verify_return(c, 0x10440544u);
    s3_instruction(c, 0x10440544u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10440544 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044054bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1044054b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044054eu, 6u, 0x10544dd000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544dd0u));  /* 1044054e MOV dword ptr [EAX],0x10544dd0 */
    s3_instruction(c, 0x10440554u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10440554 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440557u, 7u, 0x441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x0u));  /* 10440557 MOV dword ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x1044055eu, 5u, 0x1054271c68ull, 0x0ull);
    {   /* 1044055e PUSH 0x1054271c */
        uint32_t v_ = 0x1054271cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440563u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10440563 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440566u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10440566 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10440569u, 5u, 0xffff4c72e8ull, 0x0ull);
    {   /* 10440569 CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044056eu);
        recomp_call(c, 0x104351e0u);
    }
    s3_verify_return(c, 0x1044056eu);
    s3_instruction(c, 0x1044056eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1044056e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440571u, 6u, 0xc42c766ull, 0x0ull);
    wr16((c->r[2] + 0xcu), (uint16_t)(0x0u));  /* 10440571 MOV word ptr [EDX + 0xc],0x0 */
    s3_instruction(c, 0x10440577u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440577 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044057eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1044057e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440581u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440581 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440584u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440584 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1044058bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044058b MOV ESP,EBP */
    s3_instruction(c, 0x1044058du, 1u, 0x5dull, 0x0ull);
    {   /* 1044058d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044058eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044058e RET */
}
void fn_10440590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440590u, 1u, 0x55ull, 0x0ull);
    {   /* 10440590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440591u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440591 MOV EBP,ESP */
    s3_instruction(c, 0x10440593u, 1u, 0x51ull, 0x0ull);
    {   /* 10440593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440594u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440594 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440597u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440597 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044059au, 6u, 0x10544dd000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544dd0u));  /* 1044059a MOV dword ptr [EAX],0x10544dd0 */
    s3_instruction(c, 0x104405a0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104405a0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104405a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104405a3 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104405a6u, 5u, 0xfffc17e5e8ull, 0x0ull);
    {   /* 104405a6 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104405abu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x104405abu);
    s3_instruction(c, 0x104405abu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104405ab MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104405aeu, 5u, 0xffffd0ade8ull, 0x0ull);
    {   /* 104405ae CALL 0x1043d660 */
        c->r[4] -= 4; wr32(c->r[4], 0x104405b3u);
        CALL_FN(1043d660);
    }
    s3_verify_return(c, 0x104405b3u);
    s3_instruction(c, 0x104405b3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104405b3 MOV ESP,EBP */
    s3_instruction(c, 0x104405b5u, 1u, 0x5dull, 0x0ull);
    {   /* 104405b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104405b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104405b6 RET */
}
void fn_104405c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104405c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104405c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104405c1 MOV EBP,ESP */
    s3_instruction(c, 0x104405c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104405c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405c5u, 5u, 0x1052eb1868ull, 0x0ull);
    {   /* 104405c5 PUSH 0x1052eb18 */
        uint32_t v_ = 0x1052eb18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104405ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104405d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104405d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104405d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104405d8u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 104405d8 SUB ESP,0x1c */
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
    s3_instruction(c, 0x104405dbu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 104405db MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x104405deu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104405de MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104405e5u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 104405e5 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104405e8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 104405e8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x104405ebu, 1u, 0x50ull, 0x0ull);
    {   /* 104405eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405ecu, 5u, 0x10544e0868ull, 0x0ull);
    {   /* 104405ec PUSH 0x10544e08 */
        uint32_t v_ = 0x10544e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405f1u, 1u, 0x51ull, 0x0ull);
    {   /* 104405f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104405f2 MOV ECX,ESP */
    s3_instruction(c, 0x104405f4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104405f4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104405f7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104405f7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104405fau, 1u, 0x52ull, 0x0ull);
    {   /* 104405fa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104405fbu, 5u, 0xfffff640e8ull, 0x0ull);
    {   /* 104405fb CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440600u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x10440600u);
    s3_instruction(c, 0x10440600u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 10440600 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x10440603u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10440603 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440606u, 5u, 0x155e8ull, 0x0ull);
    {   /* 10440606 CALL 0x10440760 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044060bu);
        CALL_FN(10440760);
    }
    s3_verify_return(c, 0x1044060bu);
    s3_instruction(c, 0x1044060bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1044060b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1044060eu, 3u, 0x8c083ull, 0x0ull);
    {   /* 1044060e ADD EAX,0x8 */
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
    s3_instruction(c, 0x10440611u, 1u, 0x50ull, 0x0ull);
    {   /* 10440611 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440612u, 5u, 0x10544df468ull, 0x0ull);
    {   /* 10440612 PUSH 0x10544df4 */
        uint32_t v_ = 0x10544df4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440617u, 1u, 0x51ull, 0x0ull);
    {   /* 10440617 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440618u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10440618 MOV ECX,ESP */
    s3_instruction(c, 0x1044061au, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 1044061a MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1044061du, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1044061d LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440620u, 1u, 0x52ull, 0x0ull);
    {   /* 10440620 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440621u, 5u, 0xfffff61ae8ull, 0x0ull);
    {   /* 10440621 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440626u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x10440626u);
    s3_instruction(c, 0x10440626u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 10440626 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x10440629u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10440629 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1044062cu, 5u, 0x5efe8ull, 0x0ull);
    {   /* 1044062c CALL 0x10440c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440631u);
        CALL_FN(10440c20);
    }
    s3_verify_return(c, 0x10440631u);
    s3_instruction(c, 0x10440631u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10440631 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440634u, 3u, 0xcc083ull, 0x0ull);
    {   /* 10440634 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x10440637u, 1u, 0x50ull, 0x0ull);
    {   /* 10440637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440638u, 5u, 0x10544ddc68ull, 0x0ull);
    {   /* 10440638 PUSH 0x10544ddc */
        uint32_t v_ = 0x10544ddcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044063du, 1u, 0x51ull, 0x0ull);
    {   /* 1044063d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044063eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1044063e MOV ECX,ESP */
    s3_instruction(c, 0x10440640u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 10440640 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x10440643u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10440643 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440646u, 1u, 0x52ull, 0x0ull);
    {   /* 10440646 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440647u, 5u, 0xfffff5f4e8ull, 0x0ull);
    {   /* 10440647 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044064cu);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x1044064cu);
    s3_instruction(c, 0x1044064cu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 1044064c MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x1044064fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1044064f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440652u, 5u, 0x6a9e8ull, 0x0ull);
    {   /* 10440652 CALL 0x10440d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440657u);
        CALL_FN(10440d00);
    }
    s3_verify_return(c, 0x10440657u);
    s3_instruction(c, 0x10440657u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440657 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044065eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1044065e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440661u, 5u, 0xffffe08ae8ull, 0x0ull);
    {   /* 10440661 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440666u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440666u);
    s3_instruction(c, 0x10440666u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440666 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440669u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440669 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10440670u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440670 MOV ESP,EBP */
    s3_instruction(c, 0x10440672u, 1u, 0x5dull, 0x0ull);
    {   /* 10440672 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440673u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10440673 RET 0x4 */
}
void fn_10440680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440680u, 1u, 0x55ull, 0x0ull);
    {   /* 10440680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440681 MOV EBP,ESP */
    s3_instruction(c, 0x10440683u, 1u, 0x51ull, 0x0ull);
    {   /* 10440683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440684u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440684 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440687u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10440687 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044068au, 5u, 0xffffff01e8ull, 0x0ull);
    {   /* 1044068a CALL 0x10440590 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044068fu);
        CALL_FN(10440590);
    }
    s3_verify_return(c, 0x1044068fu);
    s3_instruction(c, 0x1044068fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044068f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440692u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10440692 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440695u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104406a3; }  /* 10440695 JE 0x104406a3 */
    s3_instruction(c, 0x10440697u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10440697 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044069au, 1u, 0x51ull, 0x0ull);
    {   /* 1044069a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044069bu, 5u, 0xd6d26e8ull, 0x0ull);
    {   /* 1044069b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104406a0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104406a0u);
    s3_instruction(c, 0x104406a0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104406a0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_104406a3: ;
    s3_instruction(c, 0x104406a3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104406a3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104406a6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104406a6 MOV ESP,EBP */
    s3_instruction(c, 0x104406a8u, 1u, 0x5dull, 0x0ull);
    {   /* 104406a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104406a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104406a9 RET 0x4 */
}
void fn_104406b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104406b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104406b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104406b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104406b1 MOV EBP,ESP */
    s3_instruction(c, 0x104406b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104406b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104406b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104406b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104406b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104406b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104406bau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104406ba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104406bdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104406bd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104406bfu, 4u, 0xc55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xcu)));  /* 104406bf MOVZX EDX,byte ptr [EBP + 0xc] */
    s3_instruction(c, 0x104406c3u, 2u, 0xd285ull, 0x0ull);
    {   /* 104406c3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104406c5u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_104406cf; }  /* 104406c5 JE 0x104406cf */
    s3_instruction(c, 0x104406c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104406c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104406cau, 5u, 0x61e8ull, 0x0ull);
    {   /* 104406ca CALL 0x10440730 */
        c->r[4] -= 4; wr32(c->r[4], 0x104406cfu);
        CALL_FN(10440730);
    }
    s3_verify_return(c, 0x104406cfu);
L_104406cf: ;
    s3_instruction(c, 0x104406cfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104406cf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104406d2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104406d2 MOV ESP,EBP */
    s3_instruction(c, 0x104406d4u, 1u, 0x5dull, 0x0ull);
    {   /* 104406d4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104406d5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104406d5 RET 0x8 */
}
void fn_104406e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104406e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104406e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104406e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104406e1 MOV EBP,ESP */
    s3_instruction(c, 0x104406e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104406e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104406e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104406e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104406e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104406e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104406eau, 5u, 0x11e8ull, 0x0ull);
    {   /* 104406ea CALL 0x10440700 */
        c->r[4] -= 4; wr32(c->r[4], 0x104406efu);
        CALL_FN(10440700);
    }
    s3_verify_return(c, 0x104406efu);
    s3_instruction(c, 0x104406efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104406ef MOV ESP,EBP */
    s3_instruction(c, 0x104406f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104406f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104406f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104406f2 RET */
}
void fn_10440700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440700u, 1u, 0x55ull, 0x0ull);
    {   /* 10440700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440701 MOV EBP,ESP */
    s3_instruction(c, 0x10440703u, 1u, 0x51ull, 0x0ull);
    {   /* 10440703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440704u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440704 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440707u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440707 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044070au, 3u, 0x3883ull, 0x0ull);
    {   /* 1044070a CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x1044070du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044071f; }  /* 1044070d JE 0x1044071f */
    s3_instruction(c, 0x1044070fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044070f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440712u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10440712 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10440714u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440714 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440717u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10440717 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10440719u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 10440719 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1044071bu, 1u, 0x51ull, 0x0ull);
    {   /* 1044071b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044071cu, 3u, 0x852ffull, 0x0ull);
    {   /* 1044071c CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1044071fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1044071fu);
L_1044071f: ;
    s3_instruction(c, 0x1044071fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044071f MOV ESP,EBP */
    s3_instruction(c, 0x10440721u, 1u, 0x5dull, 0x0ull);
    {   /* 10440721 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440722u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440722 RET */
}
void fn_10440730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440730u, 1u, 0x55ull, 0x0ull);
    {   /* 10440730 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440731u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440731 MOV EBP,ESP */
    s3_instruction(c, 0x10440733u, 1u, 0x51ull, 0x0ull);
    {   /* 10440733 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440734u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440734 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440737u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440737 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044073au, 3u, 0x3883ull, 0x0ull);
    {   /* 1044073a CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x1044073du, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044074f; }  /* 1044073d JE 0x1044074f */
    s3_instruction(c, 0x1044073fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044073f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440742u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10440742 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10440744u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440744 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440747u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10440747 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10440749u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 10440749 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x1044074bu, 1u, 0x51ull, 0x0ull);
    {   /* 1044074b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044074cu, 3u, 0x452ffull, 0x0ull);
    {   /* 1044074c CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1044074fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1044074fu);
L_1044074f: ;
    s3_instruction(c, 0x1044074fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044074f MOV ESP,EBP */
    s3_instruction(c, 0x10440751u, 1u, 0x5dull, 0x0ull);
    {   /* 10440751 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440752u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440752 RET */
}
void fn_10440760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440760u, 1u, 0x55ull, 0x0ull);
    {   /* 10440760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440761 MOV EBP,ESP */
    s3_instruction(c, 0x10440763u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440763 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440765u, 5u, 0x1052eb4068ull, 0x0ull);
    {   /* 10440765 PUSH 0x1052eb40 */
        uint32_t v_ = 0x1052eb40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044076au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044076a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440770u, 1u, 0x50ull, 0x0ull);
    {   /* 10440770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440771u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440771 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440778u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10440778 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1044077bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1044077b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1044077eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1044077e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440785u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440785 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440788u, 5u, 0xfffc15c3e8ull, 0x0ull);
    {   /* 10440788 CALL 0x10401d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044078du);
        recomp_call(c, 0x10401d50u);
    }
    s3_verify_return(c, 0x1044078du);
    s3_instruction(c, 0x1044078du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1044078d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10440791u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 10440791 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440794u, 1u, 0x50ull, 0x0ull);
    {   /* 10440794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440795u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10440795 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440798u, 1u, 0x51ull, 0x0ull);
    {   /* 10440798 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440799u, 1u, 0x51ull, 0x0ull);
    {   /* 10440799 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044079au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1044079a MOV ECX,ESP */
    s3_instruction(c, 0x1044079cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 1044079c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1044079fu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1044079f LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104407a2u, 1u, 0x52ull, 0x0ull);
    {   /* 104407a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104407a3u, 5u, 0xfffff498e8ull, 0x0ull);
    {   /* 104407a3 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x104407a8u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x104407a8u);
    s3_instruction(c, 0x104407a8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 104407a8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x104407abu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104407ab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104407aeu, 5u, 0x6de8ull, 0x0ull);
    {   /* 104407ae CALL 0x10440820 */
        c->r[4] -= 4; wr32(c->r[4], 0x104407b3u);
        CALL_FN(10440820);
    }
    s3_verify_return(c, 0x104407b3u);
    s3_instruction(c, 0x104407b3u, 3u, 0xe34588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe3u), (uint8_t)((uint8_t)c->r[0]));  /* 104407b3 MOV byte ptr [EBP + -0x1d],AL */
    s3_instruction(c, 0x104407b6u, 4u, 0xe345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe3u)));  /* 104407b6 MOVZX EAX,byte ptr [EBP + -0x1d] */
    s3_instruction(c, 0x104407bau, 2u, 0xc085ull, 0x0ull);
    {   /* 104407ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104407bcu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104407f0; }  /* 104407bc JE 0x104407f0 */
    s3_instruction(c, 0x104407beu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104407be MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104407c1u, 1u, 0x51ull, 0x0ull);
    {   /* 104407c1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104407c2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104407c2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104407c5u, 5u, 0xfffc16b6e8ull, 0x0ull);
    {   /* 104407c5 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104407cau);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x104407cau);
    s3_instruction(c, 0x104407cau, 1u, 0x50ull, 0x0ull);
    {   /* 104407ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104407cbu, 5u, 0x12e0e8ull, 0x0ull);
    {   /* 104407cb CALL 0x10441ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104407d0u);
        CALL_FN(10441ab0);
    }
    s3_verify_return(c, 0x104407d0u);
    s3_instruction(c, 0x104407d0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104407d0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104407d3u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104407d3 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104407d7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104407d7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104407dau, 5u, 0xfffc15b1e8ull, 0x0ull);
    {   /* 104407da CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104407dfu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x104407dfu);
    s3_instruction(c, 0x104407dfu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104407df MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104407e6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104407e6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104407e9u, 5u, 0xffffdf02e8ull, 0x0ull);
    {   /* 104407e9 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104407eeu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x104407eeu);
    s3_instruction(c, 0x104407eeu, 2u, 0x1bebull, 0x0ull);
    goto L_1044080b;  /* 104407ee JMP 0x1044080b */
L_104407f0: ;
    s3_instruction(c, 0x104407f0u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104407f0 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104407f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104407f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104407f7u, 5u, 0xfffc1594e8ull, 0x0ull);
    {   /* 104407f7 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104407fcu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x104407fcu);
    s3_instruction(c, 0x104407fcu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104407fc MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440803u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440803 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440806u, 5u, 0xffffdee5e8ull, 0x0ull);
    {   /* 10440806 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044080bu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1044080bu);
L_1044080b: ;
    s3_instruction(c, 0x1044080bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044080b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044080eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1044080e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10440815u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440815 MOV ESP,EBP */
    s3_instruction(c, 0x10440817u, 1u, 0x5dull, 0x0ull);
    {   /* 10440817 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440818u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10440818 RET 0xc */
}
void fn_10440820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440820u, 1u, 0x55ull, 0x0ull);
    {   /* 10440820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440821 MOV EBP,ESP */
    s3_instruction(c, 0x10440823u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440823 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440825u, 5u, 0x1052eb7868ull, 0x0ull);
    {   /* 10440825 PUSH 0x1052eb78 */
        uint32_t v_ = 0x1052eb78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044082au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044082a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440830u, 1u, 0x50ull, 0x0ull);
    {   /* 10440830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440831u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440831 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440838u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 10440838 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x1044083bu, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 1044083b MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x1044083eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1044083e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440845u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440845 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440848u, 5u, 0x3c3e8ull, 0x0ull);
    {   /* 10440848 CALL 0x10440c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044084du);
        CALL_FN(10440c10);
    }
    s3_verify_return(c, 0x1044084du);
    s3_instruction(c, 0x1044084du, 3u, 0x3883ull, 0x0ull);
    {   /* 1044084d CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10440850u, 6u, 0xe9840full, 0x0ull);
    if (c->eflags_zf) { goto L_1044093f; }  /* 10440850 JE 0x1044093f */
    s3_instruction(c, 0x10440856u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 10440856 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x1044085au, 6u, 0xdf840full, 0x0ull);
    if (c->eflags_zf) { goto L_1044093f; }  /* 1044085a JE 0x1044093f */
    s3_instruction(c, 0x10440860u, 1u, 0x51ull, 0x0ull);
    {   /* 10440860 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440861u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10440861 MOV ECX,ESP */
    s3_instruction(c, 0x10440863u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10440863 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x10440866u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10440866 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440869u, 1u, 0x50ull, 0x0ull);
    {   /* 10440869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044086au, 5u, 0xffffcae1e8ull, 0x0ull);
    {   /* 1044086a CALL 0x1043d350 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044086fu);
        CALL_FN(1043d350);
    }
    s3_verify_return(c, 0x1044086fu);
    s3_instruction(c, 0x1044086fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 1044086f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x10440872u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 10440872 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10440875u, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 10440875 MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x10440878u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10440878 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1044087cu, 3u, 0xf0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 1044087c LEA EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044087fu, 1u, 0x52ull, 0x0ull);
    {   /* 1044087f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440880u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440880 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440883u, 5u, 0xffffde88e8ull, 0x0ull);
    {   /* 10440883 CALL 0x1043e710 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440888u);
        CALL_FN(1043e710);
    }
    s3_verify_return(c, 0x10440888u);
    s3_instruction(c, 0x10440888u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440888 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044088cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1044088c MOV ECX,EAX */
    s3_instruction(c, 0x1044088eu, 5u, 0xffffc8ade8ull, 0x0ull);
    {   /* 1044088e CALL 0x1043d140 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440893u);
        CALL_FN(1043d140);
    }
    s3_verify_return(c, 0x10440893u);
    s3_instruction(c, 0x10440893u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 10440893 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x10440896u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10440896 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1044089au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1044089a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044089du, 5u, 0xffffde9ee8ull, 0x0ull);
    {   /* 1044089d CALL 0x1043e740 */
        c->r[4] -= 4; wr32(c->r[4], 0x104408a2u);
        CALL_FN(1043e740);
    }
    s3_verify_return(c, 0x104408a2u);
    s3_instruction(c, 0x104408a2u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 104408a2 MOVZX EAX,AL */
    s3_instruction(c, 0x104408a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 104408a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104408a7u, 6u, 0x86840full, 0x0ull);
    if (c->eflags_zf) { goto L_10440933; }  /* 104408a7 JE 0x10440933 */
    s3_instruction(c, 0x104408adu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 104408ad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104408b0u, 1u, 0x51ull, 0x0ull);
    {   /* 104408b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104408b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 104408b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104408b4u, 5u, 0xffffde57e8ull, 0x0ull);
    {   /* 104408b4 CALL 0x1043e710 */
        c->r[4] -= 4; wr32(c->r[4], 0x104408b9u);
        CALL_FN(1043e710);
    }
    s3_verify_return(c, 0x104408b9u);
    s3_instruction(c, 0x104408b9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 104408b9 MOV ECX,EAX */
    s3_instruction(c, 0x104408bbu, 5u, 0xb0e8ull, 0x0ull);
    {   /* 104408bb CALL 0x10440970 */
        c->r[4] -= 4; wr32(c->r[4], 0x104408c0u);
        CALL_FN(10440970);
    }
    s3_verify_return(c, 0x104408c0u);
    s3_instruction(c, 0x104408c0u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 104408c0 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x104408c3u, 3u, 0xbc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffbcu));  /* 104408c3 MOV EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x104408c6u, 3u, 0xb85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[2]));  /* 104408c6 MOV dword ptr [EBP + -0x48],EDX */
    s3_instruction(c, 0x104408c9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104408c9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104408cdu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 104408cd MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x104408d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104408d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104408d1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104408d1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104408d4u, 5u, 0x197e8ull, 0x0ull);
    {   /* 104408d4 CALL 0x10440a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104408d9u);
        CALL_FN(10440a70);
    }
    s3_verify_return(c, 0x104408d9u);
    s3_instruction(c, 0x104408d9u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 104408d9 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x104408dcu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 104408dc MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x104408dfu, 3u, 0xb04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[1]));  /* 104408df MOV dword ptr [EBP + -0x50],ECX */
    s3_instruction(c, 0x104408e2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 104408e2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x104408e6u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 104408e6 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x104408e9u, 5u, 0xf2e8ull, 0x0ull);
    {   /* 104408e9 CALL 0x104409e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104408eeu);
        CALL_FN(104409e0);
    }
    s3_verify_return(c, 0x104408eeu);
    s3_instruction(c, 0x104408eeu, 1u, 0x50ull, 0x0ull);
    {   /* 104408ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104408efu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104408ef MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104408f2u, 5u, 0xffff4979e8ull, 0x0ull);
    {   /* 104408f2 CALL 0x10435270 */
        c->r[4] -= 4; wr32(c->r[4], 0x104408f7u);
        recomp_call(c, 0x10435270u);
    }
    s3_verify_return(c, 0x104408f7u);
    s3_instruction(c, 0x104408f7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 104408f7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x104408fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104408fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104408feu, 5u, 0xffffcadde8ull, 0x0ull);
    {   /* 104408fe CALL 0x1043d3e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440903u);
        CALL_FN(1043d3e0);
    }
    s3_verify_return(c, 0x10440903u);
    s3_instruction(c, 0x10440903u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10440903 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10440907u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10440907 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1044090au, 5u, 0xffffdd71e8ull, 0x0ull);
    {   /* 1044090a CALL 0x1043e680 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044090fu);
        CALL_FN(1043e680);
    }
    s3_verify_return(c, 0x1044090fu);
    s3_instruction(c, 0x1044090fu, 4u, 0x1d345c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffd3u), (uint8_t)(0x1u));  /* 1044090f MOV byte ptr [EBP + -0x2d],0x1 */
    s3_instruction(c, 0x10440913u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440913 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440917u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440917 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044091au, 5u, 0xffffddd1e8ull, 0x0ull);
    {   /* 1044091a CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044091fu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1044091fu);
    s3_instruction(c, 0x1044091fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1044091f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440926u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440926 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440929u, 5u, 0xffffddc2e8ull, 0x0ull);
    {   /* 10440929 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044092eu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1044092eu);
    s3_instruction(c, 0x1044092eu, 3u, 0xd3458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffd3u))) & 0xffu);  /* 1044092e MOV AL,byte ptr [EBP + -0x2d] */
    s3_instruction(c, 0x10440931u, 2u, 0x22ebull, 0x0ull);
    goto L_10440955;  /* 10440931 JMP 0x10440955 */
L_10440933: ;
    s3_instruction(c, 0x10440933u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440933 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440937u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440937 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044093au, 5u, 0xffffddb1e8ull, 0x0ull);
    {   /* 1044093a CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044093fu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x1044093fu);
L_1044093f: ;
    s3_instruction(c, 0x1044093fu, 4u, 0xd245c6ull, 0x0ull);
    wr8((c->r[5] + 0xffffffd2u), (uint8_t)(0x0u));  /* 1044093f MOV byte ptr [EBP + -0x2e],0x0 */
    s3_instruction(c, 0x10440943u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440943 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044094au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1044094a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044094du, 5u, 0xffffdd9ee8ull, 0x0ull);
    {   /* 1044094d CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440952u);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440952u);
    s3_instruction(c, 0x10440952u, 3u, 0xd2458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffd2u))) & 0xffu);  /* 10440952 MOV AL,byte ptr [EBP + -0x2e] */
L_10440955: ;
    s3_instruction(c, 0x10440955u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440955 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440958u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440958 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1044095fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044095f MOV ESP,EBP */
    s3_instruction(c, 0x10440961u, 1u, 0x5dull, 0x0ull);
    {   /* 10440961 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440962u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10440962 RET 0xc */
}
void fn_10440970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440970u, 1u, 0x55ull, 0x0ull);
    {   /* 10440970 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440971u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440971 MOV EBP,ESP */
    s3_instruction(c, 0x10440973u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 10440973 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x10440976u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10440976 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x10440979u, 7u, 0xe445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x0u));  /* 10440979 MOV dword ptr [EBP + -0x1c],0x0 */
    s3_instruction(c, 0x10440980u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 10440980 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440983u, 1u, 0x50ull, 0x0ull);
    {   /* 10440983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440984u, 6u, 0x105422ac15ffull, 0x0ull);
    {   /* 10440984 CALL dword ptr [0x105422ac] */
        uint32_t t_ = rd32(0x105422acu);
        c->r[4] -= 4; wr32(c->r[4], 0x1044098au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1044098au);
    s3_instruction(c, 0x1044098au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1044098a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044098du, 1u, 0x51ull, 0x0ull);
    {   /* 1044098d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044098eu, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 1044098e MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440991u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10440991 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10440993u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10440993 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440996u, 1u, 0x51ull, 0x0ull);
    {   /* 10440996 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440997u, 3u, 0x2050ffull, 0x0ull);
    {   /* 10440997 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x1044099au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1044099au);
    s3_instruction(c, 0x1044099au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1044099a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1044099du, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 1044099d CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x104409a1u, 2u, 0x127dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_104409b5; }  /* 104409a1 JGE 0x104409b5 */
    s3_instruction(c, 0x104409a3u, 5u, 0x10544d4468ull, 0x0ull);
    {   /* 104409a3 PUSH 0x10544d44 */
        uint32_t v_ = 0x10544d44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104409a8u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104409a8 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104409abu, 1u, 0x52ull, 0x0ull);
    {   /* 104409ab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104409acu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104409ac MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104409afu, 1u, 0x50ull, 0x0ull);
    {   /* 104409af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104409b0u, 5u, 0xd59bbe8ull, 0x0ull);
    {   /* 104409b0 CALL 0x10516370 */
        c->r[4] -= 4; wr32(c->r[4], 0x104409b5u);
        recomp_call(c, 0x10516370u);
    }
    s3_verify_return(c, 0x104409b5u);
L_104409b5: ;
    s3_instruction(c, 0x104409b5u, 2u, 0x6aull, 0x0ull);
    {   /* 104409b5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104409b7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 104409b7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104409bau, 1u, 0x51ull, 0x0ull);
    {   /* 104409ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104409bbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104409bb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104409beu, 5u, 0x4de8ull, 0x0ull);
    {   /* 104409be CALL 0x10440a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104409c3u);
        CALL_FN(10440a10);
    }
    s3_verify_return(c, 0x104409c3u);
    s3_instruction(c, 0x104409c3u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 104409c3 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104409c6u, 3u, 0x1ca83ull, 0x0ull);
    {   /* 104409c6 OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104409c9u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 104409c9 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x104409ccu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104409cc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104409cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104409cf MOV ESP,EBP */
    s3_instruction(c, 0x104409d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104409d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104409d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104409d2 RET 0x4 */
}
void fn_104409e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104409e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104409e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104409e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104409e1 MOV EBP,ESP */
    s3_instruction(c, 0x104409e3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104409e3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104409e6u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104409e6 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104409e9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104409e9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104409ecu, 3u, 0x3883ull, 0x0ull);
    {   /* 104409ec CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104409efu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10440a02; }  /* 104409ef JE 0x10440a02 */
    s3_instruction(c, 0x104409f1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104409f1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104409f4u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 104409f4 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x104409f6u, 5u, 0xffffcb35e8ull, 0x0ull);
    {   /* 104409f6 CALL 0x1043d530 */
        c->r[4] -= 4; wr32(c->r[4], 0x104409fbu);
        CALL_FN(1043d530);
    }
    s3_verify_return(c, 0x104409fbu);
    s3_instruction(c, 0x104409fbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104409fb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104409fdu, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 104409fd MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x10440a00u, 2u, 0x7ebull, 0x0ull);
    goto L_10440a09;  /* 10440a00 JMP 0x10440a09 */
L_10440a02: ;
    s3_instruction(c, 0x10440a02u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 10440a02 MOV dword ptr [EBP + -0x8],0x0 */
L_10440a09: ;
    s3_instruction(c, 0x10440a09u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10440a09 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10440a0cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440a0c MOV ESP,EBP */
    s3_instruction(c, 0x10440a0eu, 1u, 0x5dull, 0x0ull);
    {   /* 10440a0e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440a0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440a0f RET */
}
void fn_10440a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440a10u, 1u, 0x55ull, 0x0ull);
    {   /* 10440a10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440a11 MOV EBP,ESP */
    s3_instruction(c, 0x10440a13u, 1u, 0x51ull, 0x0ull);
    {   /* 10440a13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440a14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440a17u, 4u, 0xc45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xcu)));  /* 10440a17 MOVZX EAX,byte ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440a1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 10440a1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440a1du, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10440a42; }  /* 10440a1d JE 0x10440a42 */
    s3_instruction(c, 0x10440a1fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10440a1f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440a22u, 1u, 0x51ull, 0x0ull);
    {   /* 10440a22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a23u, 6u, 0x105422ac15ffull, 0x0ull);
    {   /* 10440a23 CALL dword ptr [0x105422ac] */
        uint32_t t_ = rd32(0x105422acu);
        c->r[4] -= 4; wr32(c->r[4], 0x10440a29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10440a29u);
    s3_instruction(c, 0x10440a29u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10440a29 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440a2cu, 1u, 0x52ull, 0x0ull);
    {   /* 10440a2c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a2du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440a2d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440a30u, 1u, 0x50ull, 0x0ull);
    {   /* 10440a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a31u, 6u, 0x105422a815ffull, 0x0ull);
    {   /* 10440a31 CALL dword ptr [0x105422a8] */
        uint32_t t_ = rd32(0x105422a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x10440a37u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10440a37u);
    s3_instruction(c, 0x10440a37u, 1u, 0x50ull, 0x0ull);
    {   /* 10440a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a38u, 5u, 0xffffdc63e8ull, 0x0ull);
    {   /* 10440a38 CALL 0x1043e6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440a3du);
        CALL_FN(1043e6a0);
    }
    s3_verify_return(c, 0x10440a3du);
    s3_instruction(c, 0x10440a3du, 3u, 0x4c483ull, 0x0ull);
    {   /* 10440a3d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10440a40u, 2u, 0x24ebull, 0x0ull);
    goto L_10440a66;  /* 10440a40 JMP 0x10440a66 */
L_10440a42: ;
    s3_instruction(c, 0x10440a42u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10440a42 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440a45u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10440a45 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440a48u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10440a48 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10440a4au, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 10440a4a MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x10440a4cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 10440a4c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10440a4fu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 10440a4f MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10440a52u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10440a52 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10440a55u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10440a55 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10440a58u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 10440a58 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10440a5bu, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 10440a5b MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x10440a5eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10440a5e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440a61u, 5u, 0x2c766ull, 0x0ull);
    wr16(c->r[2], (uint16_t)(0x0u));  /* 10440a61 MOV word ptr [EDX],0x0 */
L_10440a66: ;
    s3_instruction(c, 0x10440a66u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440a66 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440a69u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440a69 MOV ESP,EBP */
    s3_instruction(c, 0x10440a6bu, 1u, 0x5dull, 0x0ull);
    {   /* 10440a6b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440a6cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10440a6c RET 0x8 */
}
void fn_10440a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10440a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440a71 MOV EBP,ESP */
    s3_instruction(c, 0x10440a73u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440a73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a75u, 5u, 0x1052eb9868ull, 0x0ull);
    {   /* 10440a75 PUSH 0x1052eb98 */
        uint32_t v_ = 0x1052eb98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10440a7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440a80u, 1u, 0x50ull, 0x0ull);
    {   /* 10440a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440a81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440a81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440a88u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10440a88 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10440a8bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10440a8b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x10440a8eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10440a8e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440a91u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10440a91 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x10440a97u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10440a97 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440a9au, 3u, 0x11b70full, 0x0ull);
    c->r[2] = (uint32_t)(rd16(c->r[1]));  /* 10440a9a MOVZX EDX,word ptr [ECX] */
    s3_instruction(c, 0x10440a9du, 3u, 0x8fa83ull, 0x0ull);
    {   /* 10440a9d CMP EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440aa0u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10440ab3; }  /* 10440aa0 JNE 0x10440ab3 */
    s3_instruction(c, 0x10440aa2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10440aa2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440aa5u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 10440aa5 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10440aa8u, 1u, 0x51ull, 0x0ull);
    {   /* 10440aa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440aa9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10440aa9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440aacu, 5u, 0x4fe8ull, 0x0ull);
    {   /* 10440aac CALL 0x10440b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440ab1u);
        CALL_FN(10440b00);
    }
    s3_verify_return(c, 0x10440ab1u);
    s3_instruction(c, 0x10440ab1u, 2u, 0x38ebull, 0x0ull);
    goto L_10440aeb;  /* 10440ab1 JMP 0x10440aeb */
L_10440ab3: ;
    s3_instruction(c, 0x10440ab3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10440ab3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440ab6u, 5u, 0xe5e8ull, 0x0ull);
    {   /* 10440ab6 CALL 0x10440ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440abbu);
        CALL_FN(10440ba0);
    }
    s3_verify_return(c, 0x10440abbu);
    s3_instruction(c, 0x10440abbu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10440abb MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440ac2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10440ac2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440ac5u, 1u, 0x52ull, 0x0ull);
    {   /* 10440ac5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ac6u, 2u, 0x86aull, 0x0ull);
    {   /* 10440ac6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ac8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10440ac8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440acbu, 5u, 0xf0e8ull, 0x0ull);
    {   /* 10440acb CALL 0x10440bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440ad0u);
        CALL_FN(10440bc0);
    }
    s3_verify_return(c, 0x10440ad0u);
    s3_instruction(c, 0x10440ad0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10440ad0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10440ad3u, 1u, 0x50ull, 0x0ull);
    {   /* 10440ad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ad4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10440ad4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440ad7u, 5u, 0x24e8ull, 0x0ull);
    {   /* 10440ad7 CALL 0x10440b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440adcu);
        CALL_FN(10440b00);
    }
    s3_verify_return(c, 0x10440adcu);
    s3_instruction(c, 0x10440adcu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440adc MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440ae3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10440ae3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440ae6u, 5u, 0xffffdb95e8ull, 0x0ull);
    {   /* 10440ae6 CALL 0x1043e680 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440aebu);
        CALL_FN(1043e680);
    }
    s3_verify_return(c, 0x10440aebu);
L_10440aeb: ;
    s3_instruction(c, 0x10440aebu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10440aeb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10440aeeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440aee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440af1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440af1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10440af8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440af8 MOV ESP,EBP */
    s3_instruction(c, 0x10440afau, 1u, 0x5dull, 0x0ull);
    {   /* 10440afa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440afbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10440afb RET 0x4 */
}
void fn_10440b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440b00u, 1u, 0x55ull, 0x0ull);
    {   /* 10440b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440b01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440b01 MOV EBP,ESP */
    s3_instruction(c, 0x10440b03u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440b03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440b05u, 5u, 0x1052ebbb68ull, 0x0ull);
    {   /* 10440b05 PUSH 0x1052ebbb */
        uint32_t v_ = 0x1052ebbbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440b0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10440b0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440b10u, 1u, 0x50ull, 0x0ull);
    {   /* 10440b10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440b11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440b11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440b18u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10440b18 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10440b1bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10440b1b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10440b1eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10440b1e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440b21u, 5u, 0xffffc90ae8ull, 0x0ull);
    {   /* 10440b21 CALL 0x1043d430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440b26u);
        CALL_FN(1043d430);
    }
    s3_verify_return(c, 0x10440b26u);
    s3_instruction(c, 0x10440b26u, 2u, 0xc6aull, 0x0ull);
    {   /* 10440b26 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440b28u, 5u, 0xffffca13e8ull, 0x0ull);
    {   /* 10440b28 CALL 0x1043d540 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440b2du);
        CALL_FN(1043d540);
    }
    s3_verify_return(c, 0x10440b2du);
    s3_instruction(c, 0x10440b2du, 3u, 0x4c483ull, 0x0ull);
    {   /* 10440b2d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10440b30u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10440b30 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10440b33u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10440b33 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440b3au, 4u, 0xec7d83ull, 0x0ull);
    {   /* 10440b3a CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x10440b3eu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10440b51; }  /* 10440b3e JE 0x10440b51 */
    s3_instruction(c, 0x10440b40u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10440b40 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440b43u, 1u, 0x50ull, 0x0ull);
    {   /* 10440b43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440b44u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10440b44 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10440b47u, 5u, 0xffffc914e8ull, 0x0ull);
    {   /* 10440b47 CALL 0x1043d460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440b4cu);
        CALL_FN(1043d460);
    }
    s3_verify_return(c, 0x10440b4cu);
    s3_instruction(c, 0x10440b4cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10440b4c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10440b4fu, 2u, 0x7ebull, 0x0ull);
    goto L_10440b58;  /* 10440b4f JMP 0x10440b58 */
L_10440b51: ;
    s3_instruction(c, 0x10440b51u, 7u, 0xe445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x0u));  /* 10440b51 MOV dword ptr [EBP + -0x1c],0x0 */
L_10440b58: ;
    s3_instruction(c, 0x10440b58u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10440b58 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10440b5bu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10440b5b MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10440b5eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440b5e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440b65u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10440b65 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440b68u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10440b68 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440b6bu, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 10440b6b MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x10440b6du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10440b6d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440b70u, 3u, 0x3983ull, 0x0ull);
    {   /* 10440b70 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x10440b73u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10440b7f; }  /* 10440b73 JNE 0x10440b7f */
    s3_instruction(c, 0x10440b75u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 10440b75 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440b7au, 5u, 0xd57e1e8ull, 0x0ull);
    {   /* 10440b7a CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440b7fu);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x10440b7fu);
L_10440b7f: ;
    s3_instruction(c, 0x10440b7fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10440b7f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440b82u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440b82 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440b85u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440b85 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10440b8cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440b8c MOV ESP,EBP */
    s3_instruction(c, 0x10440b8eu, 1u, 0x5dull, 0x0ull);
    {   /* 10440b8e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440b8fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10440b8f RET 0x4 */
}
void fn_10440ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440ba0u, 1u, 0x55ull, 0x0ull);
    {   /* 10440ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ba1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440ba1 MOV EBP,ESP */
    s3_instruction(c, 0x10440ba3u, 1u, 0x51ull, 0x0ull);
    {   /* 10440ba3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ba4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440ba4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440ba7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440ba7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440baau, 1u, 0x50ull, 0x0ull);
    {   /* 10440baa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440babu, 6u, 0x105422ac15ffull, 0x0ull);
    {   /* 10440bab CALL dword ptr [0x105422ac] */
        uint32_t t_ = rd32(0x105422acu);
        c->r[4] -= 4; wr32(c->r[4], 0x10440bb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10440bb1u);
    s3_instruction(c, 0x10440bb1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440bb1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440bb4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440bb4 MOV ESP,EBP */
    s3_instruction(c, 0x10440bb6u, 1u, 0x5dull, 0x0ull);
    {   /* 10440bb6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440bb7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440bb7 RET */
}
void fn_10440bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440bc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10440bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440bc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440bc1 MOV EBP,ESP */
    s3_instruction(c, 0x10440bc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10440bc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440bc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440bc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440bc7u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 10440bc7 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x10440bcbu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10440bd3; }  /* 10440bcb JNE 0x10440bd3 */
    s3_instruction(c, 0x10440bcdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440bcd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440bd0u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 10440bd0 MOV dword ptr [EBP + 0xc],EAX */
L_10440bd3: ;
    s3_instruction(c, 0x10440bd3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10440bd3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440bd6u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 10440bd6 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440bd9u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10440be9; }  /* 10440bd9 JNE 0x10440be9 */
    s3_instruction(c, 0x10440bdbu, 4u, 0x855b70full, 0x0ull);
    c->r[2] = (uint32_t)(rd16((c->r[5] + 0x8u)));  /* 10440bdb MOVZX EDX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440bdfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440bdf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440be2u, 3u, 0x8b70full, 0x0ull);
    c->r[1] = (uint32_t)(rd16(c->r[0]));  /* 10440be2 MOVZX ECX,word ptr [EAX] */
    s3_instruction(c, 0x10440be5u, 2u, 0xd13bull, 0x0ull);
    {   /* 10440be5 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440be7u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10440c07; }  /* 10440be7 JE 0x10440c07 */
L_10440be9: ;
    s3_instruction(c, 0x10440be9u, 4u, 0x8558b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 10440be9 MOV DX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440bedu, 1u, 0x52ull, 0x0ull);
    {   /* 10440bed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440beeu, 2u, 0x6aull, 0x0ull);
    {   /* 10440bee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440bf0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10440bf0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440bf3u, 1u, 0x50ull, 0x0ull);
    {   /* 10440bf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440bf4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10440bf4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440bf7u, 1u, 0x51ull, 0x0ull);
    {   /* 10440bf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440bf8u, 6u, 0x105422a415ffull, 0x0ull);
    {   /* 10440bf8 CALL dword ptr [0x105422a4] */
        uint32_t t_ = rd32(0x105422a4u);
        c->r[4] -= 4; wr32(c->r[4], 0x10440bfeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10440bfeu);
    s3_instruction(c, 0x10440bfeu, 1u, 0x50ull, 0x0ull);
    {   /* 10440bfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440bffu, 5u, 0xffffda9ce8ull, 0x0ull);
    {   /* 10440bff CALL 0x1043e6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440c04u);
        CALL_FN(1043e6a0);
    }
    s3_verify_return(c, 0x10440c04u);
    s3_instruction(c, 0x10440c04u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10440c04 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_10440c07: ;
    s3_instruction(c, 0x10440c07u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440c07 MOV ESP,EBP */
    s3_instruction(c, 0x10440c09u, 1u, 0x5dull, 0x0ull);
    {   /* 10440c09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440c0au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10440c0a RET 0x8 */
}
void fn_10440c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440c10u, 1u, 0x55ull, 0x0ull);
    {   /* 10440c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440c11 MOV EBP,ESP */
    s3_instruction(c, 0x10440c13u, 1u, 0x51ull, 0x0ull);
    {   /* 10440c13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10440c14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10440c17u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440c17 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440c1au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440c1a MOV ESP,EBP */
    s3_instruction(c, 0x10440c1cu, 1u, 0x5dull, 0x0ull);
    {   /* 10440c1c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440c1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440c1d RET */
}
void fn_10440c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440c20u, 1u, 0x55ull, 0x0ull);
    {   /* 10440c20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440c21 MOV EBP,ESP */
    s3_instruction(c, 0x10440c23u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440c23 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c25u, 5u, 0x1052ebe068ull, 0x0ull);
    {   /* 10440c25 PUSH 0x1052ebe0 */
        uint32_t v_ = 0x1052ebe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c2au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10440c2a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440c30u, 1u, 0x50ull, 0x0ull);
    {   /* 10440c30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c31u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440c31 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440c38u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10440c38 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10440c3bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10440c3b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10440c3eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10440c3e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440c45u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440c45 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440c48u, 5u, 0xfffc1103e8ull, 0x0ull);
    {   /* 10440c48 CALL 0x10401d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440c4du);
        recomp_call(c, 0x10401d50u);
    }
    s3_verify_return(c, 0x10440c4du);
    s3_instruction(c, 0x10440c4du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10440c4d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10440c51u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 10440c51 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440c54u, 1u, 0x50ull, 0x0ull);
    {   /* 10440c54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c55u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10440c55 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440c58u, 1u, 0x51ull, 0x0ull);
    {   /* 10440c58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c59u, 1u, 0x51ull, 0x0ull);
    {   /* 10440c59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c5au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10440c5a MOV ECX,ESP */
    s3_instruction(c, 0x10440c5cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10440c5c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x10440c5fu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10440c5f LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440c62u, 1u, 0x52ull, 0x0ull);
    {   /* 10440c62 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c63u, 5u, 0xffffefd8e8ull, 0x0ull);
    {   /* 10440c63 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440c68u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x10440c68u);
    s3_instruction(c, 0x10440c68u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10440c68 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10440c6bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10440c6b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440c6eu, 5u, 0xfffffbade8ull, 0x0ull);
    {   /* 10440c6e CALL 0x10440820 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440c73u);
        CALL_FN(10440820);
    }
    s3_verify_return(c, 0x10440c73u);
    s3_instruction(c, 0x10440c73u, 3u, 0xe34588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe3u), (uint8_t)((uint8_t)c->r[0]));  /* 10440c73 MOV byte ptr [EBP + -0x1d],AL */
    s3_instruction(c, 0x10440c76u, 4u, 0xe345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe3u)));  /* 10440c76 MOVZX EAX,byte ptr [EBP + -0x1d] */
    s3_instruction(c, 0x10440c7au, 2u, 0xc085ull, 0x0ull);
    {   /* 10440c7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440c7cu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10440cb0; }  /* 10440c7c JE 0x10440cb0 */
    s3_instruction(c, 0x10440c7eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10440c7e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10440c81u, 1u, 0x51ull, 0x0ull);
    {   /* 10440c81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c82u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440c82 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440c85u, 5u, 0xfffc11f6e8ull, 0x0ull);
    {   /* 10440c85 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440c8au);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x10440c8au);
    s3_instruction(c, 0x10440c8au, 1u, 0x50ull, 0x0ull);
    {   /* 10440c8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440c8bu, 5u, 0x50e8ull, 0x0ull);
    {   /* 10440c8b CALL 0x10440ce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440c90u);
        CALL_FN(10440ce0);
    }
    s3_verify_return(c, 0x10440c90u);
    s3_instruction(c, 0x10440c90u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10440c90 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10440c93u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440c93 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440c97u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440c97 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440c9au, 5u, 0xfffc10f1e8ull, 0x0ull);
    {   /* 10440c9a CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440c9fu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10440c9fu);
    s3_instruction(c, 0x10440c9fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440c9f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440ca6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440ca6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440ca9u, 5u, 0xffffda42e8ull, 0x0ull);
    {   /* 10440ca9 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440caeu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440caeu);
    s3_instruction(c, 0x10440caeu, 2u, 0x1bebull, 0x0ull);
    goto L_10440ccb;  /* 10440cae JMP 0x10440ccb */
L_10440cb0: ;
    s3_instruction(c, 0x10440cb0u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440cb0 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440cb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440cb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440cb7u, 5u, 0xfffc10d4e8ull, 0x0ull);
    {   /* 10440cb7 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440cbcu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10440cbcu);
    s3_instruction(c, 0x10440cbcu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440cbc MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440cc3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440cc3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440cc6u, 5u, 0xffffda25e8ull, 0x0ull);
    {   /* 10440cc6 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440ccbu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440ccbu);
L_10440ccb: ;
    s3_instruction(c, 0x10440ccbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440ccb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440cceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440cce MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10440cd5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440cd5 MOV ESP,EBP */
    s3_instruction(c, 0x10440cd7u, 1u, 0x5dull, 0x0ull);
    {   /* 10440cd7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440cd8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10440cd8 RET 0xc */
}
void fn_10440ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440ce0u, 1u, 0x55ull, 0x0ull);
    {   /* 10440ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ce1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440ce1 MOV EBP,ESP */
    s3_instruction(c, 0x10440ce3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10440ce3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440ce6u, 1u, 0x50ull, 0x0ull);
    {   /* 10440ce6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ce7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10440ce7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440ceau, 5u, 0xffff4581e8ull, 0x0ull);
    {   /* 10440cea CALL 0x10435270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440cefu);
        recomp_call(c, 0x10435270u);
    }
    s3_verify_return(c, 0x10440cefu);
    s3_instruction(c, 0x10440cefu, 1u, 0x5dull, 0x0ull);
    {   /* 10440cef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440cf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440cf0 RET */
}
void fn_10440d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440d00u, 1u, 0x55ull, 0x0ull);
    {   /* 10440d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440d01 MOV EBP,ESP */
    s3_instruction(c, 0x10440d03u, 2u, 0xff6aull, 0x0ull);
    {   /* 10440d03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d05u, 5u, 0x1052ec0068ull, 0x0ull);
    {   /* 10440d05 PUSH 0x1052ec00 */
        uint32_t v_ = 0x1052ec00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d0au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10440d0a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10440d10u, 1u, 0x50ull, 0x0ull);
    {   /* 10440d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d11u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10440d11 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10440d18u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10440d18 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10440d1bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10440d1b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10440d1eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10440d1e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440d25u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440d25 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440d28u, 5u, 0xfffc1023e8ull, 0x0ull);
    {   /* 10440d28 CALL 0x10401d50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d2du);
        recomp_call(c, 0x10401d50u);
    }
    s3_verify_return(c, 0x10440d2du);
    s3_instruction(c, 0x10440d2du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10440d2d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10440d31u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 10440d31 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440d34u, 1u, 0x50ull, 0x0ull);
    {   /* 10440d34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d35u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10440d35 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440d38u, 1u, 0x51ull, 0x0ull);
    {   /* 10440d38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d39u, 1u, 0x51ull, 0x0ull);
    {   /* 10440d39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d3au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10440d3a MOV ECX,ESP */
    s3_instruction(c, 0x10440d3cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10440d3c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x10440d3fu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10440d3f LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440d42u, 1u, 0x52ull, 0x0ull);
    {   /* 10440d42 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d43u, 5u, 0xffffeef8e8ull, 0x0ull);
    {   /* 10440d43 CALL 0x1043fc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d48u);
        CALL_FN(1043fc40);
    }
    s3_verify_return(c, 0x10440d48u);
    s3_instruction(c, 0x10440d48u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10440d48 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10440d4bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10440d4b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10440d4eu, 5u, 0xfffffacde8ull, 0x0ull);
    {   /* 10440d4e CALL 0x10440820 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d53u);
        CALL_FN(10440820);
    }
    s3_verify_return(c, 0x10440d53u);
    s3_instruction(c, 0x10440d53u, 3u, 0xe34588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffe3u), (uint8_t)((uint8_t)c->r[0]));  /* 10440d53 MOV byte ptr [EBP + -0x1d],AL */
    s3_instruction(c, 0x10440d56u, 4u, 0xe345b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffe3u)));  /* 10440d56 MOVZX EAX,byte ptr [EBP + -0x1d] */
    s3_instruction(c, 0x10440d5au, 2u, 0xc085ull, 0x0ull);
    {   /* 10440d5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440d5cu, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10440d90; }  /* 10440d5c JE 0x10440d90 */
    s3_instruction(c, 0x10440d5eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10440d5e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10440d61u, 1u, 0x51ull, 0x0ull);
    {   /* 10440d61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d62u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440d62 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440d65u, 5u, 0xfffc1116e8ull, 0x0ull);
    {   /* 10440d65 CALL 0x10401e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d6au);
        recomp_call(c, 0x10401e80u);
    }
    s3_verify_return(c, 0x10440d6au);
    s3_instruction(c, 0x10440d6au, 1u, 0x50ull, 0x0ull);
    {   /* 10440d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440d6bu, 5u, 0x50e8ull, 0x0ull);
    {   /* 10440d6b CALL 0x10440dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d70u);
        CALL_FN(10440dc0);
    }
    s3_verify_return(c, 0x10440d70u);
    s3_instruction(c, 0x10440d70u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10440d70 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10440d73u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440d73 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440d77u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440d77 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440d7au, 5u, 0xfffc1011e8ull, 0x0ull);
    {   /* 10440d7a CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d7fu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10440d7fu);
    s3_instruction(c, 0x10440d7fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440d7f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440d86u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440d86 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440d89u, 5u, 0xffffd962e8ull, 0x0ull);
    {   /* 10440d89 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d8eu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440d8eu);
    s3_instruction(c, 0x10440d8eu, 2u, 0x1bebull, 0x0ull);
    goto L_10440dab;  /* 10440d8e JMP 0x10440dab */
L_10440d90: ;
    s3_instruction(c, 0x10440d90u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10440d90 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10440d94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10440d94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440d97u, 5u, 0xfffc0ff4e8ull, 0x0ull);
    {   /* 10440d97 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440d9cu);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x10440d9cu);
    s3_instruction(c, 0x10440d9cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10440d9c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10440da3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10440da3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440da6u, 5u, 0xffffd945e8ull, 0x0ull);
    {   /* 10440da6 CALL 0x1043e6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440dabu);
        CALL_FN(1043e6f0);
    }
    s3_verify_return(c, 0x10440dabu);
L_10440dab: ;
    s3_instruction(c, 0x10440dabu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10440dab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440daeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10440dae MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10440db5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440db5 MOV ESP,EBP */
    s3_instruction(c, 0x10440db7u, 1u, 0x5dull, 0x0ull);
    {   /* 10440db7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440db8u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10440db8 RET 0xc */
}
void fn_10440dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440dc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10440dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440dc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440dc1 MOV EBP,ESP */
    s3_instruction(c, 0x10440dc3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10440dc3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440dc6u, 1u, 0x50ull, 0x0ull);
    {   /* 10440dc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440dc7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10440dc7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440dcau, 1u, 0x51ull, 0x0ull);
    {   /* 10440dca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440dcbu, 5u, 0x10e8ull, 0x0ull);
    {   /* 10440dcb CALL 0x10440de0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440dd0u);
        CALL_FN(10440de0);
    }
    s3_verify_return(c, 0x10440dd0u);
    s3_instruction(c, 0x10440dd0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10440dd0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10440dd3u, 1u, 0x5dull, 0x0ull);
    {   /* 10440dd3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440dd4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440dd4 RET */
}
void fn_10440de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440de0u, 1u, 0x55ull, 0x0ull);
    {   /* 10440de0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440de1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440de1 MOV EBP,ESP */
    s3_instruction(c, 0x10440de3u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 10440de3 SUB ESP,0x1c */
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
    s3_instruction(c, 0x10440de6u, 7u, 0x1054271cf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x1054271cu));  /* 10440de6 MOV dword ptr [EBP + -0xc],0x1054271c */
    s3_instruction(c, 0x10440dedu, 5u, 0xd7291e8ull, 0x0ull);
    {   /* 10440ded CALL 0x10518083 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440df2u);
        recomp_call(c, 0x10518083u);
    }
    s3_verify_return(c, 0x10440df2u);
    s3_instruction(c, 0x10440df2u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10440df2 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x10440df8u, 2u, 0x6aull, 0x0ull);
    {   /* 10440df8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440dfau, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 10440dfa LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440dfdu, 1u, 0x50ull, 0x0ull);
    {   /* 10440dfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440dfeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10440dfe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440e01u, 1u, 0x51ull, 0x0ull);
    {   /* 10440e01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440e02u, 5u, 0x99e8ull, 0x0ull);
    {   /* 10440e02 CALL 0x10440ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440e07u);
        CALL_FN(10440ea0);
    }
    s3_verify_return(c, 0x10440e07u);
    s3_instruction(c, 0x10440e07u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10440e07 ADD ESP,0xc */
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
    s3_instruction(c, 0x10440e0au, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10440e0a MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x10440e0du, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10440e0d MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x10440e10u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10440e10 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10440e13u, 3u, 0x2b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[2]));  /* 10440e13 MOVZX EAX,word ptr [EDX] */
    s3_instruction(c, 0x10440e16u, 2u, 0xc085ull, 0x0ull);
    {   /* 10440e16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440e18u, 2u, 0x5675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10440e70; }  /* 10440e18 JNE 0x10440e70 */
    s3_instruction(c, 0x10440e1au, 5u, 0x61e8ull, 0x0ull);
    {   /* 10440e1a CALL 0x10440e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440e1fu);
        CALL_FN(10440e80);
    }
    s3_verify_return(c, 0x10440e1fu);
    s3_instruction(c, 0x10440e1fu, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 10440e1f MOVZX EAX,AX */
    s3_instruction(c, 0x10440e22u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10440e22 CDQ */
    s3_instruction(c, 0x10440e23u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10440e23 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10440e26u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10440e26 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10440e29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10440e29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10440e2cu, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 10440e2c CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440e2fu, 2u, 0x3f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10440e70; }  /* 10440e2f JA 0x10440e70 */
    s3_instruction(c, 0x10440e31u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_10440e3b; }  /* 10440e31 JB 0x10440e3b */
    s3_instruction(c, 0x10440e33u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10440e33 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10440e36u, 3u, 0xf8553bull, 0x0ull);
    {   /* 10440e36 CMP EDX,dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x10440e39u, 2u, 0x3577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10440e70; }  /* 10440e39 JA 0x10440e70 */
L_10440e3b: ;
    s3_instruction(c, 0x10440e3bu, 5u, 0x50e8ull, 0x0ull);
    {   /* 10440e3b CALL 0x10440e90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440e40u);
        CALL_FN(10440e90);
    }
    s3_verify_return(c, 0x10440e40u);
    s3_instruction(c, 0x10440e40u, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 10440e40 MOVZX EAX,AX */
    s3_instruction(c, 0x10440e43u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10440e43 CDQ */
    s3_instruction(c, 0x10440e44u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10440e44 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10440e47u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10440e47 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x10440e4au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10440e4a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10440e4du, 3u, 0xe8453bull, 0x0ull);
    {   /* 10440e4d CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440e50u, 2u, 0x1e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10440e70; }  /* 10440e50 JA 0x10440e70 */
    s3_instruction(c, 0x10440e52u, 2u, 0x872ull, 0x0ull);
    if (c->eflags_cf) { goto L_10440e5c; }  /* 10440e52 JB 0x10440e5c */
    s3_instruction(c, 0x10440e54u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10440e54 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10440e57u, 3u, 0xe44d3bull, 0x0ull);
    {   /* 10440e57 CMP ECX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440e5au, 2u, 0x1477ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10440e70; }  /* 10440e5a JA 0x10440e70 */
L_10440e5c: ;
    s3_instruction(c, 0x10440e5cu, 5u, 0xd7222e8ull, 0x0ull);
    {   /* 10440e5c CALL 0x10518083 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440e61u);
        recomp_call(c, 0x10518083u);
    }
    s3_verify_return(c, 0x10440e61u);
    s3_instruction(c, 0x10440e61u, 3u, 0x3883ull, 0x0ull);
    {   /* 10440e61 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10440e64u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10440e70; }  /* 10440e64 JNE 0x10440e70 */
    s3_instruction(c, 0x10440e66u, 4u, 0xf8558b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffff8u))) & 0xffffu);  /* 10440e66 MOV DX,word ptr [EBP + -0x8] */
    s3_instruction(c, 0x10440e6au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10440e6a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440e6du, 3u, 0x108966ull, 0x0ull);
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[2]));  /* 10440e6d MOV word ptr [EAX],DX */
L_10440e70: ;
    s3_instruction(c, 0x10440e70u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10440e70 MOV ESP,EBP */
    s3_instruction(c, 0x10440e72u, 1u, 0x5dull, 0x0ull);
    {   /* 10440e72 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440e73u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440e73 RET */
}
void fn_10440e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440e80u, 1u, 0x55ull, 0x0ull);
    {   /* 10440e80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440e81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440e81 MOV EBP,ESP */
    s3_instruction(c, 0x10440e83u, 3u, 0xc03366ull, 0x0ull);
    {   /* 10440e83 XOR AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] ^ (uint16_t)c->r[0]) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440e86u, 1u, 0x5dull, 0x0ull);
    {   /* 10440e86 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440e87u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440e87 RET */
}
void fn_10440e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440e90u, 1u, 0x55ull, 0x0ull);
    {   /* 10440e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440e91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440e91 MOV EBP,ESP */
    s3_instruction(c, 0x10440e93u, 4u, 0xffff0d66ull, 0x0ull);
    {   /* 10440e93 OR AX,0xffff */
        uint32_t r_ = ((uint16_t)c->r[0] | 0xffffu) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10440e97u, 1u, 0x5dull, 0x0ull);
    {   /* 10440e97 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440e98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440e98 RET */
}
void fn_10440ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10440ea0u, 1u, 0x55ull, 0x0ull);
    {   /* 10440ea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ea1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10440ea1 MOV EBP,ESP */
    s3_instruction(c, 0x10440ea3u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10440ea3 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10440ea6u, 1u, 0x50ull, 0x0ull);
    {   /* 10440ea6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440ea7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10440ea7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10440eaau, 1u, 0x51ull, 0x0ull);
    {   /* 10440eaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440eabu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10440eab MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10440eaeu, 1u, 0x52ull, 0x0ull);
    {   /* 10440eae PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10440eafu, 5u, 0xd74bee8ull, 0x0ull);
    {   /* 10440eaf CALL 0x10518372 */
        c->r[4] -= 4; wr32(c->r[4], 0x10440eb4u);
        CALL_FN(10518372);
    }
    s3_verify_return(c, 0x10440eb4u);
    s3_instruction(c, 0x10440eb4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10440eb4 ADD ESP,0xc */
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
    s3_instruction(c, 0x10440eb7u, 1u, 0x5dull, 0x0ull);
    {   /* 10440eb7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10440eb8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10440eb8 RET */
}
void fn_104412f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104412f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104412f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104412f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104412f1 MOV EBP,ESP */
    s3_instruction(c, 0x104412f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104412f3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104412f6u, 2u, 0x6aull, 0x0ull);
    {   /* 104412f6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104412f8u, 1u, 0x51ull, 0x0ull);
    {   /* 104412f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104412f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104412f9 MOV ECX,ESP */
    s3_instruction(c, 0x104412fbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104412fb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104412feu, 1u, 0x50ull, 0x0ull);
    {   /* 104412fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104412ffu, 5u, 0x74ce8ull, 0x0ull);
    {   /* 104412ff CALL 0x10441a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441304u);
        recomp_call(c, 0x10441a50u);
    }
    s3_verify_return(c, 0x10441304u);
    s3_instruction(c, 0x10441304u, 1u, 0x51ull, 0x0ull);
    {   /* 10441304 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441305u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10441305 MOV ECX,ESP */
    s3_instruction(c, 0x10441307u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10441307 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044130au, 1u, 0x52ull, 0x0ull);
    {   /* 1044130a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044130bu, 5u, 0x740e8ull, 0x0ull);
    {   /* 1044130b CALL 0x10441a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441310u);
        recomp_call(c, 0x10441a50u);
    }
    s3_verify_return(c, 0x10441310u);
    s3_instruction(c, 0x10441310u, 5u, 0x1d7be8ull, 0x0ull);
    {   /* 10441310 CALL 0x10443090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441315u);
        CALL_FN(10443090);
    }
    s3_verify_return(c, 0x10441315u);
    s3_instruction(c, 0x10441315u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10441315 ADD ESP,0xc */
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
    s3_instruction(c, 0x10441318u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441318 MOV ESP,EBP */
    s3_instruction(c, 0x1044131au, 1u, 0x5dull, 0x0ull);
    {   /* 1044131a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044131bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044131b RET */
}
void fn_10441390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441390u, 1u, 0x55ull, 0x0ull);
    {   /* 10441390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441391 MOV EBP,ESP */
    s3_instruction(c, 0x10441393u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10441393 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10441396u, 2u, 0x6aull, 0x0ull);
    {   /* 10441396 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441398u, 1u, 0x51ull, 0x0ull);
    {   /* 10441398 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441399u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10441399 MOV ECX,ESP */
    s3_instruction(c, 0x1044139bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1044139b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1044139eu, 1u, 0x50ull, 0x0ull);
    {   /* 1044139e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044139fu, 5u, 0x6cce8ull, 0x0ull);
    {   /* 1044139f CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104413a4u);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x104413a4u);
    s3_instruction(c, 0x104413a4u, 1u, 0x51ull, 0x0ull);
    {   /* 104413a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104413a5 MOV ECX,ESP */
    s3_instruction(c, 0x104413a7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104413a7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104413aau, 1u, 0x52ull, 0x0ull);
    {   /* 104413aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413abu, 5u, 0x6c0e8ull, 0x0ull);
    {   /* 104413ab CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104413b0u);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x104413b0u);
    s3_instruction(c, 0x104413b0u, 5u, 0x1d1be8ull, 0x0ull);
    {   /* 104413b0 CALL 0x104430d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104413b5u);
        CALL_FN(104430d0);
    }
    s3_verify_return(c, 0x104413b5u);
    s3_instruction(c, 0x104413b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104413b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104413b8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104413b8 MOV ESP,EBP */
    s3_instruction(c, 0x104413bau, 1u, 0x5dull, 0x0ull);
    {   /* 104413ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104413bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104413bb RET */
}
void fn_104413c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104413c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104413c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104413c1 MOV EBP,ESP */
    s3_instruction(c, 0x104413c3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104413c3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104413c6u, 2u, 0x6aull, 0x0ull);
    {   /* 104413c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413c8u, 1u, 0x51ull, 0x0ull);
    {   /* 104413c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413c9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104413c9 MOV ECX,ESP */
    s3_instruction(c, 0x104413cbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104413cb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104413ceu, 1u, 0x50ull, 0x0ull);
    {   /* 104413ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413cfu, 5u, 0x6bce8ull, 0x0ull);
    {   /* 104413cf CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104413d4u);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x104413d4u);
    s3_instruction(c, 0x104413d4u, 1u, 0x51ull, 0x0ull);
    {   /* 104413d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413d5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104413d5 MOV ECX,ESP */
    s3_instruction(c, 0x104413d7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104413d7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104413dau, 1u, 0x52ull, 0x0ull);
    {   /* 104413da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413dbu, 5u, 0x6b0e8ull, 0x0ull);
    {   /* 104413db CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104413e0u);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x104413e0u);
    s3_instruction(c, 0x104413e0u, 5u, 0x1d2be8ull, 0x0ull);
    {   /* 104413e0 CALL 0x10443110 */
        c->r[4] -= 4; wr32(c->r[4], 0x104413e5u);
        CALL_FN(10443110);
    }
    s3_verify_return(c, 0x104413e5u);
    s3_instruction(c, 0x104413e5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104413e5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104413e8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104413e8 MOV ESP,EBP */
    s3_instruction(c, 0x104413eau, 1u, 0x5dull, 0x0ull);
    {   /* 104413ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104413ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104413eb RET */
}
void fn_104413f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104413f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104413f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104413f1 MOV EBP,ESP */
    s3_instruction(c, 0x104413f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104413f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413f5u, 5u, 0x1052ed4168ull, 0x0ull);
    {   /* 104413f5 PUSH 0x1052ed41 */
        uint32_t v_ = 0x1052ed41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104413fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104413fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10441400u, 1u, 0x50ull, 0x0ull);
    {   /* 10441400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441401u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10441401 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10441408u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10441408 SUB ESP,0xc */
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
    s3_instruction(c, 0x1044140bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044140b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044140eu, 1u, 0x50ull, 0x0ull);
    {   /* 1044140e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044140fu, 2u, 0x86aull, 0x0ull);
    {   /* 1044140f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441411u, 5u, 0xfffc3adae8ull, 0x0ull);
    {   /* 10441411 CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441416u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x10441416u);
    s3_instruction(c, 0x10441416u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10441416 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10441419u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10441419 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1044141cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1044141c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10441423u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 10441423 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x10441427u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044143a; }  /* 10441427 JE 0x1044143a */
    s3_instruction(c, 0x10441429u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10441429 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1044142cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044142c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044142du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1044142d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441430u, 5u, 0x5ebe8ull, 0x0ull);
    {   /* 10441430 CALL 0x10441a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441435u);
        CALL_FN(10441a20);
    }
    s3_verify_return(c, 0x10441435u);
    s3_instruction(c, 0x10441435u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10441435 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10441438u, 2u, 0x7ebull, 0x0ull);
    goto L_10441441;  /* 10441438 JMP 0x10441441 */
L_1044143a: ;
    s3_instruction(c, 0x1044143au, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1044143a MOV dword ptr [EBP + -0x18],0x0 */
L_10441441: ;
    s3_instruction(c, 0x10441441u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10441441 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10441444u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10441444 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10441447u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10441447 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044144eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044144e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441451u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10441451 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10441458u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441458 MOV ESP,EBP */
    s3_instruction(c, 0x1044145au, 1u, 0x5dull, 0x0ull);
    {   /* 1044145a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044145bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044145b RET */
}
void fn_10441470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441470u, 1u, 0x55ull, 0x0ull);
    {   /* 10441470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441471 MOV EBP,ESP */
    s3_instruction(c, 0x10441473u, 1u, 0x51ull, 0x0ull);
    {   /* 10441473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441474u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441474 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441477u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441477 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044147au, 5u, 0xffffe5b1e8ull, 0x0ull);
    {   /* 1044147a CALL 0x1043fa30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044147fu);
        CALL_FN(1043fa30);
    }
    s3_verify_return(c, 0x1044147fu);
    s3_instruction(c, 0x1044147fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044147f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441482u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10441482 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441485u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10441493; }  /* 10441485 JE 0x10441493 */
    s3_instruction(c, 0x10441487u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441487 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044148au, 1u, 0x51ull, 0x0ull);
    {   /* 1044148a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044148bu, 5u, 0xd5f36e8ull, 0x0ull);
    {   /* 1044148b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441490u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10441490u);
    s3_instruction(c, 0x10441490u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441490 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_10441493: ;
    s3_instruction(c, 0x10441493u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441493 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441496u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441496 MOV ESP,EBP */
    s3_instruction(c, 0x10441498u, 1u, 0x5dull, 0x0ull);
    {   /* 10441498 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441499u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10441499 RET 0x4 */
}
void fn_104414f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104414f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104414f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104414f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104414f1 MOV EBP,ESP */
    s3_instruction(c, 0x104414f3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104414f3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104414f6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104414f6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104414f9u, 7u, 0xffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfffffffu));  /* 104414f9 MOV dword ptr [EBP + -0x4],0xfffffff */
    s3_instruction(c, 0x10441500u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10441500 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441503u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10441503 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10441506u, 5u, 0xffff6505e8ull, 0x0ull);
    {   /* 10441506 CALL 0x10437a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044150bu);
        recomp_call(c, 0x10437a10u);
    }
    s3_verify_return(c, 0x1044150bu);
    s3_instruction(c, 0x1044150bu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1044150b MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1044150eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1044150e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10441511u, 3u, 0xfc453bull, 0x0ull);
    {   /* 10441511 CMP EAX,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x10441514u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1044151e; }  /* 10441514 JAE 0x1044151e */
    s3_instruction(c, 0x10441516u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10441516 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10441519u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10441519 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1044151cu, 2u, 0x6ebull, 0x0ull);
    goto L_10441524;  /* 1044151c JMP 0x10441524 */
L_1044151e: ;
    s3_instruction(c, 0x1044151eu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044151e MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441521u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10441521 MOV dword ptr [EBP + -0x10],EDX */
L_10441524: ;
    s3_instruction(c, 0x10441524u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10441524 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10441527u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441527 MOV ESP,EBP */
    s3_instruction(c, 0x10441529u, 1u, 0x5dull, 0x0ull);
    {   /* 10441529 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044152au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044152a RET */
}
void fn_10441640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441640u, 1u, 0x55ull, 0x0ull);
    {   /* 10441640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441641 MOV EBP,ESP */
    s3_instruction(c, 0x10441643u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441643 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441646u, 1u, 0x50ull, 0x0ull);
    {   /* 10441646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441647u, 5u, 0x14e8ull, 0x0ull);
    {   /* 10441647 CALL 0x10441660 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044164cu);
        CALL_FN(10441660);
    }
    s3_verify_return(c, 0x1044164cu);
    s3_instruction(c, 0x1044164cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044164c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044164fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044164f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441650u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441650 RET */
}
void fn_10441660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441660u, 1u, 0x55ull, 0x0ull);
    {   /* 10441660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441661 MOV EBP,ESP */
L_10441663: ;
    s3_instruction(c, 0x10441663u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441663 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441666u, 4u, 0x87883ull, 0x0ull);
    {   /* 10441666 CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x1044166au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10441677; }  /* 1044166a JE 0x10441677 */
    s3_instruction(c, 0x1044166cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044166c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044166fu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 1044166f MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10441672u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10441672 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10441675u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10441663;  /* 10441675 JMP 0x10441663 */
L_10441677: ;
    s3_instruction(c, 0x10441677u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441677 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044167au, 1u, 0x5dull, 0x0ull);
    {   /* 1044167a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044167bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044167b RET */
}
void fn_10441680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441680u, 1u, 0x55ull, 0x0ull);
    {   /* 10441680 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441681u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441681 MOV EBP,ESP */
    s3_instruction(c, 0x10441683u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441683 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441686u, 1u, 0x50ull, 0x0ull);
    {   /* 10441686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441687u, 5u, 0x14e8ull, 0x0ull);
    {   /* 10441687 CALL 0x104416a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044168cu);
        CALL_FN(104416a0);
    }
    s3_verify_return(c, 0x1044168cu);
    s3_instruction(c, 0x1044168cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044168c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044168fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044168f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441690u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441690 RET */
}
void fn_104416a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104416a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104416a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104416a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104416a1 MOV EBP,ESP */
L_104416a3: ;
    s3_instruction(c, 0x104416a3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104416a3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104416a6u, 4u, 0xc7883ull, 0x0ull);
    {   /* 104416a6 CMP dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x104416aau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104416b7; }  /* 104416aa JE 0x104416b7 */
    s3_instruction(c, 0x104416acu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104416ac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104416afu, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 104416af MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x104416b2u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 104416b2 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x104416b5u, 2u, 0xecebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104416a3;  /* 104416b5 JMP 0x104416a3 */
L_104416b7: ;
    s3_instruction(c, 0x104416b7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104416b7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104416bau, 1u, 0x5dull, 0x0ull);
    {   /* 104416ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104416bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104416bb RET */
}
void fn_104417e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104417e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104417e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104417e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104417e1 MOV EBP,ESP */
    s3_instruction(c, 0x104417e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104417e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104417e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104417e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104417e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104417e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104417eau, 3u, 0x3883ull, 0x0ull);
    {   /* 104417ea CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x104417edu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104417f9; }  /* 104417ed JNE 0x104417f9 */
    s3_instruction(c, 0x104417efu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 104417ef PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104417f4u, 5u, 0xd4b67e8ull, 0x0ull);
    {   /* 104417f4 CALL 0x10516360 */
        c->r[4] -= 4; wr32(c->r[4], 0x104417f9u);
        recomp_call(c, 0x10516360u);
    }
    s3_verify_return(c, 0x104417f9u);
L_104417f9: ;
    s3_instruction(c, 0x104417f9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104417f9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104417fcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 104417fc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x104417feu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104417fe MOV ESP,EBP */
    s3_instruction(c, 0x10441800u, 1u, 0x5dull, 0x0ull);
    {   /* 10441800 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441801u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441801 RET */
}
void fn_10441880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441880u, 1u, 0x55ull, 0x0ull);
    {   /* 10441880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441881u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441881 MOV EBP,ESP */
    s3_instruction(c, 0x10441883u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10441883 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10441886u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10441886 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10441889u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10441889 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044188cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044188c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044188fu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1044188f MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10441892u, 3u, 0x8513bull, 0x0ull);
    {   /* 10441892 CMP EDX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441895u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_104418bb; }  /* 10441895 JE 0x104418bb */
    s3_instruction(c, 0x10441897u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441897 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044189au, 1u, 0x50ull, 0x0ull);
    {   /* 1044189a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044189bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044189b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044189eu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1044189e MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x104418a1u, 1u, 0x52ull, 0x0ull);
    {   /* 104418a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418a2u, 5u, 0x18d9e8ull, 0x0ull);
    {   /* 104418a2 CALL 0x10443180 */
        c->r[4] -= 4; wr32(c->r[4], 0x104418a7u);
        CALL_FN(10443180);
    }
    s3_verify_return(c, 0x104418a7u);
    s3_instruction(c, 0x104418a7u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104418a7 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104418aau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104418aa MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104418adu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104418ad MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104418b0u, 3u, 0x10c183ull, 0x0ull);
    {   /* 104418b0 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x104418b3u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104418b3 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104418b6u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 104418b6 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x104418b9u, 2u, 0x20ebull, 0x0ull);
    goto L_104418db;  /* 104418b9 JMP 0x104418db */
L_104418bb: ;
    s3_instruction(c, 0x104418bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 104418bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104418bdu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104418bd MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104418c0u, 2u, 0x16aull, 0x0ull);
    {   /* 104418c0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418c2u, 2u, 0x16aull, 0x0ull);
    {   /* 104418c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418c4u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104418c4 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104418c7u, 1u, 0x51ull, 0x0ull);
    {   /* 104418c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418c8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104418c8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104418cbu, 1u, 0x52ull, 0x0ull);
    {   /* 104418cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418ccu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104418cc MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104418cfu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104418cf MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104418d2u, 1u, 0x51ull, 0x0ull);
    {   /* 104418d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418d3u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104418d3 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104418d6u, 5u, 0x2e5e8ull, 0x0ull);
    {   /* 104418d6 CALL 0x10441bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104418dbu);
        CALL_FN(10441bc0);
    }
    s3_verify_return(c, 0x104418dbu);
L_104418db: ;
    s3_instruction(c, 0x104418dbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104418db MOV ESP,EBP */
    s3_instruction(c, 0x104418ddu, 1u, 0x5dull, 0x0ull);
    {   /* 104418dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104418deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104418de RET 0x4 */
}
void fn_104418f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104418f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104418f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104418f1 MOV EBP,ESP */
    s3_instruction(c, 0x104418f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104418f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104418f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104418f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104418f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104418f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104418fau, 5u, 0xffffd101e8ull, 0x0ull);
    {   /* 104418fa CALL 0x1043ea00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104418ffu);
        CALL_FN(1043ea00);
    }
    s3_verify_return(c, 0x104418ffu);
    s3_instruction(c, 0x104418ffu, 1u, 0x50ull, 0x0ull);
    {   /* 104418ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441900u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441900 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441903u, 5u, 0xffffd0e8e8ull, 0x0ull);
    {   /* 10441903 CALL 0x1043e9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441908u);
        CALL_FN(1043e9f0);
    }
    s3_verify_return(c, 0x10441908u);
    s3_instruction(c, 0x10441908u, 1u, 0x50ull, 0x0ull);
    {   /* 10441908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441909u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441909 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044190cu, 5u, 0x2dfe8ull, 0x0ull);
    {   /* 1044190c CALL 0x10441bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441911u);
        CALL_FN(10441bf0);
    }
    s3_verify_return(c, 0x10441911u);
    s3_instruction(c, 0x10441911u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441911 MOV ESP,EBP */
    s3_instruction(c, 0x10441913u, 1u, 0x5dull, 0x0ull);
    {   /* 10441913 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441914u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441914 RET */
}
void fn_10441920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441920u, 1u, 0x55ull, 0x0ull);
    {   /* 10441920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441921 MOV EBP,ESP */
    s3_instruction(c, 0x10441923u, 1u, 0x51ull, 0x0ull);
    {   /* 10441923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441924u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441924 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441927u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441927 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044192au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044192a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044192du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1044192d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10441930u, 2u, 0x12bull, 0x0ull);
    {   /* 10441930 SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10441932u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 10441932 SAR EAX,0x3 */
    s3_instruction(c, 0x10441935u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441935 MOV ESP,EBP */
    s3_instruction(c, 0x10441937u, 1u, 0x5dull, 0x0ull);
    {   /* 10441937 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441938u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441938 RET */
}
void fn_10441940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441940u, 1u, 0x55ull, 0x0ull);
    {   /* 10441940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441941u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441941 MOV EBP,ESP */
    s3_instruction(c, 0x10441943u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10441943 SUB ESP,0xc */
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
    s3_instruction(c, 0x10441946u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10441946 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10441949u, 1u, 0x51ull, 0x0ull);
    {   /* 10441949 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044194au, 1u, 0x54ull, 0x0ull);
    {   /* 1044194a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044194bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044194b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044194eu, 5u, 0xffffda6de8ull, 0x0ull);
    {   /* 1044194e CALL 0x1043f3c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441953u);
        CALL_FN(1043f3c0);
    }
    s3_verify_return(c, 0x10441953u);
    s3_instruction(c, 0x10441953u, 1u, 0x51ull, 0x0ull);
    {   /* 10441953 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441954u, 1u, 0x54ull, 0x0ull);
    {   /* 10441954 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441955u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10441955 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441958u, 5u, 0xffffda33e8ull, 0x0ull);
    {   /* 10441958 CALL 0x1043f390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044195du);
        CALL_FN(1043f390);
    }
    s3_verify_return(c, 0x1044195du);
    s3_instruction(c, 0x1044195du, 5u, 0x188ee8ull, 0x0ull);
    {   /* 1044195d CALL 0x104431f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441962u);
        CALL_FN(104431f0);
    }
    s3_verify_return(c, 0x10441962u);
    s3_instruction(c, 0x10441962u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10441962 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10441965u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10441965 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441968u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10441968 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044196bu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1044196b MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1044196eu, 2u, 0x112bull, 0x0ull);
    {   /* 1044196e SUB EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x10441970u, 3u, 0x3fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x3u);  /* 10441970 SAR EDX,0x3 */
    s3_instruction(c, 0x10441973u, 1u, 0x52ull, 0x0ull);
    {   /* 10441973 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441974u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10441974 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441977u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10441977 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10441979u, 1u, 0x51ull, 0x0ull);
    {   /* 10441979 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044197au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044197a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044197du, 3u, 0x8c183ull, 0x0ull);
    {   /* 1044197d ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10441980u, 5u, 0xffffddcbe8ull, 0x0ull);
    {   /* 10441980 CALL 0x1043f750 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441985u);
        CALL_FN(1043f750);
    }
    s3_verify_return(c, 0x10441985u);
    s3_instruction(c, 0x10441985u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441985 MOV ESP,EBP */
    s3_instruction(c, 0x10441987u, 1u, 0x5dull, 0x0ull);
    {   /* 10441987 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441988u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441988 RET */
}
void fn_10441990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441990u, 1u, 0x55ull, 0x0ull);
    {   /* 10441990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441991u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441991 MOV EBP,ESP */
    s3_instruction(c, 0x10441993u, 1u, 0x51ull, 0x0ull);
    {   /* 10441993 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441994u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441994 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441997u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441997 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044199au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044199a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044199du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1044199d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1044199fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044199f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104419a2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104419a2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104419a5u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 104419a5 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x104419a8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104419a8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104419abu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104419ab MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104419aeu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 104419ae MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x104419b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104419b1 MOV ESP,EBP */
    s3_instruction(c, 0x104419b3u, 1u, 0x5dull, 0x0ull);
    {   /* 104419b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104419b4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104419b4 RET 0xc */
}
void fn_104419c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104419c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104419c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104419c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104419c1 MOV EBP,ESP */
    s3_instruction(c, 0x104419c3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104419c3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104419c6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104419c6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104419c9u, 2u, 0xc033ull, 0x0ull);
    {   /* 104419c9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104419cbu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104419cb MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104419ceu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104419ce LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104419d1u, 1u, 0x51ull, 0x0ull);
    {   /* 104419d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104419d2u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104419d2 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104419d5u, 1u, 0x52ull, 0x0ull);
    {   /* 104419d5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104419d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104419d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104419d9u, 1u, 0x50ull, 0x0ull);
    {   /* 104419d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104419dau, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104419da MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104419ddu, 5u, 0x24ee8ull, 0x0ull);
    {   /* 104419dd CALL 0x10441c30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104419e2u);
        CALL_FN(10441c30);
    }
    s3_verify_return(c, 0x104419e2u);
    s3_instruction(c, 0x104419e2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104419e2 MOV ESP,EBP */
    s3_instruction(c, 0x104419e4u, 1u, 0x5dull, 0x0ull);
    {   /* 104419e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104419e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104419e5 RET 0x8 */
}
void fn_104419f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104419f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104419f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104419f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104419f1 MOV EBP,ESP */
    s3_instruction(c, 0x104419f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104419f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104419f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104419f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104419f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104419f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104419fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104419fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104419fdu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104419fd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104419ffu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 104419ff MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10441a01u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a01 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a04u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10441a04 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441a07u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10441a07 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10441a09u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10441a09 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10441a0cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a0c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a0fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441a0f MOV ESP,EBP */
    s3_instruction(c, 0x10441a11u, 1u, 0x5dull, 0x0ull);
    {   /* 10441a11 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441a12u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10441a12 RET 0x8 */
}
void fn_10441a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441a20u, 1u, 0x55ull, 0x0ull);
    {   /* 10441a20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441a21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441a21 MOV EBP,ESP */
    s3_instruction(c, 0x10441a23u, 1u, 0x51ull, 0x0ull);
    {   /* 10441a23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441a24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441a24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441a27u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441a27 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441a2au, 1u, 0x50ull, 0x0ull);
    {   /* 10441a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441a2bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a2b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a2eu, 5u, 0xfffc033de8ull, 0x0ull);
    {   /* 10441a2e CALL 0x10401d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441a33u);
        recomp_call(c, 0x10401d70u);
    }
    s3_verify_return(c, 0x10441a33u);
    s3_instruction(c, 0x10441a33u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a33 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a36u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10441a36 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441a39u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10441a39 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x10441a3cu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 10441a3c MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x10441a3fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a3f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a42u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441a42 MOV ESP,EBP */
    s3_instruction(c, 0x10441a44u, 1u, 0x5dull, 0x0ull);
    {   /* 10441a44 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441a45u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10441a45 RET 0x4 */
}
void fn_10441a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10441a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441a71 MOV EBP,ESP */
    s3_instruction(c, 0x10441a73u, 1u, 0x51ull, 0x0ull);
    {   /* 10441a73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441a74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441a74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441a77u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a77 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a7au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441a7a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441a7du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10441a7d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10441a7fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10441a7f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10441a81u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a81 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a84u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441a84 MOV ESP,EBP */
    s3_instruction(c, 0x10441a86u, 1u, 0x5dull, 0x0ull);
    {   /* 10441a86 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441a87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10441a87 RET 0x4 */
}
void fn_10441a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441a90u, 1u, 0x55ull, 0x0ull);
    {   /* 10441a90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441a91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441a91 MOV EBP,ESP */
    s3_instruction(c, 0x10441a93u, 1u, 0x51ull, 0x0ull);
    {   /* 10441a93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441a94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441a94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441a97u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441a97 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441a9au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441a9a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441a9du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10441a9d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10441a9fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10441a9f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10441aa1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441aa1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441aa4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441aa4 MOV ESP,EBP */
    s3_instruction(c, 0x10441aa6u, 1u, 0x5dull, 0x0ull);
    {   /* 10441aa6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441aa7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10441aa7 RET 0x4 */
}
void fn_10441ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441ab0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441ab1 MOV EBP,ESP */
    s3_instruction(c, 0x10441ab3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10441ab3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441ab6u, 1u, 0x50ull, 0x0ull);
    {   /* 10441ab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ab7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441ab7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441abau, 1u, 0x51ull, 0x0ull);
    {   /* 10441aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441abbu, 5u, 0x190e8ull, 0x0ull);
    {   /* 10441abb CALL 0x10441c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441ac0u);
        CALL_FN(10441c50);
    }
    s3_verify_return(c, 0x10441ac0u);
    s3_instruction(c, 0x10441ac0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10441ac0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10441ac3u, 1u, 0x5dull, 0x0ull);
    {   /* 10441ac3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441ac4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441ac4 RET */
}
void fn_10441bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441bc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441bc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441bc1 MOV EBP,ESP */
    s3_instruction(c, 0x10441bc3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10441bc3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10441bc6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10441bc6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10441bc9u, 2u, 0xc033ull, 0x0ull);
    {   /* 10441bc9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441bcbu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10441bcb MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10441bceu, 3u, 0x184d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 10441bce MOV CL,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x10441bd1u, 1u, 0x51ull, 0x0ull);
    {   /* 10441bd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441bd2u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10441bd2 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10441bd5u, 1u, 0x52ull, 0x0ull);
    {   /* 10441bd5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441bd6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10441bd6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10441bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 10441bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441bdau, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10441bda MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441bddu, 1u, 0x51ull, 0x0ull);
    {   /* 10441bdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441bdeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10441bde MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441be1u, 1u, 0x52ull, 0x0ull);
    {   /* 10441be1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441be2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10441be2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10441be5u, 5u, 0xc46e8ull, 0x0ull);
    {   /* 10441be5 CALL 0x10442830 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441beau);
        CALL_FN(10442830);
    }
    s3_verify_return(c, 0x10441beau);
    s3_instruction(c, 0x10441beau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441bea MOV ESP,EBP */
    s3_instruction(c, 0x10441becu, 1u, 0x5dull, 0x0ull);
    {   /* 10441bec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441bedu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10441bed RET 0x14 */
}
void fn_10441bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441bf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441bf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441bf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441bf1 MOV EBP,ESP */
    s3_instruction(c, 0x10441bf3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10441bf3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10441bf6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10441bf6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10441bf9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441bf9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441bfcu, 3u, 0xc453bull, 0x0ull);
    {   /* 10441bfc CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441bffu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10441c06; }  /* 10441bff JNE 0x10441c06 */
    s3_instruction(c, 0x10441c01u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441c01 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441c04u, 2u, 0x19ebull, 0x0ull);
    goto L_10441c1f;  /* 10441c04 JMP 0x10441c1f */
L_10441c06: ;
    s3_instruction(c, 0x10441c06u, 2u, 0xc933ull, 0x0ull);
    {   /* 10441c06 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441c08u, 3u, 0xff4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[1]));  /* 10441c08 MOV byte ptr [EBP + -0x1],CL */
    s3_instruction(c, 0x10441c0bu, 3u, 0xff558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffffu);  /* 10441c0b LEA EDX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10441c0eu, 1u, 0x52ull, 0x0ull);
    {   /* 10441c0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c0fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10441c0f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441c12u, 1u, 0x50ull, 0x0ull);
    {   /* 10441c12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c13u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441c13 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441c16u, 1u, 0x51ull, 0x0ull);
    {   /* 10441c16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c17u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10441c17 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10441c1au, 5u, 0x1b1e8ull, 0x0ull);
    {   /* 10441c1a CALL 0x10441dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441c1fu);
        CALL_FN(10441dd0);
    }
    s3_verify_return(c, 0x10441c1fu);
L_10441c1f: ;
    s3_instruction(c, 0x10441c1fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441c1f MOV ESP,EBP */
    s3_instruction(c, 0x10441c21u, 1u, 0x5dull, 0x0ull);
    {   /* 10441c21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441c22u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10441c22 RET 0x8 */
}
void fn_10441c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441c30u, 1u, 0x55ull, 0x0ull);
    {   /* 10441c30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441c31 MOV EBP,ESP */
    s3_instruction(c, 0x10441c33u, 1u, 0x51ull, 0x0ull);
    {   /* 10441c33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441c34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441c37u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10441c37 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441c3au, 1u, 0x50ull, 0x0ull);
    {   /* 10441c3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c3bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441c3b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441c3eu, 1u, 0x51ull, 0x0ull);
    {   /* 10441c3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c3fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441c3f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441c42u, 5u, 0x1e9e8ull, 0x0ull);
    {   /* 10441c42 CALL 0x10441e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441c47u);
        CALL_FN(10441e30);
    }
    s3_verify_return(c, 0x10441c47u);
    s3_instruction(c, 0x10441c47u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441c47 MOV ESP,EBP */
    s3_instruction(c, 0x10441c49u, 1u, 0x5dull, 0x0ull);
    {   /* 10441c49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441c4au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10441c4a RET 0xc */
}
void fn_10441c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441c50u, 1u, 0x55ull, 0x0ull);
    {   /* 10441c50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441c51 MOV EBP,ESP */
    s3_instruction(c, 0x10441c53u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 10441c53 SUB ESP,0x1c */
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
    s3_instruction(c, 0x10441c56u, 7u, 0x1054271cf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x1054271cu));  /* 10441c56 MOV dword ptr [EBP + -0xc],0x1054271c */
    s3_instruction(c, 0x10441c5du, 5u, 0xd6421e8ull, 0x0ull);
    {   /* 10441c5d CALL 0x10518083 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441c62u);
        recomp_call(c, 0x10518083u);
    }
    s3_verify_return(c, 0x10441c62u);
    s3_instruction(c, 0x10441c62u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10441c62 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x10441c68u, 2u, 0x6aull, 0x0ull);
    {   /* 10441c68 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c6au, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 10441c6a LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441c6du, 1u, 0x50ull, 0x0ull);
    {   /* 10441c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c6eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441c6e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441c71u, 1u, 0x51ull, 0x0ull);
    {   /* 10441c71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441c72u, 5u, 0x89e8ull, 0x0ull);
    {   /* 10441c72 CALL 0x10441d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441c77u);
        CALL_FN(10441d00);
    }
    s3_verify_return(c, 0x10441c77u);
    s3_instruction(c, 0x10441c77u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10441c77 ADD ESP,0xc */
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
    s3_instruction(c, 0x10441c7au, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10441c7a MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x10441c7du, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10441c7d MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x10441c80u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10441c80 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441c83u, 3u, 0x2b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[2]));  /* 10441c83 MOVZX EAX,word ptr [EDX] */
    s3_instruction(c, 0x10441c86u, 2u, 0xc085ull, 0x0ull);
    {   /* 10441c86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441c88u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10441cd8; }  /* 10441c88 JNE 0x10441cd8 */
    s3_instruction(c, 0x10441c8au, 5u, 0x51e8ull, 0x0ull);
    {   /* 10441c8a CALL 0x10441ce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441c8fu);
        CALL_FN(10441ce0);
    }
    s3_verify_return(c, 0x10441c8fu);
    s3_instruction(c, 0x10441c8fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10441c8f CDQ */
    s3_instruction(c, 0x10441c90u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10441c90 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10441c93u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10441c93 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10441c96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10441c96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10441c99u, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 10441c99 CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441c9cu, 2u, 0x3a7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_10441cd8; }  /* 10441c9c JG 0x10441cd8 */
    s3_instruction(c, 0x10441c9eu, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_10441ca8; }  /* 10441c9e JL 0x10441ca8 */
    s3_instruction(c, 0x10441ca0u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10441ca0 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441ca3u, 3u, 0xf8553bull, 0x0ull);
    {   /* 10441ca3 CMP EDX,dword ptr [EBP + -0x8] */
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
    s3_instruction(c, 0x10441ca6u, 2u, 0x3077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10441cd8; }  /* 10441ca6 JA 0x10441cd8 */
L_10441ca8: ;
    s3_instruction(c, 0x10441ca8u, 5u, 0x43e8ull, 0x0ull);
    {   /* 10441ca8 CALL 0x10441cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441cadu);
        CALL_FN(10441cf0);
    }
    s3_verify_return(c, 0x10441cadu);
    s3_instruction(c, 0x10441cadu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10441cad CDQ */
    s3_instruction(c, 0x10441caeu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10441cae MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10441cb1u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10441cb1 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x10441cb4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441cb4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441cb7u, 3u, 0xe8453bull, 0x0ull);
    {   /* 10441cb7 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441cbau, 2u, 0x1c7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_10441cd8; }  /* 10441cba JG 0x10441cd8 */
    s3_instruction(c, 0x10441cbcu, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_10441cc6; }  /* 10441cbc JL 0x10441cc6 */
    s3_instruction(c, 0x10441cbeu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10441cbe MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10441cc1u, 3u, 0xe44d3bull, 0x0ull);
    {   /* 10441cc1 CMP ECX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441cc4u, 2u, 0x1277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_10441cd8; }  /* 10441cc4 JA 0x10441cd8 */
L_10441cc6: ;
    s3_instruction(c, 0x10441cc6u, 5u, 0xd63b8e8ull, 0x0ull);
    {   /* 10441cc6 CALL 0x10518083 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441ccbu);
        recomp_call(c, 0x10518083u);
    }
    s3_verify_return(c, 0x10441ccbu);
    s3_instruction(c, 0x10441ccbu, 3u, 0x3883ull, 0x0ull);
    {   /* 10441ccb CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10441cceu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10441cd8; }  /* 10441cce JNE 0x10441cd8 */
    s3_instruction(c, 0x10441cd0u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10441cd0 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10441cd3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10441cd3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441cd6u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10441cd6 MOV dword ptr [EAX],EDX */
L_10441cd8: ;
    s3_instruction(c, 0x10441cd8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441cd8 MOV ESP,EBP */
    s3_instruction(c, 0x10441cdau, 1u, 0x5dull, 0x0ull);
    {   /* 10441cda POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441cdbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441cdb RET */
}
void fn_10441ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441ce0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ce1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441ce1 MOV EBP,ESP */
    s3_instruction(c, 0x10441ce3u, 5u, 0x80000000b8ull, 0x0ull);
    c->r[0] = 0x80000000u;  /* 10441ce3 MOV EAX,0x80000000 */
    s3_instruction(c, 0x10441ce8u, 1u, 0x5dull, 0x0ull);
    {   /* 10441ce8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441ce9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441ce9 RET */
}
void fn_10441cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441cf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441cf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441cf1 MOV EBP,ESP */
    s3_instruction(c, 0x10441cf3u, 5u, 0x7fffffffb8ull, 0x0ull);
    c->r[0] = 0x7fffffffu;  /* 10441cf3 MOV EAX,0x7fffffff */
    s3_instruction(c, 0x10441cf8u, 1u, 0x5dull, 0x0ull);
    {   /* 10441cf8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441cf9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441cf9 RET */
}
void fn_10441d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441d00u, 1u, 0x55ull, 0x0ull);
    {   /* 10441d00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441d01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441d01 MOV EBP,ESP */
    s3_instruction(c, 0x10441d03u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10441d03 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10441d06u, 1u, 0x50ull, 0x0ull);
    {   /* 10441d06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441d07u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10441d07 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441d0au, 1u, 0x51ull, 0x0ull);
    {   /* 10441d0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441d0bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10441d0b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441d0eu, 1u, 0x52ull, 0x0ull);
    {   /* 10441d0e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441d0fu, 5u, 0xd6647e8ull, 0x0ull);
    {   /* 10441d0f CALL 0x1051835b */
        c->r[4] -= 4; wr32(c->r[4], 0x10441d14u);
        CALL_FN(1051835b);
    }
    s3_verify_return(c, 0x10441d14u);
    s3_instruction(c, 0x10441d14u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10441d14 ADD ESP,0xc */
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
    s3_instruction(c, 0x10441d17u, 1u, 0x5dull, 0x0ull);
    {   /* 10441d17 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441d18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441d18 RET */
}
void fn_10441dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441dd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441dd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441dd1 MOV EBP,ESP */
    s3_instruction(c, 0x10441dd3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10441dd3 SUB ESP,0xc */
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
    s3_instruction(c, 0x10441dd6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10441dd6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10441dd9u, 2u, 0xc033ull, 0x0ull);
    {   /* 10441dd9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10441ddbu, 3u, 0xfb4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)((uint8_t)c->r[0]));  /* 10441ddb MOV byte ptr [EBP + -0x5],AL */
    s3_instruction(c, 0x10441ddeu, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 10441dde LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x10441de1u, 1u, 0x51ull, 0x0ull);
    {   /* 10441de1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441de2u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10441de2 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441de5u, 1u, 0x52ull, 0x0ull);
    {   /* 10441de5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441de6u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10441de6 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441de9u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10441de9 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10441decu, 1u, 0x51ull, 0x0ull);
    {   /* 10441dec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441dedu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10441ded MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441df0u, 1u, 0x52ull, 0x0ull);
    {   /* 10441df0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441df1u, 5u, 0x142ae8ull, 0x0ull);
    {   /* 10441df1 CALL 0x10443220 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441df6u);
        CALL_FN(10443220);
    }
    s3_verify_return(c, 0x10441df6u);
    s3_instruction(c, 0x10441df6u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10441df6 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10441df9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10441df9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10441dfcu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10441dfc MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441dffu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 10441dff MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10441e02u, 1u, 0x51ull, 0x0ull);
    {   /* 10441e02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441e03u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10441e03 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441e06u, 1u, 0x52ull, 0x0ull);
    {   /* 10441e06 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441e07u, 5u, 0x1444e8ull, 0x0ull);
    {   /* 10441e07 CALL 0x10443250 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441e0cu);
        CALL_FN(10443250);
    }
    s3_verify_return(c, 0x10441e0cu);
    s3_instruction(c, 0x10441e0cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 10441e0c ADD ESP,0x8 */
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
    s3_instruction(c, 0x10441e0fu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10441e0f MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10441e12u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10441e12 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441e15u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 10441e15 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x10441e18u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441e18 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441e1bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441e1b MOV ESP,EBP */
    s3_instruction(c, 0x10441e1du, 1u, 0x5dull, 0x0ull);
    {   /* 10441e1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441e1eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10441e1e RET 0xc */
}
void fn_10441e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441e30u, 1u, 0x55ull, 0x0ull);
    {   /* 10441e30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441e31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441e31 MOV EBP,ESP */
    s3_instruction(c, 0x10441e33u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10441e33 SUB ESP,0x18 */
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
    s3_instruction(c, 0x10441e36u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10441e36 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10441e39u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10441e39 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10441e3cu, 5u, 0x6fe8ull, 0x0ull);
    {   /* 10441e3c CALL 0x10441eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441e41u);
        CALL_FN(10441eb0);
    }
    s3_verify_return(c, 0x10441e41u);
    s3_instruction(c, 0x10441e41u, 3u, 0x84539ull, 0x0ull);
    {   /* 10441e41 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x10441e44u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10441e61; }  /* 10441e44 JBE 0x10441e61 */
    s3_instruction(c, 0x10441e46u, 5u, 0x1054251868ull, 0x0ull);
    {   /* 10441e46 PUSH 0x10542518 */
        uint32_t v_ = 0x10542518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441e4bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10441e4b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441e4eu, 5u, 0xfffc323de8ull, 0x0ull);
    {   /* 10441e4e CALL 0x10405090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441e53u);
        recomp_call(c, 0x10405090u);
    }
    s3_verify_return(c, 0x10441e53u);
    s3_instruction(c, 0x10441e53u, 5u, 0x1055e15c68ull, 0x0ull);
    {   /* 10441e53 PUSH 0x1055e15c */
        uint32_t v_ = 0x1055e15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441e58u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10441e58 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441e5bu, 1u, 0x50ull, 0x0ull);
    {   /* 10441e5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441e5cu, 5u, 0xd5620e8ull, 0x0ull);
    {   /* 10441e5c CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441e61u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x10441e61u);
L_10441e61: ;
    s3_instruction(c, 0x10441e61u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10441e61 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x10441e65u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_10441e8f; }  /* 10441e65 JE 0x10441e8f */
    s3_instruction(c, 0x10441e67u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441e67 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441e6au, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 10441e6a SHL ECX,0x3 */
    s3_instruction(c, 0x10441e6du, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441e6d MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441e70u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 10441e70 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441e73u, 1u, 0x52ull, 0x0ull);
    {   /* 10441e73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441e74u, 5u, 0xfffc3297e8ull, 0x0ull);
    {   /* 10441e74 CALL 0x10405110 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441e79u);
        recomp_call(c, 0x10405110u);
    }
    s3_verify_return(c, 0x10441e79u);
    s3_instruction(c, 0x10441e79u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441e79 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441e7cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10441e7c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x10441e7fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10441e7f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10441e82u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 10441e82 SHR EAX,0x3 */
    s3_instruction(c, 0x10441e85u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10441e85 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441e88u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 10441e88 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x10441e8au, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10441e8a MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10441e8du, 2u, 0x2ebull, 0x0ull);
    goto L_10441e91;  /* 10441e8d JMP 0x10441e91 */
L_10441e8f: ;
    s3_instruction(c, 0x10441e8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 10441e8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10441e91: ;
    s3_instruction(c, 0x10441e91u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441e91 MOV ESP,EBP */
    s3_instruction(c, 0x10441e93u, 1u, 0x5dull, 0x0ull);
    {   /* 10441e93 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441e94u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10441e94 RET 0x8 */
}
void fn_10441eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441eb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441eb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441eb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441eb1 MOV EBP,ESP */
    s3_instruction(c, 0x10441eb3u, 1u, 0x51ull, 0x0ull);
    {   /* 10441eb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441eb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10441eb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10441eb7u, 5u, 0x1fffffffb8ull, 0x0ull);
    c->r[0] = 0x1fffffffu;  /* 10441eb7 MOV EAX,0x1fffffff */
    s3_instruction(c, 0x10441ebcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10441ebc MOV ESP,EBP */
    s3_instruction(c, 0x10441ebeu, 1u, 0x5dull, 0x0ull);
    {   /* 10441ebe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10441ebfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10441ebf RET */
}
void fn_10441ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10441ec0u, 1u, 0x55ull, 0x0ull);
    {   /* 10441ec0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ec1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10441ec1 MOV EBP,ESP */
    s3_instruction(c, 0x10441ec3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10441ec3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ec5u, 5u, 0x1052ed7068ull, 0x0ull);
    {   /* 10441ec5 PUSH 0x1052ed70 */
        uint32_t v_ = 0x1052ed70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ecau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10441eca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10441ed0u, 1u, 0x50ull, 0x0ull);
    {   /* 10441ed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ed1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10441ed1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10441ed8u, 1u, 0x51ull, 0x0ull);
    {   /* 10441ed8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ed9u, 3u, 0x40ec83ull, 0x0ull);
    {   /* 10441ed9 SUB ESP,0x40 */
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
    s3_instruction(c, 0x10441edcu, 1u, 0x53ull, 0x0ull);
    {   /* 10441edc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441eddu, 1u, 0x56ull, 0x0ull);
    {   /* 10441edd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441edeu, 1u, 0x57ull, 0x0ull);
    {   /* 10441ede PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441edfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10441edf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10441ee2u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10441ee2 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10441ee5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441ee5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441ee8u, 1u, 0x50ull, 0x0ull);
    {   /* 10441ee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ee9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10441ee9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10441eecu, 5u, 0x141fe8ull, 0x0ull);
    {   /* 10441eec CALL 0x10443310 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441ef1u);
        CALL_FN(10443310);
    }
    s3_verify_return(c, 0x10441ef1u);
    s3_instruction(c, 0x10441ef1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10441ef1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10441ef4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10441ef4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441ef7u, 1u, 0x51ull, 0x0ull);
    {   /* 10441ef7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ef8u, 5u, 0x1463e8ull, 0x0ull);
    {   /* 10441ef8 CALL 0x10443360 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441efdu);
        recomp_call(c, 0x10443360u);
    }
    s3_verify_return(c, 0x10441efdu);
    s3_instruction(c, 0x10441efdu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441efd ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441f00u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10441f00 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441f03u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10441f03 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10441f05u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10441f05 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10441f0cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441f0c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441f0fu, 1u, 0x50ull, 0x0ull);
    {   /* 10441f0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f10u, 5u, 0xfffff70be8ull, 0x0ull);
    {   /* 10441f10 CALL 0x10441620 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441f15u);
        recomp_call(c, 0x10441620u);
    }
    s3_verify_return(c, 0x10441f15u);
    s3_instruction(c, 0x10441f15u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441f15 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441f18u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 10441f18 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x10441f1bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10441f1b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10441f1eu, 3u, 0x3983ull, 0x0ull);
    {   /* 10441f1e CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x10441f21u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10441f5e; }  /* 10441f21 JE 0x10441f5e */
    s3_instruction(c, 0x10441f23u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10441f23 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441f26u, 1u, 0x52ull, 0x0ull);
    {   /* 10441f26 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f27u, 5u, 0xfffff6f4e8ull, 0x0ull);
    {   /* 10441f27 CALL 0x10441620 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441f2cu);
        recomp_call(c, 0x10441620u);
    }
    s3_verify_return(c, 0x10441f2cu);
    s3_instruction(c, 0x10441f2cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441f2c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441f2fu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 10441f2f MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x10441f32u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10441f32 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441f35u, 1u, 0x50ull, 0x0ull);
    {   /* 10441f35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f36u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 10441f36 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10441f39u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10441f39 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10441f3bu, 1u, 0x52ull, 0x0ull);
    {   /* 10441f3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f3cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10441f3c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10441f3fu, 5u, 0xffffff7ce8ull, 0x0ull);
    {   /* 10441f3f CALL 0x10441ec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441f44u);
        CALL_FN(10441ec0);
    }
    s3_verify_return(c, 0x10441f44u);
    s3_instruction(c, 0x10441f44u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 10441f44 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x10441f47u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10441f47 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441f4au, 1u, 0x50ull, 0x0ull);
    {   /* 10441f4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f4bu, 5u, 0xfffff6d0e8ull, 0x0ull);
    {   /* 10441f4b CALL 0x10441620 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441f50u);
        recomp_call(c, 0x10441620u);
    }
    s3_verify_return(c, 0x10441f50u);
    s3_instruction(c, 0x10441f50u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441f50 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441f53u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 10441f53 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x10441f56u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 10441f56 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10441f59u, 3u, 0xd8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 10441f59 MOV EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10441f5cu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10441f5c MOV dword ptr [ECX],EDX */
L_10441f5e: ;
    s3_instruction(c, 0x10441f5eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10441f5e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10441f61u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 10441f61 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x10441f64u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441f64 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441f67u, 1u, 0x51ull, 0x0ull);
    {   /* 10441f67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f68u, 5u, 0xfffff6a3e8ull, 0x0ull);
    {   /* 10441f68 CALL 0x10441610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441f6du);
        recomp_call(c, 0x10441610u);
    }
    s3_verify_return(c, 0x10441f6du);
    s3_instruction(c, 0x10441f6du, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441f6d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441f70u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 10441f70 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x10441f73u, 3u, 0xd0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd0u));  /* 10441f73 MOV EDX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10441f76u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10441f76 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10441f78u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10441f78 MOV dword ptr [EBP + 0x8],EAX */
L_10441f7b: ;
    s3_instruction(c, 0x10441f7bu, 4u, 0x87d83ull, 0x0ull);
    {   /* 10441f7b CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x10441f7fu, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_1044203c; }  /* 10441f7f JE 0x1044203c */
    s3_instruction(c, 0x10441f85u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10441f85 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441f88u, 1u, 0x51ull, 0x0ull);
    {   /* 10441f88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f89u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10441f89 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10441f8cu, 5u, 0x137fe8ull, 0x0ull);
    {   /* 10441f8c CALL 0x10443310 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441f91u);
        CALL_FN(10443310);
    }
    s3_verify_return(c, 0x10441f91u);
    s3_instruction(c, 0x10441f91u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 10441f91 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x10441f94u, 3u, 0xcc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffccu));  /* 10441f94 MOV EDX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10441f97u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10441f97 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x10441f9au, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10441f9a MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441f9du, 1u, 0x50ull, 0x0ull);
    {   /* 10441f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441f9eu, 5u, 0xfffff66de8ull, 0x0ull);
    {   /* 10441f9e CALL 0x10441610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441fa3u);
        recomp_call(c, 0x10441610u);
    }
    s3_verify_return(c, 0x10441fa3u);
    s3_instruction(c, 0x10441fa3u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441fa3 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441fa6u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 10441fa6 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x10441fa9u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 10441fa9 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x10441facu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10441fac MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10441fafu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10441faf MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10441fb1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10441fb1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10441fb4u, 1u, 0x50ull, 0x0ull);
    {   /* 10441fb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441fb5u, 5u, 0x13a6e8ull, 0x0ull);
    {   /* 10441fb5 CALL 0x10443360 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441fbau);
        recomp_call(c, 0x10443360u);
    }
    s3_verify_return(c, 0x10441fbau);
    s3_instruction(c, 0x10441fbau, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441fba ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441fbdu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 10441fbd MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x10441fc0u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 10441fc0 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10441fc3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10441fc3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10441fc6u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10441fc6 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10441fc8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10441fc8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441fcbu, 1u, 0x50ull, 0x0ull);
    {   /* 10441fcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441fccu, 5u, 0xfffff64fe8ull, 0x0ull);
    {   /* 10441fcc CALL 0x10441620 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441fd1u);
        recomp_call(c, 0x10441620u);
    }
    s3_verify_return(c, 0x10441fd1u);
    s3_instruction(c, 0x10441fd1u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441fd1 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441fd4u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 10441fd4 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x10441fd7u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 10441fd7 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10441fdau, 3u, 0x3983ull, 0x0ull);
    {   /* 10441fda CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x10441fddu, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044201a; }  /* 10441fdd JE 0x1044201a */
    s3_instruction(c, 0x10441fdfu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10441fdf MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10441fe2u, 1u, 0x52ull, 0x0ull);
    {   /* 10441fe2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441fe3u, 5u, 0xfffff638e8ull, 0x0ull);
    {   /* 10441fe3 CALL 0x10441620 */
        c->r[4] -= 4; wr32(c->r[4], 0x10441fe8u);
        recomp_call(c, 0x10441620u);
    }
    s3_verify_return(c, 0x10441fe8u);
    s3_instruction(c, 0x10441fe8u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10441fe8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10441febu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 10441feb MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x10441feeu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10441fee MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10441ff1u, 1u, 0x50ull, 0x0ull);
    {   /* 10441ff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ff2u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 10441ff2 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x10441ff5u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10441ff5 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10441ff7u, 1u, 0x52ull, 0x0ull);
    {   /* 10441ff7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10441ff8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10441ff8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10441ffbu, 5u, 0xfffffec0e8ull, 0x0ull);
    {   /* 10441ffb CALL 0x10441ec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442000u);
        CALL_FN(10441ec0);
    }
    s3_verify_return(c, 0x10442000u);
    s3_instruction(c, 0x10442000u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 10442000 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x10442003u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10442003 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10442006u, 1u, 0x50ull, 0x0ull);
    {   /* 10442006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442007u, 5u, 0xfffff614e8ull, 0x0ull);
    {   /* 10442007 CALL 0x10441620 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044200cu);
        recomp_call(c, 0x10441620u);
    }
    s3_verify_return(c, 0x1044200cu);
    s3_instruction(c, 0x1044200cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044200c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044200fu, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 1044200f MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x10442012u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 10442012 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x10442015u, 3u, 0xb8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffb8u));  /* 10442015 MOV EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10442018u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10442018 MOV dword ptr [ECX],EDX */
L_1044201a: ;
    s3_instruction(c, 0x1044201au, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1044201a MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1044201du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 1044201d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x10442020u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10442020 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442023u, 1u, 0x51ull, 0x0ull);
    {   /* 10442023 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442024u, 5u, 0xfffff5e7e8ull, 0x0ull);
    {   /* 10442024 CALL 0x10441610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442029u);
        recomp_call(c, 0x10441610u);
    }
    s3_verify_return(c, 0x10442029u);
    s3_instruction(c, 0x10442029u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10442029 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044202cu, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 1044202c MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x1044202fu, 3u, 0xb0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffb0u));  /* 1044202f MOV EDX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x10442032u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10442032 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10442034u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10442034 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x10442037u, 5u, 0xffffff3fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10441f7b;  /* 10442037 JMP 0x10441f7b */
L_1044203c: ;
    s3_instruction(c, 0x1044203cu, 2u, 0x15ebull, 0x0ull);
    TAIL_FN(10442053); return;  /* 1044203c JMP 0x10442053 */
}
void fn_10442053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442053u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10442053 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044205au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1044205a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044205du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044205d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10442060u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10442060 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10442067u, 1u, 0x5full, 0x0ull);
    {   /* 10442067 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10442068u, 1u, 0x5eull, 0x0ull);
    {   /* 10442068 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10442069u, 1u, 0x5bull, 0x0ull);
    {   /* 10442069 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1044206au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044206a MOV ESP,EBP */
    s3_instruction(c, 0x1044206cu, 1u, 0x5dull, 0x0ull);
    {   /* 1044206c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044206du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1044206d RET 0x8 */
}
void fn_10442550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442550u, 1u, 0x55ull, 0x0ull);
    {   /* 10442550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10442551 MOV EBP,ESP */
    s3_instruction(c, 0x10442553u, 1u, 0x51ull, 0x0ull);
    {   /* 10442553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442554u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10442554 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10442557u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10442557 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044255au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1044255a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044255cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044255c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044255du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044255d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10442560u, 5u, 0x190be8ull, 0x0ull);
    {   /* 10442560 CALL 0x10443e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442565u);
        CALL_FN(10443e70);
    }
    s3_verify_return(c, 0x10442565u);
    s3_instruction(c, 0x10442565u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10442565 MOV ESP,EBP */
    s3_instruction(c, 0x10442567u, 1u, 0x5dull, 0x0ull);
    {   /* 10442567 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10442568u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10442568 RET 0x4 */
}
void fn_104426a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104426a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104426a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104426a1 MOV EBP,ESP */
    s3_instruction(c, 0x104426a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104426a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104426a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104426a7u, 5u, 0x105426a468ull, 0x0ull);
    {   /* 104426a7 PUSH 0x105426a4 */
        uint32_t v_ = 0x105426a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426acu, 5u, 0xd2b7fe8ull, 0x0ull);
    {   /* 104426ac CALL 0x10515230 */
        c->r[4] -= 4; wr32(c->r[4], 0x104426b1u);
        recomp_call(c, 0x10515230u);
    }
    s3_verify_return(c, 0x104426b1u);
    s3_instruction(c, 0x104426b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104426b1 MOV ESP,EBP */
    s3_instruction(c, 0x104426b3u, 1u, 0x5dull, 0x0ull);
    {   /* 104426b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104426b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104426b4 RET */
}
void fn_104426c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104426c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104426c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104426c1 MOV EBP,ESP */
    s3_instruction(c, 0x104426c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104426c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426c5u, 5u, 0x1052ed9068ull, 0x0ull);
    {   /* 104426c5 PUSH 0x1052ed90 */
        uint32_t v_ = 0x1052ed90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104426ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104426d0u, 1u, 0x50ull, 0x0ull);
    {   /* 104426d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104426d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104426d8u, 1u, 0x51ull, 0x0ull);
    {   /* 104426d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426d9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104426d9 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104426dcu, 1u, 0x53ull, 0x0ull);
    {   /* 104426dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426ddu, 1u, 0x56ull, 0x0ull);
    {   /* 104426dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426deu, 1u, 0x57ull, 0x0ull);
    {   /* 104426de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426dfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104426df MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104426e2u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104426e2 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104426e5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104426e5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104426e8u, 1u, 0x50ull, 0x0ull);
    {   /* 104426e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426e9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104426e9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104426ecu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104426ec MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104426eeu, 1u, 0x52ull, 0x0ull);
    {   /* 104426ee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104426efu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104426ef MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104426f2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104426f2 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104426f5u, 5u, 0xffff4cb6e8ull, 0x0ull);
    {   /* 104426f5 CALL 0x104373b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104426fau);
        recomp_call(c, 0x104373b0u);
    }
    s3_verify_return(c, 0x104426fau);
    s3_instruction(c, 0x104426fau, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104426fa MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104426fdu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104426fd MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10442704u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10442704 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10442707u, 1u, 0x50ull, 0x0ull);
    {   /* 10442707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442708u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10442708 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044270bu, 1u, 0x51ull, 0x0ull);
    {   /* 1044270b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044270cu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1044270c MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1044270fu, 1u, 0x52ull, 0x0ull);
    {   /* 1044270f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442710u, 5u, 0x194be8ull, 0x0ull);
    {   /* 10442710 CALL 0x10444060 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442715u);
        CALL_FN(10444060);
    }
    s3_verify_return(c, 0x10442715u);
    s3_instruction(c, 0x10442715u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10442715 ADD ESP,0xc */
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
    s3_instruction(c, 0x10442718u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10442718 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044271bu, 2u, 0x1eebull, 0x0ull);
    TAIL_FN(1044273b); return;  /* 1044271b JMP 0x1044273b */
}
void fn_1044273b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044273bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1044273b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10442742u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10442742 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10442745u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10442745 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1044274cu, 1u, 0x5full, 0x0ull);
    {   /* 1044274c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1044274du, 1u, 0x5eull, 0x0ull);
    {   /* 1044274d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1044274eu, 1u, 0x5bull, 0x0ull);
    {   /* 1044274e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1044274fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044274f MOV ESP,EBP */
    s3_instruction(c, 0x10442751u, 1u, 0x5dull, 0x0ull);
    {   /* 10442751 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10442752u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10442752 RET 0xc */
}
void fn_104427b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104427b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104427b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104427b1 MOV EBP,ESP */
    s3_instruction(c, 0x104427b3u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 104427b3 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104427b6u, 1u, 0x50ull, 0x0ull);
    {   /* 104427b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427b7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104427b7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104427bau, 1u, 0x51ull, 0x0ull);
    {   /* 104427ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427bbu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104427bb MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104427beu, 1u, 0x52ull, 0x0ull);
    {   /* 104427be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104427bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104427c2u, 1u, 0x50ull, 0x0ull);
    {   /* 104427c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427c3u, 5u, 0x19a8e8ull, 0x0ull);
    {   /* 104427c3 CALL 0x10444170 */
        c->r[4] -= 4; wr32(c->r[4], 0x104427c8u);
        CALL_FN(10444170);
    }
    s3_verify_return(c, 0x104427c8u);
    s3_instruction(c, 0x104427c8u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104427c8 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104427cbu, 1u, 0x5dull, 0x0ull);
    {   /* 104427cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104427ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104427cc RET */
}
void fn_104427d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104427d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104427d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104427d1 MOV EBP,ESP */
    s3_instruction(c, 0x104427d3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104427d3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104427d6u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104427d6 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104427d9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104427d9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104427dcu, 3u, 0xc1148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[0] * 8u);  /* 104427dc LEA EDX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x104427dfu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 104427df MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x104427e2u, 2u, 0x6aull, 0x0ull);
    {   /* 104427e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427e4u, 3u, 0xfb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffbu);  /* 104427e4 LEA EAX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x104427e7u, 1u, 0x50ull, 0x0ull);
    {   /* 104427e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427e8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104427e8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104427ebu, 1u, 0x51ull, 0x0ull);
    {   /* 104427eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427ecu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104427ec MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104427efu, 1u, 0x52ull, 0x0ull);
    {   /* 104427ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104427f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104427f3u, 1u, 0x50ull, 0x0ull);
    {   /* 104427f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104427f4u, 5u, 0x19a7e8ull, 0x0ull);
    {   /* 104427f4 CALL 0x104441a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104427f9u);
        CALL_FN(104441a0);
    }
    s3_verify_return(c, 0x104427f9u);
    s3_instruction(c, 0x104427f9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 104427f9 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x104427fcu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104427fc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104427ffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104427ff MOV ESP,EBP */
    s3_instruction(c, 0x10442801u, 1u, 0x5dull, 0x0ull);
    {   /* 10442801 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10442802u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10442802 RET */
}
void fn_10442830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442830u, 1u, 0x55ull, 0x0ull);
    {   /* 10442830 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442831u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10442831 MOV EBP,ESP */
    s3_instruction(c, 0x10442833u, 2u, 0xff6aull, 0x0ull);
    {   /* 10442833 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442835u, 5u, 0x1052eda068ull, 0x0ull);
    {   /* 10442835 PUSH 0x1052eda0 */
        uint32_t v_ = 0x1052eda0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044283au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044283a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10442840u, 1u, 0x50ull, 0x0ull);
    {   /* 10442840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442841u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10442841 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10442848u, 1u, 0x51ull, 0x0ull);
    {   /* 10442848 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442849u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 10442849 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x1044284cu, 1u, 0x53ull, 0x0ull);
    {   /* 1044284c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044284du, 1u, 0x56ull, 0x0ull);
    {   /* 1044284d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044284eu, 1u, 0x57ull, 0x0ull);
    {   /* 1044284e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044284fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 1044284f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10442852u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 10442852 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x10442855u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10442855 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10442858u, 5u, 0xffffc1c3e8ull, 0x0ull);
    {   /* 10442858 CALL 0x1043ea20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044285du);
        CALL_FN(1043ea20);
    }
    s3_verify_return(c, 0x1044285du);
    s3_instruction(c, 0x1044285du, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 1044285d MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10442860u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10442860 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10442863u, 1u, 0x50ull, 0x0ull);
    {   /* 10442863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442864u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10442864 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10442867u, 1u, 0x51ull, 0x0ull);
    {   /* 10442867 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442868u, 5u, 0xfffc1213e8ull, 0x0ull);
    {   /* 10442868 CALL 0x10403a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044286du);
        recomp_call(c, 0x10403a80u);
    }
    s3_verify_return(c, 0x1044286du);
    s3_instruction(c, 0x1044286du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1044286d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10442870u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10442870 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10442873u, 2u, 0x1003ull, 0x0ull);
    {   /* 10442873 ADD EDX,dword ptr [EAX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x10442875u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 10442875 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x10442878u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10442878 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044287bu, 1u, 0x50ull, 0x0ull);
    {   /* 1044287b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044287cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1044287c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1044287fu, 1u, 0x51ull, 0x0ull);
    {   /* 1044287f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442880u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10442880 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10442883u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10442883 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10442886u, 5u, 0xbb5e8ull, 0x0ull);
    {   /* 10442886 CALL 0x10443440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044288bu);
        CALL_FN(10443440);
    }
    s3_verify_return(c, 0x1044288bu);
    s3_instruction(c, 0x1044288bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1044288b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1044288eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1044288e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10442891u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 10442891 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x10442894u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10442894 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044289bu, 2u, 0xc033ull, 0x0ull);
    {   /* 1044289b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1044289du, 3u, 0xdf4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdfu), (uint8_t)((uint8_t)c->r[0]));  /* 1044289d MOV byte ptr [EBP + -0x21],AL */
    s3_instruction(c, 0x104428a0u, 2u, 0xc933ull, 0x0ull);
    {   /* 104428a0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104428a2u, 3u, 0xde4d88ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdeu), (uint8_t)((uint8_t)c->r[1]));  /* 104428a2 MOV byte ptr [EBP + -0x22],CL */
    s3_instruction(c, 0x104428a5u, 3u, 0xdf558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdfu);  /* 104428a5 LEA EDX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x104428a8u, 1u, 0x52ull, 0x0ull);
    {   /* 104428a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428a9u, 3u, 0xde458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdeu))) & 0xffu);  /* 104428a9 MOV AL,byte ptr [EBP + -0x22] */
    s3_instruction(c, 0x104428acu, 1u, 0x50ull, 0x0ull);
    {   /* 104428ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428adu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104428ad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104428b0u, 1u, 0x51ull, 0x0ull);
    {   /* 104428b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428b1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104428b1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104428b4u, 1u, 0x52ull, 0x0ull);
    {   /* 104428b4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428b5u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 104428b5 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x104428b8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104428b8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104428bau, 1u, 0x51ull, 0x0ull);
    {   /* 104428ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428bbu, 5u, 0x19b0e8ull, 0x0ull);
    {   /* 104428bb CALL 0x10444270 */
        c->r[4] -= 4; wr32(c->r[4], 0x104428c0u);
        CALL_FN(10444270);
    }
    s3_verify_return(c, 0x104428c0u);
    s3_instruction(c, 0x104428c0u, 3u, 0x14c483ull, 0x0ull);
    {   /* 104428c0 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x104428c3u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 104428c3 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x104428c6u, 3u, 0xd4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 104428c6 MOV EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x104428c9u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 104428c9 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x104428ccu, 4u, 0x1147d83ull, 0x0ull);
    {   /* 104428cc CMP dword ptr [EBP + 0x14],0x1 */
        uint32_t ad_ = (c->r[5] + 0x14u);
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
    s3_instruction(c, 0x104428d0u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104428ed; }  /* 104428d0 JNE 0x104428ed */
    s3_instruction(c, 0x104428d2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104428d2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104428d5u, 1u, 0x50ull, 0x0ull);
    {   /* 104428d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428d6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 104428d6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104428d9u, 1u, 0x51ull, 0x0ull);
    {   /* 104428d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428dau, 5u, 0x8a1e8ull, 0x0ull);
    {   /* 104428da CALL 0x10443180 */
        c->r[4] -= 4; wr32(c->r[4], 0x104428dfu);
        CALL_FN(10443180);
    }
    s3_verify_return(c, 0x104428dfu);
    s3_instruction(c, 0x104428dfu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104428df ADD ESP,0x8 */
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
    s3_instruction(c, 0x104428e2u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104428e2 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104428e5u, 3u, 0x10c283ull, 0x0ull);
    {   /* 104428e5 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x104428e8u, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 104428e8 MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x104428ebu, 2u, 0x1debull, 0x0ull);
    goto L_1044290a;  /* 104428eb JMP 0x1044290a */
L_104428ed: ;
    s3_instruction(c, 0x104428edu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104428ed MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104428f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104428f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428f1u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 104428f1 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x104428f4u, 1u, 0x51ull, 0x0ull);
    {   /* 104428f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428f5u, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 104428f5 MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x104428f8u, 1u, 0x52ull, 0x0ull);
    {   /* 104428f8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104428f9u, 5u, 0x1992e8ull, 0x0ull);
    {   /* 104428f9 CALL 0x10444290 */
        c->r[4] -= 4; wr32(c->r[4], 0x104428feu);
        CALL_FN(10444290);
    }
    s3_verify_return(c, 0x104428feu);
    s3_instruction(c, 0x104428feu, 3u, 0xcc483ull, 0x0ull);
    {   /* 104428fe ADD ESP,0xc */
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
    s3_instruction(c, 0x10442901u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 10442901 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x10442904u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 10442904 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10442907u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 10442907 MOV dword ptr [EBP + -0x20],EAX */
L_1044290a: ;
    s3_instruction(c, 0x1044290au, 4u, 0x184db60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[5] + 0x18u)));  /* 1044290a MOVZX ECX,byte ptr [EBP + 0x18] */
    s3_instruction(c, 0x1044290eu, 2u, 0xc985ull, 0x0ull);
    {   /* 1044290e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10442910u, 2u, 0x3275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10442944; }  /* 10442910 JNE 0x10442944 */
    s3_instruction(c, 0x10442912u, 2u, 0xd233ull, 0x0ull);
    {   /* 10442912 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10442914u, 3u, 0xdd5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffddu), (uint8_t)((uint8_t)c->r[2]));  /* 10442914 MOV byte ptr [EBP + -0x23],DL */
    s3_instruction(c, 0x10442917u, 2u, 0xc033ull, 0x0ull);
    {   /* 10442917 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10442919u, 3u, 0xdc4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffdcu), (uint8_t)((uint8_t)c->r[0]));  /* 10442919 MOV byte ptr [EBP + -0x24],AL */
    s3_instruction(c, 0x1044291cu, 3u, 0xdd4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffddu);  /* 1044291c LEA ECX,dword ptr [EBP + -0x23] */
    s3_instruction(c, 0x1044291fu, 1u, 0x51ull, 0x0ull);
    {   /* 1044291f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442920u, 3u, 0xdc558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffdcu))) & 0xffu);  /* 10442920 MOV DL,byte ptr [EBP + -0x24] */
    s3_instruction(c, 0x10442923u, 1u, 0x52ull, 0x0ull);
    {   /* 10442923 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442924u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10442924 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10442927u, 1u, 0x50ull, 0x0ull);
    {   /* 10442927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442928u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10442928 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1044292bu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 1044292b MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1044292eu, 1u, 0x52ull, 0x0ull);
    {   /* 1044292e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044292fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044292f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10442932u, 1u, 0x50ull, 0x0ull);
    {   /* 10442932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442933u, 5u, 0x1938e8ull, 0x0ull);
    {   /* 10442933 CALL 0x10444270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442938u);
        CALL_FN(10444270);
    }
    s3_verify_return(c, 0x10442938u);
    s3_instruction(c, 0x10442938u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10442938 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x1044293bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1044293b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1044293eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 1044293e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10442941u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 10442941 MOV dword ptr [EBP + -0x20],ECX */
L_10442944: ;
    s3_instruction(c, 0x10442944u, 2u, 0x2cebull, 0x0ull);
    TAIL_FN(10442972); return;  /* 10442944 JMP 0x10442972 */
}
void fn_10442972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10442972u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10442972 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10442979u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10442979 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1044297cu, 5u, 0xa3fe8ull, 0x0ull);
    {   /* 1044297c CALL 0x104433c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10442981u);
        CALL_FN(104433c0);
    }
    s3_verify_return(c, 0x10442981u);
    s3_instruction(c, 0x10442981u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10442981 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10442984u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 10442984 SHL EAX,0x4 */
    s3_instruction(c, 0x10442987u, 3u, 0xe84503ull, 0x0ull);
    {   /* 10442987 ADD EAX,dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x1044298au, 1u, 0x50ull, 0x0ull);
    {   /* 1044298a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044298bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1044298b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1044298eu, 1u, 0x51ull, 0x0ull);
    {   /* 1044298e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044298fu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 1044298f MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10442992u, 1u, 0x52ull, 0x0ull);
    {   /* 10442992 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10442993u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 10442993 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10442996u, 5u, 0xa75e8ull, 0x0ull);
    {   /* 10442996 CALL 0x10443410 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044299bu);
        CALL_FN(10443410);
    }
    s3_verify_return(c, 0x1044299bu);
    s3_instruction(c, 0x1044299bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044299b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044299eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1044299e MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104429a5u, 1u, 0x5full, 0x0ull);
    {   /* 104429a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x104429a6u, 1u, 0x5eull, 0x0ull);
    {   /* 104429a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104429a7u, 1u, 0x5bull, 0x0ull);
    {   /* 104429a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104429a8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104429a8 MOV ESP,EBP */
    s3_instruction(c, 0x104429aau, 1u, 0x5dull, 0x0ull);
    {   /* 104429aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104429abu, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 104429ab RET 0x14 */
}
void fn_10443090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443090u, 1u, 0x55ull, 0x0ull);
    {   /* 10443090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443091 MOV EBP,ESP */
    s3_instruction(c, 0x10443093u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10443093 SUB ESP,0xc */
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
    s3_instruction(c, 0x10443096u, 2u, 0xc033ull, 0x0ull);
    {   /* 10443096 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443098u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10443098 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1044309bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1044309b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044309eu, 1u, 0x51ull, 0x0ull);
    {   /* 1044309e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044309fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1044309f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104430a2u, 1u, 0x52ull, 0x0ull);
    {   /* 104430a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104430a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430a4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104430a4 MOV ECX,ESP */
    s3_instruction(c, 0x104430a6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104430a6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104430a9u, 1u, 0x50ull, 0x0ull);
    {   /* 104430a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430aau, 5u, 0xffffe9a1e8ull, 0x0ull);
    {   /* 104430aa CALL 0x10441a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104430afu);
        recomp_call(c, 0x10441a50u);
    }
    s3_verify_return(c, 0x104430afu);
    s3_instruction(c, 0x104430afu, 1u, 0x51ull, 0x0ull);
    {   /* 104430af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430b0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104430b0 MOV ECX,ESP */
    s3_instruction(c, 0x104430b2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104430b2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104430b5u, 1u, 0x52ull, 0x0ull);
    {   /* 104430b5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430b6u, 5u, 0xffffe995e8ull, 0x0ull);
    {   /* 104430b6 CALL 0x10441a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104430bbu);
        recomp_call(c, 0x10441a50u);
    }
    s3_verify_return(c, 0x104430bbu);
    s3_instruction(c, 0x104430bbu, 5u, 0x1390e8ull, 0x0ull);
    {   /* 104430bb CALL 0x10444450 */
        c->r[4] -= 4; wr32(c->r[4], 0x104430c0u);
        recomp_call(c, 0x10444450u);
    }
    s3_verify_return(c, 0x104430c0u);
    s3_instruction(c, 0x104430c0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104430c0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104430c3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104430c3 MOV ESP,EBP */
    s3_instruction(c, 0x104430c5u, 1u, 0x5dull, 0x0ull);
    {   /* 104430c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104430c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104430c6 RET */
}
void fn_104430d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104430d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104430d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104430d1 MOV EBP,ESP */
    s3_instruction(c, 0x104430d3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104430d3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104430d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 104430d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104430d8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104430d8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104430dbu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104430db LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104430deu, 1u, 0x51ull, 0x0ull);
    {   /* 104430de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430dfu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104430df MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104430e2u, 1u, 0x52ull, 0x0ull);
    {   /* 104430e2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104430e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430e4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104430e4 MOV ECX,ESP */
    s3_instruction(c, 0x104430e6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104430e6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104430e9u, 1u, 0x50ull, 0x0ull);
    {   /* 104430e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430eau, 5u, 0xffffe981e8ull, 0x0ull);
    {   /* 104430ea CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104430efu);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x104430efu);
    s3_instruction(c, 0x104430efu, 1u, 0x51ull, 0x0ull);
    {   /* 104430ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430f0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104430f0 MOV ECX,ESP */
    s3_instruction(c, 0x104430f2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104430f2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104430f5u, 1u, 0x52ull, 0x0ull);
    {   /* 104430f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104430f6u, 5u, 0xffffe975e8ull, 0x0ull);
    {   /* 104430f6 CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104430fbu);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x104430fbu);
    s3_instruction(c, 0x104430fbu, 5u, 0x13a0e8ull, 0x0ull);
    {   /* 104430fb CALL 0x104444a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443100u);
        CALL_FN(104444a0);
    }
    s3_verify_return(c, 0x10443100u);
    s3_instruction(c, 0x10443100u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10443100 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10443103u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443103 MOV ESP,EBP */
    s3_instruction(c, 0x10443105u, 1u, 0x5dull, 0x0ull);
    {   /* 10443105 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443106u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443106 RET */
}
void fn_10443110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443110u, 1u, 0x55ull, 0x0ull);
    {   /* 10443110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443111 MOV EBP,ESP */
    s3_instruction(c, 0x10443113u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10443113 SUB ESP,0xc */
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
    s3_instruction(c, 0x10443116u, 2u, 0xc033ull, 0x0ull);
    {   /* 10443116 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443118u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10443118 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1044311bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1044311b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044311eu, 1u, 0x51ull, 0x0ull);
    {   /* 1044311e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044311fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1044311f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10443122u, 1u, 0x52ull, 0x0ull);
    {   /* 10443122 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443123u, 1u, 0x51ull, 0x0ull);
    {   /* 10443123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443124u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10443124 MOV ECX,ESP */
    s3_instruction(c, 0x10443126u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10443126 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10443129u, 1u, 0x50ull, 0x0ull);
    {   /* 10443129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044312au, 5u, 0xffffe961e8ull, 0x0ull);
    {   /* 1044312a CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044312fu);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x1044312fu);
    s3_instruction(c, 0x1044312fu, 1u, 0x51ull, 0x0ull);
    {   /* 1044312f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443130u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10443130 MOV ECX,ESP */
    s3_instruction(c, 0x10443132u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10443132 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443135u, 1u, 0x52ull, 0x0ull);
    {   /* 10443135 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443136u, 5u, 0xffffe955e8ull, 0x0ull);
    {   /* 10443136 CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044313bu);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x1044313bu);
    s3_instruction(c, 0x1044313bu, 5u, 0x13b0e8ull, 0x0ull);
    {   /* 1044313b CALL 0x104444f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443140u);
        CALL_FN(104444f0);
    }
    s3_verify_return(c, 0x10443140u);
    s3_instruction(c, 0x10443140u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10443140 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10443143u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443143 MOV ESP,EBP */
    s3_instruction(c, 0x10443145u, 1u, 0x5dull, 0x0ull);
    {   /* 10443145 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443146u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443146 RET */
}
void fn_10443180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443180u, 1u, 0x55ull, 0x0ull);
    {   /* 10443180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443181 MOV EBP,ESP */
    s3_instruction(c, 0x10443183u, 2u, 0xff6aull, 0x0ull);
    {   /* 10443183 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443185u, 5u, 0x1052eea168ull, 0x0ull);
    {   /* 10443185 PUSH 0x1052eea1 */
        uint32_t v_ = 0x1052eea1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044318au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044318a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10443190u, 1u, 0x50ull, 0x0ull);
    {   /* 10443190 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443191u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10443191 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10443198u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10443198 SUB ESP,0xc */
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
    s3_instruction(c, 0x1044319bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044319b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044319eu, 1u, 0x50ull, 0x0ull);
    {   /* 1044319e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044319fu, 2u, 0x106aull, 0x0ull);
    {   /* 1044319f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104431a1u, 5u, 0xfffc1d4ae8ull, 0x0ull);
    {   /* 104431a1 CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104431a6u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x104431a6u);
    s3_instruction(c, 0x104431a6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104431a6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104431a9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104431a9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104431acu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104431ac MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104431b3u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 104431b3 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x104431b7u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_104431ca; }  /* 104431b7 JE 0x104431ca */
    s3_instruction(c, 0x104431b9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104431b9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104431bcu, 1u, 0x51ull, 0x0ull);
    {   /* 104431bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104431bdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104431bd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104431c0u, 5u, 0xabe8ull, 0x0ull);
    {   /* 104431c0 CALL 0x10443270 */
        c->r[4] -= 4; wr32(c->r[4], 0x104431c5u);
        CALL_FN(10443270);
    }
    s3_verify_return(c, 0x104431c5u);
    s3_instruction(c, 0x104431c5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 104431c5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x104431c8u, 2u, 0x7ebull, 0x0ull);
    goto L_104431d1;  /* 104431c8 JMP 0x104431d1 */
L_104431ca: ;
    s3_instruction(c, 0x104431cau, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 104431ca MOV dword ptr [EBP + -0x18],0x0 */
L_104431d1: ;
    s3_instruction(c, 0x104431d1u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104431d1 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104431d4u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 104431d4 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x104431d7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104431d7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104431deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104431de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104431e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104431e1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104431e8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104431e8 MOV ESP,EBP */
    s3_instruction(c, 0x104431eau, 1u, 0x5dull, 0x0ull);
    {   /* 104431ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104431ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104431eb RET */
}
void fn_104431f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104431f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104431f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104431f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104431f1 MOV EBP,ESP */
    s3_instruction(c, 0x104431f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104431f3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104431f6u, 2u, 0x6aull, 0x0ull);
    {   /* 104431f6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104431f8u, 1u, 0x51ull, 0x0ull);
    {   /* 104431f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104431f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104431f9 MOV ECX,ESP */
    s3_instruction(c, 0x104431fbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104431fb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104431feu, 1u, 0x50ull, 0x0ull);
    {   /* 104431fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104431ffu, 5u, 0xffffe88ce8ull, 0x0ull);
    {   /* 104431ff CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443204u);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x10443204u);
    s3_instruction(c, 0x10443204u, 1u, 0x51ull, 0x0ull);
    {   /* 10443204 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443205u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10443205 MOV ECX,ESP */
    s3_instruction(c, 0x10443207u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10443207 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044320au, 1u, 0x52ull, 0x0ull);
    {   /* 1044320a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044320bu, 5u, 0xffffe880e8ull, 0x0ull);
    {   /* 1044320b CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443210u);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x10443210u);
    s3_instruction(c, 0x10443210u, 5u, 0x136be8ull, 0x0ull);
    {   /* 10443210 CALL 0x10444580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443215u);
        CALL_FN(10444580);
    }
    s3_verify_return(c, 0x10443215u);
    s3_instruction(c, 0x10443215u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10443215 ADD ESP,0xc */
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
    s3_instruction(c, 0x10443218u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443218 MOV ESP,EBP */
    s3_instruction(c, 0x1044321au, 1u, 0x5dull, 0x0ull);
    {   /* 1044321a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044321bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044321b RET */
}
void fn_10443220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443220u, 1u, 0x55ull, 0x0ull);
    {   /* 10443220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443221 MOV EBP,ESP */
    s3_instruction(c, 0x10443223u, 1u, 0x51ull, 0x0ull);
    {   /* 10443223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443224u, 2u, 0x6aull, 0x0ull);
    {   /* 10443224 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443226u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10443226 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10443229u, 1u, 0x50ull, 0x0ull);
    {   /* 10443229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044322au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1044322a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044322du, 1u, 0x51ull, 0x0ull);
    {   /* 1044322d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044322eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1044322e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10443231u, 1u, 0x52ull, 0x0ull);
    {   /* 10443231 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443232u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10443232 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443235u, 1u, 0x50ull, 0x0ull);
    {   /* 10443235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443236u, 5u, 0x1385e8ull, 0x0ull);
    {   /* 10443236 CALL 0x104445c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044323bu);
        CALL_FN(104445c0);
    }
    s3_verify_return(c, 0x1044323bu);
    s3_instruction(c, 0x1044323bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1044323b ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x1044323eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044323e MOV ESP,EBP */
    s3_instruction(c, 0x10443240u, 1u, 0x5dull, 0x0ull);
    {   /* 10443240 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443241u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443241 RET */
}
void fn_10443250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443250u, 1u, 0x55ull, 0x0ull);
    {   /* 10443250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443251 MOV EBP,ESP */
    s3_instruction(c, 0x10443253u, 2u, 0x6aull, 0x0ull);
    {   /* 10443253 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443255u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10443255 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10443258u, 1u, 0x50ull, 0x0ull);
    {   /* 10443258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443259u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10443259 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044325cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044325c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044325du, 5u, 0x13aee8ull, 0x0ull);
    {   /* 1044325d CALL 0x10444610 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443262u);
        CALL_FN(10444610);
    }
    s3_verify_return(c, 0x10443262u);
    s3_instruction(c, 0x10443262u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10443262 ADD ESP,0xc */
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
    s3_instruction(c, 0x10443265u, 1u, 0x5dull, 0x0ull);
    {   /* 10443265 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443266u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443266 RET */
}
void fn_10443270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443270u, 1u, 0x55ull, 0x0ull);
    {   /* 10443270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443271 MOV EBP,ESP */
    s3_instruction(c, 0x10443273u, 2u, 0xff6aull, 0x0ull);
    {   /* 10443273 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443275u, 5u, 0x1052eeb868ull, 0x0ull);
    {   /* 10443275 PUSH 0x1052eeb8 */
        uint32_t v_ = 0x1052eeb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044327au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044327a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10443280u, 1u, 0x50ull, 0x0ull);
    {   /* 10443280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443281u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10443281 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10443288u, 1u, 0x51ull, 0x0ull);
    {   /* 10443288 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443289u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10443289 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1044328cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044328c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044328fu, 1u, 0x50ull, 0x0ull);
    {   /* 1044328f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443290u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10443290 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10443293u, 5u, 0x58e8ull, 0x0ull);
    {   /* 10443293 CALL 0x104432f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443298u);
        CALL_FN(104432f0);
    }
    s3_verify_return(c, 0x10443298u);
    s3_instruction(c, 0x10443298u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10443298 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044329fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1044329f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104432a2u, 6u, 0x10544dd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10544dd0u));  /* 104432a2 MOV dword ptr [ECX],0x10544dd0 */
    s3_instruction(c, 0x104432a8u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104432a8 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104432abu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104432ab MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104432aeu, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 104432ae MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104432b1u, 3u, 0x44a89ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[1]));  /* 104432b1 MOV dword ptr [EDX + 0x4],ECX */
    s3_instruction(c, 0x104432b4u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104432b4 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104432b7u, 3u, 0x8c283ull, 0x0ull);
    {   /* 104432b7 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x104432bau, 1u, 0x52ull, 0x0ull);
    {   /* 104432ba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104432bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104432bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104432beu, 3u, 0x8c183ull, 0x0ull);
    {   /* 104432be ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x104432c1u, 5u, 0xfffbeaaae8ull, 0x0ull);
    {   /* 104432c1 CALL 0x10401d70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104432c6u);
        recomp_call(c, 0x10401d70u);
    }
    s3_verify_return(c, 0x104432c6u);
    s3_instruction(c, 0x104432c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104432c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104432c9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104432c9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104432ccu, 4u, 0xc518b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0xcu))) & 0xffffu);  /* 104432cc MOV DX,word ptr [ECX + 0xc] */
    s3_instruction(c, 0x104432d0u, 4u, 0xc508966ull, 0x0ull);
    wr16((c->r[0] + 0xcu), (uint16_t)((uint16_t)c->r[2]));  /* 104432d0 MOV word ptr [EAX + 0xc],DX */
    s3_instruction(c, 0x104432d4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104432d4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104432dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104432db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104432deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104432de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104432e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104432e1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104432e8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104432e8 MOV ESP,EBP */
    s3_instruction(c, 0x104432eau, 1u, 0x5dull, 0x0ull);
    {   /* 104432ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104432ebu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104432eb RET 0x4 */
}
void fn_104432f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104432f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104432f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104432f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104432f1 MOV EBP,ESP */
    s3_instruction(c, 0x104432f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104432f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104432f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104432f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104432f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104432f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104432fau, 6u, 0x10544d7000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10544d70u));  /* 104432fa MOV dword ptr [EAX],0x10544d70 */
    s3_instruction(c, 0x10443300u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443300 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443303u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443303 MOV ESP,EBP */
    s3_instruction(c, 0x10443305u, 1u, 0x5dull, 0x0ull);
    {   /* 10443305 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443306u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10443306 RET 0x4 */
}
void fn_10443310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443310u, 1u, 0x55ull, 0x0ull);
    {   /* 10443310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443311 MOV EBP,ESP */
    s3_instruction(c, 0x10443313u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10443313 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10443316u, 1u, 0x56ull, 0x0ull);
    {   /* 10443316 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443317u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10443317 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1044331au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044331a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044331du, 1u, 0x50ull, 0x0ull);
    {   /* 1044331d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044331eu, 5u, 0xffffe30de8ull, 0x0ull);
    {   /* 1044331e CALL 0x10441630 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443323u);
        recomp_call(c, 0x10441630u);
    }
    s3_verify_return(c, 0x10443323u);
    s3_instruction(c, 0x10443323u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443323 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10443326u, 1u, 0x50ull, 0x0ull);
    {   /* 10443326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443327u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10443327 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044332au, 5u, 0x571e8ull, 0x0ull);
    {   /* 1044332a CALL 0x104438a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044332fu);
        recomp_call(c, 0x104438a0u);
    }
    s3_verify_return(c, 0x1044332fu);
    s3_instruction(c, 0x1044332fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1044332f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10443332u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10443332 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443335u, 1u, 0x51ull, 0x0ull);
    {   /* 10443335 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443336u, 5u, 0x615e8ull, 0x0ull);
    {   /* 10443336 CALL 0x10443950 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044333bu);
        CALL_FN(10443950);
    }
    s3_verify_return(c, 0x1044333bu);
    s3_instruction(c, 0x1044333bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044333b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044333eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 1044333e MOV ESI,EAX */
    s3_instruction(c, 0x10443340u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10443340 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443343u, 1u, 0x52ull, 0x0ull);
    {   /* 10443343 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443344u, 5u, 0x607e8ull, 0x0ull);
    {   /* 10443344 CALL 0x10443950 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443349u);
        CALL_FN(10443950);
    }
    s3_verify_return(c, 0x10443349u);
    s3_instruction(c, 0x10443349u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443349 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1044334cu, 2u, 0xe8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 1044334c MOV CL,byte ptr [ESI] */
    s3_instruction(c, 0x1044334eu, 2u, 0x888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 1044334e MOV byte ptr [EAX],CL */
    s3_instruction(c, 0x10443350u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443350 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443353u, 1u, 0x5eull, 0x0ull);
    {   /* 10443353 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10443354u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443354 MOV ESP,EBP */
    s3_instruction(c, 0x10443356u, 1u, 0x5dull, 0x0ull);
    {   /* 10443356 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443357u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10443357 RET 0x4 */
}
void fn_104433c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104433c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104433c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104433c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104433c1 MOV EBP,ESP */
    s3_instruction(c, 0x104433c3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104433c3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104433c6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104433c6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104433c9u, 1u, 0x51ull, 0x0ull);
    {   /* 104433c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104433cau, 1u, 0x54ull, 0x0ull);
    {   /* 104433ca PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104433cbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104433cb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104433ceu, 5u, 0xffffbeade8ull, 0x0ull);
    {   /* 104433ce CALL 0x1043f280 */
        c->r[4] -= 4; wr32(c->r[4], 0x104433d3u);
        CALL_FN(1043f280);
    }
    s3_verify_return(c, 0x104433d3u);
    s3_instruction(c, 0x104433d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104433d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104433d4u, 1u, 0x54ull, 0x0ull);
    {   /* 104433d4 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104433d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104433d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104433d8u, 5u, 0xffffbe73e8ull, 0x0ull);
    {   /* 104433d8 CALL 0x1043f250 */
        c->r[4] -= 4; wr32(c->r[4], 0x104433ddu);
        CALL_FN(1043f250);
    }
    s3_verify_return(c, 0x104433ddu);
    s3_instruction(c, 0x104433ddu, 5u, 0x125ee8ull, 0x0ull);
    {   /* 104433dd CALL 0x10444640 */
        c->r[4] -= 4; wr32(c->r[4], 0x104433e2u);
        CALL_FN(10444640);
    }
    s3_verify_return(c, 0x104433e2u);
    s3_instruction(c, 0x104433e2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104433e2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104433e5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104433e5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104433e8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104433e8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104433ebu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 104433eb MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104433eeu, 2u, 0x112bull, 0x0ull);
    {   /* 104433ee SUB EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x104433f0u, 3u, 0x4fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 104433f0 SAR EDX,0x4 */
    s3_instruction(c, 0x104433f3u, 1u, 0x52ull, 0x0ull);
    {   /* 104433f3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104433f4u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104433f4 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104433f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104433f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104433f9u, 1u, 0x51ull, 0x0ull);
    {   /* 104433f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104433fau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104433fa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104433fdu, 3u, 0x8c183ull, 0x0ull);
    {   /* 104433fd ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10443400u, 5u, 0xffffc2ebe8ull, 0x0ull);
    {   /* 10443400 CALL 0x1043f6f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443405u);
        CALL_FN(1043f6f0);
    }
    s3_verify_return(c, 0x10443405u);
    s3_instruction(c, 0x10443405u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443405 MOV ESP,EBP */
    s3_instruction(c, 0x10443407u, 1u, 0x5dull, 0x0ull);
    {   /* 10443407 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443408u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443408 RET */
}
void fn_10443410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443410u, 1u, 0x55ull, 0x0ull);
    {   /* 10443410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443411 MOV EBP,ESP */
    s3_instruction(c, 0x10443413u, 1u, 0x51ull, 0x0ull);
    {   /* 10443413 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443414u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443414 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443417u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443417 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044341au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044341a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044341du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1044341d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1044341fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044341f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443422u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10443422 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10443425u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 10443425 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10443428u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443428 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044342bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1044342b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044342eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1044342e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10443431u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443431 MOV ESP,EBP */
    s3_instruction(c, 0x10443433u, 1u, 0x5dull, 0x0ull);
    {   /* 10443433 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443434u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10443434 RET 0xc */
}
void fn_10443440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443440u, 1u, 0x55ull, 0x0ull);
    {   /* 10443440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443441 MOV EBP,ESP */
    s3_instruction(c, 0x10443443u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10443443 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10443446u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10443446 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10443449u, 2u, 0xc033ull, 0x0ull);
    {   /* 10443449 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1044344bu, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1044344b MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1044344eu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1044344e LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10443451u, 1u, 0x51ull, 0x0ull);
    {   /* 10443451 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443452u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10443452 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10443455u, 1u, 0x52ull, 0x0ull);
    {   /* 10443455 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443456u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10443456 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443459u, 1u, 0x50ull, 0x0ull);
    {   /* 10443459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044345au, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044345a MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044345du, 5u, 0x4fee8ull, 0x0ull);
    {   /* 1044345d CALL 0x10443960 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443462u);
        CALL_FN(10443960);
    }
    s3_verify_return(c, 0x10443462u);
    s3_instruction(c, 0x10443462u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443462 MOV ESP,EBP */
    s3_instruction(c, 0x10443464u, 1u, 0x5dull, 0x0ull);
    {   /* 10443464 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443465u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10443465 RET 0x8 */
}
void fn_104434b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104434b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104434b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104434b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104434b1 MOV EBP,ESP */
    s3_instruction(c, 0x104434b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104434b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104434b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104434b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104434b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104434b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104434bau, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 104434ba MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x104434bdu, 1u, 0x51ull, 0x0ull);
    {   /* 104434bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104434beu, 5u, 0xe0de8ull, 0x0ull);
    {   /* 104434be CALL 0x104442d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104434c3u);
        CALL_FN(104442d0);
    }
    s3_verify_return(c, 0x104434c3u);
    s3_instruction(c, 0x104434c3u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104434c3 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104434c6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104434c6 MOV ESP,EBP */
    s3_instruction(c, 0x104434c8u, 1u, 0x5dull, 0x0ull);
    {   /* 104434c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104434c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104434c9 RET */
}
void fn_104434d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104434d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104434d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104434d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104434d1 MOV EBP,ESP */
    s3_instruction(c, 0x104434d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104434d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104434d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104434d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104434d7u, 2u, 0xc033ull, 0x0ull);
    {   /* 104434d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104434d9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104434d9 MOV ESP,EBP */
    s3_instruction(c, 0x104434dbu, 1u, 0x5dull, 0x0ull);
    {   /* 104434db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104434dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104434dc RET 0x4 */
}
void fn_10443510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443510u, 1u, 0x55ull, 0x0ull);
    {   /* 10443510 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443511u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443511 MOV EBP,ESP */
    s3_instruction(c, 0x10443513u, 1u, 0x51ull, 0x0ull);
    {   /* 10443513 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443514u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443514 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443517u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443517 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044351au, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 1044351a MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1044351du, 1u, 0x51ull, 0x0ull);
    {   /* 1044351d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044351eu, 5u, 0xdede8ull, 0x0ull);
    {   /* 1044351e CALL 0x10444310 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443523u);
        CALL_FN(10444310);
    }
    s3_verify_return(c, 0x10443523u);
    s3_instruction(c, 0x10443523u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443523 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10443526u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443526 MOV ESP,EBP */
    s3_instruction(c, 0x10443528u, 1u, 0x5dull, 0x0ull);
    {   /* 10443528 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443529u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443529 RET */
}
void fn_10443530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443530u, 1u, 0x55ull, 0x0ull);
    {   /* 10443530 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443531u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443531 MOV EBP,ESP */
    s3_instruction(c, 0x10443533u, 1u, 0x51ull, 0x0ull);
    {   /* 10443533 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443534u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443534 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443537u, 2u, 0xc033ull, 0x0ull);
    {   /* 10443537 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443539u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443539 MOV ESP,EBP */
    s3_instruction(c, 0x1044353bu, 1u, 0x5dull, 0x0ull);
    {   /* 1044353b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044353cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1044353c RET 0x4 */
}
void fn_10443570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443570u, 1u, 0x55ull, 0x0ull);
    {   /* 10443570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443571u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443571 MOV EBP,ESP */
    s3_instruction(c, 0x10443573u, 1u, 0x51ull, 0x0ull);
    {   /* 10443573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443574u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443574 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443577u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443577 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044357au, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 1044357a MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1044357du, 1u, 0x51ull, 0x0ull);
    {   /* 1044357d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044357eu, 5u, 0xdcde8ull, 0x0ull);
    {   /* 1044357e CALL 0x10444350 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443583u);
        CALL_FN(10444350);
    }
    s3_verify_return(c, 0x10443583u);
    s3_instruction(c, 0x10443583u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443583 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10443586u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443586 MOV ESP,EBP */
    s3_instruction(c, 0x10443588u, 1u, 0x5dull, 0x0ull);
    {   /* 10443588 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443589u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443589 RET */
}
void fn_10443590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443590u, 1u, 0x55ull, 0x0ull);
    {   /* 10443590 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443591u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443591 MOV EBP,ESP */
    s3_instruction(c, 0x10443593u, 1u, 0x51ull, 0x0ull);
    {   /* 10443593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443594u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443594 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443597u, 2u, 0xc033ull, 0x0ull);
    {   /* 10443597 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443599u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443599 MOV ESP,EBP */
    s3_instruction(c, 0x1044359bu, 1u, 0x5dull, 0x0ull);
    {   /* 1044359b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044359cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1044359c RET 0x4 */
}
void fn_104435d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104435d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104435d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104435d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104435d1 MOV EBP,ESP */
    s3_instruction(c, 0x104435d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104435d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104435d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104435d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104435d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104435d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104435dau, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 104435da MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x104435ddu, 1u, 0x51ull, 0x0ull);
    {   /* 104435dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104435deu, 5u, 0xdade8ull, 0x0ull);
    {   /* 104435de CALL 0x10444390 */
        c->r[4] -= 4; wr32(c->r[4], 0x104435e3u);
        CALL_FN(10444390);
    }
    s3_verify_return(c, 0x104435e3u);
    s3_instruction(c, 0x104435e3u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104435e3 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104435e6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104435e6 MOV ESP,EBP */
    s3_instruction(c, 0x104435e8u, 1u, 0x5dull, 0x0ull);
    {   /* 104435e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104435e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104435e9 RET */
}
void fn_104435f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104435f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104435f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104435f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104435f1 MOV EBP,ESP */
    s3_instruction(c, 0x104435f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104435f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104435f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104435f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104435f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 104435f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104435f9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104435f9 MOV ESP,EBP */
    s3_instruction(c, 0x104435fbu, 1u, 0x5dull, 0x0ull);
    {   /* 104435fb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104435fcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104435fc RET 0x4 */
}
void fn_10443630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443630u, 1u, 0x55ull, 0x0ull);
    {   /* 10443630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443631u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443631 MOV EBP,ESP */
    s3_instruction(c, 0x10443633u, 1u, 0x51ull, 0x0ull);
    {   /* 10443633 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443634u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443634 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443637u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443637 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044363au, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 1044363a MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1044363du, 1u, 0x51ull, 0x0ull);
    {   /* 1044363d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044363eu, 5u, 0xd8de8ull, 0x0ull);
    {   /* 1044363e CALL 0x104443d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443643u);
        CALL_FN(104443d0);
    }
    s3_verify_return(c, 0x10443643u);
    s3_instruction(c, 0x10443643u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443643 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10443646u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443646 MOV ESP,EBP */
    s3_instruction(c, 0x10443648u, 1u, 0x5dull, 0x0ull);
    {   /* 10443648 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443649u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443649 RET */
}
void fn_10443650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443650u, 1u, 0x55ull, 0x0ull);
    {   /* 10443650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443651u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443651 MOV EBP,ESP */
    s3_instruction(c, 0x10443653u, 1u, 0x51ull, 0x0ull);
    {   /* 10443653 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443654u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443654 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443657u, 2u, 0xc033ull, 0x0ull);
    {   /* 10443657 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443659u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443659 MOV ESP,EBP */
    s3_instruction(c, 0x1044365bu, 1u, 0x5dull, 0x0ull);
    {   /* 1044365b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044365cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1044365c RET 0x4 */
}
void fn_10443690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443690u, 1u, 0x55ull, 0x0ull);
    {   /* 10443690 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443691u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443691 MOV EBP,ESP */
    s3_instruction(c, 0x10443693u, 1u, 0x51ull, 0x0ull);
    {   /* 10443693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443694u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443694 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443697u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443697 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044369au, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 1044369a MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1044369du, 1u, 0x51ull, 0x0ull);
    {   /* 1044369d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044369eu, 5u, 0xd6de8ull, 0x0ull);
    {   /* 1044369e CALL 0x10444410 */
        c->r[4] -= 4; wr32(c->r[4], 0x104436a3u);
        CALL_FN(10444410);
    }
    s3_verify_return(c, 0x104436a3u);
    s3_instruction(c, 0x104436a3u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104436a3 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104436a6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104436a6 MOV ESP,EBP */
    s3_instruction(c, 0x104436a8u, 1u, 0x5dull, 0x0ull);
    {   /* 104436a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104436a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104436a9 RET */
}
void fn_104436b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104436b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104436b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104436b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104436b1 MOV EBP,ESP */
    s3_instruction(c, 0x104436b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104436b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104436b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104436b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104436b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 104436b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104436b9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104436b9 MOV ESP,EBP */
    s3_instruction(c, 0x104436bbu, 1u, 0x5dull, 0x0ull);
    {   /* 104436bb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104436bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104436bc RET 0x4 */
}
void fn_104436c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104436c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104436c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104436c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104436c1 MOV EBP,ESP */
    s3_instruction(c, 0x104436c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104436c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104436c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104436c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104436c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104436c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104436cau, 5u, 0x111e8ull, 0x0ull);
    {   /* 104436ca CALL 0x104437e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104436cfu);
        CALL_FN(104437e0);
    }
    s3_verify_return(c, 0x104436cfu);
    s3_instruction(c, 0x104436cfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104436cf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104436d2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 104436d2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104436d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104436e3; }  /* 104436d5 JE 0x104436e3 */
    s3_instruction(c, 0x104436d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104436d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104436dau, 1u, 0x51ull, 0x0ull);
    {   /* 104436da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104436dbu, 5u, 0xd3ce6e8ull, 0x0ull);
    {   /* 104436db CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104436e0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104436e0u);
    s3_instruction(c, 0x104436e0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104436e0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_104436e3: ;
    s3_instruction(c, 0x104436e3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104436e3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104436e6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104436e6 MOV ESP,EBP */
    s3_instruction(c, 0x104436e8u, 1u, 0x5dull, 0x0ull);
    {   /* 104436e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104436e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104436e9 RET 0x4 */
}
void fn_104436f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104436f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104436f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104436f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104436f1 MOV EBP,ESP */
    s3_instruction(c, 0x104436f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104436f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104436f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104436f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104436f7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104436f7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104436fau, 5u, 0x101e8ull, 0x0ull);
    {   /* 104436fa CALL 0x10443800 */
        c->r[4] -= 4; wr32(c->r[4], 0x104436ffu);
        CALL_FN(10443800);
    }
    s3_verify_return(c, 0x104436ffu);
    s3_instruction(c, 0x104436ffu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104436ff MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443702u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10443702 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443705u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10443713; }  /* 10443705 JE 0x10443713 */
    s3_instruction(c, 0x10443707u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443707 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044370au, 1u, 0x51ull, 0x0ull);
    {   /* 1044370a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044370bu, 5u, 0xd3cb6e8ull, 0x0ull);
    {   /* 1044370b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443710u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10443710u);
    s3_instruction(c, 0x10443710u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443710 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_10443713: ;
    s3_instruction(c, 0x10443713u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443713 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443716u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443716 MOV ESP,EBP */
    s3_instruction(c, 0x10443718u, 1u, 0x5dull, 0x0ull);
    {   /* 10443718 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443719u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10443719 RET 0x4 */
}
void fn_10443720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443720u, 1u, 0x55ull, 0x0ull);
    {   /* 10443720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443721u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443721 MOV EBP,ESP */
    s3_instruction(c, 0x10443723u, 1u, 0x51ull, 0x0ull);
    {   /* 10443723 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443724u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443724 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443727u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443727 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044372au, 5u, 0xf1e8ull, 0x0ull);
    {   /* 1044372a CALL 0x10443820 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044372fu);
        CALL_FN(10443820);
    }
    s3_verify_return(c, 0x1044372fu);
    s3_instruction(c, 0x1044372fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044372f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443732u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10443732 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443735u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10443743; }  /* 10443735 JE 0x10443743 */
    s3_instruction(c, 0x10443737u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443737 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044373au, 1u, 0x51ull, 0x0ull);
    {   /* 1044373a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044373bu, 5u, 0xd3c86e8ull, 0x0ull);
    {   /* 1044373b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443740u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10443740u);
    s3_instruction(c, 0x10443740u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443740 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_10443743: ;
    s3_instruction(c, 0x10443743u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443743 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443746u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443746 MOV ESP,EBP */
    s3_instruction(c, 0x10443748u, 1u, 0x5dull, 0x0ull);
    {   /* 10443748 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443749u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10443749 RET 0x4 */
}
void fn_10443750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443750u, 1u, 0x55ull, 0x0ull);
    {   /* 10443750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443751u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443751 MOV EBP,ESP */
    s3_instruction(c, 0x10443753u, 1u, 0x51ull, 0x0ull);
    {   /* 10443753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443754u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443754 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443757u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443757 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044375au, 5u, 0xe1e8ull, 0x0ull);
    {   /* 1044375a CALL 0x10443840 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044375fu);
        CALL_FN(10443840);
    }
    s3_verify_return(c, 0x1044375fu);
    s3_instruction(c, 0x1044375fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044375f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443762u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10443762 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443765u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10443773; }  /* 10443765 JE 0x10443773 */
    s3_instruction(c, 0x10443767u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443767 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044376au, 1u, 0x51ull, 0x0ull);
    {   /* 1044376a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044376bu, 5u, 0xd3c56e8ull, 0x0ull);
    {   /* 1044376b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443770u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10443770u);
    s3_instruction(c, 0x10443770u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10443770 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_10443773: ;
    s3_instruction(c, 0x10443773u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443773 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443776u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443776 MOV ESP,EBP */
    s3_instruction(c, 0x10443778u, 1u, 0x5dull, 0x0ull);
    {   /* 10443778 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443779u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10443779 RET 0x4 */
}
void fn_10443780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443780u, 1u, 0x55ull, 0x0ull);
    {   /* 10443780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443781u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443781 MOV EBP,ESP */
    s3_instruction(c, 0x10443783u, 1u, 0x51ull, 0x0ull);
    {   /* 10443783 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443784u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443784 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443787u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443787 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044378au, 5u, 0xd1e8ull, 0x0ull);
    {   /* 1044378a CALL 0x10443860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044378fu);
        CALL_FN(10443860);
    }
    s3_verify_return(c, 0x1044378fu);
    s3_instruction(c, 0x1044378fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044378f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443792u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10443792 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443795u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104437a3; }  /* 10443795 JE 0x104437a3 */
    s3_instruction(c, 0x10443797u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443797 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044379au, 1u, 0x51ull, 0x0ull);
    {   /* 1044379a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044379bu, 5u, 0xd3c26e8ull, 0x0ull);
    {   /* 1044379b CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104437a0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104437a0u);
    s3_instruction(c, 0x104437a0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104437a0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_104437a3: ;
    s3_instruction(c, 0x104437a3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104437a3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104437a6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104437a6 MOV ESP,EBP */
    s3_instruction(c, 0x104437a8u, 1u, 0x5dull, 0x0ull);
    {   /* 104437a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104437a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104437a9 RET 0x4 */
}
void fn_104437b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104437b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104437b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104437b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104437b1 MOV EBP,ESP */
    s3_instruction(c, 0x104437b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104437b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104437b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104437b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104437b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104437b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104437bau, 5u, 0xc1e8ull, 0x0ull);
    {   /* 104437ba CALL 0x10443880 */
        c->r[4] -= 4; wr32(c->r[4], 0x104437bfu);
        CALL_FN(10443880);
    }
    s3_verify_return(c, 0x104437bfu);
    s3_instruction(c, 0x104437bfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104437bf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104437c2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 104437c2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104437c5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104437d3; }  /* 104437c5 JE 0x104437d3 */
    s3_instruction(c, 0x104437c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104437c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104437cau, 1u, 0x51ull, 0x0ull);
    {   /* 104437ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104437cbu, 5u, 0xd3bf6e8ull, 0x0ull);
    {   /* 104437cb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x104437d0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x104437d0u);
    s3_instruction(c, 0x104437d0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104437d0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_104437d3: ;
    s3_instruction(c, 0x104437d3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104437d3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104437d6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104437d6 MOV ESP,EBP */
    s3_instruction(c, 0x104437d8u, 1u, 0x5dull, 0x0ull);
    {   /* 104437d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104437d9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104437d9 RET 0x4 */
}
void fn_104437e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104437e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104437e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104437e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104437e1 MOV EBP,ESP */
    s3_instruction(c, 0x104437e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104437e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104437e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104437e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104437e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104437e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104437eau, 5u, 0xfffc0ba1e8ull, 0x0ull);
    {   /* 104437ea CALL 0x10404390 */
        c->r[4] -= 4; wr32(c->r[4], 0x104437efu);
        CALL_FN(10404390);
    }
    s3_verify_return(c, 0x104437efu);
    s3_instruction(c, 0x104437efu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104437ef MOV ESP,EBP */
    s3_instruction(c, 0x104437f1u, 1u, 0x5dull, 0x0ull);
    {   /* 104437f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104437f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104437f2 RET */
}
void fn_10443800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443800u, 1u, 0x55ull, 0x0ull);
    {   /* 10443800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443801u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443801 MOV EBP,ESP */
    s3_instruction(c, 0x10443803u, 1u, 0x51ull, 0x0ull);
    {   /* 10443803 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443804u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443804 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443807u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443807 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044380au, 5u, 0xfffc0b81e8ull, 0x0ull);
    {   /* 1044380a CALL 0x10404390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044380fu);
        CALL_FN(10404390);
    }
    s3_verify_return(c, 0x1044380fu);
    s3_instruction(c, 0x1044380fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044380f MOV ESP,EBP */
    s3_instruction(c, 0x10443811u, 1u, 0x5dull, 0x0ull);
    {   /* 10443811 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443812u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443812 RET */
}
void fn_10443820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443820u, 1u, 0x55ull, 0x0ull);
    {   /* 10443820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443821 MOV EBP,ESP */
    s3_instruction(c, 0x10443823u, 1u, 0x51ull, 0x0ull);
    {   /* 10443823 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443824u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443824 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443827u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443827 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044382au, 5u, 0xfffc0b61e8ull, 0x0ull);
    {   /* 1044382a CALL 0x10404390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044382fu);
        CALL_FN(10404390);
    }
    s3_verify_return(c, 0x1044382fu);
    s3_instruction(c, 0x1044382fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044382f MOV ESP,EBP */
    s3_instruction(c, 0x10443831u, 1u, 0x5dull, 0x0ull);
    {   /* 10443831 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443832u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443832 RET */
}
void fn_10443840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443840u, 1u, 0x55ull, 0x0ull);
    {   /* 10443840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443841 MOV EBP,ESP */
    s3_instruction(c, 0x10443843u, 1u, 0x51ull, 0x0ull);
    {   /* 10443843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443844u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443844 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443847u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443847 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044384au, 5u, 0xfffc0b41e8ull, 0x0ull);
    {   /* 1044384a CALL 0x10404390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044384fu);
        CALL_FN(10404390);
    }
    s3_verify_return(c, 0x1044384fu);
    s3_instruction(c, 0x1044384fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044384f MOV ESP,EBP */
    s3_instruction(c, 0x10443851u, 1u, 0x5dull, 0x0ull);
    {   /* 10443851 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443852u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443852 RET */
}
void fn_10443860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443860u, 1u, 0x55ull, 0x0ull);
    {   /* 10443860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443861 MOV EBP,ESP */
    s3_instruction(c, 0x10443863u, 1u, 0x51ull, 0x0ull);
    {   /* 10443863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443864u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443864 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443867u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443867 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044386au, 5u, 0xfffc0b21e8ull, 0x0ull);
    {   /* 1044386a CALL 0x10404390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044386fu);
        CALL_FN(10404390);
    }
    s3_verify_return(c, 0x1044386fu);
    s3_instruction(c, 0x1044386fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044386f MOV ESP,EBP */
    s3_instruction(c, 0x10443871u, 1u, 0x5dull, 0x0ull);
    {   /* 10443871 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443872u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443872 RET */
}
void fn_10443880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443880u, 1u, 0x55ull, 0x0ull);
    {   /* 10443880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443881u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443881 MOV EBP,ESP */
    s3_instruction(c, 0x10443883u, 1u, 0x51ull, 0x0ull);
    {   /* 10443883 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443884u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443884 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443887u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10443887 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044388au, 5u, 0xfffc0b01e8ull, 0x0ull);
    {   /* 1044388a CALL 0x10404390 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044388fu);
        CALL_FN(10404390);
    }
    s3_verify_return(c, 0x1044388fu);
    s3_instruction(c, 0x1044388fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044388f MOV ESP,EBP */
    s3_instruction(c, 0x10443891u, 1u, 0x5dull, 0x0ull);
    {   /* 10443891 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443892u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443892 RET */
}
void fn_10443950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443950u, 1u, 0x55ull, 0x0ull);
    {   /* 10443950 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443951u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443951 MOV EBP,ESP */
    s3_instruction(c, 0x10443953u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10443953 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443956u, 1u, 0x5dull, 0x0ull);
    {   /* 10443956 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443957u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443957 RET */
}
void fn_10443960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443960u, 1u, 0x55ull, 0x0ull);
    {   /* 10443960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443961u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443961 MOV EBP,ESP */
    s3_instruction(c, 0x10443963u, 1u, 0x51ull, 0x0ull);
    {   /* 10443963 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443964u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443964 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443967u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10443967 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1044396au, 1u, 0x50ull, 0x0ull);
    {   /* 1044396a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044396bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044396b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044396eu, 1u, 0x51ull, 0x0ull);
    {   /* 1044396e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044396fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044396f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443972u, 5u, 0x29e8ull, 0x0ull);
    {   /* 10443972 CALL 0x104439a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443977u);
        CALL_FN(104439a0);
    }
    s3_verify_return(c, 0x10443977u);
    s3_instruction(c, 0x10443977u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443977 MOV ESP,EBP */
    s3_instruction(c, 0x10443979u, 1u, 0x5dull, 0x0ull);
    {   /* 10443979 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044397au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1044397a RET 0xc */
}
void fn_104439a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104439a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104439a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104439a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104439a1 MOV EBP,ESP */
    s3_instruction(c, 0x104439a3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 104439a3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x104439a6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104439a6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104439a9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104439a9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104439acu, 5u, 0xbfe8ull, 0x0ull);
    {   /* 104439ac CALL 0x10443a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104439b1u);
        CALL_FN(10443a70);
    }
    s3_verify_return(c, 0x104439b1u);
    s3_instruction(c, 0x104439b1u, 3u, 0x84539ull, 0x0ull);
    {   /* 104439b1 CMP dword ptr [EBP + 0x8],EAX */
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
    s3_instruction(c, 0x104439b4u, 2u, 0x1b76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_104439d1; }  /* 104439b4 JBE 0x104439d1 */
    s3_instruction(c, 0x104439b6u, 5u, 0x1054251868ull, 0x0ull);
    {   /* 104439b6 PUSH 0x10542518 */
        uint32_t v_ = 0x10542518u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104439bbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 104439bb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104439beu, 5u, 0xfffc16cde8ull, 0x0ull);
    {   /* 104439be CALL 0x10405090 */
        c->r[4] -= 4; wr32(c->r[4], 0x104439c3u);
        recomp_call(c, 0x10405090u);
    }
    s3_verify_return(c, 0x104439c3u);
    s3_instruction(c, 0x104439c3u, 5u, 0x1055e15c68ull, 0x0ull);
    {   /* 104439c3 PUSH 0x1055e15c */
        uint32_t v_ = 0x1055e15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104439c8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 104439c8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104439cbu, 1u, 0x50ull, 0x0ull);
    {   /* 104439cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104439ccu, 5u, 0xd3ab0e8ull, 0x0ull);
    {   /* 104439cc CALL 0x10517481 */
        c->r[4] -= 4; wr32(c->r[4], 0x104439d1u);
        recomp_call(c, 0x10517481u);
    }
    s3_verify_return(c, 0x104439d1u);
L_104439d1: ;
    s3_instruction(c, 0x104439d1u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104439d1 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104439d5u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_104439ff; }  /* 104439d5 JE 0x104439ff */
    s3_instruction(c, 0x104439d7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104439d7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104439dau, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 104439da SHL ECX,0x4 */
    s3_instruction(c, 0x104439ddu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104439dd MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104439e0u, 3u, 0xfc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 104439e0 LEA EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104439e3u, 1u, 0x52ull, 0x0ull);
    {   /* 104439e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104439e4u, 5u, 0xfffc1727e8ull, 0x0ull);
    {   /* 104439e4 CALL 0x10405110 */
        c->r[4] -= 4; wr32(c->r[4], 0x104439e9u);
        recomp_call(c, 0x10405110u);
    }
    s3_verify_return(c, 0x104439e9u);
    s3_instruction(c, 0x104439e9u, 3u, 0x4c483ull, 0x0ull);
    {   /* 104439e9 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x104439ecu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104439ec MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104439efu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104439ef MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104439f2u, 3u, 0x4e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x4u);  /* 104439f2 SHR EAX,0x4 */
    s3_instruction(c, 0x104439f5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104439f5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104439f8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 104439f8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x104439fau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104439fa MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104439fdu, 2u, 0x2ebull, 0x0ull);
    goto L_10443a01;  /* 104439fd JMP 0x10443a01 */
L_104439ff: ;
    s3_instruction(c, 0x104439ffu, 2u, 0xc033ull, 0x0ull);
    {   /* 104439ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10443a01: ;
    s3_instruction(c, 0x10443a01u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443a01 MOV ESP,EBP */
    s3_instruction(c, 0x10443a03u, 1u, 0x5dull, 0x0ull);
    {   /* 10443a03 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443a04u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10443a04 RET 0x8 */
}
void fn_10443a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443a70u, 1u, 0x55ull, 0x0ull);
    {   /* 10443a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443a71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443a71 MOV EBP,ESP */
    s3_instruction(c, 0x10443a73u, 1u, 0x51ull, 0x0ull);
    {   /* 10443a73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443a74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10443a74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10443a77u, 5u, 0xfffffffb8ull, 0x0ull);
    c->r[0] = 0xfffffffu;  /* 10443a77 MOV EAX,0xfffffff */
    s3_instruction(c, 0x10443a7cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443a7c MOV ESP,EBP */
    s3_instruction(c, 0x10443a7eu, 1u, 0x5dull, 0x0ull);
    {   /* 10443a7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443a7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443a7f RET */
}
void fn_10443e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443e70u, 1u, 0x55ull, 0x0ull);
    {   /* 10443e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443e71 MOV EBP,ESP */
    s3_instruction(c, 0x10443e73u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10443e73 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10443e76u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10443e76 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10443e79u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10443e79 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10443e7cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10443e7c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10443e7eu, 3u, 0x84d3bull, 0x0ull);
    {   /* 10443e7e CMP ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443e81u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10443ead; }  /* 10443e81 JE 0x10443ead */
    s3_instruction(c, 0x10443e83u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10443e83 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10443e86u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10443e86 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10443e88u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10443e88 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10443e8bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10443e8b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10443e8eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10443e8e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443e91u, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 10443e91 MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x10443e93u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10443e93 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10443e96u, 5u, 0xffffb185e8ull, 0x0ull);
    {   /* 10443e96 CALL 0x1043f020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443e9bu);
        CALL_FN(1043f020);
    }
    s3_verify_return(c, 0x10443e9bu);
    s3_instruction(c, 0x10443e9bu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10443e9b CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10443e9fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10443ead; }  /* 10443e9f JE 0x10443ead */
    s3_instruction(c, 0x10443ea1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10443ea1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443ea4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10443ea4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10443ea6u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10443ea6 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10443ea9u, 1u, 0x52ull, 0x0ull);
    {   /* 10443ea9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443eaau, 3u, 0x851ffull, 0x0ull);
    {   /* 10443eaa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x10443eadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10443eadu);
L_10443ead: ;
    s3_instruction(c, 0x10443eadu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10443ead MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10443eb0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443eb0 MOV ESP,EBP */
    s3_instruction(c, 0x10443eb2u, 1u, 0x5dull, 0x0ull);
    {   /* 10443eb2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443eb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10443eb3 RET 0x4 */
}
void fn_10444060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444060u, 1u, 0x55ull, 0x0ull);
    {   /* 10444060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444061 MOV EBP,ESP */
    s3_instruction(c, 0x10444063u, 1u, 0x51ull, 0x0ull);
    {   /* 10444063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444064u, 5u, 0x867e8ull, 0x0ull);
    {   /* 10444064 CALL 0x104448d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444069u);
        CALL_FN(104448d0);
    }
    s3_verify_return(c, 0x10444069u);
    s3_instruction(c, 0x10444069u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10444069 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1044406cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1044406c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044406fu, 1u, 0x50ull, 0x0ull);
    {   /* 1044406f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444070u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10444070 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444073u, 1u, 0x51ull, 0x0ull);
    {   /* 10444073 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444074u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10444074 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444077u, 1u, 0x52ull, 0x0ull);
    {   /* 10444077 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444078u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444078 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044407bu, 1u, 0x50ull, 0x0ull);
    {   /* 1044407b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044407cu, 5u, 0x9ffe8ull, 0x0ull);
    {   /* 1044407c CALL 0x10444a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444081u);
        CALL_FN(10444a80);
    }
    s3_verify_return(c, 0x10444081u);
    s3_instruction(c, 0x10444081u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10444081 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10444084u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444084 MOV ESP,EBP */
    s3_instruction(c, 0x10444086u, 1u, 0x5dull, 0x0ull);
    {   /* 10444086 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444087u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444087 RET */
}
void fn_10444170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444170u, 1u, 0x55ull, 0x0ull);
    {   /* 10444170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444171u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444171 MOV EBP,ESP */
    s3_instruction(c, 0x10444173u, 1u, 0x51ull, 0x0ull);
    {   /* 10444173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444174u, 2u, 0x6aull, 0x0ull);
    {   /* 10444174 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444176u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10444176 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10444179u, 1u, 0x50ull, 0x0ull);
    {   /* 10444179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044417au, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 1044417a MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044417du, 1u, 0x51ull, 0x0ull);
    {   /* 1044417d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044417eu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1044417e MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444181u, 1u, 0x52ull, 0x0ull);
    {   /* 10444181 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444182u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444182 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444185u, 1u, 0x50ull, 0x0ull);
    {   /* 10444185 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444186u, 5u, 0x9b5e8ull, 0x0ull);
    {   /* 10444186 CALL 0x10444b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044418bu);
        CALL_FN(10444b40);
    }
    s3_verify_return(c, 0x1044418bu);
    s3_instruction(c, 0x1044418bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 1044418b ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x1044418eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044418e MOV ESP,EBP */
    s3_instruction(c, 0x10444190u, 1u, 0x5dull, 0x0ull);
    {   /* 10444190 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444191u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444191 RET */
}
void fn_104441a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104441a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104441a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104441a1 MOV EBP,ESP */
    s3_instruction(c, 0x104441a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104441a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441a5u, 5u, 0x1052ef0068ull, 0x0ull);
    {   /* 104441a5 PUSH 0x1052ef00 */
        uint32_t v_ = 0x1052ef00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104441aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104441b0u, 1u, 0x50ull, 0x0ull);
    {   /* 104441b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104441b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104441b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104441b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441b9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104441b9 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104441bcu, 1u, 0x53ull, 0x0ull);
    {   /* 104441bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441bdu, 1u, 0x56ull, 0x0ull);
    {   /* 104441bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441beu, 1u, 0x57ull, 0x0ull);
    {   /* 104441be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441bfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104441bf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104441c2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104441c2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104441c5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104441c5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x104441c8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104441c8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104441cfu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104441cf MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104441d2u, 3u, 0x84d2bull, 0x0ull);
    {   /* 104441d2 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x104441d5u, 3u, 0x3f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 104441d5 SAR ECX,0x3 */
    s3_instruction(c, 0x104441d8u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104441d8 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104441dbu, 2u, 0x12ebull, 0x0ull);
    goto L_104441ef;  /* 104441db JMP 0x104441ef */
L_104441dd: ;
    s3_instruction(c, 0x104441ddu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104441dd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104441e0u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 104441e0 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x104441e3u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 104441e3 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x104441e6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104441e6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104441e9u, 3u, 0x8c083ull, 0x0ull);
    {   /* 104441e9 ADD EAX,0x8 */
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
    s3_instruction(c, 0x104441ecu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 104441ec MOV dword ptr [EBP + -0x14],EAX */
L_104441ef: ;
    s3_instruction(c, 0x104441efu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 104441ef CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x104441f3u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10444207; }  /* 104441f3 JLE 0x10444207 */
    s3_instruction(c, 0x104441f5u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104441f5 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104441f8u, 1u, 0x51ull, 0x0ull);
    {   /* 104441f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441f9u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 104441f9 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104441fcu, 1u, 0x52ull, 0x0ull);
    {   /* 104441fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104441fdu, 5u, 0x9eee8ull, 0x0ull);
    {   /* 104441fd CALL 0x10444bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444202u);
        CALL_FN(10444bf0);
    }
    s3_verify_return(c, 0x10444202u);
    s3_instruction(c, 0x10444202u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444202 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444205u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104441dd;  /* 10444205 JMP 0x104441dd */
L_10444207: ;
    s3_instruction(c, 0x10444207u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10444222); return;  /* 10444207 JMP 0x10444222 */
}
void fn_10444222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444222u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10444222 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10444229u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10444229 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044422cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1044422c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10444233u, 1u, 0x5full, 0x0ull);
    {   /* 10444233 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10444234u, 1u, 0x5eull, 0x0ull);
    {   /* 10444234 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10444235u, 1u, 0x5bull, 0x0ull);
    {   /* 10444235 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10444236u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444236 MOV ESP,EBP */
    s3_instruction(c, 0x10444238u, 1u, 0x5dull, 0x0ull);
    {   /* 10444238 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444239u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444239 RET */
}
void fn_10444270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444270u, 1u, 0x55ull, 0x0ull);
    {   /* 10444270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444271 MOV EBP,ESP */
    s3_instruction(c, 0x10444273u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 10444273 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10444276u, 1u, 0x50ull, 0x0ull);
    {   /* 10444276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444277u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10444277 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1044427au, 1u, 0x51ull, 0x0ull);
    {   /* 1044427a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044427bu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1044427b MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1044427eu, 1u, 0x52ull, 0x0ull);
    {   /* 1044427e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044427fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1044427f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444282u, 1u, 0x50ull, 0x0ull);
    {   /* 10444282 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444283u, 5u, 0xa18e8ull, 0x0ull);
    {   /* 10444283 CALL 0x10444ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444288u);
        CALL_FN(10444ca0);
    }
    s3_verify_return(c, 0x10444288u);
    s3_instruction(c, 0x10444288u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10444288 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1044428bu, 1u, 0x5dull, 0x0ull);
    {   /* 1044428b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044428cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044428c RET */
}
void fn_10444290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444290u, 1u, 0x55ull, 0x0ull);
    {   /* 10444290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444291u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444291 MOV EBP,ESP */
    s3_instruction(c, 0x10444293u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10444293 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10444296u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10444296 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444299u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 10444299 SHL EAX,0x4 */
    s3_instruction(c, 0x1044429cu, 3u, 0x84503ull, 0x0ull);
    {   /* 1044429c ADD EAX,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x1044429fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1044429f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104442a2u, 2u, 0x6aull, 0x0ull);
    {   /* 104442a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104442a4u, 3u, 0xfb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffbu);  /* 104442a4 LEA ECX,dword ptr [EBP + -0x5] */
    s3_instruction(c, 0x104442a7u, 1u, 0x51ull, 0x0ull);
    {   /* 104442a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104442a8u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104442a8 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104442abu, 1u, 0x52ull, 0x0ull);
    {   /* 104442ab PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104442acu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104442ac MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104442afu, 1u, 0x50ull, 0x0ull);
    {   /* 104442af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104442b0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104442b0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104442b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104442b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104442b4u, 5u, 0xa17e8ull, 0x0ull);
    {   /* 104442b4 CALL 0x10444cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104442b9u);
        CALL_FN(10444cd0);
    }
    s3_verify_return(c, 0x104442b9u);
    s3_instruction(c, 0x104442b9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 104442b9 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x104442bcu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104442bc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104442bfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104442bf MOV ESP,EBP */
    s3_instruction(c, 0x104442c1u, 1u, 0x5dull, 0x0ull);
    {   /* 104442c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104442c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104442c2 RET */
}
void fn_104442d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104442d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104442d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104442d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104442d1 MOV EBP,ESP */
    s3_instruction(c, 0x104442d3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104442d3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104442d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104442d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104442d9u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104442d9 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104442dcu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104442dc MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104442dfu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104442df MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104442e2u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 104442e2 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x104442e6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_104442f9; }  /* 104442e6 JE 0x104442f9 */
    s3_instruction(c, 0x104442e8u, 2u, 0x16aull, 0x0ull);
    {   /* 104442e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104442eau, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104442ea MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104442edu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104442ed MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104442efu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104442ef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104442f2u, 2u, 0x10ffull, 0x0ull);
    {   /* 104442f2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x104442f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104442f4u);
    s3_instruction(c, 0x104442f4u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104442f4 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104442f7u, 2u, 0x7ebull, 0x0ull);
    goto L_10444300;  /* 104442f7 JMP 0x10444300 */
L_104442f9: ;
    s3_instruction(c, 0x104442f9u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 104442f9 MOV dword ptr [EBP + -0xc],0x0 */
L_10444300: ;
    s3_instruction(c, 0x10444300u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444300 MOV ESP,EBP */
    s3_instruction(c, 0x10444302u, 1u, 0x5dull, 0x0ull);
    {   /* 10444302 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444303u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444303 RET */
}
void fn_10444310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444310u, 1u, 0x55ull, 0x0ull);
    {   /* 10444310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444311 MOV EBP,ESP */
    s3_instruction(c, 0x10444313u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444313 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444316u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444316 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444319u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10444319 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1044431cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044431c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044431fu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044431f MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444322u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10444322 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10444326u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444339; }  /* 10444326 JE 0x10444339 */
    s3_instruction(c, 0x10444328u, 2u, 0x16aull, 0x0ull);
    {   /* 10444328 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044432au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044432a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044432du, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1044432d MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1044432fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044432f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444332u, 2u, 0x10ffull, 0x0ull);
    {   /* 10444332 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x10444334u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10444334u);
    s3_instruction(c, 0x10444334u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10444334 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10444337u, 2u, 0x7ebull, 0x0ull);
    goto L_10444340;  /* 10444337 JMP 0x10444340 */
L_10444339: ;
    s3_instruction(c, 0x10444339u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10444339 MOV dword ptr [EBP + -0xc],0x0 */
L_10444340: ;
    s3_instruction(c, 0x10444340u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444340 MOV ESP,EBP */
    s3_instruction(c, 0x10444342u, 1u, 0x5dull, 0x0ull);
    {   /* 10444342 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444343u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444343 RET */
}
void fn_10444350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444350u, 1u, 0x55ull, 0x0ull);
    {   /* 10444350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444351u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444351 MOV EBP,ESP */
    s3_instruction(c, 0x10444353u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444353 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444356u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444356 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444359u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10444359 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1044435cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044435c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044435fu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044435f MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444362u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10444362 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10444366u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444379; }  /* 10444366 JE 0x10444379 */
    s3_instruction(c, 0x10444368u, 2u, 0x16aull, 0x0ull);
    {   /* 10444368 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044436au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044436a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044436du, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1044436d MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1044436fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044436f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444372u, 2u, 0x10ffull, 0x0ull);
    {   /* 10444372 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x10444374u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10444374u);
    s3_instruction(c, 0x10444374u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10444374 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10444377u, 2u, 0x7ebull, 0x0ull);
    goto L_10444380;  /* 10444377 JMP 0x10444380 */
L_10444379: ;
    s3_instruction(c, 0x10444379u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10444379 MOV dword ptr [EBP + -0xc],0x0 */
L_10444380: ;
    s3_instruction(c, 0x10444380u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444380 MOV ESP,EBP */
    s3_instruction(c, 0x10444382u, 1u, 0x5dull, 0x0ull);
    {   /* 10444382 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444383u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444383 RET */
}
void fn_10444390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444390u, 1u, 0x55ull, 0x0ull);
    {   /* 10444390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444391 MOV EBP,ESP */
    s3_instruction(c, 0x10444393u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444393 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444396u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444396 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444399u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10444399 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1044439cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044439c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044439fu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044439f MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104443a2u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 104443a2 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x104443a6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_104443b9; }  /* 104443a6 JE 0x104443b9 */
    s3_instruction(c, 0x104443a8u, 2u, 0x16aull, 0x0ull);
    {   /* 104443a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104443aau, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104443aa MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104443adu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104443ad MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104443afu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104443af MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104443b2u, 2u, 0x10ffull, 0x0ull);
    {   /* 104443b2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x104443b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104443b4u);
    s3_instruction(c, 0x104443b4u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104443b4 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104443b7u, 2u, 0x7ebull, 0x0ull);
    goto L_104443c0;  /* 104443b7 JMP 0x104443c0 */
L_104443b9: ;
    s3_instruction(c, 0x104443b9u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 104443b9 MOV dword ptr [EBP + -0xc],0x0 */
L_104443c0: ;
    s3_instruction(c, 0x104443c0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104443c0 MOV ESP,EBP */
    s3_instruction(c, 0x104443c2u, 1u, 0x5dull, 0x0ull);
    {   /* 104443c2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104443c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104443c3 RET */
}
void fn_104443d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104443d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104443d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104443d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104443d1 MOV EBP,ESP */
    s3_instruction(c, 0x104443d3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104443d3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104443d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104443d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104443d9u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104443d9 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x104443dcu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104443dc MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104443dfu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104443df MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104443e2u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 104443e2 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x104443e6u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_104443f9; }  /* 104443e6 JE 0x104443f9 */
    s3_instruction(c, 0x104443e8u, 2u, 0x16aull, 0x0ull);
    {   /* 104443e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104443eau, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104443ea MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104443edu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104443ed MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104443efu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104443ef MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104443f2u, 2u, 0x10ffull, 0x0ull);
    {   /* 104443f2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x104443f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104443f4u);
    s3_instruction(c, 0x104443f4u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 104443f4 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x104443f7u, 2u, 0x7ebull, 0x0ull);
    goto L_10444400;  /* 104443f7 JMP 0x10444400 */
L_104443f9: ;
    s3_instruction(c, 0x104443f9u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 104443f9 MOV dword ptr [EBP + -0xc],0x0 */
L_10444400: ;
    s3_instruction(c, 0x10444400u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444400 MOV ESP,EBP */
    s3_instruction(c, 0x10444402u, 1u, 0x5dull, 0x0ull);
    {   /* 10444402 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444403u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444403 RET */
}
void fn_10444410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444410u, 1u, 0x55ull, 0x0ull);
    {   /* 10444410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444411 MOV EBP,ESP */
    s3_instruction(c, 0x10444413u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444413 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444416u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444416 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444419u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 10444419 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1044441cu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044441c MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044441fu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044441f MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444422u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10444422 CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x10444426u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444439; }  /* 10444426 JE 0x10444439 */
    s3_instruction(c, 0x10444428u, 2u, 0x16aull, 0x0ull);
    {   /* 10444428 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044442au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044442a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044442du, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1044442d MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1044442fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044442f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444432u, 2u, 0x10ffull, 0x0ull);
    {   /* 10444432 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x10444434u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10444434u);
    s3_instruction(c, 0x10444434u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10444434 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10444437u, 2u, 0x7ebull, 0x0ull);
    goto L_10444440;  /* 10444437 JMP 0x10444440 */
L_10444439: ;
    s3_instruction(c, 0x10444439u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10444439 MOV dword ptr [EBP + -0xc],0x0 */
L_10444440: ;
    s3_instruction(c, 0x10444440u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444440 MOV ESP,EBP */
    s3_instruction(c, 0x10444442u, 1u, 0x5dull, 0x0ull);
    {   /* 10444442 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444443u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444443 RET */
}
void fn_104444a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104444a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104444a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104444a1 MOV EBP,ESP */
    s3_instruction(c, 0x104444a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104444a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444a4u, 2u, 0x8ebull, 0x0ull);
    goto L_104444ae;  /* 104444a4 JMP 0x104444ae */
L_104444a6: ;
    s3_instruction(c, 0x104444a6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104444a6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104444a9u, 5u, 0x372e8ull, 0x0ull);
    {   /* 104444a9 CALL 0x10444820 */
        c->r[4] -= 4; wr32(c->r[4], 0x104444aeu);
        CALL_FN(10444820);
    }
    s3_verify_return(c, 0x104444aeu);
L_104444ae: ;
    s3_instruction(c, 0x104444aeu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104444ae LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104444b1u, 1u, 0x50ull, 0x0ull);
    {   /* 104444b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444b2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104444b2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104444b5u, 1u, 0x51ull, 0x0ull);
    {   /* 104444b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444b6u, 5u, 0x8e5e8ull, 0x0ull);
    {   /* 104444b6 CALL 0x10444da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104444bbu);
        CALL_FN(10444da0);
    }
    s3_verify_return(c, 0x104444bbu);
    s3_instruction(c, 0x104444bbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104444bb ADD ESP,0x8 */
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
    s3_instruction(c, 0x104444beu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 104444be MOVZX EDX,AL */
    s3_instruction(c, 0x104444c1u, 2u, 0xd285ull, 0x0ull);
    {   /* 104444c1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104444c3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104444e1; }  /* 104444c3 JE 0x104444e1 */
    s3_instruction(c, 0x104444c5u, 2u, 0xc033ull, 0x0ull);
    {   /* 104444c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104444c7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104444c7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104444cau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104444ca LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104444cdu, 1u, 0x51ull, 0x0ull);
    {   /* 104444cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444ceu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104444ce LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104444d1u, 5u, 0x31ae8ull, 0x0ull);
    {   /* 104444d1 CALL 0x104447f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104444d6u);
        CALL_FN(104447f0);
    }
    s3_verify_return(c, 0x104444d6u);
    s3_instruction(c, 0x104444d6u, 1u, 0x50ull, 0x0ull);
    {   /* 104444d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444d7u, 5u, 0x8e4e8ull, 0x0ull);
    {   /* 104444d7 CALL 0x10444dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104444dcu);
        CALL_FN(10444dc0);
    }
    s3_verify_return(c, 0x104444dcu);
    s3_instruction(c, 0x104444dcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104444dc ADD ESP,0x8 */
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
    s3_instruction(c, 0x104444dfu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104444a6;  /* 104444df JMP 0x104444a6 */
L_104444e1: ;
    s3_instruction(c, 0x104444e1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104444e1 MOV ESP,EBP */
    s3_instruction(c, 0x104444e3u, 1u, 0x5dull, 0x0ull);
    {   /* 104444e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104444e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104444e4 RET */
}
void fn_104444f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104444f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104444f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104444f1 MOV EBP,ESP */
    s3_instruction(c, 0x104444f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104444f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104444f4u, 2u, 0x8ebull, 0x0ull);
    goto L_104444fe;  /* 104444f4 JMP 0x104444fe */
L_104444f6: ;
    s3_instruction(c, 0x104444f6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104444f6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104444f9u, 5u, 0x372e8ull, 0x0ull);
    {   /* 104444f9 CALL 0x10444870 */
        c->r[4] -= 4; wr32(c->r[4], 0x104444feu);
        CALL_FN(10444870);
    }
    s3_verify_return(c, 0x104444feu);
L_104444fe: ;
    s3_instruction(c, 0x104444feu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104444fe LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444501u, 1u, 0x50ull, 0x0ull);
    {   /* 10444501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444502u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10444502 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444505u, 1u, 0x51ull, 0x0ull);
    {   /* 10444505 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444506u, 5u, 0x8d5e8ull, 0x0ull);
    {   /* 10444506 CALL 0x10444de0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044450bu);
        CALL_FN(10444de0);
    }
    s3_verify_return(c, 0x1044450bu);
    s3_instruction(c, 0x1044450bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1044450b ADD ESP,0x8 */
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
    s3_instruction(c, 0x1044450eu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1044450e MOVZX EDX,AL */
    s3_instruction(c, 0x10444511u, 2u, 0xd285ull, 0x0ull);
    {   /* 10444511 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444513u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444531; }  /* 10444513 JE 0x10444531 */
    s3_instruction(c, 0x10444515u, 2u, 0xc033ull, 0x0ull);
    {   /* 10444515 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444517u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10444517 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1044451au, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1044451a LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044451du, 1u, 0x51ull, 0x0ull);
    {   /* 1044451d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044451eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1044451e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444521u, 5u, 0x31ae8ull, 0x0ull);
    {   /* 10444521 CALL 0x10444840 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444526u);
        CALL_FN(10444840);
    }
    s3_verify_return(c, 0x10444526u);
    s3_instruction(c, 0x10444526u, 1u, 0x50ull, 0x0ull);
    {   /* 10444526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444527u, 5u, 0x8d4e8ull, 0x0ull);
    {   /* 10444527 CALL 0x10444e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044452cu);
        CALL_FN(10444e00);
    }
    s3_verify_return(c, 0x1044452cu);
    s3_instruction(c, 0x1044452cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1044452c ADD ESP,0x8 */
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
    s3_instruction(c, 0x1044452fu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104444f6;  /* 1044452f JMP 0x104444f6 */
L_10444531: ;
    s3_instruction(c, 0x10444531u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444531 MOV ESP,EBP */
    s3_instruction(c, 0x10444533u, 1u, 0x5dull, 0x0ull);
    {   /* 10444533 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444534u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444534 RET */
}
void fn_10444580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444580u, 1u, 0x55ull, 0x0ull);
    {   /* 10444580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444581u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444581 MOV EBP,ESP */
    s3_instruction(c, 0x10444583u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444583 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444586u, 2u, 0xc033ull, 0x0ull);
    {   /* 10444586 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444588u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10444588 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1044458bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1044458b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044458eu, 1u, 0x51ull, 0x0ull);
    {   /* 1044458e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044458fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1044458f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444592u, 1u, 0x52ull, 0x0ull);
    {   /* 10444592 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444593u, 1u, 0x51ull, 0x0ull);
    {   /* 10444593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444594u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10444594 MOV ECX,ESP */
    s3_instruction(c, 0x10444596u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10444596 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444599u, 1u, 0x50ull, 0x0ull);
    {   /* 10444599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044459au, 5u, 0xffffd4f1e8ull, 0x0ull);
    {   /* 1044459a CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044459fu);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x1044459fu);
    s3_instruction(c, 0x1044459fu, 1u, 0x51ull, 0x0ull);
    {   /* 1044459f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104445a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104445a0 MOV ECX,ESP */
    s3_instruction(c, 0x104445a2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104445a2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104445a5u, 1u, 0x52ull, 0x0ull);
    {   /* 104445a5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104445a6u, 5u, 0xffffd4e5e8ull, 0x0ull);
    {   /* 104445a6 CALL 0x10441a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104445abu);
        CALL_FN(10441a90);
    }
    s3_verify_return(c, 0x104445abu);
    s3_instruction(c, 0x104445abu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 104445ab CALL 0x104444f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104445b0u);
        CALL_FN(104444f0);
    }
    s3_verify_return(c, 0x104445b0u);
    s3_instruction(c, 0x104445b0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104445b0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x104445b3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104445b3 MOV ESP,EBP */
    s3_instruction(c, 0x104445b5u, 1u, 0x5dull, 0x0ull);
    {   /* 104445b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104445b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104445b6 RET */
}
void fn_104445c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104445c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104445c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104445c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104445c1 MOV EBP,ESP */
    s3_instruction(c, 0x104445c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104445c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104445c4u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104445c4 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104445c7u, 3u, 0x8452bull, 0x0ull);
    {   /* 104445c7 SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x104445cau, 3u, 0x4f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x4u);  /* 104445ca SAR EAX,0x4 */
    s3_instruction(c, 0x104445cdu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104445cd MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104445d0u, 2u, 0x9ebull, 0x0ull);
    goto L_104445db;  /* 104445d0 JMP 0x104445db */
L_104445d2: ;
    s3_instruction(c, 0x104445d2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104445d2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104445d5u, 3u, 0x1e983ull, 0x0ull);
    {   /* 104445d5 SUB ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x104445d8u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104445d8 MOV dword ptr [EBP + -0x4],ECX */
L_104445db: ;
    s3_instruction(c, 0x104445dbu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 104445db CMP dword ptr [EBP + -0x4],0x0 */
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
    s3_instruction(c, 0x104445dfu, 2u, 0x207eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10444601; }  /* 104445df JLE 0x10444601 */
    s3_instruction(c, 0x104445e1u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104445e1 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104445e4u, 1u, 0x52ull, 0x0ull);
    {   /* 104445e4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104445e5u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104445e5 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104445e8u, 5u, 0x123e8ull, 0x0ull);
    {   /* 104445e8 CALL 0x10444710 */
        c->r[4] -= 4; wr32(c->r[4], 0x104445edu);
        CALL_FN(10444710);
    }
    s3_verify_return(c, 0x104445edu);
    s3_instruction(c, 0x104445edu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104445ed MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104445f0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 104445f0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x104445f3u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 104445f3 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x104445f6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104445f6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104445f9u, 3u, 0x10c183ull, 0x0ull);
    {   /* 104445f9 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x104445fcu, 3u, 0x104d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 104445fc MOV dword ptr [EBP + 0x10],ECX */
    s3_instruction(c, 0x104445ffu, 2u, 0xd1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104445d2;  /* 104445ff JMP 0x104445d2 */
L_10444601: ;
    s3_instruction(c, 0x10444601u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10444601 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444604u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444604 MOV ESP,EBP */
    s3_instruction(c, 0x10444606u, 1u, 0x5dull, 0x0ull);
    {   /* 10444606 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444607u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444607 RET */
}
void fn_10444610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444610u, 1u, 0x55ull, 0x0ull);
    {   /* 10444610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444611 MOV EBP,ESP */
    s3_instruction(c, 0x10444613u, 1u, 0x51ull, 0x0ull);
    {   /* 10444613 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444614u, 2u, 0xc033ull, 0x0ull);
    {   /* 10444614 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444616u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10444616 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10444619u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10444619 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044461cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044461c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044461du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1044461d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444620u, 1u, 0x52ull, 0x0ull);
    {   /* 10444620 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444621u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10444621 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444624u, 1u, 0x50ull, 0x0ull);
    {   /* 10444624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444625u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444625 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444628u, 1u, 0x51ull, 0x0ull);
    {   /* 10444628 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444629u, 5u, 0x7e2e8ull, 0x0ull);
    {   /* 10444629 CALL 0x10444e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044462eu);
        CALL_FN(10444e10);
    }
    s3_verify_return(c, 0x1044462eu);
    s3_instruction(c, 0x1044462eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1044462e ADD ESP,0x10 */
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
    s3_instruction(c, 0x10444631u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444631 MOV ESP,EBP */
    s3_instruction(c, 0x10444633u, 1u, 0x5dull, 0x0ull);
    {   /* 10444633 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444634u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444634 RET */
}
void fn_10444640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444640u, 1u, 0x55ull, 0x0ull);
    {   /* 10444640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444641u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444641 MOV EBP,ESP */
    s3_instruction(c, 0x10444643u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10444643 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10444646u, 2u, 0x6aull, 0x0ull);
    {   /* 10444646 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444648u, 1u, 0x51ull, 0x0ull);
    {   /* 10444648 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444649u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10444649 MOV ECX,ESP */
    s3_instruction(c, 0x1044464bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1044464b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1044464eu, 1u, 0x50ull, 0x0ull);
    {   /* 1044464e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044464fu, 5u, 0xffffd41ce8ull, 0x0ull);
    {   /* 1044464f CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444654u);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x10444654u);
    s3_instruction(c, 0x10444654u, 1u, 0x51ull, 0x0ull);
    {   /* 10444654 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444655u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10444655 MOV ECX,ESP */
    s3_instruction(c, 0x10444657u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10444657 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044465au, 1u, 0x52ull, 0x0ull);
    {   /* 1044465a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044465bu, 5u, 0xffffd410e8ull, 0x0ull);
    {   /* 1044465b CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444660u);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x10444660u);
    s3_instruction(c, 0x10444660u, 5u, 0x7ebe8ull, 0x0ull);
    {   /* 10444660 CALL 0x10444e50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444665u);
        CALL_FN(10444e50);
    }
    s3_verify_return(c, 0x10444665u);
    s3_instruction(c, 0x10444665u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10444665 ADD ESP,0xc */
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
    s3_instruction(c, 0x10444668u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444668 MOV ESP,EBP */
    s3_instruction(c, 0x1044466au, 1u, 0x5dull, 0x0ull);
    {   /* 1044466a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044466bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044466b RET */
}
void fn_10444710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444710u, 1u, 0x55ull, 0x0ull);
    {   /* 10444710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444711u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444711 MOV EBP,ESP */
    s3_instruction(c, 0x10444713u, 1u, 0x51ull, 0x0ull);
    {   /* 10444713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444714u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10444714 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444717u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444717 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1044471au, 1u, 0x50ull, 0x0ull);
    {   /* 1044471a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044471bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044471b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044471eu, 5u, 0x3de8ull, 0x0ull);
    {   /* 1044471e CALL 0x10444760 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444723u);
        CALL_FN(10444760);
    }
    s3_verify_return(c, 0x10444723u);
    s3_instruction(c, 0x10444723u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10444723 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444726u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10444726 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444729u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 10444729 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x1044472cu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 1044472c MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x1044472fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1044472f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444732u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10444732 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10444735u, 1u, 0x51ull, 0x0ull);
    {   /* 10444735 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444736u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10444736 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444739u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10444739 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1044473cu, 5u, 0xffff0b0fe8ull, 0x0ull);
    {   /* 1044473c CALL 0x10435250 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444741u);
        recomp_call(c, 0x10435250u);
    }
    s3_verify_return(c, 0x10444741u);
    s3_instruction(c, 0x10444741u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10444741 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444744u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444744 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444747u, 4u, 0xc488b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0xcu))) & 0xffffu);  /* 10444747 MOV CX,word ptr [EAX + 0xc] */
    s3_instruction(c, 0x1044474bu, 4u, 0xc4a8966ull, 0x0ull);
    wr16((c->r[2] + 0xcu), (uint16_t)((uint16_t)c->r[1]));  /* 1044474b MOV word ptr [EDX + 0xc],CX */
    s3_instruction(c, 0x1044474fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1044474f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444752u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444752 MOV ESP,EBP */
    s3_instruction(c, 0x10444754u, 1u, 0x5dull, 0x0ull);
    {   /* 10444754 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444755u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10444755 RET 0x4 */
}
void fn_10444760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444760u, 1u, 0x55ull, 0x0ull);
    {   /* 10444760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444761 MOV EBP,ESP */
    s3_instruction(c, 0x10444763u, 1u, 0x51ull, 0x0ull);
    {   /* 10444763 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444764u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10444764 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444767u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10444767 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044476au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044476a MOV ESP,EBP */
    s3_instruction(c, 0x1044476cu, 1u, 0x5dull, 0x0ull);
    {   /* 1044476c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044476du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1044476d RET 0x4 */
}
void fn_104447f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104447f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104447f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104447f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104447f1 MOV EBP,ESP */
    s3_instruction(c, 0x104447f3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104447f3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104447f6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104447f6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104447f9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104447f9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104447fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104447fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104447feu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104447fe MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444801u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10444801 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444804u, 3u, 0x10ea83ull, 0x0ull);
    {   /* 10444804 SUB EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x10444807u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10444807 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1044480au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1044480a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044480du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044480d MOV ESP,EBP */
    s3_instruction(c, 0x1044480fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044480f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444810u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444810 RET */
}
void fn_10444820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444820u, 1u, 0x55ull, 0x0ull);
    {   /* 10444820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444821 MOV EBP,ESP */
    s3_instruction(c, 0x10444823u, 1u, 0x51ull, 0x0ull);
    {   /* 10444823 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444824u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10444824 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444827u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10444827 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044482au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1044482a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044482cu, 3u, 0x10e983ull, 0x0ull);
    {   /* 1044482c SUB ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x1044482fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044482f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444832u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 10444832 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x10444834u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10444834 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444837u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444837 MOV ESP,EBP */
    s3_instruction(c, 0x10444839u, 1u, 0x5dull, 0x0ull);
    {   /* 10444839 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044483au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044483a RET */
}
void fn_10444840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444840u, 1u, 0x55ull, 0x0ull);
    {   /* 10444840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444841 MOV EBP,ESP */
    s3_instruction(c, 0x10444843u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10444843 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10444846u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10444846 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10444849u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10444849 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044484cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1044484c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044484eu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044484e MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444851u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10444851 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444854u, 3u, 0x8ea83ull, 0x0ull);
    {   /* 10444854 SUB EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x10444857u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10444857 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x1044485au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1044485a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044485du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044485d MOV ESP,EBP */
    s3_instruction(c, 0x1044485fu, 1u, 0x5dull, 0x0ull);
    {   /* 1044485f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444860u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444860 RET */
}
void fn_10444870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444870u, 1u, 0x55ull, 0x0ull);
    {   /* 10444870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444871u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444871 MOV EBP,ESP */
    s3_instruction(c, 0x10444873u, 1u, 0x51ull, 0x0ull);
    {   /* 10444873 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444874u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10444874 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444877u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10444877 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044487au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1044487a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044487cu, 3u, 0x8e983ull, 0x0ull);
    {   /* 1044487c SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1044487fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044487f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444882u, 2u, 0xa89ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 10444882 MOV dword ptr [EDX],ECX */
    s3_instruction(c, 0x10444884u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10444884 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444887u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444887 MOV ESP,EBP */
    s3_instruction(c, 0x10444889u, 1u, 0x5dull, 0x0ull);
    {   /* 10444889 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044488au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044488a RET */
}
void fn_104448d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104448d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104448d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104448d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104448d1 MOV EBP,ESP */
    s3_instruction(c, 0x104448d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104448d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104448d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 104448d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104448d6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104448d6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104448d9u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104448d9 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104448dcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104448dc MOV ESP,EBP */
    s3_instruction(c, 0x104448deu, 1u, 0x5dull, 0x0ull);
    {   /* 104448de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104448dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104448df RET */
}
void fn_10444a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444a80u, 1u, 0x55ull, 0x0ull);
    {   /* 10444a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444a81 MOV EBP,ESP */
    s3_instruction(c, 0x10444a83u, 1u, 0x51ull, 0x0ull);
    {   /* 10444a83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a84u, 2u, 0x6aull, 0x0ull);
    {   /* 10444a84 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a86u, 2u, 0x6aull, 0x0ull);
    {   /* 10444a86 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a88u, 5u, 0x473e8ull, 0x0ull);
    {   /* 10444a88 CALL 0x10444f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444a8du);
        recomp_call(c, 0x10444f00u);
    }
    s3_verify_return(c, 0x10444a8du);
    s3_instruction(c, 0x10444a8du, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444a8d ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444a90u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10444a90 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10444a93u, 5u, 0x458e8ull, 0x0ull);
    {   /* 10444a93 CALL 0x10444ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444a98u);
        recomp_call(c, 0x10444ef0u);
    }
    s3_verify_return(c, 0x10444a98u);
    s3_instruction(c, 0x10444a98u, 3u, 0xfe4588ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffeu), (uint8_t)((uint8_t)c->r[0]));  /* 10444a98 MOV byte ptr [EBP + -0x2],AL */
    s3_instruction(c, 0x10444a9bu, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 10444a9b LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x10444a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 10444a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a9fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10444a9f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444aa2u, 1u, 0x51ull, 0x0ull);
    {   /* 10444aa2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444aa3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10444aa3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444aa6u, 1u, 0x52ull, 0x0ull);
    {   /* 10444aa6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444aa7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444aa7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444aaau, 1u, 0x50ull, 0x0ull);
    {   /* 10444aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444aabu, 5u, 0xffff3ea0e8ull, 0x0ull);
    {   /* 10444aab CALL 0x10438950 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444ab0u);
        recomp_call(c, 0x10438950u);
    }
    s3_verify_return(c, 0x10444ab0u);
    s3_instruction(c, 0x10444ab0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10444ab0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10444ab3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444ab3 MOV ESP,EBP */
    s3_instruction(c, 0x10444ab5u, 1u, 0x5dull, 0x0ull);
    {   /* 10444ab5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444ab6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444ab6 RET */
}
void fn_10444b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444b40u, 1u, 0x55ull, 0x0ull);
    {   /* 10444b40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444b41 MOV EBP,ESP */
    s3_instruction(c, 0x10444b43u, 2u, 0xff6aull, 0x0ull);
    {   /* 10444b43 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b45u, 5u, 0x1052ef6068ull, 0x0ull);
    {   /* 10444b45 PUSH 0x1052ef60 */
        uint32_t v_ = 0x1052ef60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b4au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10444b4a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10444b50u, 1u, 0x50ull, 0x0ull);
    {   /* 10444b50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b51u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10444b51 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10444b58u, 1u, 0x51ull, 0x0ull);
    {   /* 10444b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b59u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10444b59 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10444b5cu, 1u, 0x53ull, 0x0ull);
    {   /* 10444b5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b5du, 1u, 0x56ull, 0x0ull);
    {   /* 10444b5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b5eu, 1u, 0x57ull, 0x0ull);
    {   /* 10444b5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b5fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10444b5f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10444b62u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10444b62 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444b65u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444b65 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10444b68u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10444b68 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10444b6fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10444b6f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444b72u, 3u, 0x84d2bull, 0x0ull);
    {   /* 10444b72 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x10444b75u, 3u, 0x3f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x3u);  /* 10444b75 SAR ECX,0x3 */
    s3_instruction(c, 0x10444b78u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10444b78 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10444b7bu, 2u, 0x9ebull, 0x0ull);
    goto L_10444b86;  /* 10444b7b JMP 0x10444b86 */
L_10444b7d: ;
    s3_instruction(c, 0x10444b7du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10444b7d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10444b80u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10444b80 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10444b83u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10444b83 MOV dword ptr [EBP + -0x18],EDX */
L_10444b86: ;
    s3_instruction(c, 0x10444b86u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10444b86 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x10444b8au, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10444bb0; }  /* 10444b8a JLE 0x10444bb0 */
    s3_instruction(c, 0x10444b8cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444b8c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444b8fu, 1u, 0x50ull, 0x0ull);
    {   /* 10444b8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b90u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444b90 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444b93u, 1u, 0x51ull, 0x0ull);
    {   /* 10444b93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444b94u, 5u, 0x57e8ull, 0x0ull);
    {   /* 10444b94 CALL 0x10444bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444b99u);
        CALL_FN(10444bf0);
    }
    s3_verify_return(c, 0x10444b99u);
    s3_instruction(c, 0x10444b99u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444b99 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444b9cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10444b9c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444b9fu, 3u, 0x8c283ull, 0x0ull);
    {   /* 10444b9f ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x10444ba2u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10444ba2 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10444ba5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10444ba5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444ba8u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10444ba8 ADD EAX,0x8 */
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
    s3_instruction(c, 0x10444babu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444bab MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10444baeu, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10444b7d;  /* 10444bae JMP 0x10444b7d */
L_10444bb0: ;
    s3_instruction(c, 0x10444bb0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10444bb0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444bb3u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10444bce); return;  /* 10444bb3 JMP 0x10444bce */
}
void fn_10444bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444bceu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10444bce MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10444bd5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10444bd5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10444bd8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10444bd8 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10444bdfu, 1u, 0x5full, 0x0ull);
    {   /* 10444bdf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10444be0u, 1u, 0x5eull, 0x0ull);
    {   /* 10444be0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10444be1u, 1u, 0x5bull, 0x0ull);
    {   /* 10444be1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10444be2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444be2 MOV ESP,EBP */
    s3_instruction(c, 0x10444be4u, 1u, 0x5dull, 0x0ull);
    {   /* 10444be4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444be5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444be5 RET */
}
void fn_10444bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444bf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444bf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444bf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444bf1 MOV EBP,ESP */
    s3_instruction(c, 0x10444bf3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10444bf3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444bf5u, 5u, 0x1052ef8168ull, 0x0ull);
    {   /* 10444bf5 PUSH 0x1052ef81 */
        uint32_t v_ = 0x1052ef81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444bfau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10444bfa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10444c00u, 1u, 0x50ull, 0x0ull);
    {   /* 10444c00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c01u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10444c01 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10444c08u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444c08 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444c0bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444c0b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444c0eu, 1u, 0x50ull, 0x0ull);
    {   /* 10444c0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c0fu, 2u, 0x86aull, 0x0ull);
    {   /* 10444c0f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c11u, 5u, 0xfffc02dae8ull, 0x0ull);
    {   /* 10444c11 CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444c16u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x10444c16u);
    s3_instruction(c, 0x10444c16u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444c16 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444c19u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444c19 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10444c1cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10444c1c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10444c23u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 10444c23 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x10444c27u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444c3a; }  /* 10444c27 JE 0x10444c3a */
    s3_instruction(c, 0x10444c29u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10444c29 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444c2cu, 1u, 0x51ull, 0x0ull);
    {   /* 10444c2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c2du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444c2d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444c30u, 5u, 0xffffcdebe8ull, 0x0ull);
    {   /* 10444c30 CALL 0x10441a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444c35u);
        CALL_FN(10441a20);
    }
    s3_verify_return(c, 0x10444c35u);
    s3_instruction(c, 0x10444c35u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10444c35 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10444c38u, 2u, 0x7ebull, 0x0ull);
    goto L_10444c41;  /* 10444c38 JMP 0x10444c41 */
L_10444c3a: ;
    s3_instruction(c, 0x10444c3au, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 10444c3a MOV dword ptr [EBP + -0x18],0x0 */
L_10444c41: ;
    s3_instruction(c, 0x10444c41u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10444c41 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10444c44u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10444c44 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10444c47u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10444c47 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10444c4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10444c4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10444c51u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10444c51 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10444c58u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444c58 MOV ESP,EBP */
    s3_instruction(c, 0x10444c5au, 1u, 0x5dull, 0x0ull);
    {   /* 10444c5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444c5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444c5b RET */
}
void fn_10444ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444ca0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ca1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444ca1 MOV EBP,ESP */
    s3_instruction(c, 0x10444ca3u, 1u, 0x51ull, 0x0ull);
    {   /* 10444ca3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ca4u, 2u, 0x6aull, 0x0ull);
    {   /* 10444ca4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ca6u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10444ca6 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10444ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 10444ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444caau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10444caa MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444cadu, 1u, 0x51ull, 0x0ull);
    {   /* 10444cad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444caeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10444cae MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444cb1u, 1u, 0x52ull, 0x0ull);
    {   /* 10444cb1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444cb2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444cb2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 10444cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444cb6u, 5u, 0x255e8ull, 0x0ull);
    {   /* 10444cb6 CALL 0x10444f10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444cbbu);
        CALL_FN(10444f10);
    }
    s3_verify_return(c, 0x10444cbbu);
    s3_instruction(c, 0x10444cbbu, 3u, 0x14c483ull, 0x0ull);
    {   /* 10444cbb ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x10444cbeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444cbe MOV ESP,EBP */
    s3_instruction(c, 0x10444cc0u, 1u, 0x5dull, 0x0ull);
    {   /* 10444cc0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444cc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444cc1 RET */
}
void fn_10444cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444cd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444cd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444cd1 MOV EBP,ESP */
    s3_instruction(c, 0x10444cd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10444cd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444cd5u, 5u, 0x1052ef9068ull, 0x0ull);
    {   /* 10444cd5 PUSH 0x1052ef90 */
        uint32_t v_ = 0x1052ef90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444cdau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10444cda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10444ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 10444ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ce1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10444ce1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10444ce8u, 1u, 0x51ull, 0x0ull);
    {   /* 10444ce8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ce9u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10444ce9 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10444cecu, 1u, 0x53ull, 0x0ull);
    {   /* 10444cec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444cedu, 1u, 0x56ull, 0x0ull);
    {   /* 10444ced PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ceeu, 1u, 0x57ull, 0x0ull);
    {   /* 10444cee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444cefu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10444cef MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10444cf2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444cf2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444cf5u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444cf5 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10444cf8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10444cf8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10444cffu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10444cff MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444d02u, 3u, 0x84d2bull, 0x0ull);
    {   /* 10444d02 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x10444d05u, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 10444d05 SAR ECX,0x4 */
    s3_instruction(c, 0x10444d08u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10444d08 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10444d0bu, 2u, 0x12ebull, 0x0ull);
    goto L_10444d1f;  /* 10444d0b JMP 0x10444d1f */
L_10444d0d: ;
    s3_instruction(c, 0x10444d0du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10444d0d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10444d10u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10444d10 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10444d13u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10444d13 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x10444d16u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10444d16 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444d19u, 3u, 0x10c083ull, 0x0ull);
    {   /* 10444d19 ADD EAX,0x10 */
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
    s3_instruction(c, 0x10444d1cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444d1c MOV dword ptr [EBP + -0x14],EAX */
L_10444d1f: ;
    s3_instruction(c, 0x10444d1fu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10444d1f CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x10444d23u, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10444d37; }  /* 10444d23 JLE 0x10444d37 */
    s3_instruction(c, 0x10444d25u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 10444d25 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444d28u, 1u, 0x51ull, 0x0ull);
    {   /* 10444d28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444d29u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10444d29 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444d2cu, 1u, 0x52ull, 0x0ull);
    {   /* 10444d2c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444d2du, 5u, 0x28ee8ull, 0x0ull);
    {   /* 10444d2d CALL 0x10444fc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444d32u);
        CALL_FN(10444fc0);
    }
    s3_verify_return(c, 0x10444d32u);
    s3_instruction(c, 0x10444d32u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444d32 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444d35u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10444d0d;  /* 10444d35 JMP 0x10444d0d */
L_10444d37: ;
    s3_instruction(c, 0x10444d37u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10444d52); return;  /* 10444d37 JMP 0x10444d52 */
}
void fn_10444d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444d52u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10444d52 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10444d59u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10444d59 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10444d5cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10444d5c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10444d63u, 1u, 0x5full, 0x0ull);
    {   /* 10444d63 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10444d64u, 1u, 0x5eull, 0x0ull);
    {   /* 10444d64 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10444d65u, 1u, 0x5bull, 0x0ull);
    {   /* 10444d65 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10444d66u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444d66 MOV ESP,EBP */
    s3_instruction(c, 0x10444d68u, 1u, 0x5dull, 0x0ull);
    {   /* 10444d68 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444d69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444d69 RET */
}
void fn_10444da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444da0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444da0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444da1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444da1 MOV EBP,ESP */
    s3_instruction(c, 0x10444da3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10444da3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444da6u, 1u, 0x50ull, 0x0ull);
    {   /* 10444da6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444da7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444da7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444daau, 1u, 0x51ull, 0x0ull);
    {   /* 10444daa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444dabu, 5u, 0x2b0e8ull, 0x0ull);
    {   /* 10444dab CALL 0x10445060 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444db0u);
        CALL_FN(10445060);
    }
    s3_verify_return(c, 0x10444db0u);
    s3_instruction(c, 0x10444db0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444db0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444db3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 10444db3 MOVZX EAX,AL */
    s3_instruction(c, 0x10444db6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10444db6 NEG EAX */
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
    s3_instruction(c, 0x10444db8u, 2u, 0xc01bull, 0x0ull);
    {   /* 10444db8 SBB EAX,EAX */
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
    s3_instruction(c, 0x10444dbau, 1u, 0x40ull, 0x0ull);
    {   /* 10444dba INC EAX */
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
    s3_instruction(c, 0x10444dbbu, 1u, 0x5dull, 0x0ull);
    {   /* 10444dbb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444dbcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444dbc RET */
}
void fn_10444dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444dc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444dc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444dc1 MOV EBP,ESP */
    s3_instruction(c, 0x10444dc3u, 2u, 0x6aull, 0x0ull);
    {   /* 10444dc3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444dc5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444dc5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444dc8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10444dc8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10444dcau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444dca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444dcdu, 2u, 0x12ffull, 0x0ull);
    {   /* 10444dcd CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x10444dcfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10444dcfu);
    s3_instruction(c, 0x10444dcfu, 1u, 0x5dull, 0x0ull);
    {   /* 10444dcf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444dd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444dd0 RET */
}
void fn_10444de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444de0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444de0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444de1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444de1 MOV EBP,ESP */
    s3_instruction(c, 0x10444de3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10444de3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444de6u, 1u, 0x50ull, 0x0ull);
    {   /* 10444de6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444de7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444de7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444deau, 1u, 0x51ull, 0x0ull);
    {   /* 10444dea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444debu, 5u, 0x2a0e8ull, 0x0ull);
    {   /* 10444deb CALL 0x10445090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444df0u);
        CALL_FN(10445090);
    }
    s3_verify_return(c, 0x10444df0u);
    s3_instruction(c, 0x10444df0u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444df0 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444df3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 10444df3 MOVZX EAX,AL */
    s3_instruction(c, 0x10444df6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10444df6 NEG EAX */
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
    s3_instruction(c, 0x10444df8u, 2u, 0xc01bull, 0x0ull);
    {   /* 10444df8 SBB EAX,EAX */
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
    s3_instruction(c, 0x10444dfau, 1u, 0x40ull, 0x0ull);
    {   /* 10444dfa INC EAX */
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
    s3_instruction(c, 0x10444dfbu, 1u, 0x5dull, 0x0ull);
    {   /* 10444dfb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444dfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444dfc RET */
}
void fn_10444e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444e00u, 1u, 0x55ull, 0x0ull);
    {   /* 10444e00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444e01 MOV EBP,ESP */
    s3_instruction(c, 0x10444e03u, 2u, 0x6aull, 0x0ull);
    {   /* 10444e03 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e05u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444e05 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444e08u, 5u, 0xb3e8ull, 0x0ull);
    {   /* 10444e08 CALL 0x10444ec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444e0du);
        CALL_FN(10444ec0);
    }
    s3_verify_return(c, 0x10444e0du);
    s3_instruction(c, 0x10444e0du, 1u, 0x5dull, 0x0ull);
    {   /* 10444e0d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444e0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444e0e RET */
}
void fn_10444e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444e10u, 1u, 0x55ull, 0x0ull);
    {   /* 10444e10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444e11 MOV EBP,ESP */
    s3_instruction(c, 0x10444e13u, 1u, 0x51ull, 0x0ull);
    {   /* 10444e13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e14u, 2u, 0x9ebull, 0x0ull);
    goto L_10444e1f;  /* 10444e14 JMP 0x10444e1f */
L_10444e16: ;
    s3_instruction(c, 0x10444e16u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444e16 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444e19u, 3u, 0x10c083ull, 0x0ull);
    {   /* 10444e19 ADD EAX,0x10 */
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
    s3_instruction(c, 0x10444e1cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10444e1c MOV dword ptr [EBP + 0x8],EAX */
L_10444e1f: ;
    s3_instruction(c, 0x10444e1fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444e1f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444e22u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 10444e22 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444e25u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444e3e; }  /* 10444e25 JE 0x10444e3e */
    s3_instruction(c, 0x10444e27u, 2u, 0xd233ull, 0x0ull);
    {   /* 10444e27 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444e29u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 10444e29 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x10444e2cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10444e2c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10444e2fu, 1u, 0x50ull, 0x0ull);
    {   /* 10444e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e30u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444e30 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444e33u, 1u, 0x51ull, 0x0ull);
    {   /* 10444e33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e34u, 5u, 0xffffff87e8ull, 0x0ull);
    {   /* 10444e34 CALL 0x10444dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444e39u);
        CALL_FN(10444dc0);
    }
    s3_verify_return(c, 0x10444e39u);
    s3_instruction(c, 0x10444e39u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444e39 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444e3cu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10444e16;  /* 10444e3c JMP 0x10444e16 */
L_10444e3e: ;
    s3_instruction(c, 0x10444e3eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444e3e MOV ESP,EBP */
    s3_instruction(c, 0x10444e40u, 1u, 0x5dull, 0x0ull);
    {   /* 10444e40 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444e41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444e41 RET */
}
void fn_10444e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444e50u, 1u, 0x55ull, 0x0ull);
    {   /* 10444e50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444e51 MOV EBP,ESP */
    s3_instruction(c, 0x10444e53u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444e53 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444e56u, 2u, 0xc033ull, 0x0ull);
    {   /* 10444e56 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444e58u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10444e58 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10444e5bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10444e5b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10444e5eu, 1u, 0x51ull, 0x0ull);
    {   /* 10444e5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e5fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10444e5f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444e62u, 1u, 0x52ull, 0x0ull);
    {   /* 10444e62 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e63u, 1u, 0x51ull, 0x0ull);
    {   /* 10444e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e64u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10444e64 MOV ECX,ESP */
    s3_instruction(c, 0x10444e66u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10444e66 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444e69u, 1u, 0x50ull, 0x0ull);
    {   /* 10444e69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e6au, 5u, 0xffffcc01e8ull, 0x0ull);
    {   /* 10444e6a CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444e6fu);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x10444e6fu);
    s3_instruction(c, 0x10444e6fu, 1u, 0x51ull, 0x0ull);
    {   /* 10444e6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e70u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10444e70 MOV ECX,ESP */
    s3_instruction(c, 0x10444e72u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10444e72 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444e75u, 1u, 0x52ull, 0x0ull);
    {   /* 10444e75 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444e76u, 5u, 0xffffcbf5e8ull, 0x0ull);
    {   /* 10444e76 CALL 0x10441a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444e7bu);
        CALL_FN(10441a70);
    }
    s3_verify_return(c, 0x10444e7bu);
    s3_instruction(c, 0x10444e7bu, 5u, 0xfffff620e8ull, 0x0ull);
    {   /* 10444e7b CALL 0x104444a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444e80u);
        CALL_FN(104444a0);
    }
    s3_verify_return(c, 0x10444e80u);
    s3_instruction(c, 0x10444e80u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10444e80 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10444e83u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444e83 MOV ESP,EBP */
    s3_instruction(c, 0x10444e85u, 1u, 0x5dull, 0x0ull);
    {   /* 10444e85 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444e86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444e86 RET */
}
void fn_10444ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444ec0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444ec0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ec1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444ec1 MOV EBP,ESP */
    s3_instruction(c, 0x10444ec3u, 1u, 0x51ull, 0x0ull);
    {   /* 10444ec3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ec4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10444ec4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10444ec7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10444ec7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444ecau, 5u, 0xffff8931e8ull, 0x0ull);
    {   /* 10444eca CALL 0x1043d800 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444ecfu);
        CALL_FN(1043d800);
    }
    s3_verify_return(c, 0x10444ecfu);
    s3_instruction(c, 0x10444ecfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444ecf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444ed2u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10444ed2 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444ed5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444ee3; }  /* 10444ed5 JE 0x10444ee3 */
    s3_instruction(c, 0x10444ed7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10444ed7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444edau, 1u, 0x51ull, 0x0ull);
    {   /* 10444eda PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444edbu, 5u, 0xd24e6e8ull, 0x0ull);
    {   /* 10444edb CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444ee0u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10444ee0u);
    s3_instruction(c, 0x10444ee0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10444ee0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
L_10444ee3: ;
    s3_instruction(c, 0x10444ee3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10444ee3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10444ee6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444ee6 MOV ESP,EBP */
    s3_instruction(c, 0x10444ee8u, 1u, 0x5dull, 0x0ull);
    {   /* 10444ee8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444ee9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10444ee9 RET 0x4 */
}
void fn_10444f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444f10u, 1u, 0x55ull, 0x0ull);
    {   /* 10444f10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444f11 MOV EBP,ESP */
    s3_instruction(c, 0x10444f13u, 2u, 0xff6aull, 0x0ull);
    {   /* 10444f13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f15u, 5u, 0x1052efa068ull, 0x0ull);
    {   /* 10444f15 PUSH 0x1052efa0 */
        uint32_t v_ = 0x1052efa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f1au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10444f1a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10444f20u, 1u, 0x50ull, 0x0ull);
    {   /* 10444f20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f21u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10444f21 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10444f28u, 1u, 0x51ull, 0x0ull);
    {   /* 10444f28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f29u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10444f29 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10444f2cu, 1u, 0x53ull, 0x0ull);
    {   /* 10444f2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f2du, 1u, 0x56ull, 0x0ull);
    {   /* 10444f2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f2eu, 1u, 0x57ull, 0x0ull);
    {   /* 10444f2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f2fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10444f2f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10444f32u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10444f32 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444f35u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444f35 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10444f38u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10444f38 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10444f3fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10444f3f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444f42u, 3u, 0x84d2bull, 0x0ull);
    {   /* 10444f42 SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x10444f45u, 3u, 0x4f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x4u);  /* 10444f45 SAR ECX,0x4 */
    s3_instruction(c, 0x10444f48u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10444f48 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10444f4bu, 2u, 0x9ebull, 0x0ull);
    goto L_10444f56;  /* 10444f4b JMP 0x10444f56 */
L_10444f4d: ;
    s3_instruction(c, 0x10444f4du, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10444f4d MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10444f50u, 3u, 0x1ea83ull, 0x0ull);
    {   /* 10444f50 SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10444f53u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 10444f53 MOV dword ptr [EBP + -0x18],EDX */
L_10444f56: ;
    s3_instruction(c, 0x10444f56u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 10444f56 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x10444f5au, 2u, 0x247eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_10444f80; }  /* 10444f5a JLE 0x10444f80 */
    s3_instruction(c, 0x10444f5cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444f5c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 10444f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444f60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444f63u, 1u, 0x51ull, 0x0ull);
    {   /* 10444f63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444f64u, 5u, 0x57e8ull, 0x0ull);
    {   /* 10444f64 CALL 0x10444fc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444f69u);
        CALL_FN(10444fc0);
    }
    s3_verify_return(c, 0x10444f69u);
    s3_instruction(c, 0x10444f69u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444f69 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444f6cu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10444f6c MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444f6fu, 3u, 0x10c283ull, 0x0ull);
    {   /* 10444f6f ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x10444f72u, 3u, 0x85589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 10444f72 MOV dword ptr [EBP + 0x8],EDX */
    s3_instruction(c, 0x10444f75u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10444f75 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444f78u, 3u, 0x10c083ull, 0x0ull);
    {   /* 10444f78 ADD EAX,0x10 */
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
    s3_instruction(c, 0x10444f7bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444f7b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10444f7eu, 2u, 0xcdebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10444f4d;  /* 10444f7e JMP 0x10444f4d */
L_10444f80: ;
    s3_instruction(c, 0x10444f80u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10444f80 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10444f83u, 2u, 0x19ebull, 0x0ull);
    TAIL_FN(10444f9e); return;  /* 10444f83 JMP 0x10444f9e */
}
void fn_10444f9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444f9eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10444f9e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10444fa5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10444fa5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10444fa8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10444fa8 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10444fafu, 1u, 0x5full, 0x0ull);
    {   /* 10444faf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10444fb0u, 1u, 0x5eull, 0x0ull);
    {   /* 10444fb0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10444fb1u, 1u, 0x5bull, 0x0ull);
    {   /* 10444fb1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10444fb2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444fb2 MOV ESP,EBP */
    s3_instruction(c, 0x10444fb4u, 1u, 0x5dull, 0x0ull);
    {   /* 10444fb4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444fb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444fb5 RET */
}
void fn_10444fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444fc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10444fc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444fc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444fc1 MOV EBP,ESP */
    s3_instruction(c, 0x10444fc3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10444fc3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444fc5u, 5u, 0x1052efc168ull, 0x0ull);
    {   /* 10444fc5 PUSH 0x1052efc1 */
        uint32_t v_ = 0x1052efc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444fcau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10444fca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10444fd0u, 1u, 0x50ull, 0x0ull);
    {   /* 10444fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444fd1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10444fd1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10444fd8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10444fd8 SUB ESP,0xc */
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
    s3_instruction(c, 0x10444fdbu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444fdb MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 10444fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444fdfu, 2u, 0x106aull, 0x0ull);
    {   /* 10444fdf PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444fe1u, 5u, 0xfffbff0ae8ull, 0x0ull);
    {   /* 10444fe1 CALL 0x10404ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444fe6u);
        recomp_call(c, 0x10404ef0u);
    }
    s3_verify_return(c, 0x10444fe6u);
    s3_instruction(c, 0x10444fe6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444fe6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10444fe9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10444fe9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10444fecu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10444fec MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10444ff3u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 10444ff3 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x10444ff7u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044500a; }  /* 10444ff7 JE 0x1044500a */
    s3_instruction(c, 0x10444ff9u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10444ff9 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444ffcu, 1u, 0x51ull, 0x0ull);
    {   /* 10444ffc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444ffdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10444ffd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10445000u, 5u, 0xffffe26be8ull, 0x0ull);
    {   /* 10445000 CALL 0x10443270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10445005u);
        CALL_FN(10443270);
    }
    s3_verify_return(c, 0x10445005u);
    s3_instruction(c, 0x10445005u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10445005 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10445008u, 2u, 0x7ebull, 0x0ull);
    goto L_10445011;  /* 10445008 JMP 0x10445011 */
L_1044500a: ;
    s3_instruction(c, 0x1044500au, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1044500a MOV dword ptr [EBP + -0x18],0x0 */
L_10445011: ;
    s3_instruction(c, 0x10445011u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10445011 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10445014u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 10445014 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x10445017u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10445017 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044501eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044501e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10445021u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10445021 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10445028u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10445028 MOV ESP,EBP */
    s3_instruction(c, 0x1044502au, 1u, 0x5dull, 0x0ull);
    {   /* 1044502a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044502bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044502b RET */
}
void fn_10445060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10445060u, 1u, 0x55ull, 0x0ull);
    {   /* 10445060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10445061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10445061 MOV EBP,ESP */
    s3_instruction(c, 0x10445063u, 1u, 0x53ull, 0x0ull);
    {   /* 10445063 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10445064u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10445064 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10445067u, 5u, 0x64e8ull, 0x0ull);
    {   /* 10445067 CALL 0x104450d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044506cu);
        CALL_FN(104450d0);
    }
    s3_verify_return(c, 0x1044506cu);
    s3_instruction(c, 0x1044506cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1044506c MOV EBX,EAX */
    s3_instruction(c, 0x1044506eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1044506e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10445071u, 5u, 0x5ae8ull, 0x0ull);
    {   /* 10445071 CALL 0x104450d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10445076u);
        CALL_FN(104450d0);
    }
    s3_verify_return(c, 0x10445076u);
    s3_instruction(c, 0x10445076u, 2u, 0xd82bull, 0x0ull);
    {   /* 10445076 SUB EBX,EAX */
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
    s3_instruction(c, 0x10445078u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 10445078 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x1044507au, 2u, 0xdb1bull, 0x0ull);
    {   /* 1044507a SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1044507cu, 1u, 0x43ull, 0x0ull);
    {   /* 1044507c INC EBX */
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
    s3_instruction(c, 0x1044507du, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 1044507d MOV AL,BL */
    s3_instruction(c, 0x1044507fu, 1u, 0x5bull, 0x0ull);
    {   /* 1044507f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10445080u, 1u, 0x5dull, 0x0ull);
    {   /* 10445080 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10445081u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10445081 RET */
}
void fn_10445090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10445090u, 1u, 0x55ull, 0x0ull);
    {   /* 10445090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10445091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10445091 MOV EBP,ESP */
    s3_instruction(c, 0x10445093u, 1u, 0x53ull, 0x0ull);
    {   /* 10445093 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10445094u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10445094 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10445097u, 5u, 0x44e8ull, 0x0ull);
    {   /* 10445097 CALL 0x104450e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044509cu);
        CALL_FN(104450e0);
    }
    s3_verify_return(c, 0x1044509cu);
    s3_instruction(c, 0x1044509cu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 1044509c MOV EBX,EAX */
    s3_instruction(c, 0x1044509eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1044509e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104450a1u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 104450a1 CALL 0x104450e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104450a6u);
        CALL_FN(104450e0);
    }
    s3_verify_return(c, 0x104450a6u);
    s3_instruction(c, 0x104450a6u, 2u, 0xd82bull, 0x0ull);
    {   /* 104450a6 SUB EBX,EAX */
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
    s3_instruction(c, 0x104450a8u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 104450a8 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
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
    s3_instruction(c, 0x104450aau, 2u, 0xdb1bull, 0x0ull);
    {   /* 104450aa SBB EBX,EBX */
        uint32_t a_ = c->r[3], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104450acu, 1u, 0x43ull, 0x0ull);
    {   /* 104450ac INC EBX */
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
    s3_instruction(c, 0x104450adu, 2u, 0xc38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[3]) & 0xffu);  /* 104450ad MOV AL,BL */
    s3_instruction(c, 0x104450afu, 1u, 0x5bull, 0x0ull);
    {   /* 104450af POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104450b0u, 1u, 0x5dull, 0x0ull);
    {   /* 104450b0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104450b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104450b1 RET */
}
void fn_104450d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104450d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104450d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104450d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104450d1 MOV EBP,ESP */
    s3_instruction(c, 0x104450d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104450d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104450d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104450d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104450d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104450d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104450dau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 104450da MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x104450dcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104450dc MOV ESP,EBP */
    s3_instruction(c, 0x104450deu, 1u, 0x5dull, 0x0ull);
    {   /* 104450de POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104450dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104450df RET */
}
void fn_104450e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104450e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104450e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104450e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104450e1 MOV EBP,ESP */
    s3_instruction(c, 0x104450e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104450e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104450e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104450e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104450e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104450e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104450eau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 104450ea MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x104450ecu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104450ec MOV ESP,EBP */
    s3_instruction(c, 0x104450eeu, 1u, 0x5dull, 0x0ull);
    {   /* 104450ee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104450efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104450ef RET */
}
