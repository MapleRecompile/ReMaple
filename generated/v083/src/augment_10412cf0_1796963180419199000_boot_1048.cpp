#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10483cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10483cf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10483cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483cf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10483cf1 MOV EBP,ESP */
    s3_instruction(c, 0x10483cf3u, 1u, 0x51ull, 0x0ull);
    {   /* 10483cf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483cf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10483cf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10483cf7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10483cf7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483cfau, 5u, 0xfffe1321e8ull, 0x0ull);
    {   /* 10483cfa CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483cffu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x10483cffu);
    s3_instruction(c, 0x10483cffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10483cff MOV ESP,EBP */
    s3_instruction(c, 0x10483d01u, 1u, 0x5dull, 0x0ull);
    {   /* 10483d01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10483d02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10483d02 RET */
}
void fn_10483d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10483d10u, 1u, 0x55ull, 0x0ull);
    {   /* 10483d10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483d11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10483d11 MOV EBP,ESP */
    s3_instruction(c, 0x10483d13u, 1u, 0x51ull, 0x0ull);
    {   /* 10483d13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483d14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10483d14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10483d17u, 2u, 0x6aull, 0x0ull);
    {   /* 10483d17 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483d19u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10483d19 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10483d1cu, 1u, 0x50ull, 0x0ull);
    {   /* 10483d1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483d1du, 2u, 0x16aull, 0x0ull);
    {   /* 10483d1d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483d1fu, 5u, 0xb00268ull, 0x0ull);
    {   /* 10483d1f PUSH 0xb002 */
        uint32_t v_ = 0xb002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10483d24u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10483d24 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483d27u, 5u, 0xfffe1254e8ull, 0x0ull);
    {   /* 10483d27 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10483d2cu);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x10483d2cu);
    s3_instruction(c, 0x10483d2cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10483d2c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483d2fu, 6u, 0x1054bfa001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054bfa0u));  /* 10483d2f MOV dword ptr [ECX],0x1054bfa0 */
    s3_instruction(c, 0x10483d35u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10483d35 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10483d38u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10483d38 MOV ESP,EBP */
    s3_instruction(c, 0x10483d3au, 1u, 0x5dull, 0x0ull);
    {   /* 10483d3a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10483d3bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10483d3b RET 0x4 */
}
void fn_10486750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10486750u, 1u, 0x55ull, 0x0ull);
    {   /* 10486750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486751u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10486751 MOV EBP,ESP */
    s3_instruction(c, 0x10486753u, 1u, 0x51ull, 0x0ull);
    {   /* 10486753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486754u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10486754 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10486757u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10486757 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048675au, 5u, 0xfffde8c1e8ull, 0x0ull);
    {   /* 1048675a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048675fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048675fu);
    s3_instruction(c, 0x1048675fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048675f MOV ESP,EBP */
    s3_instruction(c, 0x10486761u, 1u, 0x5dull, 0x0ull);
    {   /* 10486761 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486762u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10486762 RET */
}
void fn_10486f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10486f60u, 1u, 0x55ull, 0x0ull);
    {   /* 10486f60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10486f61 MOV EBP,ESP */
    s3_instruction(c, 0x10486f63u, 1u, 0x51ull, 0x0ull);
    {   /* 10486f63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10486f64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10486f67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10486f67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486f6au, 5u, 0xfffde0b1e8ull, 0x0ull);
    {   /* 10486f6a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486f6fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x10486f6fu);
    s3_instruction(c, 0x10486f6fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486f6f MOV ESP,EBP */
    s3_instruction(c, 0x10486f71u, 1u, 0x5dull, 0x0ull);
    {   /* 10486f71 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486f72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10486f72 RET */
}
void fn_10486f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10486f80u, 1u, 0x55ull, 0x0ull);
    {   /* 10486f80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10486f81 MOV EBP,ESP */
    s3_instruction(c, 0x10486f83u, 1u, 0x51ull, 0x0ull);
    {   /* 10486f83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10486f84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10486f87u, 2u, 0x6aull, 0x0ull);
    {   /* 10486f87 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f89u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10486f89 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10486f8cu, 1u, 0x50ull, 0x0ull);
    {   /* 10486f8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f8du, 2u, 0x16aull, 0x0ull);
    {   /* 10486f8d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f8fu, 5u, 0xc00468ull, 0x0ull);
    {   /* 10486f8f PUSH 0xc004 */
        uint32_t v_ = 0xc004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10486f94u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10486f94 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486f97u, 5u, 0xfffddfe4e8ull, 0x0ull);
    {   /* 10486f97 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10486f9cu);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x10486f9cu);
    s3_instruction(c, 0x10486f9cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10486f9c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486f9fu, 6u, 0x1054c3b801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054c3b8u));  /* 10486f9f MOV dword ptr [ECX],0x1054c3b8 */
    s3_instruction(c, 0x10486fa5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10486fa5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486fa8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10486fa8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10486fabu, 3u, 0x284289ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[0]));  /* 10486fab MOV dword ptr [EDX + 0x28],EAX */
    s3_instruction(c, 0x10486faeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10486fae MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10486fb1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10486fb1 MOV ESP,EBP */
    s3_instruction(c, 0x10486fb3u, 1u, 0x5dull, 0x0ull);
    {   /* 10486fb3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10486fb4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10486fb4 RET 0x8 */
}
void fn_1048ded0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ded0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ded0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ded1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ded1 MOV EBP,ESP */
    s3_instruction(c, 0x1048ded3u, 1u, 0x51ull, 0x0ull);
    {   /* 1048ded3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ded4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048ded4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048ded7u, 2u, 0x6aull, 0x0ull);
    {   /* 1048ded7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ded9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048ded9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048dedcu, 1u, 0x50ull, 0x0ull);
    {   /* 1048dedc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048deddu, 2u, 0x16aull, 0x0ull);
    {   /* 1048dedd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dedfu, 5u, 0xd00168ull, 0x0ull);
    {   /* 1048dedf PUSH 0xd001 */
        uint32_t v_ = 0xd001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048dee4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048dee4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048dee7u, 5u, 0xfffd7094e8ull, 0x0ull);
    {   /* 1048dee7 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048deecu);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x1048deecu);
    s3_instruction(c, 0x1048deecu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048deec MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048deefu, 6u, 0x1054cd1801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054cd18u));  /* 1048deef MOV dword ptr [ECX],0x1054cd18 */
    s3_instruction(c, 0x1048def5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048def5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048def8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048def8 MOV ESP,EBP */
    s3_instruction(c, 0x1048defau, 1u, 0x5dull, 0x0ull);
    {   /* 1048defa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048defbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048defb RET 0x4 */
}
void fn_1048f1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f1f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f1f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f1f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f1f1 MOV EBP,ESP */
    s3_instruction(c, 0x1048f1f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f1f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f1f5u, 5u, 0x10536de368ull, 0x0ull);
    {   /* 1048f1f5 PUSH 0x10536de3 */
        uint32_t v_ = 0x10536de3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f1fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f1fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f200u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f201u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f201 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f208u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f209u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048f209 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048f20cu, 2u, 0x6aull, 0x0ull);
    {   /* 1048f20c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f20eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048f20e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f211u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f212u, 2u, 0x16aull, 0x0ull);
    {   /* 1048f212 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f214u, 5u, 0xd00668ull, 0x0ull);
    {   /* 1048f214 PUSH 0xd006 */
        uint32_t v_ = 0xd006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f219u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f219 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f21cu, 5u, 0xfffd5d5fe8ull, 0x0ull);
    {   /* 1048f21c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f221u);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x1048f221u);
    s3_instruction(c, 0x1048f221u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048f221 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f228u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f228 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f22bu, 6u, 0x1054ceb801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054ceb8u));  /* 1048f22b MOV dword ptr [ECX],0x1054ceb8 */
    s3_instruction(c, 0x1048f231u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 1048f231 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f234u, 1u, 0x52ull, 0x0ull);
    {   /* 1048f234 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f235u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f235 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f238u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f238 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f23bu, 5u, 0x6170e8ull, 0x0ull);
    {   /* 1048f23b CALL 0x104953b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f240u);
        CALL_FN(104953b0);
    }
    s3_verify_return(c, 0x1048f240u);
    s3_instruction(c, 0x1048f240u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1048f240 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1048f244u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 1048f244 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1048f247u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f247 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f248u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f248 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f24bu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1048f24b ADD ECX,0x2c */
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
    s3_instruction(c, 0x1048f24eu, 5u, 0x615de8ull, 0x0ull);
    {   /* 1048f24e CALL 0x104953b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f253u);
        CALL_FN(104953b0);
    }
    s3_verify_return(c, 0x1048f253u);
    s3_instruction(c, 0x1048f253u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f253 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f25au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f25a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f25du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f25d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f260u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f260 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f267u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f267 MOV ESP,EBP */
    s3_instruction(c, 0x1048f269u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f269 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f26au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1048f26a RET 0xc */
}
void fn_1048f550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f550u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f551 MOV EBP,ESP */
    s3_instruction(c, 0x1048f553u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f553 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f554u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f554 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f557u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f557 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f55au, 5u, 0xfffd5ac1e8ull, 0x0ull);
    {   /* 1048f55a CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f55fu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048f55fu);
    s3_instruction(c, 0x1048f55fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f55f MOV ESP,EBP */
    s3_instruction(c, 0x1048f561u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f561 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f562u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048f562 RET */
}
void fn_1048f570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f570u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f571u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f571 MOV EBP,ESP */
    s3_instruction(c, 0x1048f573u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f574u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048f574 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048f577u, 2u, 0x6aull, 0x0ull);
    {   /* 1048f577 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f579u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048f579 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f57cu, 1u, 0x50ull, 0x0ull);
    {   /* 1048f57c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f57du, 2u, 0x16aull, 0x0ull);
    {   /* 1048f57d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f57fu, 5u, 0xd00768ull, 0x0ull);
    {   /* 1048f57f PUSH 0xd007 */
        uint32_t v_ = 0xd007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f584u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f584 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f587u, 5u, 0xfffd59f4e8ull, 0x0ull);
    {   /* 1048f587 CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f58cu);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x1048f58cu);
    s3_instruction(c, 0x1048f58cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f58c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f58fu, 6u, 0x1054cf0401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054cf04u));  /* 1048f58f MOV dword ptr [ECX],0x1054cf04 */
    s3_instruction(c, 0x1048f595u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f595 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f598u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048f598 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048f59bu, 3u, 0x284289ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[0]));  /* 1048f59b MOV dword ptr [EDX + 0x28],EAX */
    s3_instruction(c, 0x1048f59eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1048f59e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048f5a1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f5a1 MOV ESP,EBP */
    s3_instruction(c, 0x1048f5a3u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f5a3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f5a4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048f5a4 RET 0x8 */
}
void fn_1048f890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f890u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f891u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f891 MOV EBP,ESP */
    s3_instruction(c, 0x1048f893u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f893 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f895u, 5u, 0x10536e9868ull, 0x0ull);
    {   /* 1048f895 PUSH 0x10536e98 */
        uint32_t v_ = 0x10536e98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f89au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f89a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f8a0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f8a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f8a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f8a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f8a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048f8a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048f8acu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048f8ac MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f8b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f8b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f8b6u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f8b6 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f8b9u, 5u, 0xfff91db2e8ull, 0x0ull);
    {   /* 1048f8b9 CALL 0x10421670 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f8beu);
        CALL_FN(10421670);
    }
    s3_verify_return(c, 0x1048f8beu);
    s3_instruction(c, 0x1048f8beu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f8be MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f8c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f8c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f8c8u, 5u, 0xfffd5753e8ull, 0x0ull);
    {   /* 1048f8c8 CALL 0x10465020 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f8cdu);
        recomp_call(c, 0x10465020u);
    }
    s3_verify_return(c, 0x1048f8cdu);
    s3_instruction(c, 0x1048f8cdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f8cd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f8d0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f8d0 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f8d7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f8d7 MOV ESP,EBP */
    s3_instruction(c, 0x1048f8d9u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f8d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f8dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1048f8da RET */
}
void fn_1048f8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048f8e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1048f8e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048f8e1 MOV EBP,ESP */
    s3_instruction(c, 0x1048f8e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048f8e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8e5u, 5u, 0x10536eb868ull, 0x0ull);
    {   /* 1048f8e5 PUSH 0x10536eb8 */
        uint32_t v_ = 0x10536eb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048f8ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048f8f0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f8f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048f8f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048f8f8u, 1u, 0x51ull, 0x0ull);
    {   /* 1048f8f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1048f8f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1048f8fcu, 2u, 0x6aull, 0x0ull);
    {   /* 1048f8fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f8feu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048f8fe MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048f901u, 1u, 0x50ull, 0x0ull);
    {   /* 1048f901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f902u, 2u, 0x16aull, 0x0ull);
    {   /* 1048f902 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f904u, 5u, 0xd00868ull, 0x0ull);
    {   /* 1048f904 PUSH 0xd008 */
        uint32_t v_ = 0xd008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048f909u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f909 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f90cu, 5u, 0xfffd566fe8ull, 0x0ull);
    {   /* 1048f90c CALL 0x10464f80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f911u);
        recomp_call(c, 0x10464f80u);
    }
    s3_verify_return(c, 0x1048f911u);
    s3_instruction(c, 0x1048f911u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048f911 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048f918u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f918 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f91bu, 6u, 0x1054cf4c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1054cf4cu));  /* 1048f91b MOV dword ptr [ECX],0x1054cf4c */
    s3_instruction(c, 0x1048f921u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f921 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f924u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1048f924 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1048f927u, 5u, 0xfff91c54e8ull, 0x0ull);
    {   /* 1048f927 CALL 0x10421580 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048f92cu);
        recomp_call(c, 0x10421580u);
    }
    s3_verify_return(c, 0x1048f92cu);
    s3_instruction(c, 0x1048f92cu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048f92c MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048f933u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1048f933 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1048f936u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048f936 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048f939u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048f939 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048f940u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048f940 MOV ESP,EBP */
    s3_instruction(c, 0x1048f942u, 1u, 0x5dull, 0x0ull);
    {   /* 1048f942 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048f943u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048f943 RET 0x4 */
}
