#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1048ca90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048ca90u, 1u, 0x55ull, 0x0ull);
    {   /* 1048ca90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048ca91 MOV EBP,ESP */
    s3_instruction(c, 0x1048ca93u, 2u, 0xff6aull, 0x0ull);
    {   /* 1048ca93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca95u, 5u, 0x1053693868ull, 0x0ull);
    {   /* 1048ca95 PUSH 0x10536938 */
        uint32_t v_ = 0x10536938u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048ca9au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1048ca9a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1048caa0u, 1u, 0x50ull, 0x0ull);
    {   /* 1048caa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048caa1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1048caa1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1048caa8u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 1048caa8 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x1048caabu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 1048caab MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x1048caaeu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1048caae MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048cab1u, 1u, 0x50ull, 0x0ull);
    {   /* 1048cab1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cab2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cab2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cab5u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cab5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cab6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048cab6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048cab9u, 5u, 0xfffadef2e8ull, 0x0ull);
    {   /* 1048cab9 CALL 0x1043a9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cabeu);
        recomp_call(c, 0x1043a9b0u);
    }
    s3_verify_return(c, 0x1048cabeu);
    s3_instruction(c, 0x1048cabeu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1048cabe MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1048cac5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048cac5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048cac8u, 5u, 0xfff85a83e8ull, 0x0ull);
    {   /* 1048cac8 CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cacdu);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048cacdu);
    s3_instruction(c, 0x1048cacdu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048cacd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cacfu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1048caec; }  /* 1048cacf JNE 0x1048caec */
    s3_instruction(c, 0x1048cad1u, 7u, 0xd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0x0u));  /* 1048cad1 MOV dword ptr [EBP + -0x30],0x0 */
    s3_instruction(c, 0x1048cad8u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048cad8 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048cadfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048cadf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048cae2u, 5u, 0xfffadf99e8ull, 0x0ull);
    {   /* 1048cae2 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cae7u);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048cae7u);
    s3_instruction(c, 0x1048cae7u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 1048cae7 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1048caeau, 2u, 0x25ebull, 0x0ull);
    goto L_1048cb11;  /* 1048caea JMP 0x1048cb11 */
L_1048caec: ;
    s3_instruction(c, 0x1048caecu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048caec MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048caefu, 1u, 0x52ull, 0x0ull);
    {   /* 1048caef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048caf0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1048caf0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048caf3u, 1u, 0x50ull, 0x0ull);
    {   /* 1048caf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048caf4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 1048caf4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1048caf7u, 5u, 0x74e8ull, 0x0ull);
    {   /* 1048caf7 CALL 0x1048cb70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cafcu);
        CALL_FN(1048cb70);
    }
    s3_verify_return(c, 0x1048cafcu);
    s3_instruction(c, 0x1048cafcu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 1048cafc MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x1048caffu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1048caff MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1048cb06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1048cb06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1048cb09u, 5u, 0xfffadf72e8ull, 0x0ull);
    {   /* 1048cb09 CALL 0x1043aa80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cb0eu);
        recomp_call(c, 0x1043aa80u);
    }
    s3_verify_return(c, 0x1048cb0eu);
    s3_instruction(c, 0x1048cb0eu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 1048cb0e MOV EAX,dword ptr [EBP + -0x34] */
L_1048cb11: ;
    s3_instruction(c, 0x1048cb11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1048cb11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1048cb14u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1048cb14 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1048cb1bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cb1b MOV ESP,EBP */
    s3_instruction(c, 0x1048cb1du, 1u, 0x5dull, 0x0ull);
    {   /* 1048cb1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cb1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1048cb1e RET 0x4 */
}
void fn_1048cb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1048cb70u, 1u, 0x55ull, 0x0ull);
    {   /* 1048cb70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1048cb71 MOV EBP,ESP */
    s3_instruction(c, 0x1048cb73u, 1u, 0x51ull, 0x0ull);
    {   /* 1048cb73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb74u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1048cb74 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1048cb77u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1048cb77 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1048cb7au, 1u, 0x50ull, 0x0ull);
    {   /* 1048cb7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb7bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cb7b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cb7eu, 1u, 0x51ull, 0x0ull);
    {   /* 1048cb7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1048cb7fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cb7f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cb82u, 5u, 0xfffd8659e8ull, 0x0ull);
    {   /* 1048cb82 CALL 0x104651e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cb87u);
        recomp_call(c, 0x104651e0u);
    }
    s3_verify_return(c, 0x1048cb87u);
    s3_instruction(c, 0x1048cb87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cb87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cb8au, 5u, 0xffff2521e8ull, 0x0ull);
    {   /* 1048cb8a CALL 0x1047f0b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cb8fu);
        recomp_call(c, 0x1047f0b0u);
    }
    s3_verify_return(c, 0x1048cb8fu);
    s3_instruction(c, 0x1048cb8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1048cb8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1048cb91u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1048cbb8; }  /* 1048cb91 JE 0x1048cbb8 */
    s3_instruction(c, 0x1048cb93u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1048cb93 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cb96u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1048cb96 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1048cb98u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cb98 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cb9bu, 3u, 0x450ffull, 0x0ull);
    {   /* 1048cb9b CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x1048cb9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048cb9eu);
    s3_instruction(c, 0x1048cb9eu, 3u, 0xc8b60full, 0x0ull);
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 1048cb9e MOVZX ECX,AL */
    s3_instruction(c, 0x1048cba1u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cba1 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cba4u, 3u, 0x284a89ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[1]));  /* 1048cba4 MOV dword ptr [EDX + 0x28],ECX */
    s3_instruction(c, 0x1048cba7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1048cba7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cbaau, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1048cbaa MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1048cbacu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cbac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cbafu, 3u, 0xc52ffull, 0x0ull);
    {   /* 1048cbaf CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1048cbb2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1048cbb2u);
    s3_instruction(c, 0x1048cbb2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1048cbb2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1048cbb5u, 3u, 0x2c4189ull, 0x0ull);
    wr32((c->r[1] + 0x2cu), (uint32_t)(c->r[0]));  /* 1048cbb5 MOV dword ptr [ECX + 0x2c],EAX */
L_1048cbb8: ;
    s3_instruction(c, 0x1048cbb8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1048cbb8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1048cbbbu, 5u, 0xfff85990e8ull, 0x0ull);
    {   /* 1048cbbb CALL 0x10412550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1048cbc0u);
        recomp_call(c, 0x10412550u);
    }
    s3_verify_return(c, 0x1048cbc0u);
    s3_instruction(c, 0x1048cbc0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1048cbc0 MOV ESP,EBP */
    s3_instruction(c, 0x1048cbc2u, 1u, 0x5dull, 0x0ull);
    {   /* 1048cbc2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1048cbc3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1048cbc3 RET 0x8 */
}
