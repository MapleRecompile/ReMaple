#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10470060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10470060u, 1u, 0x55ull, 0x0ull);
    {   /* 10470060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10470061 MOV EBP,ESP */
    s3_instruction(c, 0x10470063u, 1u, 0x51ull, 0x0ull);
    {   /* 10470063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470064u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10470064 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10470067u, 2u, 0x6aull, 0x0ull);
    {   /* 10470067 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470069u, 2u, 0x6aull, 0x0ull);
    {   /* 10470069 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047006bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047006b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047006du, 5u, 0x400768ull, 0x0ull);
    {   /* 1047006d PUSH 0x4007 */
        uint32_t v_ = 0x4007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470072u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10470072 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470075u, 5u, 0xffff4f06e8ull, 0x0ull);
    {   /* 10470075 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047007au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047007au);
    s3_instruction(c, 0x1047007au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047007a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047007du, 6u, 0x1054a00000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a000u));  /* 1047007d MOV dword ptr [EAX],0x1054a000 */
    s3_instruction(c, 0x10470083u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10470083 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470086u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 10470086 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x1047008du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047008d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470090u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 10470090 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x10470097u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10470097 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047009au, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 1047009a MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x104700a1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104700a1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104700a4u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 104700a4 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x104700abu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104700ab MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104700aeu, 7u, 0x4042c7ull, 0x0ull);
    wr32((c->r[2] + 0x40u), (uint32_t)(0x0u));  /* 104700ae MOV dword ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x104700b5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104700b5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104700b8u, 7u, 0x4440c7ull, 0x0ull);
    wr32((c->r[0] + 0x44u), (uint32_t)(0x0u));  /* 104700b8 MOV dword ptr [EAX + 0x44],0x0 */
    s3_instruction(c, 0x104700bfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104700bf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104700c2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104700c2 MOV ESP,EBP */
    s3_instruction(c, 0x104700c4u, 1u, 0x5dull, 0x0ull);
    {   /* 104700c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104700c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104700c5 RET */
}
void fn_10470480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10470480u, 1u, 0x55ull, 0x0ull);
    {   /* 10470480 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470481u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10470481 MOV EBP,ESP */
    s3_instruction(c, 0x10470483u, 1u, 0x51ull, 0x0ull);
    {   /* 10470483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470484u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10470484 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10470487u, 2u, 0x6aull, 0x0ull);
    {   /* 10470487 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470489u, 2u, 0x6aull, 0x0ull);
    {   /* 10470489 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047048bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047048b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047048du, 5u, 0x400868ull, 0x0ull);
    {   /* 1047048d PUSH 0x4008 */
        uint32_t v_ = 0x4008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470492u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10470492 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470495u, 5u, 0xffff4ae6e8ull, 0x0ull);
    {   /* 10470495 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047049au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047049au);
    s3_instruction(c, 0x1047049au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047049a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047049du, 6u, 0x1054a02400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a024u));  /* 1047049d MOV dword ptr [EAX],0x1054a024 */
    s3_instruction(c, 0x104704a3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104704a3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104704a6u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 104704a6 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x104704adu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104704ad MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104704b0u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 104704b0 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x104704b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104704b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104704bau, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 104704ba MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x104704c1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104704c1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104704c4u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 104704c4 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x104704cbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104704cb MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104704ceu, 7u, 0x4042c7ull, 0x0ull);
    wr32((c->r[2] + 0x40u), (uint32_t)(0x0u));  /* 104704ce MOV dword ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x104704d5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104704d5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104704d8u, 7u, 0x4440c7ull, 0x0ull);
    wr32((c->r[0] + 0x44u), (uint32_t)(0x0u));  /* 104704d8 MOV dword ptr [EAX + 0x44],0x0 */
    s3_instruction(c, 0x104704dfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104704df MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104704e2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104704e2 MOV ESP,EBP */
    s3_instruction(c, 0x104704e4u, 1u, 0x5dull, 0x0ull);
    {   /* 104704e4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104704e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104704e5 RET */
}
void fn_104708a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104708a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104708a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104708a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104708a1 MOV EBP,ESP */
    s3_instruction(c, 0x104708a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104708a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104708a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104708a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104708a7u, 2u, 0x6aull, 0x0ull);
    {   /* 104708a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104708a9u, 2u, 0x6aull, 0x0ull);
    {   /* 104708a9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104708abu, 2u, 0x16aull, 0x0ull);
    {   /* 104708ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104708adu, 5u, 0x400968ull, 0x0ull);
    {   /* 104708ad PUSH 0x4009 */
        uint32_t v_ = 0x4009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104708b2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104708b2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708b5u, 5u, 0xffff46c6e8ull, 0x0ull);
    {   /* 104708b5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104708bau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104708bau);
    s3_instruction(c, 0x104708bau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104708ba MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708bdu, 6u, 0x1054a04800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a048u));  /* 104708bd MOV dword ptr [EAX],0x1054a048 */
    s3_instruction(c, 0x104708c3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104708c3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708c6u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 104708c6 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x104708cdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104708cd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708d0u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 104708d0 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x104708d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104708d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708dau, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 104708da MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x104708e1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104708e1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708e4u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 104708e4 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x104708ebu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104708eb MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708eeu, 7u, 0x4042c7ull, 0x0ull);
    wr32((c->r[2] + 0x40u), (uint32_t)(0x0u));  /* 104708ee MOV dword ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x104708f5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104708f5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104708f8u, 7u, 0x4440c7ull, 0x0ull);
    wr32((c->r[0] + 0x44u), (uint32_t)(0x0u));  /* 104708f8 MOV dword ptr [EAX + 0x44],0x0 */
    s3_instruction(c, 0x104708ffu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104708ff MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470902u, 7u, 0x4841c7ull, 0x0ull);
    wr32((c->r[1] + 0x48u), (uint32_t)(0x0u));  /* 10470902 MOV dword ptr [ECX + 0x48],0x0 */
    s3_instruction(c, 0x10470909u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10470909 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047090cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047090c MOV ESP,EBP */
    s3_instruction(c, 0x1047090eu, 1u, 0x5dull, 0x0ull);
    {   /* 1047090e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047090fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047090f RET */
}
void fn_10470cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10470cf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10470cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470cf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10470cf1 MOV EBP,ESP */
    s3_instruction(c, 0x10470cf3u, 1u, 0x51ull, 0x0ull);
    {   /* 10470cf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470cf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10470cf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10470cf7u, 2u, 0x6aull, 0x0ull);
    {   /* 10470cf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470cf9u, 2u, 0x6aull, 0x0ull);
    {   /* 10470cf9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470cfbu, 2u, 0x16aull, 0x0ull);
    {   /* 10470cfb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470cfdu, 5u, 0x410168ull, 0x0ull);
    {   /* 10470cfd PUSH 0x4101 */
        uint32_t v_ = 0x4101u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10470d02u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d02 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d05u, 5u, 0xffff4276e8ull, 0x0ull);
    {   /* 10470d05 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10470d0au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10470d0au);
    s3_instruction(c, 0x10470d0au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d0a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d0du, 6u, 0x1054a06c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a06cu));  /* 10470d0d MOV dword ptr [EAX],0x1054a06c */
    s3_instruction(c, 0x10470d13u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d13 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d16u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10470d16 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10470d1du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d1d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d20u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10470d20 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10470d27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d2au, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 10470d2a MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10470d30u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d30 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d33u, 7u, 0x7041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x0u));  /* 10470d33 MOV dword ptr [ECX + 0x70],0x0 */
    s3_instruction(c, 0x10470d3au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d3a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d3du, 7u, 0x17442c7ull, 0x0ull);
    wr32((c->r[2] + 0x74u), (uint32_t)(0x1u));  /* 10470d3d MOV dword ptr [EDX + 0x74],0x1 */
    s3_instruction(c, 0x10470d44u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10470d44 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10470d47u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10470d47 MOV ESP,EBP */
    s3_instruction(c, 0x10470d49u, 1u, 0x5dull, 0x0ull);
    {   /* 10470d49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10470d4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10470d4a RET */
}
void fn_104710d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104710d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104710d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104710d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104710d1 MOV EBP,ESP */
    s3_instruction(c, 0x104710d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104710d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104710d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104710d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104710d7u, 2u, 0x6aull, 0x0ull);
    {   /* 104710d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104710d9u, 2u, 0x6aull, 0x0ull);
    {   /* 104710d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104710dbu, 2u, 0x16aull, 0x0ull);
    {   /* 104710db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104710ddu, 5u, 0x410268ull, 0x0ull);
    {   /* 104710dd PUSH 0x4102 */
        uint32_t v_ = 0x4102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104710e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104710e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104710e5u, 5u, 0xffff3e96e8ull, 0x0ull);
    {   /* 104710e5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104710eau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104710eau);
    s3_instruction(c, 0x104710eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104710ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104710edu, 6u, 0x1054a09000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a090u));  /* 104710ed MOV dword ptr [EAX],0x1054a090 */
    s3_instruction(c, 0x104710f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104710f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104710f6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104710f6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104710fdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104710fd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471100u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10471100 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10471107u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10471107 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047110au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047110a MOV ESP,EBP */
    s3_instruction(c, 0x1047110cu, 1u, 0x5dull, 0x0ull);
    {   /* 1047110c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047110du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047110d RET */
}
void fn_104713f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104713f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104713f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104713f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104713f1 MOV EBP,ESP */
    s3_instruction(c, 0x104713f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104713f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104713f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104713f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104713f7u, 2u, 0x6aull, 0x0ull);
    {   /* 104713f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104713f9u, 2u, 0x6aull, 0x0ull);
    {   /* 104713f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104713fbu, 2u, 0x16aull, 0x0ull);
    {   /* 104713fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104713fdu, 5u, 0x410368ull, 0x0ull);
    {   /* 104713fd PUSH 0x4103 */
        uint32_t v_ = 0x4103u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471402u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10471402 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471405u, 5u, 0xffff3b76e8ull, 0x0ull);
    {   /* 10471405 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047140au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047140au);
    s3_instruction(c, 0x1047140au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047140a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047140du, 6u, 0x1054a0b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a0b4u));  /* 1047140d MOV dword ptr [EAX],0x1054a0b4 */
    s3_instruction(c, 0x10471413u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10471413 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471416u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10471416 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047141du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047141d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471420u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 10471420 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10471426u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10471426 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471429u, 7u, 0x6c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x6cu), (uint32_t)(0x0u));  /* 10471429 MOV dword ptr [EAX + 0x6c],0x0 */
    s3_instruction(c, 0x10471430u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10471430 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471433u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10471433 MOV ESP,EBP */
    s3_instruction(c, 0x10471435u, 1u, 0x5dull, 0x0ull);
    {   /* 10471435 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10471436u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10471436 RET */
}
void fn_10471770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10471770u, 1u, 0x55ull, 0x0ull);
    {   /* 10471770 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471771u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10471771 MOV EBP,ESP */
    s3_instruction(c, 0x10471773u, 1u, 0x51ull, 0x0ull);
    {   /* 10471773 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471774u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10471774 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10471777u, 2u, 0x6aull, 0x0ull);
    {   /* 10471777 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471779u, 2u, 0x6aull, 0x0ull);
    {   /* 10471779 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047177bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047177b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047177du, 5u, 0x410468ull, 0x0ull);
    {   /* 1047177d PUSH 0x4104 */
        uint32_t v_ = 0x4104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471782u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10471782 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471785u, 5u, 0xffff37f6e8ull, 0x0ull);
    {   /* 10471785 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047178au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047178au);
    s3_instruction(c, 0x1047178au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047178a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047178du, 6u, 0x1054a0d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a0d8u));  /* 1047178d MOV dword ptr [EAX],0x1054a0d8 */
    s3_instruction(c, 0x10471793u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10471793 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471796u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10471796 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047179du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047179d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104717a0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 104717a0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104717a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104717a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104717aau, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 104717aa MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x104717b1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104717b1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104717b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104717b4 MOV ESP,EBP */
    s3_instruction(c, 0x104717b6u, 1u, 0x5dull, 0x0ull);
    {   /* 104717b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104717b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104717b7 RET */
}
void fn_10471ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10471ad0u, 1u, 0x55ull, 0x0ull);
    {   /* 10471ad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471ad1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10471ad1 MOV EBP,ESP */
    s3_instruction(c, 0x10471ad3u, 1u, 0x51ull, 0x0ull);
    {   /* 10471ad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471ad4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10471ad4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10471ad7u, 2u, 0x6aull, 0x0ull);
    {   /* 10471ad7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471ad9u, 2u, 0x6aull, 0x0ull);
    {   /* 10471ad9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471adbu, 2u, 0x16aull, 0x0ull);
    {   /* 10471adb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471addu, 5u, 0x410568ull, 0x0ull);
    {   /* 10471add PUSH 0x4105 */
        uint32_t v_ = 0x4105u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471ae2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10471ae2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471ae5u, 5u, 0xffff3496e8ull, 0x0ull);
    {   /* 10471ae5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10471aeau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10471aeau);
    s3_instruction(c, 0x10471aeau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10471aea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471aedu, 6u, 0x1054a0fc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a0fcu));  /* 10471aed MOV dword ptr [EAX],0x1054a0fc */
    s3_instruction(c, 0x10471af3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10471af3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471af6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10471af6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10471afdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10471afd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471b00u, 7u, 0x12c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x1u));  /* 10471b00 MOV dword ptr [EDX + 0x2c],0x1 */
    s3_instruction(c, 0x10471b07u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10471b07 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471b0au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 10471b0a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10471b11u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10471b11 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10471b14u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10471b14 MOV ESP,EBP */
    s3_instruction(c, 0x10471b16u, 1u, 0x5dull, 0x0ull);
    {   /* 10471b16 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10471b17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10471b17 RET */
}
void fn_10471e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10471e30u, 1u, 0x55ull, 0x0ull);
    {   /* 10471e30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10471e31 MOV EBP,ESP */
    s3_instruction(c, 0x10471e33u, 2u, 0xff6aull, 0x0ull);
    {   /* 10471e33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e35u, 5u, 0x10533cc068ull, 0x0ull);
    {   /* 10471e35 PUSH 0x10533cc0 */
        uint32_t v_ = 0x10533cc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e3au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10471e3a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10471e40u, 1u, 0x50ull, 0x0ull);
    {   /* 10471e40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e41u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10471e41 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10471e48u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10471e48 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10471e4bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10471e4b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10471e4eu, 2u, 0x6aull, 0x0ull);
    {   /* 10471e4e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e50u, 2u, 0x6aull, 0x0ull);
    {   /* 10471e50 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e52u, 2u, 0x16aull, 0x0ull);
    {   /* 10471e52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e54u, 5u, 0x600168ull, 0x0ull);
    {   /* 10471e54 PUSH 0x6001 */
        uint32_t v_ = 0x6001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e59u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10471e59 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10471e5cu, 5u, 0xffff311fe8ull, 0x0ull);
    {   /* 10471e5c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10471e61u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10471e61u);
    s3_instruction(c, 0x10471e61u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10471e61 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10471e68u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10471e68 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10471e6bu, 6u, 0x1054a12000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a120u));  /* 10471e6b MOV dword ptr [EAX],0x1054a120 */
    s3_instruction(c, 0x10471e71u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10471e71 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10471e74u, 5u, 0x23937e8ull, 0x0ull);
    {   /* 10471e74 CALL 0x104957b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10471e79u);
        CALL_FN(104957b0);
    }
    s3_verify_return(c, 0x10471e79u);
    s3_instruction(c, 0x10471e79u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10471e79 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10471e7cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10471e7c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10471e7fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10471e7f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10471e82u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10471e82 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10471e86u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10471e86 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10471e89u, 1u, 0x52ull, 0x0ull);
    {   /* 10471e89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10471e8au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10471e8a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10471e8du, 3u, 0x34c183ull, 0x0ull);
    {   /* 10471e8d ADD ECX,0x34 */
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
    s3_instruction(c, 0x10471e90u, 5u, 0x237ebe8ull, 0x0ull);
    {   /* 10471e90 CALL 0x10495680 */
        c->r[4] -= 4; wr32(c->r[4], 0x10471e95u);
        CALL_FN(10495680);
    }
    s3_verify_return(c, 0x10471e95u);
    s3_instruction(c, 0x10471e95u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10471e95 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10471e99u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10471e99 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10471e9cu, 5u, 0x2391fe8ull, 0x0ull);
    {   /* 10471e9c CALL 0x104957c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10471ea1u);
        CALL_FN(104957c0);
    }
    s3_verify_return(c, 0x10471ea1u);
    s3_instruction(c, 0x10471ea1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10471ea1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10471ea4u, 7u, 0x22840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x2u));  /* 10471ea4 MOV dword ptr [EAX + 0x28],0x2 */
    s3_instruction(c, 0x10471eabu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10471eab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10471eaeu, 7u, 0xffffffff2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0xffffffffu));  /* 10471eae MOV dword ptr [ECX + 0x2c],0xffffffff */
    s3_instruction(c, 0x10471eb5u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10471eb5 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10471eb8u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 10471eb8 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x10471ebfu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10471ebf MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10471ec6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10471ec6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10471ec9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10471ec9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10471eccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10471ecc MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10471ed3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10471ed3 MOV ESP,EBP */
    s3_instruction(c, 0x10471ed5u, 1u, 0x5dull, 0x0ull);
    {   /* 10471ed5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10471ed6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10471ed6 RET */
}
void fn_10472470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10472470u, 1u, 0x55ull, 0x0ull);
    {   /* 10472470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10472471 MOV EBP,ESP */
    s3_instruction(c, 0x10472473u, 2u, 0xff6aull, 0x0ull);
    {   /* 10472473 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472475u, 5u, 0x10533d9868ull, 0x0ull);
    {   /* 10472475 PUSH 0x10533d98 */
        uint32_t v_ = 0x10533d98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047247au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047247a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10472480u, 1u, 0x50ull, 0x0ull);
    {   /* 10472480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472481u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10472481 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10472488u, 1u, 0x51ull, 0x0ull);
    {   /* 10472488 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472489u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10472489 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047248cu, 2u, 0x6aull, 0x0ull);
    {   /* 1047248c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047248eu, 2u, 0x6aull, 0x0ull);
    {   /* 1047248e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472490u, 2u, 0x16aull, 0x0ull);
    {   /* 10472490 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472492u, 5u, 0x600268ull, 0x0ull);
    {   /* 10472492 PUSH 0x6002 */
        uint32_t v_ = 0x6002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472497u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472497 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047249au, 5u, 0xffff2ae1e8ull, 0x0ull);
    {   /* 1047249a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047249fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047249fu);
    s3_instruction(c, 0x1047249fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047249f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104724a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104724a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104724a9u, 6u, 0x1054a14400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a144u));  /* 104724a9 MOV dword ptr [EAX],0x1054a144 */
    s3_instruction(c, 0x104724afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104724af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104724b2u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 104724b2 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x104724b5u, 5u, 0xfffa3656e8ull, 0x0ull);
    {   /* 104724b5 CALL 0x10415b10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104724bau);
        CALL_FN(10415b10);
    }
    s3_verify_return(c, 0x104724bau);
    s3_instruction(c, 0x104724bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104724ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104724bdu, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104724bd MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104724c4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104724c4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104724cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104724cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104724ceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104724ce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104724d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104724d1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104724d8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104724d8 MOV ESP,EBP */
    s3_instruction(c, 0x104724dau, 1u, 0x5dull, 0x0ull);
    {   /* 104724da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104724dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104724db RET */
}
void fn_10472ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10472ab0u, 1u, 0x55ull, 0x0ull);
    {   /* 10472ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10472ab1 MOV EBP,ESP */
    s3_instruction(c, 0x10472ab3u, 1u, 0x51ull, 0x0ull);
    {   /* 10472ab3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ab4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10472ab4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10472ab7u, 2u, 0x6aull, 0x0ull);
    {   /* 10472ab7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ab9u, 2u, 0x6aull, 0x0ull);
    {   /* 10472ab9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472abbu, 2u, 0x16aull, 0x0ull);
    {   /* 10472abb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472abdu, 5u, 0x600368ull, 0x0ull);
    {   /* 10472abd PUSH 0x6003 */
        uint32_t v_ = 0x6003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ac2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10472ac2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10472ac5u, 5u, 0xffff24b6e8ull, 0x0ull);
    {   /* 10472ac5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472acau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10472acau);
    s3_instruction(c, 0x10472acau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10472aca MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10472acdu, 6u, 0x1054a16800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a168u));  /* 10472acd MOV dword ptr [EAX],0x1054a168 */
    s3_instruction(c, 0x10472ad3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10472ad3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10472ad6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10472ad6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10472addu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10472add MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10472ae0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10472ae0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10472ae7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10472ae7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10472aeau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10472aea MOV ESP,EBP */
    s3_instruction(c, 0x10472aecu, 1u, 0x5dull, 0x0ull);
    {   /* 10472aec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10472aedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10472aed RET */
}
void fn_10472dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10472dd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10472dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472dd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10472dd1 MOV EBP,ESP */
    s3_instruction(c, 0x10472dd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10472dd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472dd5u, 5u, 0x10533e9868ull, 0x0ull);
    {   /* 10472dd5 PUSH 0x10533e98 */
        uint32_t v_ = 0x10533e98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ddau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10472dda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10472de0u, 1u, 0x50ull, 0x0ull);
    {   /* 10472de0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472de1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10472de1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10472de8u, 1u, 0x51ull, 0x0ull);
    {   /* 10472de8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472de9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10472de9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10472decu, 2u, 0x6aull, 0x0ull);
    {   /* 10472dec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472deeu, 2u, 0x6aull, 0x0ull);
    {   /* 10472dee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472df0u, 2u, 0x16aull, 0x0ull);
    {   /* 10472df0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472df2u, 5u, 0x600468ull, 0x0ull);
    {   /* 10472df2 PUSH 0x6004 */
        uint32_t v_ = 0x6004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472df7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472df7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472dfau, 5u, 0xffff2181e8ull, 0x0ull);
    {   /* 10472dfa CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472dffu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10472dffu);
    s3_instruction(c, 0x10472dffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10472dff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10472e06u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10472e06 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472e09u, 6u, 0x1054a18c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a18cu));  /* 10472e09 MOV dword ptr [EAX],0x1054a18c */
    s3_instruction(c, 0x10472e0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472e0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472e12u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10472e12 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x10472e15u, 5u, 0xfffa3b26e8ull, 0x0ull);
    {   /* 10472e15 CALL 0x10416940 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472e1au);
        CALL_FN(10416940);
    }
    s3_verify_return(c, 0x10472e1au);
    s3_instruction(c, 0x10472e1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472e1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472e1du, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10472e1d MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10472e24u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10472e24 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472e27u, 7u, 0x15442c7ull, 0x0ull);
    wr32((c->r[2] + 0x54u), (uint32_t)(0x1u));  /* 10472e27 MOV dword ptr [EDX + 0x54],0x1 */
    s3_instruction(c, 0x10472e2eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10472e2e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10472e35u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10472e35 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472e38u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10472e38 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10472e3bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10472e3b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10472e42u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10472e42 MOV ESP,EBP */
    s3_instruction(c, 0x10472e44u, 1u, 0x5dull, 0x0ull);
    {   /* 10472e44 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10472e45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10472e45 RET */
}
void fn_10472e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10472e80u, 1u, 0x55ull, 0x0ull);
    {   /* 10472e80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472e81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10472e81 MOV EBP,ESP */
    s3_instruction(c, 0x10472e83u, 2u, 0xff6aull, 0x0ull);
    {   /* 10472e83 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472e85u, 5u, 0x10533eb868ull, 0x0ull);
    {   /* 10472e85 PUSH 0x10533eb8 */
        uint32_t v_ = 0x10533eb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472e8au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10472e8a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10472e90u, 1u, 0x50ull, 0x0ull);
    {   /* 10472e90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472e91u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10472e91 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10472e98u, 1u, 0x51ull, 0x0ull);
    {   /* 10472e98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472e99u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10472e99 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10472e9cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10472e9c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10472ea3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472ea3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472ea6u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10472ea6 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x10472ea9u, 5u, 0xfffa3be2e8ull, 0x0ull);
    {   /* 10472ea9 CALL 0x10416a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472eaeu);
        CALL_FN(10416a90);
    }
    s3_verify_return(c, 0x10472eaeu);
    s3_instruction(c, 0x10472eaeu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10472eae MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10472eb5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472eb5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472eb8u, 5u, 0xffff2163e8ull, 0x0ull);
    {   /* 10472eb8 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472ebdu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x10472ebdu);
    s3_instruction(c, 0x10472ebdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10472ebd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10472ec0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10472ec0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10472ec7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10472ec7 MOV ESP,EBP */
    s3_instruction(c, 0x10472ec9u, 1u, 0x5dull, 0x0ull);
    {   /* 10472ec9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10472ecau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10472eca RET */
}
void fn_10472ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10472ed0u, 1u, 0x55ull, 0x0ull);
    {   /* 10472ed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ed1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10472ed1 MOV EBP,ESP */
    s3_instruction(c, 0x10472ed3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10472ed3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ed5u, 5u, 0x10533ee368ull, 0x0ull);
    {   /* 10472ed5 PUSH 0x10533ee3 */
        uint32_t v_ = 0x10533ee3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472edau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10472eda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10472ee0u, 1u, 0x50ull, 0x0ull);
    {   /* 10472ee0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ee1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10472ee1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10472ee8u, 1u, 0x51ull, 0x0ull);
    {   /* 10472ee8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ee9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10472ee9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10472eecu, 2u, 0x6aull, 0x0ull);
    {   /* 10472eec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472eeeu, 2u, 0x6aull, 0x0ull);
    {   /* 10472eee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ef0u, 2u, 0x16aull, 0x0ull);
    {   /* 10472ef0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ef2u, 5u, 0x600468ull, 0x0ull);
    {   /* 10472ef2 PUSH 0x6004 */
        uint32_t v_ = 0x6004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472ef7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472ef7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472efau, 5u, 0xffff2081e8ull, 0x0ull);
    {   /* 10472efa CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472effu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10472effu);
    s3_instruction(c, 0x10472effu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10472eff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10472f06u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10472f06 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472f09u, 6u, 0x1054a18c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a18cu));  /* 10472f09 MOV dword ptr [EAX],0x1054a18c */
    s3_instruction(c, 0x10472f0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472f0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472f12u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10472f12 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x10472f15u, 5u, 0xfffa3a26e8ull, 0x0ull);
    {   /* 10472f15 CALL 0x10416940 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472f1au);
        CALL_FN(10416940);
    }
    s3_verify_return(c, 0x10472f1au);
    s3_instruction(c, 0x10472f1au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10472f1a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10472f1eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472f1e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472f21u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10472f21 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10472f24u, 3u, 0x285189ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[2]));  /* 10472f24 MOV dword ptr [ECX + 0x28],EDX */
    s3_instruction(c, 0x10472f27u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10472f27 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10472f2au, 1u, 0x50ull, 0x0ull);
    {   /* 10472f2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10472f2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472f2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472f2eu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10472f2e ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x10472f31u, 5u, 0xfffa3d6ae8ull, 0x0ull);
    {   /* 10472f31 CALL 0x10416ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10472f36u);
        CALL_FN(10416ca0);
    }
    s3_verify_return(c, 0x10472f36u);
    s3_instruction(c, 0x10472f36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10472f36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472f39u, 7u, 0x15441c7ull, 0x0ull);
    wr32((c->r[1] + 0x54u), (uint32_t)(0x1u));  /* 10472f39 MOV dword ptr [ECX + 0x54],0x1 */
    s3_instruction(c, 0x10472f40u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10472f40 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10472f47u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10472f47 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10472f4au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10472f4a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10472f4du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10472f4d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10472f54u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10472f54 MOV ESP,EBP */
    s3_instruction(c, 0x10472f56u, 1u, 0x5dull, 0x0ull);
    {   /* 10472f56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10472f57u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10472f57 RET 0x8 */
}
void fn_104731b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104731b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104731b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104731b1 MOV EBP,ESP */
    s3_instruction(c, 0x104731b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104731b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731b5u, 5u, 0x10533f4068ull, 0x0ull);
    {   /* 104731b5 PUSH 0x10533f40 */
        uint32_t v_ = 0x10533f40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104731ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104731c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104731c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104731c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104731c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104731c8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104731cbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 104731cb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x104731ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104731ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731d0u, 2u, 0x6aull, 0x0ull);
    {   /* 104731d0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731d2u, 2u, 0x16aull, 0x0ull);
    {   /* 104731d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731d4u, 5u, 0x600568ull, 0x0ull);
    {   /* 104731d4 PUSH 0x6005 */
        uint32_t v_ = 0x6005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104731d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104731d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104731dcu, 5u, 0xffff1d9fe8ull, 0x0ull);
    {   /* 104731dc CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104731e1u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104731e1u);
    s3_instruction(c, 0x104731e1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104731e1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104731e8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104731e8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104731ebu, 6u, 0x1054a1b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a1b0u));  /* 104731eb MOV dword ptr [EAX],0x1054a1b0 */
    s3_instruction(c, 0x104731f1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104731f1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104731f4u, 5u, 0x22757e8ull, 0x0ull);
    {   /* 104731f4 CALL 0x10495950 */
        c->r[4] -= 4; wr32(c->r[4], 0x104731f9u);
        CALL_FN(10495950);
    }
    s3_verify_return(c, 0x104731f9u);
    s3_instruction(c, 0x104731f9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 104731f9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x104731fcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104731fc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104731ffu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 104731ff MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10473202u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10473202 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10473206u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10473206 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10473209u, 1u, 0x52ull, 0x0ull);
    {   /* 10473209 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047320au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047320a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047320du, 3u, 0x34c183ull, 0x0ull);
    {   /* 1047320d ADD ECX,0x34 */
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
    s3_instruction(c, 0x10473210u, 5u, 0x2260be8ull, 0x0ull);
    {   /* 10473210 CALL 0x10495820 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473215u);
        CALL_FN(10495820);
    }
    s3_verify_return(c, 0x10473215u);
    s3_instruction(c, 0x10473215u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10473215 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10473219u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10473219 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047321cu, 5u, 0x2273fe8ull, 0x0ull);
    {   /* 1047321c CALL 0x10495960 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473221u);
        CALL_FN(10495960);
    }
    s3_verify_return(c, 0x10473221u);
    s3_instruction(c, 0x10473221u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10473221 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10473224u, 7u, 0x22840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x2u));  /* 10473224 MOV dword ptr [EAX + 0x28],0x2 */
    s3_instruction(c, 0x1047322bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047322b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047322eu, 7u, 0xffffffff2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0xffffffffu));  /* 1047322e MOV dword ptr [ECX + 0x2c],0xffffffff */
    s3_instruction(c, 0x10473235u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10473235 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10473238u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 10473238 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x1047323fu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047323f MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10473246u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10473246 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10473249u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10473249 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047324cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047324c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10473253u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10473253 MOV ESP,EBP */
    s3_instruction(c, 0x10473255u, 1u, 0x5dull, 0x0ull);
    {   /* 10473255 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10473256u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10473256 RET */
}
void fn_10473740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10473740u, 1u, 0x55ull, 0x0ull);
    {   /* 10473740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473741u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10473741 MOV EBP,ESP */
    s3_instruction(c, 0x10473743u, 2u, 0xff6aull, 0x0ull);
    {   /* 10473743 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473745u, 5u, 0x1053400068ull, 0x0ull);
    {   /* 10473745 PUSH 0x10534000 */
        uint32_t v_ = 0x10534000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047374au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047374a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10473750u, 1u, 0x50ull, 0x0ull);
    {   /* 10473750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473751u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10473751 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10473758u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10473758 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1047375bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1047375b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1047375eu, 2u, 0x6aull, 0x0ull);
    {   /* 1047375e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473760u, 2u, 0x6aull, 0x0ull);
    {   /* 10473760 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473762u, 2u, 0x16aull, 0x0ull);
    {   /* 10473762 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473764u, 5u, 0x520168ull, 0x0ull);
    {   /* 10473764 PUSH 0x5201 */
        uint32_t v_ = 0x5201u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473769u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10473769 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047376cu, 5u, 0xffff180fe8ull, 0x0ull);
    {   /* 1047376c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473771u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10473771u);
    s3_instruction(c, 0x10473771u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10473771 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10473778u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10473778 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047377bu, 6u, 0x1054a1d400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a1d4u));  /* 1047377b MOV dword ptr [EAX],0x1054a1d4 */
    s3_instruction(c, 0x10473781u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10473781 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10473784u, 5u, 0x22367e8ull, 0x0ull);
    {   /* 10473784 CALL 0x10495af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473789u);
        CALL_FN(10495af0);
    }
    s3_verify_return(c, 0x10473789u);
    s3_instruction(c, 0x10473789u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10473789 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1047378cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1047378c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1047378fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1047378f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10473792u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10473792 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10473796u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10473796 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10473799u, 1u, 0x52ull, 0x0ull);
    {   /* 10473799 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047379au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047379a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047379du, 3u, 0x28c183ull, 0x0ull);
    {   /* 1047379d ADD ECX,0x28 */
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
    s3_instruction(c, 0x104737a0u, 5u, 0x2221be8ull, 0x0ull);
    {   /* 104737a0 CALL 0x104959c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104737a5u);
        CALL_FN(104959c0);
    }
    s3_verify_return(c, 0x104737a5u);
    s3_instruction(c, 0x104737a5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104737a5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104737a9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 104737a9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x104737acu, 5u, 0x2234fe8ull, 0x0ull);
    {   /* 104737ac CALL 0x10495b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104737b1u);
        CALL_FN(10495b00);
    }
    s3_verify_return(c, 0x104737b1u);
    s3_instruction(c, 0x104737b1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104737b1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104737b8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104737b8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104737bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104737bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104737beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104737be MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104737c5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104737c5 MOV ESP,EBP */
    s3_instruction(c, 0x104737c7u, 1u, 0x5dull, 0x0ull);
    {   /* 104737c7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104737c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104737c8 RET */
}
void fn_10473b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10473b60u, 1u, 0x55ull, 0x0ull);
    {   /* 10473b60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10473b61 MOV EBP,ESP */
    s3_instruction(c, 0x10473b63u, 2u, 0xff6aull, 0x0ull);
    {   /* 10473b63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b65u, 5u, 0x1053409868ull, 0x0ull);
    {   /* 10473b65 PUSH 0x10534098 */
        uint32_t v_ = 0x10534098u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10473b6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10473b70u, 1u, 0x50ull, 0x0ull);
    {   /* 10473b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10473b71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10473b78u, 1u, 0x51ull, 0x0ull);
    {   /* 10473b78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b79u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10473b79 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10473b7cu, 2u, 0x6aull, 0x0ull);
    {   /* 10473b7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b7eu, 2u, 0x6aull, 0x0ull);
    {   /* 10473b7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b80u, 2u, 0x16aull, 0x0ull);
    {   /* 10473b80 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b82u, 5u, 0x520268ull, 0x0ull);
    {   /* 10473b82 PUSH 0x5202 */
        uint32_t v_ = 0x5202u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473b87u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10473b87 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473b8au, 5u, 0xffff13f1e8ull, 0x0ull);
    {   /* 10473b8a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473b8fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10473b8fu);
    s3_instruction(c, 0x10473b8fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10473b8f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10473b96u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10473b96 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473b99u, 6u, 0x1054a1f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a1f8u));  /* 10473b99 MOV dword ptr [EAX],0x1054a1f8 */
    s3_instruction(c, 0x10473b9fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10473b9f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473ba2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10473ba2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10473ba5u, 5u, 0xfffa1b26e8ull, 0x0ull);
    {   /* 10473ba5 CALL 0x104156d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473baau);
        CALL_FN(104156d0);
    }
    s3_verify_return(c, 0x10473baau);
    s3_instruction(c, 0x10473baau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10473baa MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10473bb1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10473bb1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473bb4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10473bb4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10473bb7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10473bb7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10473bbeu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10473bbe MOV ESP,EBP */
    s3_instruction(c, 0x10473bc0u, 1u, 0x5dull, 0x0ull);
    {   /* 10473bc0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10473bc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10473bc1 RET */
}
void fn_10473cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10473cd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10473cd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473cd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10473cd1 MOV EBP,ESP */
    s3_instruction(c, 0x10473cd3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10473cd3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10473cd6u, 1u, 0x56ull, 0x0ull);
    {   /* 10473cd6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473cd7u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10473cd7 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10473cdau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10473cda MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10473cddu, 1u, 0x50ull, 0x0ull);
    {   /* 10473cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473cdeu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10473cde MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10473ce1u, 5u, 0xfffc758ae8ull, 0x0ull);
    {   /* 10473ce1 CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473ce6u);
        CALL_FN(1043b270);
    }
    s3_verify_return(c, 0x10473ce6u);
    s3_instruction(c, 0x10473ce6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10473ce6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10473ce9u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10473ce9 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10473cecu, 1u, 0x51ull, 0x0ull);
    {   /* 10473cec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473cedu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10473ced MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10473cf0u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10473cf0 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10473cf3u, 5u, 0xfffb5898e8ull, 0x0ull);
    {   /* 10473cf3 CALL 0x10429590 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473cf8u);
        CALL_FN(10429590);
    }
    s3_verify_return(c, 0x10473cf8u);
    s3_instruction(c, 0x10473cf8u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10473cf8 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10473cffu, 2u, 0x9ebull, 0x0ull);
    goto L_10473d0a;  /* 10473cff JMP 0x10473d0a */
L_10473d01: ;
    s3_instruction(c, 0x10473d01u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10473d01 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10473d04u, 3u, 0x1c283ull, 0x0ull);
    {   /* 10473d04 ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    s3_instruction(c, 0x10473d07u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10473d07 MOV dword ptr [EBP + -0x4],EDX */
L_10473d0a: ;
    s3_instruction(c, 0x10473d0au, 4u, 0x20fc7d83ull, 0x0ull);
    {   /* 10473d0a CMP dword ptr [EBP + -0x4],0x20 */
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
    s3_instruction(c, 0x10473d0eu, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10473d2e; }  /* 10473d0e JAE 0x10473d2e */
    s3_instruction(c, 0x10473d10u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10473d10 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10473d13u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10473d13 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10473d16u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10473d16 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10473d19u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10473d19 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10473d1cu, 8u, 0x9856948b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + c->r[2] * 2u + 0x98u))) & 0xffffu);  /* 10473d1c MOV DX,word ptr [ESI + EDX*0x2 + 0x98] */
    s3_instruction(c, 0x10473d24u, 8u, 0x9841948966ull, 0x0ull);
    wr16((c->r[1] + c->r[0] * 2u + 0x98u), (uint16_t)((uint16_t)c->r[2]));  /* 10473d24 MOV word ptr [ECX + EAX*0x2 + 0x98],DX */
    s3_instruction(c, 0x10473d2cu, 2u, 0xd3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10473d01;  /* 10473d2c JMP 0x10473d01 */
L_10473d2e: ;
    s3_instruction(c, 0x10473d2eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10473d2e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10473d31u, 1u, 0x5eull, 0x0ull);
    {   /* 10473d31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10473d32u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10473d32 MOV ESP,EBP */
    s3_instruction(c, 0x10473d34u, 1u, 0x5dull, 0x0ull);
    {   /* 10473d34 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10473d35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10473d35 RET 0x4 */
}
void fn_10473f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10473f70u, 1u, 0x55ull, 0x0ull);
    {   /* 10473f70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10473f71 MOV EBP,ESP */
    s3_instruction(c, 0x10473f73u, 2u, 0xff6aull, 0x0ull);
    {   /* 10473f73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f75u, 5u, 0x1053413868ull, 0x0ull);
    {   /* 10473f75 PUSH 0x10534138 */
        uint32_t v_ = 0x10534138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10473f7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10473f80u, 1u, 0x50ull, 0x0ull);
    {   /* 10473f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10473f81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10473f88u, 1u, 0x51ull, 0x0ull);
    {   /* 10473f88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f89u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10473f89 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10473f8cu, 2u, 0x6aull, 0x0ull);
    {   /* 10473f8c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f8eu, 2u, 0x6aull, 0x0ull);
    {   /* 10473f8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f90u, 2u, 0x16aull, 0x0ull);
    {   /* 10473f90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f92u, 5u, 0x520368ull, 0x0ull);
    {   /* 10473f92 PUSH 0x5203 */
        uint32_t v_ = 0x5203u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10473f97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10473f97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473f9au, 5u, 0xffff0fe1e8ull, 0x0ull);
    {   /* 10473f9a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473f9fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10473f9fu);
    s3_instruction(c, 0x10473f9fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10473f9f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10473fa6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10473fa6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473fa9u, 6u, 0x1054a21c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a21cu));  /* 10473fa9 MOV dword ptr [EAX],0x1054a21c */
    s3_instruction(c, 0x10473fafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10473faf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473fb2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10473fb2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10473fb5u, 5u, 0xfffa1716e8ull, 0x0ull);
    {   /* 10473fb5 CALL 0x104156d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10473fbau);
        CALL_FN(104156d0);
    }
    s3_verify_return(c, 0x10473fbau);
    s3_instruction(c, 0x10473fbau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10473fba MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10473fc1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10473fc1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10473fc4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10473fc4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10473fc7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10473fc7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10473fceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10473fce MOV ESP,EBP */
    s3_instruction(c, 0x10473fd0u, 1u, 0x5dull, 0x0ull);
    {   /* 10473fd0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10473fd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10473fd1 RET */
}
void fn_104743e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104743e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104743e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104743e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104743e1 MOV EBP,ESP */
    s3_instruction(c, 0x104743e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104743e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104743e5u, 5u, 0x1053420868ull, 0x0ull);
    {   /* 104743e5 PUSH 0x10534208 */
        uint32_t v_ = 0x10534208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104743eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104743ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104743f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104743f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104743f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104743f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104743f8u, 1u, 0x51ull, 0x0ull);
    {   /* 104743f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104743f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104743f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104743fcu, 2u, 0x6aull, 0x0ull);
    {   /* 104743fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104743feu, 2u, 0x6aull, 0x0ull);
    {   /* 104743fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474400u, 2u, 0x16aull, 0x0ull);
    {   /* 10474400 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474402u, 5u, 0x700368ull, 0x0ull);
    {   /* 10474402 PUSH 0x7003 */
        uint32_t v_ = 0x7003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474407u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10474407 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047440au, 5u, 0xffff0b71e8ull, 0x0ull);
    {   /* 1047440a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047440fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047440fu);
    s3_instruction(c, 0x1047440fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047440f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10474416u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10474416 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474419u, 6u, 0x1054a24000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a240u));  /* 10474419 MOV dword ptr [EAX],0x1054a240 */
    s3_instruction(c, 0x1047441fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047441f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474422u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10474422 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10474425u, 5u, 0xfffa4a56e8ull, 0x0ull);
    {   /* 10474425 CALL 0x10418e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047442au);
        CALL_FN(10418e80);
    }
    s3_verify_return(c, 0x1047442au);
    s3_instruction(c, 0x1047442au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047442a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10474431u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10474431 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474434u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10474434 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10474437u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10474437 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047443eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047443e MOV ESP,EBP */
    s3_instruction(c, 0x10474440u, 1u, 0x5dull, 0x0ull);
    {   /* 10474440 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10474441u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10474441 RET */
}
void fn_10474700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10474700u, 1u, 0x55ull, 0x0ull);
    {   /* 10474700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10474701 MOV EBP,ESP */
    s3_instruction(c, 0x10474703u, 1u, 0x51ull, 0x0ull);
    {   /* 10474703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474704u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10474704 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10474707u, 2u, 0x6aull, 0x0ull);
    {   /* 10474707 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474709u, 2u, 0x6aull, 0x0ull);
    {   /* 10474709 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047470bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047470b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047470du, 5u, 0x700268ull, 0x0ull);
    {   /* 1047470d PUSH 0x7002 */
        uint32_t v_ = 0x7002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474712u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10474712 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474715u, 5u, 0xffff0866e8ull, 0x0ull);
    {   /* 10474715 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047471au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047471au);
    s3_instruction(c, 0x1047471au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047471a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047471du, 6u, 0x1054a26400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a264u));  /* 1047471d MOV dword ptr [EAX],0x1054a264 */
    s3_instruction(c, 0x10474723u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10474723 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474726u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10474726 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047472du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047472d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474730u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10474730 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10474737u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10474737 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047473au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1047473a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10474741u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10474741 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474744u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10474744 MOV ESP,EBP */
    s3_instruction(c, 0x10474746u, 1u, 0x5dull, 0x0ull);
    {   /* 10474746 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10474747u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10474747 RET */
}
void fn_10474ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10474ab0u, 1u, 0x55ull, 0x0ull);
    {   /* 10474ab0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474ab1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10474ab1 MOV EBP,ESP */
    s3_instruction(c, 0x10474ab3u, 1u, 0x51ull, 0x0ull);
    {   /* 10474ab3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474ab4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10474ab4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10474ab7u, 2u, 0x6aull, 0x0ull);
    {   /* 10474ab7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474ab9u, 2u, 0x6aull, 0x0ull);
    {   /* 10474ab9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474abbu, 2u, 0x16aull, 0x0ull);
    {   /* 10474abb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474abdu, 5u, 0x700468ull, 0x0ull);
    {   /* 10474abd PUSH 0x7004 */
        uint32_t v_ = 0x7004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474ac2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10474ac2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474ac5u, 5u, 0xffff04b6e8ull, 0x0ull);
    {   /* 10474ac5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10474acau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10474acau);
    s3_instruction(c, 0x10474acau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10474aca MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474acdu, 6u, 0x1054a28800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a288u));  /* 10474acd MOV dword ptr [EAX],0x1054a288 */
    s3_instruction(c, 0x10474ad3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10474ad3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474ad6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10474ad6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10474addu, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 10474add MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x10474ae4u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10474ae4 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474ae7u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 10474ae7 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x10474aeeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10474aee MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474af1u, 7u, 0x3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x0u));  /* 10474af1 MOV dword ptr [EAX + 0x34],0x0 */
    s3_instruction(c, 0x10474af8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10474af8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474afbu, 7u, 0x3841c7ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(0x0u));  /* 10474afb MOV dword ptr [ECX + 0x38],0x0 */
    s3_instruction(c, 0x10474b02u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10474b02 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474b05u, 7u, 0x3c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x3cu), (uint32_t)(0x0u));  /* 10474b05 MOV dword ptr [EDX + 0x3c],0x0 */
    s3_instruction(c, 0x10474b0cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10474b0c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474b0fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10474b0f MOV ESP,EBP */
    s3_instruction(c, 0x10474b11u, 1u, 0x5dull, 0x0ull);
    {   /* 10474b11 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10474b12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10474b12 RET */
}
void fn_10474b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10474b50u, 1u, 0x55ull, 0x0ull);
    {   /* 10474b50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474b51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10474b51 MOV EBP,ESP */
    s3_instruction(c, 0x10474b53u, 1u, 0x51ull, 0x0ull);
    {   /* 10474b53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474b54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10474b54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10474b57u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10474b57 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10474b5au, 5u, 0xffff04c1e8ull, 0x0ull);
    {   /* 10474b5a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10474b5fu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x10474b5fu);
    s3_instruction(c, 0x10474b5fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10474b5f MOV ESP,EBP */
    s3_instruction(c, 0x10474b61u, 1u, 0x5dull, 0x0ull);
    {   /* 10474b61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10474b62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10474b62 RET */
}
void fn_10474f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10474f60u, 1u, 0x55ull, 0x0ull);
    {   /* 10474f60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10474f61 MOV EBP,ESP */
    s3_instruction(c, 0x10474f63u, 2u, 0xff6aull, 0x0ull);
    {   /* 10474f63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f65u, 5u, 0x1053430868ull, 0x0ull);
    {   /* 10474f65 PUSH 0x10534308 */
        uint32_t v_ = 0x10534308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10474f6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10474f70u, 1u, 0x50ull, 0x0ull);
    {   /* 10474f70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10474f71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10474f78u, 1u, 0x51ull, 0x0ull);
    {   /* 10474f78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f79u, 1u, 0x57ull, 0x0ull);
    {   /* 10474f79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f7au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10474f7a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10474f7du, 2u, 0x6aull, 0x0ull);
    {   /* 10474f7d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f7fu, 2u, 0x6aull, 0x0ull);
    {   /* 10474f7f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f81u, 2u, 0x16aull, 0x0ull);
    {   /* 10474f81 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f83u, 5u, 0x700568ull, 0x0ull);
    {   /* 10474f83 PUSH 0x7005 */
        uint32_t v_ = 0x7005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10474f88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10474f88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474f8bu, 5u, 0xfffefff0e8ull, 0x0ull);
    {   /* 10474f8b CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10474f90u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10474f90u);
    s3_instruction(c, 0x10474f90u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10474f90 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10474f97u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10474f97 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474f9au, 6u, 0x1054a2ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a2acu));  /* 10474f9a MOV dword ptr [EAX],0x1054a2ac */
    s3_instruction(c, 0x10474fa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10474fa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474fa3u, 6u, 0x84c181ull, 0x0ull);
    {   /* 10474fa3 ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x10474fa9u, 5u, 0xfffa2c32e8ull, 0x0ull);
    {   /* 10474fa9 CALL 0x10417be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10474faeu);
        CALL_FN(10417be0);
    }
    s3_verify_return(c, 0x10474faeu);
    s3_instruction(c, 0x10474faeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10474fae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474fb1u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10474fb1 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10474fb8u, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 10474fb8 MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x10474fbfu, 5u, 0x14b9ull, 0x0ull);
    c->r[1] = 0x14u;  /* 10474fbf MOV ECX,0x14 */
    s3_instruction(c, 0x10474fc4u, 2u, 0xc033ull, 0x0ull);
    {   /* 10474fc4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10474fc6u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 10474fc6 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474fc9u, 3u, 0x30c783ull, 0x0ull);
    {   /* 10474fc9 ADD EDI,0x30 */
        uint32_t a_ = c->r[7], b_ = 0x30u;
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
    s3_instruction(c, 0x10474fccu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 10474fcc STOSD.REP */
    s3_instruction(c, 0x10474fceu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10474fce MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474fd1u, 7u, 0x8082c6ull, 0x0ull);
    wr8((c->r[2] + 0x80u), (uint8_t)(0x0u));  /* 10474fd1 MOV byte ptr [EDX + 0x80],0x0 */
    s3_instruction(c, 0x10474fd8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10474fd8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10474fdfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10474fdf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10474fe2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10474fe2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10474fe5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10474fe5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10474fecu, 1u, 0x5full, 0x0ull);
    {   /* 10474fec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10474fedu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10474fed MOV ESP,EBP */
    s3_instruction(c, 0x10474fefu, 1u, 0x5dull, 0x0ull);
    {   /* 10474fef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10474ff0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10474ff0 RET */
}
void fn_10475430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10475430u, 1u, 0x55ull, 0x0ull);
    {   /* 10475430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10475431 MOV EBP,ESP */
    s3_instruction(c, 0x10475433u, 1u, 0x51ull, 0x0ull);
    {   /* 10475433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475434u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10475434 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10475437u, 2u, 0x6aull, 0x0ull);
    {   /* 10475437 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475439u, 2u, 0x6aull, 0x0ull);
    {   /* 10475439 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047543bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047543b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047543du, 5u, 0x800168ull, 0x0ull);
    {   /* 1047543d PUSH 0x8001 */
        uint32_t v_ = 0x8001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475442u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10475442 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475445u, 5u, 0xfffefb36e8ull, 0x0ull);
    {   /* 10475445 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047544au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047544au);
    s3_instruction(c, 0x1047544au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047544a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047544du, 6u, 0x1054a2d000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a2d0u));  /* 1047544d MOV dword ptr [EAX],0x1054a2d0 */
    s3_instruction(c, 0x10475453u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10475453 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475456u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10475456 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047545cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047545c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047545fu, 9u, 0x22882c766ull, 0x0ull);
    wr16((c->r[2] + 0x228u), (uint16_t)(0x0u));  /* 1047545f MOV word ptr [EDX + 0x228],0x0 */
    s3_instruction(c, 0x10475468u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10475468 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047546bu, 9u, 0x42880c766ull, 0x0ull);
    wr16((c->r[0] + 0x428u), (uint16_t)(0x0u));  /* 1047546b MOV word ptr [EAX + 0x428],0x0 */
    s3_instruction(c, 0x10475474u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10475474 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475477u, 10u, 0x1000013c881c7ull, 0x0ull);
    wr32((c->r[1] + 0x13c8u), (uint32_t)(0x1u));  /* 10475477 MOV dword ptr [ECX + 0x13c8],0x1 */
    s3_instruction(c, 0x10475481u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10475481 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475484u, 10u, 0x13cc82c7ull, 0x0ull);
    wr32((c->r[2] + 0x13ccu), (uint32_t)(0x0u));  /* 10475484 MOV dword ptr [EDX + 0x13cc],0x0 */
    s3_instruction(c, 0x1047548eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047548e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475491u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10475491 MOV ESP,EBP */
    s3_instruction(c, 0x10475493u, 1u, 0x5dull, 0x0ull);
    {   /* 10475493 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10475494u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10475494 RET */
}
void fn_104758b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104758b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104758b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104758b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104758b1 MOV EBP,ESP */
    s3_instruction(c, 0x104758b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104758b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104758b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104758b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104758b7u, 2u, 0x6aull, 0x0ull);
    {   /* 104758b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104758b9u, 2u, 0x6aull, 0x0ull);
    {   /* 104758b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104758bbu, 2u, 0x16aull, 0x0ull);
    {   /* 104758bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104758bdu, 5u, 0x800268ull, 0x0ull);
    {   /* 104758bd PUSH 0x8002 */
        uint32_t v_ = 0x8002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104758c2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104758c2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104758c5u, 5u, 0xfffef6b6e8ull, 0x0ull);
    {   /* 104758c5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104758cau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104758cau);
    s3_instruction(c, 0x104758cau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104758ca MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104758cdu, 6u, 0x1054a2f400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a2f4u));  /* 104758cd MOV dword ptr [EAX],0x1054a2f4 */
    s3_instruction(c, 0x104758d3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104758d3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104758d6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104758d6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104758ddu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104758dd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104758e0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 104758e0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104758e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104758e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104758eau, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 104758ea MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x104758f0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104758f0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104758f3u, 10u, 0x100000fd081c7ull, 0x0ull);
    wr32((c->r[1] + 0xfd0u), (uint32_t)(0x1u));  /* 104758f3 MOV dword ptr [ECX + 0xfd0],0x1 */
    s3_instruction(c, 0x104758fdu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104758fd MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475900u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10475900 MOV ESP,EBP */
    s3_instruction(c, 0x10475902u, 1u, 0x5dull, 0x0ull);
    {   /* 10475902 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10475903u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10475903 RET */
}
void fn_10475c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10475c70u, 1u, 0x55ull, 0x0ull);
    {   /* 10475c70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475c71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10475c71 MOV EBP,ESP */
    s3_instruction(c, 0x10475c73u, 1u, 0x51ull, 0x0ull);
    {   /* 10475c73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475c74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10475c74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10475c77u, 2u, 0x6aull, 0x0ull);
    {   /* 10475c77 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475c79u, 2u, 0x6aull, 0x0ull);
    {   /* 10475c79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475c7bu, 2u, 0x16aull, 0x0ull);
    {   /* 10475c7b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475c7du, 5u, 0x801568ull, 0x0ull);
    {   /* 10475c7d PUSH 0x8015 */
        uint32_t v_ = 0x8015u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10475c82u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10475c82 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475c85u, 5u, 0xfffef2f6e8ull, 0x0ull);
    {   /* 10475c85 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10475c8au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10475c8au);
    s3_instruction(c, 0x10475c8au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10475c8a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475c8du, 6u, 0x1054a31800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a318u));  /* 10475c8d MOV dword ptr [EAX],0x1054a318 */
    s3_instruction(c, 0x10475c93u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10475c93 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475c96u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10475c96 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10475c9du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10475c9d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475ca0u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 10475ca0 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10475ca6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10475ca6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475ca9u, 9u, 0x22c80c766ull, 0x0ull);
    wr16((c->r[0] + 0x22cu), (uint16_t)(0x0u));  /* 10475ca9 MOV word ptr [EAX + 0x22c],0x0 */
    s3_instruction(c, 0x10475cb2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10475cb2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475cb5u, 9u, 0x42c81c766ull, 0x0ull);
    wr16((c->r[1] + 0x42cu), (uint16_t)(0x0u));  /* 10475cb5 MOV word ptr [ECX + 0x42c],0x0 */
    s3_instruction(c, 0x10475cbeu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10475cbe MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475cc1u, 10u, 0x100000c2c82c7ull, 0x0ull);
    wr32((c->r[2] + 0xc2cu), (uint32_t)(0x1u));  /* 10475cc1 MOV dword ptr [EDX + 0xc2c],0x1 */
    s3_instruction(c, 0x10475ccbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10475ccb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475cceu, 10u, 0xc3080c7ull, 0x0ull);
    wr32((c->r[0] + 0xc30u), (uint32_t)(0x0u));  /* 10475cce MOV dword ptr [EAX + 0xc30],0x0 */
    s3_instruction(c, 0x10475cd8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10475cd8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475cdbu, 10u, 0xc3481c7ull, 0x0ull);
    wr32((c->r[1] + 0xc34u), (uint32_t)(0x0u));  /* 10475cdb MOV dword ptr [ECX + 0xc34],0x0 */
    s3_instruction(c, 0x10475ce5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10475ce5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475ce8u, 9u, 0xc3882c766ull, 0x0ull);
    wr16((c->r[2] + 0xc38u), (uint16_t)(0x0u));  /* 10475ce8 MOV word ptr [EDX + 0xc38],0x0 */
    s3_instruction(c, 0x10475cf1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10475cf1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475cf4u, 10u, 0xc7880c7ull, 0x0ull);
    wr32((c->r[0] + 0xc78u), (uint32_t)(0x0u));  /* 10475cf4 MOV dword ptr [EAX + 0xc78],0x0 */
    s3_instruction(c, 0x10475cfeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10475cfe MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10475d01u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10475d01 MOV ESP,EBP */
    s3_instruction(c, 0x10475d03u, 1u, 0x5dull, 0x0ull);
    {   /* 10475d03 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10475d04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10475d04 RET */
}
void fn_10476220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10476220u, 1u, 0x55ull, 0x0ull);
    {   /* 10476220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10476221 MOV EBP,ESP */
    s3_instruction(c, 0x10476223u, 1u, 0x51ull, 0x0ull);
    {   /* 10476223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476224u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10476224 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10476227u, 2u, 0x6aull, 0x0ull);
    {   /* 10476227 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476229u, 2u, 0x6aull, 0x0ull);
    {   /* 10476229 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047622bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047622b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047622du, 5u, 0x801668ull, 0x0ull);
    {   /* 1047622d PUSH 0x8016 */
        uint32_t v_ = 0x8016u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476232u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476232 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476235u, 5u, 0xfffeed46e8ull, 0x0ull);
    {   /* 10476235 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047623au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047623au);
    s3_instruction(c, 0x1047623au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047623a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047623du, 6u, 0x1054a33c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a33cu));  /* 1047623d MOV dword ptr [EAX],0x1054a33c */
    s3_instruction(c, 0x10476243u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476243 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476246u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10476246 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047624du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047624d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476250u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10476250 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10476257u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10476257 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047625au, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 1047625a MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10476260u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476260 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476263u, 10u, 0x10000083081c7ull, 0x0ull);
    wr32((c->r[1] + 0x830u), (uint32_t)(0x1u));  /* 10476263 MOV dword ptr [ECX + 0x830],0x1 */
    s3_instruction(c, 0x1047626du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047626d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476270u, 9u, 0x83482c766ull, 0x0ull);
    wr16((c->r[2] + 0x834u), (uint16_t)(0x0u));  /* 10476270 MOV word ptr [EDX + 0x834],0x0 */
    s3_instruction(c, 0x10476279u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10476279 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047627cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047627c MOV ESP,EBP */
    s3_instruction(c, 0x1047627eu, 1u, 0x5dull, 0x0ull);
    {   /* 1047627e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047627fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047627f RET */
}
void fn_10476650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10476650u, 1u, 0x55ull, 0x0ull);
    {   /* 10476650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476651u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10476651 MOV EBP,ESP */
    s3_instruction(c, 0x10476653u, 1u, 0x51ull, 0x0ull);
    {   /* 10476653 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476654u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10476654 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10476657u, 2u, 0x6aull, 0x0ull);
    {   /* 10476657 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476659u, 2u, 0x6aull, 0x0ull);
    {   /* 10476659 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047665bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047665b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047665du, 5u, 0x802068ull, 0x0ull);
    {   /* 1047665d PUSH 0x8020 */
        uint32_t v_ = 0x8020u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476662u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476662 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476665u, 5u, 0xfffee916e8ull, 0x0ull);
    {   /* 10476665 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047666au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047666au);
    s3_instruction(c, 0x1047666au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047666a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047666du, 6u, 0x1054a36000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a360u));  /* 1047666d MOV dword ptr [EAX],0x1054a360 */
    s3_instruction(c, 0x10476673u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476673 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476676u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10476676 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047667du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047667d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476680u, 7u, 0x12c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x1u));  /* 10476680 MOV dword ptr [EDX + 0x2c],0x1 */
    s3_instruction(c, 0x10476687u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10476687 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047668au, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 1047668a MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10476691u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476691 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476694u, 6u, 0x3441c766ull, 0x0ull);
    wr16((c->r[1] + 0x34u), (uint16_t)(0x0u));  /* 10476694 MOV word ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x1047669au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047669a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047669du, 9u, 0x83482c766ull, 0x0ull);
    wr16((c->r[2] + 0x834u), (uint16_t)(0x0u));  /* 1047669d MOV word ptr [EDX + 0x834],0x0 */
    s3_instruction(c, 0x104766a6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104766a6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104766a9u, 9u, 0x103480c766ull, 0x0ull);
    wr16((c->r[0] + 0x1034u), (uint16_t)(0x0u));  /* 104766a9 MOV word ptr [EAX + 0x1034],0x0 */
    s3_instruction(c, 0x104766b2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104766b2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104766b5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104766b5 MOV ESP,EBP */
    s3_instruction(c, 0x104766b7u, 1u, 0x5dull, 0x0ull);
    {   /* 104766b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104766b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104766b8 RET */
}
void fn_10476ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10476ae0u, 1u, 0x55ull, 0x0ull);
    {   /* 10476ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476ae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10476ae1 MOV EBP,ESP */
    s3_instruction(c, 0x10476ae3u, 1u, 0x51ull, 0x0ull);
    {   /* 10476ae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476ae4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10476ae4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10476ae7u, 2u, 0x6aull, 0x0ull);
    {   /* 10476ae7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476ae9u, 2u, 0x6aull, 0x0ull);
    {   /* 10476ae9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476aebu, 2u, 0x16aull, 0x0ull);
    {   /* 10476aeb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476aedu, 5u, 0x801768ull, 0x0ull);
    {   /* 10476aed PUSH 0x8017 */
        uint32_t v_ = 0x8017u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476af2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476af2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476af5u, 5u, 0xfffee486e8ull, 0x0ull);
    {   /* 10476af5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10476afau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10476afau);
    s3_instruction(c, 0x10476afau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10476afa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476afdu, 6u, 0x1054a38400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a384u));  /* 10476afd MOV dword ptr [EAX],0x1054a384 */
    s3_instruction(c, 0x10476b03u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10476b03 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476b06u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10476b06 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x10476b0du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10476b0d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10476b10u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10476b10 MOV ESP,EBP */
    s3_instruction(c, 0x10476b12u, 1u, 0x5dull, 0x0ull);
    {   /* 10476b12 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10476b13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10476b13 RET */
}
void fn_10476da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10476da0u, 1u, 0x55ull, 0x0ull);
    {   /* 10476da0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476da1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10476da1 MOV EBP,ESP */
    s3_instruction(c, 0x10476da3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10476da3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476da5u, 5u, 0x1053453868ull, 0x0ull);
    {   /* 10476da5 PUSH 0x10534538 */
        uint32_t v_ = 0x10534538u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476daau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10476daa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10476db0u, 1u, 0x50ull, 0x0ull);
    {   /* 10476db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476db1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10476db1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10476db8u, 1u, 0x51ull, 0x0ull);
    {   /* 10476db8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476db9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10476db9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10476dbcu, 2u, 0x6aull, 0x0ull);
    {   /* 10476dbc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476dbeu, 2u, 0x6aull, 0x0ull);
    {   /* 10476dbe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476dc0u, 2u, 0x16aull, 0x0ull);
    {   /* 10476dc0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476dc2u, 5u, 0x801868ull, 0x0ull);
    {   /* 10476dc2 PUSH 0x8018 */
        uint32_t v_ = 0x8018u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10476dc7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10476dc7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10476dcau, 5u, 0xfffee1b1e8ull, 0x0ull);
    {   /* 10476dca CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10476dcfu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10476dcfu);
    s3_instruction(c, 0x10476dcfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10476dcf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10476dd6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10476dd6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10476dd9u, 6u, 0x1054a3a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a3a8u));  /* 10476dd9 MOV dword ptr [EAX],0x1054a3a8 */
    s3_instruction(c, 0x10476ddfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10476ddf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10476de2u, 7u, 0x12841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x1u));  /* 10476de2 MOV dword ptr [ECX + 0x28],0x1 */
    s3_instruction(c, 0x10476de9u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10476de9 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10476decu, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10476dec MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10476df3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10476df3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10476df6u, 3u, 0x30c183ull, 0x0ull);
    {   /* 10476df6 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x10476df9u, 5u, 0xfffac152e8ull, 0x0ull);
    {   /* 10476df9 CALL 0x10422f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10476dfeu);
        CALL_FN(10422f50);
    }
    s3_verify_return(c, 0x10476dfeu);
    s3_instruction(c, 0x10476dfeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10476dfe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10476e01u, 7u, 0x3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x0u));  /* 10476e01 MOV dword ptr [EAX + 0x34],0x0 */
    s3_instruction(c, 0x10476e08u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10476e08 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10476e0fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10476e0f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10476e12u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10476e12 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10476e15u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10476e15 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10476e1cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10476e1c MOV ESP,EBP */
    s3_instruction(c, 0x10476e1eu, 1u, 0x5dull, 0x0ull);
    {   /* 10476e1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10476e1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10476e1f RET */
}
void fn_10477220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10477220u, 1u, 0x55ull, 0x0ull);
    {   /* 10477220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10477221 MOV EBP,ESP */
    s3_instruction(c, 0x10477223u, 1u, 0x51ull, 0x0ull);
    {   /* 10477223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477224u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10477224 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10477227u, 2u, 0x6aull, 0x0ull);
    {   /* 10477227 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477229u, 2u, 0x6aull, 0x0ull);
    {   /* 10477229 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047722bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047722b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047722du, 5u, 0x801968ull, 0x0ull);
    {   /* 1047722d PUSH 0x8019 */
        uint32_t v_ = 0x8019u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477232u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10477232 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477235u, 5u, 0xfffedd46e8ull, 0x0ull);
    {   /* 10477235 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047723au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047723au);
    s3_instruction(c, 0x1047723au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047723a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047723du, 6u, 0x1054a3cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a3ccu));  /* 1047723d MOV dword ptr [EAX],0x1054a3cc */
    s3_instruction(c, 0x10477243u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10477243 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477246u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10477246 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047724du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047724d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477250u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10477250 MOV ESP,EBP */
    s3_instruction(c, 0x10477252u, 1u, 0x5dull, 0x0ull);
    {   /* 10477252 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10477253u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10477253 RET */
}
void fn_10477520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10477520u, 1u, 0x55ull, 0x0ull);
    {   /* 10477520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10477521 MOV EBP,ESP */
    s3_instruction(c, 0x10477523u, 1u, 0x51ull, 0x0ull);
    {   /* 10477523 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477524u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10477524 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10477527u, 2u, 0x6aull, 0x0ull);
    {   /* 10477527 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477529u, 2u, 0x6aull, 0x0ull);
    {   /* 10477529 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047752bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047752b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047752du, 5u, 0x801b68ull, 0x0ull);
    {   /* 1047752d PUSH 0x801b */
        uint32_t v_ = 0x801bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477532u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10477532 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477535u, 5u, 0xfffeda46e8ull, 0x0ull);
    {   /* 10477535 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047753au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047753au);
    s3_instruction(c, 0x1047753au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047753a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047753du, 6u, 0x1054a3f000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a3f0u));  /* 1047753d MOV dword ptr [EAX],0x1054a3f0 */
    s3_instruction(c, 0x10477543u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10477543 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477546u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10477546 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047754cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047754c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047754fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047754f MOV ESP,EBP */
    s3_instruction(c, 0x10477551u, 1u, 0x5dull, 0x0ull);
    {   /* 10477551 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10477552u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10477552 RET */
}
void fn_10477850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10477850u, 1u, 0x55ull, 0x0ull);
    {   /* 10477850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477851u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10477851 MOV EBP,ESP */
    s3_instruction(c, 0x10477853u, 1u, 0x51ull, 0x0ull);
    {   /* 10477853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477854u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10477854 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10477857u, 2u, 0x6aull, 0x0ull);
    {   /* 10477857 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477859u, 2u, 0x6aull, 0x0ull);
    {   /* 10477859 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047785bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047785b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047785du, 5u, 0x801a68ull, 0x0ull);
    {   /* 1047785d PUSH 0x801a */
        uint32_t v_ = 0x801au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477862u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10477862 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477865u, 5u, 0xfffed716e8ull, 0x0ull);
    {   /* 10477865 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047786au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047786au);
    s3_instruction(c, 0x1047786au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047786a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047786du, 6u, 0x1054a41400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a414u));  /* 1047786d MOV dword ptr [EAX],0x1054a414 */
    s3_instruction(c, 0x10477873u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10477873 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10477876u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10477876 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047787cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047787c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047787fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047787f MOV ESP,EBP */
    s3_instruction(c, 0x10477881u, 1u, 0x5dull, 0x0ull);
    {   /* 10477881 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10477882u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10477882 RET */
}
void fn_10477b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10477b50u, 1u, 0x55ull, 0x0ull);
    {   /* 10477b50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10477b51 MOV EBP,ESP */
    s3_instruction(c, 0x10477b53u, 2u, 0xff6aull, 0x0ull);
    {   /* 10477b53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b55u, 5u, 0x105346a068ull, 0x0ull);
    {   /* 10477b55 PUSH 0x105346a0 */
        uint32_t v_ = 0x105346a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b5au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10477b5a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10477b60u, 1u, 0x50ull, 0x0ull);
    {   /* 10477b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b61u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10477b61 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10477b68u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10477b68 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10477b6bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10477b6b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10477b6eu, 2u, 0x6aull, 0x0ull);
    {   /* 10477b6e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b70u, 2u, 0x6aull, 0x0ull);
    {   /* 10477b70 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b72u, 2u, 0x16aull, 0x0ull);
    {   /* 10477b72 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b74u, 5u, 0x801c68ull, 0x0ull);
    {   /* 10477b74 PUSH 0x801c */
        uint32_t v_ = 0x801cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477b79u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10477b79 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10477b7cu, 5u, 0xfffed3ffe8ull, 0x0ull);
    {   /* 10477b7c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10477b81u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10477b81u);
    s3_instruction(c, 0x10477b81u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10477b81 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10477b88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10477b88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10477b8bu, 6u, 0x1054a43800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a438u));  /* 10477b8b MOV dword ptr [EAX],0x1054a438 */
    s3_instruction(c, 0x10477b91u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10477b91 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10477b94u, 5u, 0xfffbd907e8ull, 0x0ull);
    {   /* 10477b94 CALL 0x104354a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10477b99u);
        CALL_FN(104354a0);
    }
    s3_verify_return(c, 0x10477b99u);
    s3_instruction(c, 0x10477b99u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10477b99 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10477b9cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10477b9c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10477b9fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10477b9f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10477ba2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10477ba2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10477ba6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10477ba6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10477ba9u, 1u, 0x52ull, 0x0ull);
    {   /* 10477ba9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477baau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10477baa MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10477badu, 3u, 0x28c183ull, 0x0ull);
    {   /* 10477bad ADD ECX,0x28 */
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
    s3_instruction(c, 0x10477bb0u, 5u, 0xfffbd7ebe8ull, 0x0ull);
    {   /* 10477bb0 CALL 0x104353a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10477bb5u);
        CALL_FN(104353a0);
    }
    s3_verify_return(c, 0x10477bb5u);
    s3_instruction(c, 0x10477bb5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10477bb5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10477bb9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10477bb9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10477bbcu, 5u, 0xfffbd8efe8ull, 0x0ull);
    {   /* 10477bbc CALL 0x104354b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10477bc1u);
        CALL_FN(104354b0);
    }
    s3_verify_return(c, 0x10477bc1u);
    s3_instruction(c, 0x10477bc1u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10477bc1 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10477bc8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10477bc8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10477bcbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10477bcb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10477bceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10477bce MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10477bd5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10477bd5 MOV ESP,EBP */
    s3_instruction(c, 0x10477bd7u, 1u, 0x5dull, 0x0ull);
    {   /* 10477bd7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10477bd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10477bd8 RET */
}
void fn_10477c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10477c10u, 1u, 0x55ull, 0x0ull);
    {   /* 10477c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477c11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10477c11 MOV EBP,ESP */
    s3_instruction(c, 0x10477c13u, 2u, 0xff6aull, 0x0ull);
    {   /* 10477c13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477c15u, 5u, 0x105346b868ull, 0x0ull);
    {   /* 10477c15 PUSH 0x105346b8 */
        uint32_t v_ = 0x105346b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477c1au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10477c1a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10477c20u, 1u, 0x50ull, 0x0ull);
    {   /* 10477c20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477c21u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10477c21 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10477c28u, 1u, 0x51ull, 0x0ull);
    {   /* 10477c28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10477c29u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10477c29 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10477c2cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10477c2c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10477c33u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10477c33 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10477c36u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10477c36 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10477c39u, 5u, 0xfffbd782e8ull, 0x0ull);
    {   /* 10477c39 CALL 0x104353c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10477c3eu);
        CALL_FN(104353c0);
    }
    s3_verify_return(c, 0x10477c3eu);
    s3_instruction(c, 0x10477c3eu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10477c3e MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10477c45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10477c45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10477c48u, 5u, 0xfffed3d3e8ull, 0x0ull);
    {   /* 10477c48 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10477c4du);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x10477c4du);
    s3_instruction(c, 0x10477c4du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10477c4d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10477c50u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10477c50 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10477c57u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10477c57 MOV ESP,EBP */
    s3_instruction(c, 0x10477c59u, 1u, 0x5dull, 0x0ull);
    {   /* 10477c59 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10477c5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10477c5a RET */
}
void fn_10478110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10478110u, 1u, 0x55ull, 0x0ull);
    {   /* 10478110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10478111 MOV EBP,ESP */
    s3_instruction(c, 0x10478113u, 1u, 0x51ull, 0x0ull);
    {   /* 10478113 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478114u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10478114 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10478117u, 2u, 0x6aull, 0x0ull);
    {   /* 10478117 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478119u, 2u, 0x6aull, 0x0ull);
    {   /* 10478119 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047811bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047811b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047811du, 5u, 0x801f68ull, 0x0ull);
    {   /* 1047811d PUSH 0x801f */
        uint32_t v_ = 0x801fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478122u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478122 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478125u, 5u, 0xfffece56e8ull, 0x0ull);
    {   /* 10478125 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047812au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047812au);
    s3_instruction(c, 0x1047812au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047812a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047812du, 6u, 0x1054a45c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a45cu));  /* 1047812d MOV dword ptr [EAX],0x1054a45c */
    s3_instruction(c, 0x10478133u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478133 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478136u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10478136 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047813cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047813c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047813fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047813f MOV ESP,EBP */
    s3_instruction(c, 0x10478141u, 1u, 0x5dull, 0x0ull);
    {   /* 10478141 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10478142u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10478142 RET */
}
void fn_10478440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10478440u, 1u, 0x55ull, 0x0ull);
    {   /* 10478440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10478441 MOV EBP,ESP */
    s3_instruction(c, 0x10478443u, 1u, 0x51ull, 0x0ull);
    {   /* 10478443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478444u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10478444 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10478447u, 2u, 0x6aull, 0x0ull);
    {   /* 10478447 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478449u, 2u, 0x6aull, 0x0ull);
    {   /* 10478449 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047844bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047844b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047844du, 5u, 0x800368ull, 0x0ull);
    {   /* 1047844d PUSH 0x8003 */
        uint32_t v_ = 0x8003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478452u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478452 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478455u, 5u, 0xfffecb26e8ull, 0x0ull);
    {   /* 10478455 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047845au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047845au);
    s3_instruction(c, 0x1047845au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047845a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047845du, 6u, 0x1054a48000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a480u));  /* 1047845d MOV dword ptr [EAX],0x1054a480 */
    s3_instruction(c, 0x10478463u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478463 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478466u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 10478466 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047846du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047846d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478470u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 10478470 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10478476u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478476 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478479u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10478479 MOV ESP,EBP */
    s3_instruction(c, 0x1047847bu, 1u, 0x5dull, 0x0ull);
    {   /* 1047847b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047847cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047847c RET */
}
void fn_10478790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10478790u, 1u, 0x55ull, 0x0ull);
    {   /* 10478790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478791u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10478791 MOV EBP,ESP */
    s3_instruction(c, 0x10478793u, 1u, 0x51ull, 0x0ull);
    {   /* 10478793 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478794u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10478794 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10478797u, 2u, 0x6aull, 0x0ull);
    {   /* 10478797 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478799u, 2u, 0x6aull, 0x0ull);
    {   /* 10478799 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047879bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047879b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047879du, 5u, 0x800468ull, 0x0ull);
    {   /* 1047879d PUSH 0x8004 */
        uint32_t v_ = 0x8004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104787a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104787a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787a5u, 5u, 0xfffec7d6e8ull, 0x0ull);
    {   /* 104787a5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104787aau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104787aau);
    s3_instruction(c, 0x104787aau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104787aa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787adu, 6u, 0x1054a4a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a4a4u));  /* 104787ad MOV dword ptr [EAX],0x1054a4a4 */
    s3_instruction(c, 0x104787b3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104787b3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787b6u, 7u, 0x12841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x1u));  /* 104787b6 MOV dword ptr [ECX + 0x28],0x1 */
    s3_instruction(c, 0x104787bdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104787bd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787c0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 104787c0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x104787c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104787c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787cau, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 104787ca MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x104787d1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104787d1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787d4u, 7u, 0x3441c7ull, 0x0ull);
    wr32((c->r[1] + 0x34u), (uint32_t)(0x0u));  /* 104787d4 MOV dword ptr [ECX + 0x34],0x0 */
    s3_instruction(c, 0x104787dbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104787db MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787deu, 6u, 0x3842c766ull, 0x0ull);
    wr16((c->r[2] + 0x38u), (uint16_t)(0x0u));  /* 104787de MOV word ptr [EDX + 0x38],0x0 */
    s3_instruction(c, 0x104787e4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104787e4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787e7u, 10u, 0x23880c7ull, 0x0ull);
    wr32((c->r[0] + 0x238u), (uint32_t)(0x0u));  /* 104787e7 MOV dword ptr [EAX + 0x238],0x0 */
    s3_instruction(c, 0x104787f1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104787f1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104787f4u, 9u, 0x23c81c766ull, 0x0ull);
    wr16((c->r[1] + 0x23cu), (uint16_t)(0x0u));  /* 104787f4 MOV word ptr [ECX + 0x23c],0x0 */
    s3_instruction(c, 0x104787fdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104787fd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478800u, 10u, 0x43c82c7ull, 0x0ull);
    wr32((c->r[2] + 0x43cu), (uint32_t)(0x0u));  /* 10478800 MOV dword ptr [EDX + 0x43c],0x0 */
    s3_instruction(c, 0x1047880au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047880a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047880du, 10u, 0x44080c7ull, 0x0ull);
    wr32((c->r[0] + 0x440u), (uint32_t)(0x0u));  /* 1047880d MOV dword ptr [EAX + 0x440],0x0 */
    s3_instruction(c, 0x10478817u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478817 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047881au, 10u, 0x44481c7ull, 0x0ull);
    wr32((c->r[1] + 0x444u), (uint32_t)(0x0u));  /* 1047881a MOV dword ptr [ECX + 0x444],0x0 */
    s3_instruction(c, 0x10478824u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10478824 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478827u, 9u, 0x44882c766ull, 0x0ull);
    wr16((c->r[2] + 0x448u), (uint16_t)(0x0u));  /* 10478827 MOV word ptr [EDX + 0x448],0x0 */
    s3_instruction(c, 0x10478830u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478830 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478833u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10478833 MOV ESP,EBP */
    s3_instruction(c, 0x10478835u, 1u, 0x5dull, 0x0ull);
    {   /* 10478835 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10478836u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10478836 RET */
}
void fn_10478c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10478c90u, 1u, 0x55ull, 0x0ull);
    {   /* 10478c90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478c91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10478c91 MOV EBP,ESP */
    s3_instruction(c, 0x10478c93u, 1u, 0x51ull, 0x0ull);
    {   /* 10478c93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478c94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10478c94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10478c97u, 2u, 0x6aull, 0x0ull);
    {   /* 10478c97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478c99u, 2u, 0x6aull, 0x0ull);
    {   /* 10478c99 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478c9bu, 2u, 0x16aull, 0x0ull);
    {   /* 10478c9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478c9du, 5u, 0x800968ull, 0x0ull);
    {   /* 10478c9d PUSH 0x8009 */
        uint32_t v_ = 0x8009u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478ca2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478ca2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478ca5u, 5u, 0xfffec2d6e8ull, 0x0ull);
    {   /* 10478ca5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10478caau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10478caau);
    s3_instruction(c, 0x10478caau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478caa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478cadu, 6u, 0x1054a4c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a4c8u));  /* 10478cad MOV dword ptr [EAX],0x1054a4c8 */
    s3_instruction(c, 0x10478cb3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478cb3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478cb6u, 7u, 0x12841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x1u));  /* 10478cb6 MOV dword ptr [ECX + 0x28],0x1 */
    s3_instruction(c, 0x10478cbdu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10478cbd MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478cc0u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 10478cc0 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x10478cc7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478cc7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478ccau, 7u, 0x3040c7ull, 0x0ull);
    wr32((c->r[0] + 0x30u), (uint32_t)(0x0u));  /* 10478cca MOV dword ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x10478cd1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478cd1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478cd4u, 7u, 0x3841c7ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(0x0u));  /* 10478cd4 MOV dword ptr [ECX + 0x38],0x0 */
    s3_instruction(c, 0x10478cdbu, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 10478cdb MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x10478ce2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10478ce2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478ce5u, 6u, 0x4042c766ull, 0x0ull);
    wr16((c->r[2] + 0x40u), (uint16_t)(0x0u));  /* 10478ce5 MOV word ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x10478cebu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478ceb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478ceeu, 10u, 0x44080c7ull, 0x0ull);
    wr32((c->r[0] + 0x440u), (uint32_t)(0x0u));  /* 10478cee MOV dword ptr [EAX + 0x440],0x0 */
    s3_instruction(c, 0x10478cf8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478cf8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478cfbu, 9u, 0x44481c766ull, 0x0ull);
    wr16((c->r[1] + 0x444u), (uint16_t)(0x0u));  /* 10478cfb MOV word ptr [ECX + 0x444],0x0 */
    s3_instruction(c, 0x10478d04u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10478d04 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478d07u, 10u, 0x64482c7ull, 0x0ull);
    wr32((c->r[2] + 0x644u), (uint32_t)(0x0u));  /* 10478d07 MOV dword ptr [EDX + 0x644],0x0 */
    s3_instruction(c, 0x10478d11u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478d11 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478d14u, 10u, 0x64880c7ull, 0x0ull);
    wr32((c->r[0] + 0x648u), (uint32_t)(0x0u));  /* 10478d14 MOV dword ptr [EAX + 0x648],0x0 */
    s3_instruction(c, 0x10478d1eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478d1e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478d21u, 10u, 0x64c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x64cu), (uint32_t)(0x0u));  /* 10478d21 MOV dword ptr [ECX + 0x64c],0x0 */
    s3_instruction(c, 0x10478d2bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10478d2b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478d2eu, 10u, 0x65082c7ull, 0x1ull);
    wr32((c->r[2] + 0x650u), (uint32_t)(0x10000u));  /* 10478d2e MOV dword ptr [EDX + 0x650],0x10000 */
    s3_instruction(c, 0x10478d38u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478d38 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478d3bu, 9u, 0x65480c766ull, 0x0ull);
    wr16((c->r[0] + 0x654u), (uint16_t)(0x0u));  /* 10478d3b MOV word ptr [EAX + 0x654],0x0 */
    s3_instruction(c, 0x10478d44u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10478d44 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478d47u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10478d47 MOV ESP,EBP */
    s3_instruction(c, 0x10478d49u, 1u, 0x5dull, 0x0ull);
    {   /* 10478d49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10478d4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10478d4a RET */
}
void fn_10478d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10478d80u, 1u, 0x55ull, 0x0ull);
    {   /* 10478d80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478d81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10478d81 MOV EBP,ESP */
    s3_instruction(c, 0x10478d83u, 1u, 0x51ull, 0x0ull);
    {   /* 10478d83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10478d84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10478d84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10478d87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10478d87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10478d8au, 5u, 0xfffec291e8ull, 0x0ull);
    {   /* 10478d8a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10478d8fu);
        CALL_FN(10465020);
    }
    s3_verify_return(c, 0x10478d8fu);
    s3_instruction(c, 0x10478d8fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10478d8f MOV ESP,EBP */
    s3_instruction(c, 0x10478d91u, 1u, 0x5dull, 0x0ull);
    {   /* 10478d91 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10478d92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10478d92 RET */
}
void fn_104791c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104791c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104791c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104791c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104791c1 MOV EBP,ESP */
    s3_instruction(c, 0x104791c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104791c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104791c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104791c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104791c7u, 2u, 0x6aull, 0x0ull);
    {   /* 104791c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104791c9u, 2u, 0x6aull, 0x0ull);
    {   /* 104791c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104791cbu, 2u, 0x16aull, 0x0ull);
    {   /* 104791cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104791cdu, 5u, 0x801d68ull, 0x0ull);
    {   /* 104791cd PUSH 0x801d */
        uint32_t v_ = 0x801du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104791d2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104791d2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104791d5u, 5u, 0xfffebda6e8ull, 0x0ull);
    {   /* 104791d5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104791dau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104791dau);
    s3_instruction(c, 0x104791dau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104791da MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104791ddu, 6u, 0x1054a4ec00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a4ecu));  /* 104791dd MOV dword ptr [EAX],0x1054a4ec */
    s3_instruction(c, 0x104791e3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104791e3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104791e6u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 104791e6 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x104791edu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104791ed MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104791f0u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 104791f0 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x104791f7u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 104791f7 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x104791feu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104791fe MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10479201u, 6u, 0x3840c766ull, 0x0ull);
    wr16((c->r[0] + 0x38u), (uint16_t)(0x0u));  /* 10479201 MOV word ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x10479207u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10479207 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047920au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047920a MOV ESP,EBP */
    s3_instruction(c, 0x1047920cu, 1u, 0x5dull, 0x0ull);
    {   /* 1047920c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047920du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047920d RET */
}
void fn_10479550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10479550u, 1u, 0x55ull, 0x0ull);
    {   /* 10479550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10479551 MOV EBP,ESP */
    s3_instruction(c, 0x10479553u, 1u, 0x51ull, 0x0ull);
    {   /* 10479553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479554u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10479554 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10479557u, 2u, 0x6aull, 0x0ull);
    {   /* 10479557 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479559u, 2u, 0x6aull, 0x0ull);
    {   /* 10479559 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047955bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047955b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047955du, 5u, 0x800a68ull, 0x0ull);
    {   /* 1047955d PUSH 0x800a */
        uint32_t v_ = 0x800au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479562u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10479562 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10479565u, 5u, 0xfffeba16e8ull, 0x0ull);
    {   /* 10479565 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047956au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047956au);
    s3_instruction(c, 0x1047956au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047956a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047956du, 6u, 0x1054a51000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a510u));  /* 1047956d MOV dword ptr [EAX],0x1054a510 */
    s3_instruction(c, 0x10479573u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10479573 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10479576u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10479576 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047957cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047957c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047957fu, 9u, 0x22882c766ull, 0x0ull);
    wr16((c->r[2] + 0x228u), (uint16_t)(0x0u));  /* 1047957f MOV word ptr [EDX + 0x228],0x0 */
    s3_instruction(c, 0x10479588u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10479588 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047958bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047958b MOV ESP,EBP */
    s3_instruction(c, 0x1047958du, 1u, 0x5dull, 0x0ull);
    {   /* 1047958d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047958eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047958e RET */
}
void fn_104798e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104798e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104798e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104798e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104798e1 MOV EBP,ESP */
    s3_instruction(c, 0x104798e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104798e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104798e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104798e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104798e7u, 2u, 0x6aull, 0x0ull);
    {   /* 104798e7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104798e9u, 2u, 0x6aull, 0x0ull);
    {   /* 104798e9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104798ebu, 2u, 0x16aull, 0x0ull);
    {   /* 104798eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104798edu, 5u, 0x800b68ull, 0x0ull);
    {   /* 104798ed PUSH 0x800b */
        uint32_t v_ = 0x800bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104798f2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104798f2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104798f5u, 5u, 0xfffeb686e8ull, 0x0ull);
    {   /* 104798f5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104798fau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x104798fau);
    s3_instruction(c, 0x104798fau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104798fa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104798fdu, 6u, 0x1054a53400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a534u));  /* 104798fd MOV dword ptr [EAX],0x1054a534 */
    s3_instruction(c, 0x10479903u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10479903 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10479906u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 10479906 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047990cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047990c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047990fu, 9u, 0x82882c766ull, 0x0ull);
    wr16((c->r[2] + 0x828u), (uint16_t)(0x0u));  /* 1047990f MOV word ptr [EDX + 0x828],0x0 */
    s3_instruction(c, 0x10479918u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10479918 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047991bu, 9u, 0xa2880c766ull, 0x0ull);
    wr16((c->r[0] + 0xa28u), (uint16_t)(0x0u));  /* 1047991b MOV word ptr [EAX + 0xa28],0x0 */
    s3_instruction(c, 0x10479924u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10479924 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10479927u, 9u, 0xc2c81c766ull, 0x0ull);
    wr16((c->r[1] + 0xc2cu), (uint16_t)(0x0u));  /* 10479927 MOV word ptr [ECX + 0xc2c],0x0 */
    s3_instruction(c, 0x10479930u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10479930 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10479933u, 10u, 0xc2882c7ull, 0x0ull);
    wr32((c->r[2] + 0xc28u), (uint32_t)(0x0u));  /* 10479933 MOV dword ptr [EDX + 0xc28],0x0 */
    s3_instruction(c, 0x1047993du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047993d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10479940u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10479940 MOV ESP,EBP */
    s3_instruction(c, 0x10479942u, 1u, 0x5dull, 0x0ull);
    {   /* 10479942 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10479943u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10479943 RET */
}
void fn_10479d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10479d60u, 1u, 0x55ull, 0x0ull);
    {   /* 10479d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10479d61 MOV EBP,ESP */
    s3_instruction(c, 0x10479d63u, 2u, 0xff6aull, 0x0ull);
    {   /* 10479d63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d65u, 5u, 0x1053495068ull, 0x0ull);
    {   /* 10479d65 PUSH 0x10534950 */
        uint32_t v_ = 0x10534950u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d6au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10479d6a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10479d70u, 1u, 0x50ull, 0x0ull);
    {   /* 10479d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d71u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10479d71 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10479d78u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10479d78 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10479d7bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10479d7b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10479d7eu, 2u, 0x6aull, 0x0ull);
    {   /* 10479d7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d80u, 2u, 0x6aull, 0x0ull);
    {   /* 10479d80 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d82u, 2u, 0x16aull, 0x0ull);
    {   /* 10479d82 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d84u, 5u, 0x800c68ull, 0x0ull);
    {   /* 10479d84 PUSH 0x800c */
        uint32_t v_ = 0x800cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479d89u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10479d89 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10479d8cu, 5u, 0xfffeb1efe8ull, 0x0ull);
    {   /* 10479d8c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10479d91u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x10479d91u);
    s3_instruction(c, 0x10479d91u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10479d91 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10479d98u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10479d98 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10479d9bu, 6u, 0x1054a55800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a558u));  /* 10479d9b MOV dword ptr [EAX],0x1054a558 */
    s3_instruction(c, 0x10479da1u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10479da1 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10479da4u, 5u, 0x1bee7e8ull, 0x0ull);
    {   /* 10479da4 CALL 0x10495c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10479da9u);
        CALL_FN(10495c90);
    }
    s3_verify_return(c, 0x10479da9u);
    s3_instruction(c, 0x10479da9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10479da9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10479dacu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10479dac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10479dafu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10479daf MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10479db2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10479db2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10479db6u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10479db6 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10479db9u, 1u, 0x52ull, 0x0ull);
    {   /* 10479db9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10479dbau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10479dba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10479dbdu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 10479dbd ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x10479dc0u, 5u, 0x1bd9be8ull, 0x0ull);
    {   /* 10479dc0 CALL 0x10495b60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10479dc5u);
        CALL_FN(10495b60);
    }
    s3_verify_return(c, 0x10479dc5u);
    s3_instruction(c, 0x10479dc5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 10479dc5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10479dc9u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10479dc9 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10479dccu, 5u, 0x1becfe8ull, 0x0ull);
    {   /* 10479dcc CALL 0x10495ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10479dd1u);
        CALL_FN(10495ca0);
    }
    s3_verify_return(c, 0x10479dd1u);
    s3_instruction(c, 0x10479dd1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10479dd1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10479dd4u, 7u, 0x12840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x1u));  /* 10479dd4 MOV dword ptr [EAX + 0x28],0x1 */
    s3_instruction(c, 0x10479ddbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10479ddb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10479de2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10479de2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10479de5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10479de5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10479de8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10479de8 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10479defu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10479def MOV ESP,EBP */
    s3_instruction(c, 0x10479df1u, 1u, 0x5dull, 0x0ull);
    {   /* 10479df1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10479df2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10479df2 RET */
}
void fn_1047a230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047a230u, 1u, 0x55ull, 0x0ull);
    {   /* 1047a230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047a231 MOV EBP,ESP */
    s3_instruction(c, 0x1047a233u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047a233 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a235u, 5u, 0x10534a1068ull, 0x0ull);
    {   /* 1047a235 PUSH 0x10534a10 */
        uint32_t v_ = 0x10534a10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a23au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047a23a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047a240u, 1u, 0x50ull, 0x0ull);
    {   /* 1047a240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a241u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047a241 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047a248u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1047a248 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1047a24bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1047a24b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1047a24eu, 2u, 0x6aull, 0x0ull);
    {   /* 1047a24e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a250u, 2u, 0x6aull, 0x0ull);
    {   /* 1047a250 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a252u, 2u, 0x16aull, 0x0ull);
    {   /* 1047a252 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a254u, 5u, 0x800d68ull, 0x0ull);
    {   /* 1047a254 PUSH 0x800d */
        uint32_t v_ = 0x800du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a259u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047a259 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047a25cu, 5u, 0xfffead1fe8ull, 0x0ull);
    {   /* 1047a25c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047a261u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047a261u);
    s3_instruction(c, 0x1047a261u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047a261 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047a268u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047a268 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047a26bu, 6u, 0x1054a57c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a57cu));  /* 1047a26b MOV dword ptr [EAX],0x1054a57c */
    s3_instruction(c, 0x1047a271u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047a271 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047a274u, 5u, 0x1bbb7e8ull, 0x0ull);
    {   /* 1047a274 CALL 0x10495e30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047a279u);
        CALL_FN(10495e30);
    }
    s3_verify_return(c, 0x1047a279u);
    s3_instruction(c, 0x1047a279u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1047a279 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1047a27cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1047a27c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1047a27fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1047a27f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1047a282u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1047a282 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1047a286u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1047a286 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1047a289u, 1u, 0x52ull, 0x0ull);
    {   /* 1047a289 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a28au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047a28a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047a28du, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1047a28d ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1047a290u, 5u, 0x1ba6be8ull, 0x0ull);
    {   /* 1047a290 CALL 0x10495d00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047a295u);
        CALL_FN(10495d00);
    }
    s3_verify_return(c, 0x1047a295u);
    s3_instruction(c, 0x1047a295u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1047a295 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047a299u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047a299 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047a29cu, 5u, 0x1bb9fe8ull, 0x0ull);
    {   /* 1047a29c CALL 0x10495e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047a2a1u);
        CALL_FN(10495e40);
    }
    s3_verify_return(c, 0x1047a2a1u);
    s3_instruction(c, 0x1047a2a1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047a2a1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047a2a4u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 1047a2a4 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x1047a2abu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047a2ab MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047a2b2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047a2b2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047a2b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047a2b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047a2b8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047a2b8 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047a2bfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047a2bf MOV ESP,EBP */
    s3_instruction(c, 0x1047a2c1u, 1u, 0x5dull, 0x0ull);
    {   /* 1047a2c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047a2c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047a2c2 RET */
}
void fn_1047a700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047a700u, 1u, 0x55ull, 0x0ull);
    {   /* 1047a700 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a701u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047a701 MOV EBP,ESP */
    s3_instruction(c, 0x1047a703u, 1u, 0x51ull, 0x0ull);
    {   /* 1047a703 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a704u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047a704 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047a707u, 2u, 0x6aull, 0x0ull);
    {   /* 1047a707 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a709u, 2u, 0x6aull, 0x0ull);
    {   /* 1047a709 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a70bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047a70b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a70du, 5u, 0x800e68ull, 0x0ull);
    {   /* 1047a70d PUSH 0x800e */
        uint32_t v_ = 0x800eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047a712u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047a712 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047a715u, 5u, 0xfffea866e8ull, 0x0ull);
    {   /* 1047a715 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047a71au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047a71au);
    s3_instruction(c, 0x1047a71au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047a71a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047a71du, 6u, 0x1054a5a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a5a0u));  /* 1047a71d MOV dword ptr [EAX],0x1054a5a0 */
    s3_instruction(c, 0x1047a723u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047a723 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047a726u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1047a726 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047a72du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047a72d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047a730u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 1047a730 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1047a736u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047a736 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047a739u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047a739 MOV ESP,EBP */
    s3_instruction(c, 0x1047a73bu, 1u, 0x5dull, 0x0ull);
    {   /* 1047a73b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047a73cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047a73c RET */
}
void fn_1047aa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047aa20u, 1u, 0x55ull, 0x0ull);
    {   /* 1047aa20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047aa21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047aa21 MOV EBP,ESP */
    s3_instruction(c, 0x1047aa23u, 1u, 0x51ull, 0x0ull);
    {   /* 1047aa23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047aa24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047aa24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047aa27u, 2u, 0x6aull, 0x0ull);
    {   /* 1047aa27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047aa29u, 2u, 0x6aull, 0x0ull);
    {   /* 1047aa29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047aa2bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047aa2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047aa2du, 5u, 0x800f68ull, 0x0ull);
    {   /* 1047aa2d PUSH 0x800f */
        uint32_t v_ = 0x800fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047aa32u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047aa32 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047aa35u, 5u, 0xfffea546e8ull, 0x0ull);
    {   /* 1047aa35 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047aa3au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047aa3au);
    s3_instruction(c, 0x1047aa3au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047aa3a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047aa3du, 6u, 0x1054a5c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a5c4u));  /* 1047aa3d MOV dword ptr [EAX],0x1054a5c4 */
    s3_instruction(c, 0x1047aa43u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047aa43 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047aa46u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1047aa46 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047aa4du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047aa4d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047aa50u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 1047aa50 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1047aa56u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047aa56 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047aa59u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047aa59 MOV ESP,EBP */
    s3_instruction(c, 0x1047aa5bu, 1u, 0x5dull, 0x0ull);
    {   /* 1047aa5b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047aa5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047aa5c RET */
}
void fn_1047ad40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047ad40u, 1u, 0x55ull, 0x0ull);
    {   /* 1047ad40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ad41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047ad41 MOV EBP,ESP */
    s3_instruction(c, 0x1047ad43u, 1u, 0x51ull, 0x0ull);
    {   /* 1047ad43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ad44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047ad44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047ad47u, 2u, 0x6aull, 0x0ull);
    {   /* 1047ad47 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ad49u, 2u, 0x6aull, 0x0ull);
    {   /* 1047ad49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ad4bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047ad4b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ad4du, 5u, 0x801068ull, 0x0ull);
    {   /* 1047ad4d PUSH 0x8010 */
        uint32_t v_ = 0x8010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ad52u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ad52 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ad55u, 5u, 0xfffea226e8ull, 0x0ull);
    {   /* 1047ad55 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047ad5au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047ad5au);
    s3_instruction(c, 0x1047ad5au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ad5a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ad5du, 6u, 0x1054a5e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a5e8u));  /* 1047ad5d MOV dword ptr [EAX],0x1054a5e8 */
    s3_instruction(c, 0x1047ad63u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ad63 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ad66u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1047ad66 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047ad6du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ad6d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ad70u, 6u, 0x2c42c766ull, 0x0ull);
    wr16((c->r[2] + 0x2cu), (uint16_t)(0x0u));  /* 1047ad70 MOV word ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1047ad76u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ad76 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ad79u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047ad79 MOV ESP,EBP */
    s3_instruction(c, 0x1047ad7bu, 1u, 0x5dull, 0x0ull);
    {   /* 1047ad7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047ad7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047ad7c RET */
}
void fn_1047b060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047b060u, 1u, 0x55ull, 0x0ull);
    {   /* 1047b060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b061u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047b061 MOV EBP,ESP */
    s3_instruction(c, 0x1047b063u, 1u, 0x51ull, 0x0ull);
    {   /* 1047b063 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b064u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047b064 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047b067u, 2u, 0x6aull, 0x0ull);
    {   /* 1047b067 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b069u, 2u, 0x6aull, 0x0ull);
    {   /* 1047b069 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b06bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047b06b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b06du, 5u, 0x801168ull, 0x0ull);
    {   /* 1047b06d PUSH 0x8011 */
        uint32_t v_ = 0x8011u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b072u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047b072 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047b075u, 5u, 0xfffe9f06e8ull, 0x0ull);
    {   /* 1047b075 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047b07au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047b07au);
    s3_instruction(c, 0x1047b07au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047b07a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047b07du, 6u, 0x1054a60c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a60cu));  /* 1047b07d MOV dword ptr [EAX],0x1054a60c */
    s3_instruction(c, 0x1047b083u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047b083 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047b086u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1047b086 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047b08du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047b08d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047b090u, 7u, 0x2c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x2cu), (uint32_t)(0x0u));  /* 1047b090 MOV dword ptr [EDX + 0x2c],0x0 */
    s3_instruction(c, 0x1047b097u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047b097 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047b09au, 6u, 0x3040c766ull, 0x0ull);
    wr16((c->r[0] + 0x30u), (uint16_t)(0x0u));  /* 1047b09a MOV word ptr [EAX + 0x30],0x0 */
    s3_instruction(c, 0x1047b0a0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047b0a0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047b0a3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047b0a3 MOV ESP,EBP */
    s3_instruction(c, 0x1047b0a5u, 1u, 0x5dull, 0x0ull);
    {   /* 1047b0a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047b0a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047b0a6 RET */
}
void fn_1047b3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047b3c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047b3c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047b3c1 MOV EBP,ESP */
    s3_instruction(c, 0x1047b3c3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047b3c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3c5u, 5u, 0x10534bc868ull, 0x0ull);
    {   /* 1047b3c5 PUSH 0x10534bc8 */
        uint32_t v_ = 0x10534bc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3cau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047b3ca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047b3d0u, 1u, 0x50ull, 0x0ull);
    {   /* 1047b3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3d1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047b3d1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047b3d8u, 1u, 0x51ull, 0x0ull);
    {   /* 1047b3d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3d9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1047b3d9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047b3dcu, 2u, 0x6aull, 0x0ull);
    {   /* 1047b3dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3deu, 2u, 0x6aull, 0x0ull);
    {   /* 1047b3de PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3e0u, 2u, 0x16aull, 0x0ull);
    {   /* 1047b3e0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3e2u, 5u, 0x801268ull, 0x0ull);
    {   /* 1047b3e2 PUSH 0x8012 */
        uint32_t v_ = 0x8012u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b3e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b3e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b3eau, 5u, 0xfffe9b91e8ull, 0x0ull);
    {   /* 1047b3ea CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047b3efu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047b3efu);
    s3_instruction(c, 0x1047b3efu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047b3ef MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047b3f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b3f6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b3f9u, 6u, 0x1054a63000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a630u));  /* 1047b3f9 MOV dword ptr [EAX],0x1054a630 */
    s3_instruction(c, 0x1047b3ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b3ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b402u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1047b402 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1047b405u, 5u, 0xfffa4466e8ull, 0x0ull);
    {   /* 1047b405 CALL 0x1041f870 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047b40au);
        CALL_FN(1041f870);
    }
    s3_verify_return(c, 0x1047b40au);
    s3_instruction(c, 0x1047b40au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047b40a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047b411u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b411 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b414u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047b414 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047b417u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047b417 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047b41eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047b41e MOV ESP,EBP */
    s3_instruction(c, 0x1047b420u, 1u, 0x5dull, 0x0ull);
    {   /* 1047b420 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047b421u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047b421 RET */
}
void fn_1047b6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047b6e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047b6e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b6e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047b6e1 MOV EBP,ESP */
    s3_instruction(c, 0x1047b6e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047b6e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b6e5u, 5u, 0x10534c4868ull, 0x0ull);
    {   /* 1047b6e5 PUSH 0x10534c48 */
        uint32_t v_ = 0x10534c48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b6eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047b6ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047b6f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1047b6f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b6f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047b6f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047b6f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1047b6f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b6f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1047b6f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047b6fcu, 2u, 0x6aull, 0x0ull);
    {   /* 1047b6fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b6feu, 2u, 0x6aull, 0x0ull);
    {   /* 1047b6fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b700u, 2u, 0x16aull, 0x0ull);
    {   /* 1047b700 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b702u, 5u, 0x801368ull, 0x0ull);
    {   /* 1047b702 PUSH 0x8013 */
        uint32_t v_ = 0x8013u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047b707u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b707 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b70au, 5u, 0xfffe9871e8ull, 0x0ull);
    {   /* 1047b70a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047b70fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047b70fu);
    s3_instruction(c, 0x1047b70fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047b70f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047b716u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b716 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b719u, 6u, 0x1054a65400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a654u));  /* 1047b719 MOV dword ptr [EAX],0x1054a654 */
    s3_instruction(c, 0x1047b71fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b71f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b722u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1047b722 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1047b725u, 5u, 0xfffa4146e8ull, 0x0ull);
    {   /* 1047b725 CALL 0x1041f870 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047b72au);
        CALL_FN(1041f870);
    }
    s3_verify_return(c, 0x1047b72au);
    s3_instruction(c, 0x1047b72au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047b72a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047b731u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047b731 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047b734u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047b734 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047b737u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047b737 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047b73eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047b73e MOV ESP,EBP */
    s3_instruction(c, 0x1047b740u, 1u, 0x5dull, 0x0ull);
    {   /* 1047b740 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047b741u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047b741 RET */
}
void fn_1047ba70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047ba70u, 1u, 0x55ull, 0x0ull);
    {   /* 1047ba70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ba71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047ba71 MOV EBP,ESP */
    s3_instruction(c, 0x1047ba73u, 1u, 0x51ull, 0x0ull);
    {   /* 1047ba73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ba74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047ba74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047ba77u, 2u, 0x6aull, 0x0ull);
    {   /* 1047ba77 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ba79u, 2u, 0x6aull, 0x0ull);
    {   /* 1047ba79 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ba7bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047ba7b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ba7du, 5u, 0x800568ull, 0x0ull);
    {   /* 1047ba7d PUSH 0x8005 */
        uint32_t v_ = 0x8005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ba82u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ba82 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ba85u, 5u, 0xfffe94f6e8ull, 0x0ull);
    {   /* 1047ba85 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047ba8au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047ba8au);
    s3_instruction(c, 0x1047ba8au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ba8a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ba8du, 6u, 0x1054a67800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a678u));  /* 1047ba8d MOV dword ptr [EAX],0x1054a678 */
    s3_instruction(c, 0x1047ba93u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ba93 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ba96u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1047ba96 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047ba9du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ba9d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047baa0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047baa0 MOV ESP,EBP */
    s3_instruction(c, 0x1047baa2u, 1u, 0x5dull, 0x0ull);
    {   /* 1047baa2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047baa3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047baa3 RET */
}
void fn_1047bd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047bd90u, 1u, 0x55ull, 0x0ull);
    {   /* 1047bd90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047bd91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047bd91 MOV EBP,ESP */
    s3_instruction(c, 0x1047bd93u, 1u, 0x51ull, 0x0ull);
    {   /* 1047bd93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047bd94u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047bd94 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047bd97u, 2u, 0x6aull, 0x0ull);
    {   /* 1047bd97 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047bd99u, 2u, 0x6aull, 0x0ull);
    {   /* 1047bd99 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047bd9bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047bd9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047bd9du, 5u, 0x800668ull, 0x0ull);
    {   /* 1047bd9d PUSH 0x8006 */
        uint32_t v_ = 0x8006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047bda2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047bda2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047bda5u, 5u, 0xfffe91d6e8ull, 0x0ull);
    {   /* 1047bda5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047bdaau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047bdaau);
    s3_instruction(c, 0x1047bdaau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047bdaa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047bdadu, 6u, 0x1054a69c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a69cu));  /* 1047bdad MOV dword ptr [EAX],0x1054a69c */
    s3_instruction(c, 0x1047bdb3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047bdb3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047bdb6u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1047bdb6 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047bdbcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047bdbc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047bdbfu, 6u, 0x6842c766ull, 0x0ull);
    wr16((c->r[2] + 0x68u), (uint16_t)(0x0u));  /* 1047bdbf MOV word ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1047bdc5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047bdc5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047bdc8u, 10u, 0x10000026880c7ull, 0x0ull);
    wr32((c->r[0] + 0x268u), (uint32_t)(0x1u));  /* 1047bdc8 MOV dword ptr [EAX + 0x268],0x1 */
    s3_instruction(c, 0x1047bdd2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047bdd2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047bdd5u, 10u, 0x26c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x26cu), (uint32_t)(0x0u));  /* 1047bdd5 MOV dword ptr [ECX + 0x26c],0x0 */
    s3_instruction(c, 0x1047bddfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047bddf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047bde2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047bde2 MOV ESP,EBP */
    s3_instruction(c, 0x1047bde4u, 1u, 0x5dull, 0x0ull);
    {   /* 1047bde4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047bde5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047bde5 RET */
}
void fn_1047c190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047c190u, 1u, 0x55ull, 0x0ull);
    {   /* 1047c190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047c191 MOV EBP,ESP */
    s3_instruction(c, 0x1047c193u, 1u, 0x51ull, 0x0ull);
    {   /* 1047c193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047c194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047c197u, 2u, 0x6aull, 0x0ull);
    {   /* 1047c197 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c199u, 2u, 0x6aull, 0x0ull);
    {   /* 1047c199 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c19bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047c19b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c19du, 5u, 0x800768ull, 0x0ull);
    {   /* 1047c19d PUSH 0x8007 */
        uint32_t v_ = 0x8007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c1a2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c1a2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c1a5u, 5u, 0xfffe8dd6e8ull, 0x0ull);
    {   /* 1047c1a5 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047c1aau);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047c1aau);
    s3_instruction(c, 0x1047c1aau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c1aa MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c1adu, 6u, 0x1054a6c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a6c0u));  /* 1047c1ad MOV dword ptr [EAX],0x1054a6c0 */
    s3_instruction(c, 0x1047c1b3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c1b3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c1b6u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1047c1b6 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047c1bcu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c1bc MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c1bfu, 6u, 0x6842c766ull, 0x0ull);
    wr16((c->r[2] + 0x68u), (uint16_t)(0x0u));  /* 1047c1bf MOV word ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1047c1c5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c1c5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c1c8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047c1c8 MOV ESP,EBP */
    s3_instruction(c, 0x1047c1cau, 1u, 0x5dull, 0x0ull);
    {   /* 1047c1ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047c1cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047c1cb RET */
}
void fn_1047c4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047c4e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047c4e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c4e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047c4e1 MOV EBP,ESP */
    s3_instruction(c, 0x1047c4e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047c4e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c4e5u, 5u, 0x10534da868ull, 0x0ull);
    {   /* 1047c4e5 PUSH 0x10534da8 */
        uint32_t v_ = 0x10534da8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c4eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047c4ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047c4f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1047c4f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c4f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047c4f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047c4f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1047c4f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c4f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1047c4f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047c4fcu, 2u, 0x6aull, 0x0ull);
    {   /* 1047c4fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c4feu, 2u, 0x6aull, 0x0ull);
    {   /* 1047c4fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c500u, 2u, 0x16aull, 0x0ull);
    {   /* 1047c500 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c502u, 5u, 0x800868ull, 0x0ull);
    {   /* 1047c502 PUSH 0x8008 */
        uint32_t v_ = 0x8008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c507u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047c507 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047c50au, 5u, 0xfffe8a71e8ull, 0x0ull);
    {   /* 1047c50a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047c50fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047c50fu);
    s3_instruction(c, 0x1047c50fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047c50f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047c516u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047c516 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047c519u, 6u, 0x1054a6e400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a6e4u));  /* 1047c519 MOV dword ptr [EAX],0x1054a6e4 */
    s3_instruction(c, 0x1047c51fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047c51f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047c522u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1047c522 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1047c525u, 5u, 0xfffa24f6e8ull, 0x0ull);
    {   /* 1047c525 CALL 0x1041ea20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047c52au);
        CALL_FN(1041ea20);
    }
    s3_verify_return(c, 0x1047c52au);
    s3_instruction(c, 0x1047c52au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047c52a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047c531u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047c531 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047c534u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047c534 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047c537u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047c537 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047c53eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047c53e MOV ESP,EBP */
    s3_instruction(c, 0x1047c540u, 1u, 0x5dull, 0x0ull);
    {   /* 1047c540 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047c541u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047c541 RET */
}
void fn_1047c800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047c800u, 1u, 0x55ull, 0x0ull);
    {   /* 1047c800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c801u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047c801 MOV EBP,ESP */
    s3_instruction(c, 0x1047c803u, 1u, 0x51ull, 0x0ull);
    {   /* 1047c803 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c804u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047c804 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047c807u, 2u, 0x6aull, 0x0ull);
    {   /* 1047c807 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c809u, 2u, 0x6aull, 0x0ull);
    {   /* 1047c809 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c80bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047c80b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c80du, 5u, 0x900168ull, 0x0ull);
    {   /* 1047c80d PUSH 0x9001 */
        uint32_t v_ = 0x9001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047c812u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c812 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c815u, 5u, 0xfffe8766e8ull, 0x0ull);
    {   /* 1047c815 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047c81au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047c81au);
    s3_instruction(c, 0x1047c81au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c81a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c81du, 6u, 0x1054a70800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a708u));  /* 1047c81d MOV dword ptr [EAX],0x1054a708 */
    s3_instruction(c, 0x1047c823u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c823 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c826u, 6u, 0x2841c766ull, 0x0ull);
    wr16((c->r[1] + 0x28u), (uint16_t)(0x0u));  /* 1047c826 MOV word ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047c82cu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c82c MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c82fu, 7u, 0x6842c7ull, 0x0ull);
    wr32((c->r[2] + 0x68u), (uint32_t)(0x0u));  /* 1047c82f MOV dword ptr [EDX + 0x68],0x0 */
    s3_instruction(c, 0x1047c836u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047c836 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047c839u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047c839 MOV ESP,EBP */
    s3_instruction(c, 0x1047c83bu, 1u, 0x5dull, 0x0ull);
    {   /* 1047c83b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047c83cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047c83c RET */
}
void fn_1047cb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047cb50u, 1u, 0x55ull, 0x0ull);
    {   /* 1047cb50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047cb51 MOV EBP,ESP */
    s3_instruction(c, 0x1047cb53u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047cb53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb55u, 5u, 0x10534e6868ull, 0x0ull);
    {   /* 1047cb55 PUSH 0x10534e68 */
        uint32_t v_ = 0x10534e68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb5au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047cb5a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047cb60u, 1u, 0x50ull, 0x0ull);
    {   /* 1047cb60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb61u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047cb61 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047cb68u, 1u, 0x51ull, 0x0ull);
    {   /* 1047cb68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb69u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1047cb69 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047cb6cu, 2u, 0x6aull, 0x0ull);
    {   /* 1047cb6c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb6eu, 2u, 0x6aull, 0x0ull);
    {   /* 1047cb6e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb70u, 2u, 0x16aull, 0x0ull);
    {   /* 1047cb70 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb72u, 5u, 0x900268ull, 0x0ull);
    {   /* 1047cb72 PUSH 0x9002 */
        uint32_t v_ = 0x9002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cb77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047cb77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047cb7au, 5u, 0xfffe8401e8ull, 0x0ull);
    {   /* 1047cb7a CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047cb7fu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047cb7fu);
    s3_instruction(c, 0x1047cb7fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047cb7f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047cb86u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047cb86 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047cb89u, 6u, 0x1054a72c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a72cu));  /* 1047cb89 MOV dword ptr [EAX],0x1054a72c */
    s3_instruction(c, 0x1047cb8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047cb8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047cb92u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1047cb92 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1047cb95u, 5u, 0xfff9c6d6e8ull, 0x0ull);
    {   /* 1047cb95 CALL 0x10419270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047cb9au);
        CALL_FN(10419270);
    }
    s3_verify_return(c, 0x1047cb9au);
    s3_instruction(c, 0x1047cb9au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047cb9a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047cb9du, 10u, 0x8c81c7ull, 0x0ull);
    wr32((c->r[1] + 0x8cu), (uint32_t)(0x0u));  /* 1047cb9d MOV dword ptr [ECX + 0x8c],0x0 */
    s3_instruction(c, 0x1047cba7u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047cba7 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047cbaeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047cbae MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047cbb1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047cbb1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047cbb4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047cbb4 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047cbbbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047cbbb MOV ESP,EBP */
    s3_instruction(c, 0x1047cbbdu, 1u, 0x5dull, 0x0ull);
    {   /* 1047cbbd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047cbbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047cbbe RET */
}
void fn_1047cfd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047cfd0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047cfd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cfd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047cfd1 MOV EBP,ESP */
    s3_instruction(c, 0x1047cfd3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047cfd3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cfd5u, 5u, 0x10534f1068ull, 0x0ull);
    {   /* 1047cfd5 PUSH 0x10534f10 */
        uint32_t v_ = 0x10534f10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cfdau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047cfda MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047cfe0u, 1u, 0x50ull, 0x0ull);
    {   /* 1047cfe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cfe1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047cfe1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047cfe8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1047cfe8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1047cfebu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1047cfeb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1047cfeeu, 2u, 0x6aull, 0x0ull);
    {   /* 1047cfee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cff0u, 2u, 0x6aull, 0x0ull);
    {   /* 1047cff0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cff2u, 2u, 0x16aull, 0x0ull);
    {   /* 1047cff2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cff4u, 5u, 0x900368ull, 0x0ull);
    {   /* 1047cff4 PUSH 0x9003 */
        uint32_t v_ = 0x9003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047cff9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047cff9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047cffcu, 5u, 0xfffe7f7fe8ull, 0x0ull);
    {   /* 1047cffc CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d001u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047d001u);
    s3_instruction(c, 0x1047d001u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047d001 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047d008u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047d008 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047d00bu, 6u, 0x1054a75000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a750u));  /* 1047d00b MOV dword ptr [EAX],0x1054a750 */
    s3_instruction(c, 0x1047d011u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047d011 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047d014u, 5u, 0x18fb7e8ull, 0x0ull);
    {   /* 1047d014 CALL 0x10495fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d019u);
        CALL_FN(10495fd0);
    }
    s3_verify_return(c, 0x1047d019u);
    s3_instruction(c, 0x1047d019u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1047d019 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1047d01cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1047d01c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1047d01fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1047d01f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1047d022u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1047d022 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1047d026u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1047d026 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1047d029u, 1u, 0x52ull, 0x0ull);
    {   /* 1047d029 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d02au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047d02a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047d02du, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1047d02d ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1047d030u, 5u, 0x18e6be8ull, 0x0ull);
    {   /* 1047d030 CALL 0x10495ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d035u);
        CALL_FN(10495ea0);
    }
    s3_verify_return(c, 0x1047d035u);
    s3_instruction(c, 0x1047d035u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1047d035 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047d039u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047d039 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047d03cu, 5u, 0x18f9fe8ull, 0x0ull);
    {   /* 1047d03c CALL 0x10495fe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d041u);
        CALL_FN(10495fe0);
    }
    s3_verify_return(c, 0x1047d041u);
    s3_instruction(c, 0x1047d041u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047d041 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047d044u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 1047d044 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x1047d04bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047d04b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047d052u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047d052 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047d055u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047d055 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047d058u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047d058 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047d05fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047d05f MOV ESP,EBP */
    s3_instruction(c, 0x1047d061u, 1u, 0x5dull, 0x0ull);
    {   /* 1047d061 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047d062u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047d062 RET */
}
void fn_1047d4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047d4d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047d4d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047d4d1 MOV EBP,ESP */
    s3_instruction(c, 0x1047d4d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047d4d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4d5u, 5u, 0x10534fc868ull, 0x0ull);
    {   /* 1047d4d5 PUSH 0x10534fc8 */
        uint32_t v_ = 0x10534fc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047d4da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047d4e0u, 1u, 0x50ull, 0x0ull);
    {   /* 1047d4e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047d4e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047d4e8u, 1u, 0x51ull, 0x0ull);
    {   /* 1047d4e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1047d4e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047d4ecu, 2u, 0x6aull, 0x0ull);
    {   /* 1047d4ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4eeu, 2u, 0x6aull, 0x0ull);
    {   /* 1047d4ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4f0u, 2u, 0x16aull, 0x0ull);
    {   /* 1047d4f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4f2u, 5u, 0x900468ull, 0x0ull);
    {   /* 1047d4f2 PUSH 0x9004 */
        uint32_t v_ = 0x9004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d4f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d4f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d4fau, 5u, 0xfffe7a81e8ull, 0x0ull);
    {   /* 1047d4fa CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d4ffu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047d4ffu);
    s3_instruction(c, 0x1047d4ffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047d4ff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047d506u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d506 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d509u, 6u, 0x1054a77400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a774u));  /* 1047d509 MOV dword ptr [EAX],0x1054a774 */
    s3_instruction(c, 0x1047d50fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d50f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d512u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1047d512 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1047d515u, 5u, 0xfff98db6e8ull, 0x0ull);
    {   /* 1047d515 CALL 0x104162d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d51au);
        CALL_FN(104162d0);
    }
    s3_verify_return(c, 0x1047d51au);
    s3_instruction(c, 0x1047d51au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047d51a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047d521u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d521 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d524u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047d524 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047d527u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047d527 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047d52eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047d52e MOV ESP,EBP */
    s3_instruction(c, 0x1047d530u, 1u, 0x5dull, 0x0ull);
    {   /* 1047d530 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047d531u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047d531 RET */
}
void fn_1047d8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047d8a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047d8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047d8a1 MOV EBP,ESP */
    s3_instruction(c, 0x1047d8a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047d8a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8a5u, 5u, 0x1053506868ull, 0x0ull);
    {   /* 1047d8a5 PUSH 0x10535068 */
        uint32_t v_ = 0x10535068u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047d8aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047d8b0u, 1u, 0x50ull, 0x0ull);
    {   /* 1047d8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047d8b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047d8b8u, 1u, 0x51ull, 0x0ull);
    {   /* 1047d8b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1047d8b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1047d8bcu, 2u, 0x6aull, 0x0ull);
    {   /* 1047d8bc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8beu, 2u, 0x6aull, 0x0ull);
    {   /* 1047d8be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8c0u, 2u, 0x16aull, 0x0ull);
    {   /* 1047d8c0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8c2u, 5u, 0x900568ull, 0x0ull);
    {   /* 1047d8c2 PUSH 0x9005 */
        uint32_t v_ = 0x9005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047d8c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d8c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d8cau, 5u, 0xfffe76b1e8ull, 0x0ull);
    {   /* 1047d8ca CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d8cfu);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047d8cfu);
    s3_instruction(c, 0x1047d8cfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047d8cf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047d8d6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d8d6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d8d9u, 6u, 0x1054a79800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a798u));  /* 1047d8d9 MOV dword ptr [EAX],0x1054a798 */
    s3_instruction(c, 0x1047d8dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d8df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d8e2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1047d8e2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1047d8e5u, 5u, 0xfff99f46e8ull, 0x0ull);
    {   /* 1047d8e5 CALL 0x10417830 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047d8eau);
        CALL_FN(10417830);
    }
    s3_verify_return(c, 0x1047d8eau);
    s3_instruction(c, 0x1047d8eau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047d8ea MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047d8f1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1047d8f1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1047d8f4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047d8f4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047d8f7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047d8f7 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047d8feu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047d8fe MOV ESP,EBP */
    s3_instruction(c, 0x1047d900u, 1u, 0x5dull, 0x0ull);
    {   /* 1047d900 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047d901u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047d901 RET */
}
void fn_1047dcf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047dcf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047dcf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047dcf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047dcf1 MOV EBP,ESP */
    s3_instruction(c, 0x1047dcf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1047dcf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047dcf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047dcf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047dcf7u, 2u, 0x6aull, 0x0ull);
    {   /* 1047dcf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047dcf9u, 2u, 0x6aull, 0x0ull);
    {   /* 1047dcf9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047dcfbu, 2u, 0x16aull, 0x0ull);
    {   /* 1047dcfb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047dcfdu, 5u, 0xa00168ull, 0x0ull);
    {   /* 1047dcfd PUSH 0xa001 */
        uint32_t v_ = 0xa001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047dd02u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd02 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd05u, 5u, 0xfffe7276e8ull, 0x0ull);
    {   /* 1047dd05 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047dd0au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047dd0au);
    s3_instruction(c, 0x1047dd0au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd0a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd0du, 6u, 0x1054a7bc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a7bcu));  /* 1047dd0d MOV dword ptr [EAX],0x1054a7bc */
    s3_instruction(c, 0x1047dd13u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd13 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd16u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1047dd16 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047dd1du, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 1047dd1d MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x1047dd24u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd24 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd27u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 1047dd27 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x1047dd2eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd2e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd31u, 7u, 0x3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x0u));  /* 1047dd31 MOV dword ptr [EAX + 0x34],0x0 */
    s3_instruction(c, 0x1047dd38u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd38 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd3bu, 7u, 0x3841c7ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(0x0u));  /* 1047dd3b MOV dword ptr [ECX + 0x38],0x0 */
    s3_instruction(c, 0x1047dd42u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd42 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd45u, 7u, 0x3c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x3cu), (uint32_t)(0x0u));  /* 1047dd45 MOV dword ptr [EDX + 0x3c],0x0 */
    s3_instruction(c, 0x1047dd4cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd4c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd4fu, 7u, 0x4040c7ull, 0x0ull);
    wr32((c->r[0] + 0x40u), (uint32_t)(0x0u));  /* 1047dd4f MOV dword ptr [EAX + 0x40],0x0 */
    s3_instruction(c, 0x1047dd56u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047dd56 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047dd59u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047dd59 MOV ESP,EBP */
    s3_instruction(c, 0x1047dd5bu, 1u, 0x5dull, 0x0ull);
    {   /* 1047dd5b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047dd5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047dd5c RET */
}
void fn_1047e110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047e110u, 1u, 0x55ull, 0x0ull);
    {   /* 1047e110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e111u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047e111 MOV EBP,ESP */
    s3_instruction(c, 0x1047e113u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047e113 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e115u, 5u, 0x1053515068ull, 0x0ull);
    {   /* 1047e115 PUSH 0x10535150 */
        uint32_t v_ = 0x10535150u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e11au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047e11a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047e120u, 1u, 0x50ull, 0x0ull);
    {   /* 1047e120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e121u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047e121 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047e128u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1047e128 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1047e12bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1047e12b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1047e12eu, 2u, 0x6aull, 0x0ull);
    {   /* 1047e12e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e130u, 2u, 0x6aull, 0x0ull);
    {   /* 1047e130 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e132u, 2u, 0x16aull, 0x0ull);
    {   /* 1047e132 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e134u, 5u, 0xa00268ull, 0x0ull);
    {   /* 1047e134 PUSH 0xa002 */
        uint32_t v_ = 0xa002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e139u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047e139 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e13cu, 5u, 0xfffe6e3fe8ull, 0x0ull);
    {   /* 1047e13c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e141u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047e141u);
    s3_instruction(c, 0x1047e141u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047e141 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047e148u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e148 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e14bu, 6u, 0x1054a7e000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a7e0u));  /* 1047e14b MOV dword ptr [EAX],0x1054a7e0 */
    s3_instruction(c, 0x1047e151u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047e151 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047e154u, 5u, 0x18017e8ull, 0x0ull);
    {   /* 1047e154 CALL 0x10496170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e159u);
        CALL_FN(10496170);
    }
    s3_verify_return(c, 0x1047e159u);
    s3_instruction(c, 0x1047e159u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1047e159 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1047e15cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1047e15c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1047e15fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1047e15f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1047e162u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1047e162 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1047e166u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1047e166 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1047e169u, 1u, 0x52ull, 0x0ull);
    {   /* 1047e169 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e16au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047e16a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e16du, 3u, 0x30c183ull, 0x0ull);
    {   /* 1047e16d ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x1047e170u, 5u, 0x17ecbe8ull, 0x0ull);
    {   /* 1047e170 CALL 0x10496040 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e175u);
        CALL_FN(10496040);
    }
    s3_verify_return(c, 0x1047e175u);
    s3_instruction(c, 0x1047e175u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1047e175 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047e179u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047e179 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047e17cu, 5u, 0x17fffe8ull, 0x0ull);
    {   /* 1047e17c CALL 0x10496180 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e181u);
        CALL_FN(10496180);
    }
    s3_verify_return(c, 0x1047e181u);
    s3_instruction(c, 0x1047e181u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e181 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e184u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 1047e184 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x1047e18bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047e18b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e18eu, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 1047e18e MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x1047e195u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1047e195 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e198u, 7u, 0x3c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x3cu), (uint32_t)(0x0u));  /* 1047e198 MOV dword ptr [EDX + 0x3c],0x0 */
    s3_instruction(c, 0x1047e19fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e19f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e1a2u, 7u, 0x4040c7ull, 0x0ull);
    wr32((c->r[0] + 0x40u), (uint32_t)(0x0u));  /* 1047e1a2 MOV dword ptr [EAX + 0x40],0x0 */
    s3_instruction(c, 0x1047e1a9u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047e1a9 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047e1b0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e1b0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e1b3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047e1b3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047e1b6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047e1b6 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047e1bdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047e1bd MOV ESP,EBP */
    s3_instruction(c, 0x1047e1bfu, 1u, 0x5dull, 0x0ull);
    {   /* 1047e1bf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047e1c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047e1c0 RET */
}
void fn_1047e1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047e1d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047e1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e1d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047e1d1 MOV EBP,ESP */
    s3_instruction(c, 0x1047e1d3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1047e1d3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1047e1d6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1047e1d6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1047e1d9u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047e1d9 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047e1e0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1047e1e0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1047e1e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1047e1e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e1e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1047e1e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1047e1e7u, 5u, 0xfffaed04e8ull, 0x0ull);
    {   /* 1047e1e7 CALL 0x1042cef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e1ecu);
        CALL_FN(1042cef0);
    }
    s3_verify_return(c, 0x1047e1ecu);
    s3_instruction(c, 0x1047e1ecu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047e1ec MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047e1efu, 3u, 0x1c983ull, 0x0ull);
    {   /* 1047e1ef OR ECX,0x1 */
        uint32_t r_ = (c->r[1] | 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1047e1f2u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047e1f2 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047e1f5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1047e1f5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1047e1f8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047e1f8 MOV ESP,EBP */
    s3_instruction(c, 0x1047e1fau, 1u, 0x5dull, 0x0ull);
    {   /* 1047e1fa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047e1fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1047e1fb RET 0x4 */
}
void fn_1047e200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047e200u, 1u, 0x55ull, 0x0ull);
    {   /* 1047e200 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e201u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047e201 MOV EBP,ESP */
    s3_instruction(c, 0x1047e203u, 1u, 0x51ull, 0x0ull);
    {   /* 1047e203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e204u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047e204 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047e207u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047e207 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047e20au, 4u, 0x4408b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0x4u))) & 0xffffu);  /* 1047e20a MOV AX,word ptr [EAX + 0x4] */
    s3_instruction(c, 0x1047e20eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047e20e MOV ESP,EBP */
    s3_instruction(c, 0x1047e210u, 1u, 0x5dull, 0x0ull);
    {   /* 1047e210 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047e211u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047e211 RET */
}
void fn_1047e720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047e720u, 1u, 0x55ull, 0x0ull);
    {   /* 1047e720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e721u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047e721 MOV EBP,ESP */
    s3_instruction(c, 0x1047e723u, 2u, 0xff6aull, 0x0ull);
    {   /* 1047e723 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e725u, 5u, 0x1053520068ull, 0x0ull);
    {   /* 1047e725 PUSH 0x10535200 */
        uint32_t v_ = 0x10535200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e72au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1047e72a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1047e730u, 1u, 0x50ull, 0x0ull);
    {   /* 1047e730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e731u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1047e731 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1047e738u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1047e738 SUB ESP,0x10 */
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
    s3_instruction(c, 0x1047e73bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 1047e73b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x1047e73eu, 2u, 0x6aull, 0x0ull);
    {   /* 1047e73e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e740u, 2u, 0x6aull, 0x0ull);
    {   /* 1047e740 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e742u, 2u, 0x16aull, 0x0ull);
    {   /* 1047e742 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e744u, 5u, 0xa00368ull, 0x0ull);
    {   /* 1047e744 PUSH 0xa003 */
        uint32_t v_ = 0xa003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e749u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047e749 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e74cu, 5u, 0xfffe682fe8ull, 0x0ull);
    {   /* 1047e74c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e751u);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047e751u);
    s3_instruction(c, 0x1047e751u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1047e751 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047e758u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e758 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e75bu, 6u, 0x1054a80400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a804u));  /* 1047e75b MOV dword ptr [EAX],0x1054a804 */
    s3_instruction(c, 0x1047e761u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047e761 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047e764u, 5u, 0x17ba7e8ull, 0x0ull);
    {   /* 1047e764 CALL 0x10496310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e769u);
        CALL_FN(10496310);
    }
    s3_verify_return(c, 0x1047e769u);
    s3_instruction(c, 0x1047e769u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1047e769 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1047e76cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1047e76c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1047e76fu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1047e76f MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x1047e772u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1047e772 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1047e776u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 1047e776 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1047e779u, 1u, 0x52ull, 0x0ull);
    {   /* 1047e779 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047e77au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047e77a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e77du, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1047e77d ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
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
    s3_instruction(c, 0x1047e780u, 5u, 0x17a5be8ull, 0x0ull);
    {   /* 1047e780 CALL 0x104961e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e785u);
        CALL_FN(104961e0);
    }
    s3_verify_return(c, 0x1047e785u);
    s3_instruction(c, 0x1047e785u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1047e785 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1047e789u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1047e789 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1047e78cu, 5u, 0x17b8fe8ull, 0x0ull);
    {   /* 1047e78c CALL 0x10496320 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047e791u);
        CALL_FN(10496320);
    }
    s3_verify_return(c, 0x1047e791u);
    s3_instruction(c, 0x1047e791u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e791 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e794u, 7u, 0x2840c7ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(0x0u));  /* 1047e794 MOV dword ptr [EAX + 0x28],0x0 */
    s3_instruction(c, 0x1047e79bu, 7u, 0x2c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(0x0u));  /* 1047e79b MOV dword ptr [EAX + 0x2c],0x0 */
    s3_instruction(c, 0x1047e7a2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047e7a2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e7a5u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 1047e7a5 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x1047e7acu, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1047e7ac MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e7afu, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 1047e7af MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x1047e7b6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e7b6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e7b9u, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 1047e7b9 MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x1047e7c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1047e7c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e7c3u, 7u, 0x4841c7ull, 0x0ull);
    wr32((c->r[1] + 0x48u), (uint32_t)(0x0u));  /* 1047e7c3 MOV dword ptr [ECX + 0x48],0x0 */
    s3_instruction(c, 0x1047e7cau, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 1047e7ca MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e7cdu, 7u, 0x4c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x4cu), (uint32_t)(0x0u));  /* 1047e7cd MOV dword ptr [EDX + 0x4c],0x0 */
    s3_instruction(c, 0x1047e7d4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1047e7d4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1047e7dbu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1047e7db MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1047e7deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1047e7de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1047e7e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1047e7e1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1047e7e8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047e7e8 MOV ESP,EBP */
    s3_instruction(c, 0x1047e7eau, 1u, 0x5dull, 0x0ull);
    {   /* 1047e7ea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047e7ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047e7eb RET */
}
void fn_1047ee00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047ee00u, 1u, 0x55ull, 0x0ull);
    {   /* 1047ee00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ee01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047ee01 MOV EBP,ESP */
    s3_instruction(c, 0x1047ee03u, 1u, 0x51ull, 0x0ull);
    {   /* 1047ee03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ee04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047ee04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047ee07u, 2u, 0x6aull, 0x0ull);
    {   /* 1047ee07 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ee09u, 2u, 0x6aull, 0x0ull);
    {   /* 1047ee09 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ee0bu, 2u, 0x16aull, 0x0ull);
    {   /* 1047ee0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ee0du, 5u, 0xa00468ull, 0x0ull);
    {   /* 1047ee0d PUSH 0xa004 */
        uint32_t v_ = 0xa004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047ee12u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee12 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee15u, 5u, 0xfffe6166e8ull, 0x0ull);
    {   /* 1047ee15 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047ee1au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047ee1au);
    s3_instruction(c, 0x1047ee1au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee1a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee1du, 6u, 0x1054a82800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a828u));  /* 1047ee1d MOV dword ptr [EAX],0x1054a828 */
    s3_instruction(c, 0x1047ee23u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee23 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee26u, 7u, 0x2841c7ull, 0x0ull);
    wr32((c->r[1] + 0x28u), (uint32_t)(0x0u));  /* 1047ee26 MOV dword ptr [ECX + 0x28],0x0 */
    s3_instruction(c, 0x1047ee2du, 7u, 0x2c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(0x0u));  /* 1047ee2d MOV dword ptr [ECX + 0x2c],0x0 */
    s3_instruction(c, 0x1047ee34u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee34 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee37u, 7u, 0x3042c7ull, 0x0ull);
    wr32((c->r[2] + 0x30u), (uint32_t)(0x0u));  /* 1047ee37 MOV dword ptr [EDX + 0x30],0x0 */
    s3_instruction(c, 0x1047ee3eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee3e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee41u, 7u, 0x3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x0u));  /* 1047ee41 MOV dword ptr [EAX + 0x34],0x0 */
    s3_instruction(c, 0x1047ee48u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee48 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee4bu, 7u, 0x3841c7ull, 0x0ull);
    wr32((c->r[1] + 0x38u), (uint32_t)(0x0u));  /* 1047ee4b MOV dword ptr [ECX + 0x38],0x0 */
    s3_instruction(c, 0x1047ee52u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee52 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee55u, 7u, 0x3c42c7ull, 0x0ull);
    wr32((c->r[2] + 0x3cu), (uint32_t)(0x0u));  /* 1047ee55 MOV dword ptr [EDX + 0x3c],0x0 */
    s3_instruction(c, 0x1047ee5cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee5c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee5fu, 7u, 0x4040c7ull, 0x0ull);
    wr32((c->r[0] + 0x40u), (uint32_t)(0x0u));  /* 1047ee5f MOV dword ptr [EAX + 0x40],0x0 */
    s3_instruction(c, 0x1047ee66u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee66 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee69u, 7u, 0x4441c7ull, 0x0ull);
    wr32((c->r[1] + 0x44u), (uint32_t)(0x0u));  /* 1047ee69 MOV dword ptr [ECX + 0x44],0x0 */
    s3_instruction(c, 0x1047ee70u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047ee70 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047ee73u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047ee73 MOV ESP,EBP */
    s3_instruction(c, 0x1047ee75u, 1u, 0x5dull, 0x0ull);
    {   /* 1047ee75 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047ee76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047ee76 RET */
}
void fn_1047f0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047f0b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047f0b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f0b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047f0b1 MOV EBP,ESP */
    s3_instruction(c, 0x1047f0b3u, 1u, 0x51ull, 0x0ull);
    {   /* 1047f0b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f0b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047f0b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047f0b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f0b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f0bau, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 1047f0ba MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x1047f0bdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047f0bd MOV ESP,EBP */
    s3_instruction(c, 0x1047f0bfu, 1u, 0x5dull, 0x0ull);
    {   /* 1047f0bf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047f0c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047f0c0 RET */
}
void fn_1047f2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047f2f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1047f2f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f2f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047f2f1 MOV EBP,ESP */
    s3_instruction(c, 0x1047f2f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1047f2f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f2f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047f2f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047f2f7u, 2u, 0x6aull, 0x0ull);
    {   /* 1047f2f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f2f9u, 2u, 0x6aull, 0x0ull);
    {   /* 1047f2f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f2fbu, 2u, 0x16aull, 0x0ull);
    {   /* 1047f2fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f2fdu, 5u, 0xa00b68ull, 0x0ull);
    {   /* 1047f2fd PUSH 0xa00b */
        uint32_t v_ = 0xa00bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f302u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f302 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f305u, 5u, 0xfffe5c76e8ull, 0x0ull);
    {   /* 1047f305 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1047f30au);
        CALL_FN(10464f80);
    }
    s3_verify_return(c, 0x1047f30au);
    s3_instruction(c, 0x1047f30au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f30a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f30du, 6u, 0x1054a93c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1054a93cu));  /* 1047f30d MOV dword ptr [EAX],0x1054a93c */
    s3_instruction(c, 0x1047f313u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f313 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f316u, 7u, 0x3041c7ull, 0x0ull);
    wr32((c->r[1] + 0x30u), (uint32_t)(0x0u));  /* 1047f316 MOV dword ptr [ECX + 0x30],0x0 */
    s3_instruction(c, 0x1047f31du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f31d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f320u, 7u, 0x3442c7ull, 0x0ull);
    wr32((c->r[2] + 0x34u), (uint32_t)(0x0u));  /* 1047f320 MOV dword ptr [EDX + 0x34],0x0 */
    s3_instruction(c, 0x1047f327u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f327 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f32au, 7u, 0x3840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x0u));  /* 1047f32a MOV dword ptr [EAX + 0x38],0x0 */
    s3_instruction(c, 0x1047f331u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f331 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f334u, 7u, 0x3c41c7ull, 0x0ull);
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x0u));  /* 1047f334 MOV dword ptr [ECX + 0x3c],0x0 */
    s3_instruction(c, 0x1047f33bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f33b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f33eu, 7u, 0x4042c7ull, 0x0ull);
    wr32((c->r[2] + 0x40u), (uint32_t)(0x0u));  /* 1047f33e MOV dword ptr [EDX + 0x40],0x0 */
    s3_instruction(c, 0x1047f345u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f345 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f348u, 7u, 0x4440c7ull, 0x0ull);
    wr32((c->r[0] + 0x44u), (uint32_t)(0x0u));  /* 1047f348 MOV dword ptr [EAX + 0x44],0x0 */
    s3_instruction(c, 0x1047f34fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f34f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f352u, 7u, 0x4841c7ull, 0x0ull);
    wr32((c->r[1] + 0x48u), (uint32_t)(0x0u));  /* 1047f352 MOV dword ptr [ECX + 0x48],0x0 */
    s3_instruction(c, 0x1047f359u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1047f359 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1047f35cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047f35c MOV ESP,EBP */
    s3_instruction(c, 0x1047f35eu, 1u, 0x5dull, 0x0ull);
    {   /* 1047f35e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047f35fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047f35f RET */
}
void fn_1047f840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1047f840u, 1u, 0x55ull, 0x0ull);
    {   /* 1047f840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f841u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1047f841 MOV EBP,ESP */
    s3_instruction(c, 0x1047f843u, 1u, 0x51ull, 0x0ull);
    {   /* 1047f843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1047f844u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1047f844 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1047f847u, 5u, 0x1054ae04b8ull, 0x0ull);
    c->r[0] = 0x1054ae04u;  /* 1047f847 MOV EAX,0x1054ae04 */
    s3_instruction(c, 0x1047f84cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1047f84c MOV ESP,EBP */
    s3_instruction(c, 0x1047f84eu, 1u, 0x5dull, 0x0ull);
    {   /* 1047f84e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1047f84fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1047f84f RET */
}
