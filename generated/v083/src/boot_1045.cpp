#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10450080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10450080u, 1u, 0x55ull, 0x0ull);
    {   /* 10450080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450081u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10450081 MOV EBP,ESP */
    s3_instruction(c, 0x10450083u, 2u, 0xff6aull, 0x0ull);
    {   /* 10450083 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450085u, 5u, 0x1053008868ull, 0x0ull);
    {   /* 10450085 PUSH 0x10530088 */
        uint32_t v_ = 0x10530088u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045008au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045008a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10450090u, 1u, 0x50ull, 0x0ull);
    {   /* 10450090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450091u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10450091 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10450098u, 1u, 0x51ull, 0x0ull);
    {   /* 10450098 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10450099u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10450099 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045009cu, 5u, 0xd968ull, 0x0ull);
    {   /* 1045009c PUSH 0xd9 */
        uint32_t v_ = 0xd9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104500a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104500a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104500a4u, 5u, 0x8e7a7e8ull, 0x0ull);
    {   /* 104500a4 CALL 0x104de850 */
        c->r[4] -= 4; wr32(c->r[4], 0x104500a9u);
        CALL_FN(104de850);
    }
    s3_verify_return(c, 0x104500a9u);
    s3_instruction(c, 0x104500a9u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104500a9 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104500b0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104500b0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104500b3u, 6u, 0x1054806800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548068u));  /* 104500b3 MOV dword ptr [EAX],0x10548068 */
    s3_instruction(c, 0x104500b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104500b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104500bcu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 104500bc ADD ECX,0x3c */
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
    s3_instruction(c, 0x104500bfu, 5u, 0xfffd1c0ce8ull, 0x0ull);
    {   /* 104500bf CALL 0x10421cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104500c4u);
        CALL_FN(10421cd0);
    }
    s3_verify_return(c, 0x104500c4u);
    s3_instruction(c, 0x104500c4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104500c4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104500cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104500cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104500ceu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104500ce MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104500d1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104500d1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104500d8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104500d8 MOV ESP,EBP */
    s3_instruction(c, 0x104500dau, 1u, 0x5dull, 0x0ull);
    {   /* 104500da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104500dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104500db RET */
}
void fn_104502a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104502a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104502a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104502a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104502a1 MOV EBP,ESP */
    s3_instruction(c, 0x104502a3u, 1u, 0x5dull, 0x0ull);
    {   /* 104502a3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104502a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104502a4 RET */
}
void fn_104502b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104502b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104502b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104502b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104502b1 MOV EBP,ESP */
    s3_instruction(c, 0x104502b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104502b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104502b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104502b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104502b7u, 3u, 0xc458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xcu))) & 0xffu);  /* 104502b7 MOV AL,byte ptr [EBP + 0xc] */
    s3_instruction(c, 0x104502bau, 1u, 0x50ull, 0x0ull);
    {   /* 104502ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104502bbu, 2u, 0x16aull, 0x0ull);
    {   /* 104502bb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104502bdu, 5u, 0x656f68ull, 0x0ull);
    {   /* 104502bd PUSH 0x656f */
        uint32_t v_ = 0x656fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104502c2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104502c2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104502c5u, 5u, 0xfffeaf06e8ull, 0x0ull);
    {   /* 104502c5 CALL 0x1043b1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104502cau);
        CALL_FN(1043b1d0);
    }
    s3_verify_return(c, 0x104502cau);
    s3_instruction(c, 0x104502cau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104502ca MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104502cdu, 6u, 0x1054807801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x10548078u));  /* 104502cd MOV dword ptr [ECX],0x10548078 */
    s3_instruction(c, 0x104502d3u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104502d3 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104502d6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104502d6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104502d9u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 104502d9 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x104502dcu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104502dc MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104502dfu, 7u, 0xc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(0x0u));  /* 104502df MOV dword ptr [ECX + 0xc],0x0 */
    s3_instruction(c, 0x104502e6u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104502e6 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104502e9u, 7u, 0x11042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x1u));  /* 104502e9 MOV dword ptr [EDX + 0x10],0x1 */
    s3_instruction(c, 0x104502f0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104502f0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104502f3u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 104502f3 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104502f6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 104502f6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x104502f9u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104502f9 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104502fcu, 7u, 0x1842c7ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(0x0u));  /* 104502fc MOV dword ptr [EDX + 0x18],0x0 */
    s3_instruction(c, 0x10450303u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10450303 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10450306u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 10450306 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10450309u, 3u, 0x1c4889ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 10450309 MOV dword ptr [EAX + 0x1c],ECX */
    s3_instruction(c, 0x1045030cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045030c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045030fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045030f MOV ESP,EBP */
    s3_instruction(c, 0x10450311u, 1u, 0x5dull, 0x0ull);
    {   /* 10450311 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10450312u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 10450312 RET 0x10 */
}
void fn_104505d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104505d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104505d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104505d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104505d1 MOV EBP,ESP */
    s3_instruction(c, 0x104505d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104505d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104505d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104505d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104505d7u, 2u, 0x6aull, 0x0ull);
    {   /* 104505d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104505d9u, 2u, 0x6aull, 0x0ull);
    {   /* 104505d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104505dbu, 2u, 0x16aull, 0x0ull);
    {   /* 104505db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104505ddu, 5u, 0x100168ull, 0x0ull);
    {   /* 104505dd PUSH 0x1001 */
        uint32_t v_ = 0x1001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104505e2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104505e2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104505e5u, 5u, 0xfffffcc6e8ull, 0x0ull);
    {   /* 104505e5 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104505eau);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x104505eau);
    s3_instruction(c, 0x104505eau, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104505ea MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104505edu, 6u, 0x105480a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105480a8u));  /* 104505ed MOV dword ptr [EAX],0x105480a8 */
    s3_instruction(c, 0x104505f3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104505f3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104505f6u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104505f6 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104505f9u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 104505f9 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x104505fcu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104505fc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104505ffu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104505ff MOV ESP,EBP */
    s3_instruction(c, 0x10450601u, 1u, 0x5dull, 0x0ull);
    {   /* 10450601 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10450602u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10450602 RET 0x4 */
}
void fn_104515f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104515f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104515f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104515f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104515f1 MOV EBP,ESP */
    s3_instruction(c, 0x104515f3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104515f3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104515f5u, 5u, 0x105302e868ull, 0x0ull);
    {   /* 104515f5 PUSH 0x105302e8 */
        uint32_t v_ = 0x105302e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104515fau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104515fa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10451600u, 1u, 0x50ull, 0x0ull);
    {   /* 10451600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451601u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10451601 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10451608u, 1u, 0x51ull, 0x0ull);
    {   /* 10451608 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451609u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10451609 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045160cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045160c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045160eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045160e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451610u, 2u, 0x16aull, 0x0ull);
    {   /* 10451610 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451612u, 5u, 0x100668ull, 0x0ull);
    {   /* 10451612 PUSH 0x1006 */
        uint32_t v_ = 0x1006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451617u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10451617 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045161au, 5u, 0xffffec91e8ull, 0x0ull);
    {   /* 1045161a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045161fu);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x1045161fu);
    s3_instruction(c, 0x1045161fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045161f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10451626u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451626 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451629u, 6u, 0x1054819800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548198u));  /* 10451629 MOV dword ptr [EAX],0x10548198 */
    s3_instruction(c, 0x1045162fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045162f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451632u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10451632 ADD ECX,0x20 */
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
    s3_instruction(c, 0x10451635u, 5u, 0xfffcc426e8ull, 0x0ull);
    {   /* 10451635 CALL 0x1041da60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045163au);
        CALL_FN(1041da60);
    }
    s3_verify_return(c, 0x1045163au);
    s3_instruction(c, 0x1045163au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045163a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10451641u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451641 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451644u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10451644 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10451647u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10451647 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045164eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045164e MOV ESP,EBP */
    s3_instruction(c, 0x10451650u, 1u, 0x5dull, 0x0ull);
    {   /* 10451650 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10451651u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10451651 RET */
}
void fn_104516e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104516e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104516e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104516e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104516e1 MOV EBP,ESP */
    s3_instruction(c, 0x104516e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104516e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104516e5u, 5u, 0x1053033368ull, 0x0ull);
    {   /* 104516e5 PUSH 0x10530333 */
        uint32_t v_ = 0x10530333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104516eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104516ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104516f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104516f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104516f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104516f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104516f8u, 1u, 0x51ull, 0x0ull);
    {   /* 104516f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104516f9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104516f9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104516fcu, 2u, 0x6aull, 0x0ull);
    {   /* 104516fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104516feu, 2u, 0x6aull, 0x0ull);
    {   /* 104516fe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451700u, 2u, 0x16aull, 0x0ull);
    {   /* 10451700 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451702u, 5u, 0x100668ull, 0x0ull);
    {   /* 10451702 PUSH 0x1006 */
        uint32_t v_ = 0x1006u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451707u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10451707 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045170au, 5u, 0xffffeba1e8ull, 0x0ull);
    {   /* 1045170a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045170fu);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x1045170fu);
    s3_instruction(c, 0x1045170fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045170f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10451716u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451716 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451719u, 6u, 0x1054819800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548198u));  /* 10451719 MOV dword ptr [EAX],0x10548198 */
    s3_instruction(c, 0x1045171fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045171f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451722u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10451722 ADD ECX,0x20 */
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
    s3_instruction(c, 0x10451725u, 5u, 0xfffcc336e8ull, 0x0ull);
    {   /* 10451725 CALL 0x1041da60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045172au);
        CALL_FN(1041da60);
    }
    s3_verify_return(c, 0x1045172au);
    s3_instruction(c, 0x1045172au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1045172a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1045172eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1045172e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10451731u, 1u, 0x51ull, 0x0ull);
    {   /* 10451731 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451732u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10451732 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451735u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10451735 ADD ECX,0x20 */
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
    s3_instruction(c, 0x10451738u, 5u, 0x23e8ull, 0x0ull);
    {   /* 10451738 CALL 0x10451760 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045173du);
        CALL_FN(10451760);
    }
    s3_verify_return(c, 0x1045173du);
    s3_instruction(c, 0x1045173du, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045173d MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10451744u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451744 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451747u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10451747 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045174au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045174a MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10451751u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10451751 MOV ESP,EBP */
    s3_instruction(c, 0x10451753u, 1u, 0x5dull, 0x0ull);
    {   /* 10451753 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10451754u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10451754 RET 0x4 */
}
void fn_10451760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10451760u, 1u, 0x55ull, 0x0ull);
    {   /* 10451760 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451761u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10451761 MOV EBP,ESP */
    s3_instruction(c, 0x10451763u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10451763 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10451766u, 1u, 0x56ull, 0x0ull);
    {   /* 10451766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10451767u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10451767 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1045176au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1045176a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045176du, 1u, 0x50ull, 0x0ull);
    {   /* 1045176d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045176eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1045176e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10451771u, 5u, 0xfffe9afae8ull, 0x0ull);
    {   /* 10451771 CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10451776u);
        CALL_FN(1043b270);
    }
    s3_verify_return(c, 0x10451776u);
    s3_instruction(c, 0x10451776u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10451776 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10451779u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10451779 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045177cu, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 1045177c MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1045177fu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 1045177f MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x10451782u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10451782 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10451789u, 2u, 0x9ebull, 0x0ull);
    goto L_10451794;  /* 10451789 JMP 0x10451794 */
L_1045178b: ;
    s3_instruction(c, 0x1045178bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045178b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045178eu, 3u, 0x1c183ull, 0x0ull);
    {   /* 1045178e ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10451791u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10451791 MOV dword ptr [EBP + -0x4],ECX */
L_10451794: ;
    s3_instruction(c, 0x10451794u, 7u, 0x1000fc7d81ull, 0x0ull);
    {   /* 10451794 CMP dword ptr [EBP + -0x4],0x1000 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1045179bu, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_104517b5; }  /* 1045179b JAE 0x104517b5 */
    s3_instruction(c, 0x1045179du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045179d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104517a0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104517a0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104517a3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104517a3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104517a6u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 104517a6 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104517a9u, 5u, 0xc4e4c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[6] + c->r[1] * 2u + 0xcu))) & 0xffffu);  /* 104517a9 MOV CX,word ptr [ESI + ECX*0x2 + 0xc] */
    s3_instruction(c, 0x104517aeu, 5u, 0xc504c8966ull, 0x0ull);
    wr16((c->r[0] + c->r[2] * 2u + 0xcu), (uint16_t)((uint16_t)c->r[1]));  /* 104517ae MOV word ptr [EAX + EDX*0x2 + 0xc],CX */
    s3_instruction(c, 0x104517b3u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1045178b;  /* 104517b3 JMP 0x1045178b */
L_104517b5: ;
    s3_instruction(c, 0x104517b5u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104517b5 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104517b8u, 1u, 0x5eull, 0x0ull);
    {   /* 104517b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104517b9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104517b9 MOV ESP,EBP */
    s3_instruction(c, 0x104517bbu, 1u, 0x5dull, 0x0ull);
    {   /* 104517bb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104517bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104517bc RET 0x4 */
}
void fn_104519d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104519d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104519d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104519d1 MOV EBP,ESP */
    s3_instruction(c, 0x104519d3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104519d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519d5u, 5u, 0x1053038868ull, 0x0ull);
    {   /* 104519d5 PUSH 0x10530388 */
        uint32_t v_ = 0x10530388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519dau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104519da MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104519e0u, 1u, 0x50ull, 0x0ull);
    {   /* 104519e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519e1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104519e1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104519e8u, 1u, 0x51ull, 0x0ull);
    {   /* 104519e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519e9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104519e9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104519ecu, 2u, 0x6aull, 0x0ull);
    {   /* 104519ec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519eeu, 2u, 0x6aull, 0x0ull);
    {   /* 104519ee PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519f0u, 2u, 0x16aull, 0x0ull);
    {   /* 104519f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519f2u, 5u, 0x100768ull, 0x0ull);
    {   /* 104519f2 PUSH 0x1007 */
        uint32_t v_ = 0x1007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104519f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104519f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104519fau, 5u, 0xffffe8b1e8ull, 0x0ull);
    {   /* 104519fa CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104519ffu);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x104519ffu);
    s3_instruction(c, 0x104519ffu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104519ff MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10451a06u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451a06 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451a09u, 6u, 0x105481c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105481c8u));  /* 10451a09 MOV dword ptr [EAX],0x105481c8 */
    s3_instruction(c, 0x10451a0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10451a0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451a12u, 3u, 0x20c183ull, 0x0ull);
    {   /* 10451a12 ADD ECX,0x20 */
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
    s3_instruction(c, 0x10451a15u, 5u, 0xfffcc046e8ull, 0x0ull);
    {   /* 10451a15 CALL 0x1041da60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10451a1au);
        CALL_FN(1041da60);
    }
    s3_verify_return(c, 0x10451a1au);
    s3_instruction(c, 0x10451a1au, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10451a1a MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10451a21u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10451a21 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10451a24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10451a24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10451a27u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10451a27 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10451a2eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10451a2e MOV ESP,EBP */
    s3_instruction(c, 0x10451a30u, 1u, 0x5dull, 0x0ull);
    {   /* 10451a30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10451a31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10451a31 RET */
}
void fn_10453ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10453ca0u, 1u, 0x55ull, 0x0ull);
    {   /* 10453ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453ca1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10453ca1 MOV EBP,ESP */
    s3_instruction(c, 0x10453ca3u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10453ca3 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10453ca6u, 1u, 0x56ull, 0x0ull);
    {   /* 10453ca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453ca7u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10453ca7 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10453caau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10453caa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453cadu, 1u, 0x50ull, 0x0ull);
    {   /* 10453cad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453caeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10453cae MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453cb1u, 5u, 0xfffe75bae8ull, 0x0ull);
    {   /* 10453cb1 CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10453cb6u);
        CALL_FN(1043b270);
    }
    s3_verify_return(c, 0x10453cb6u);
    s3_instruction(c, 0x10453cb6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10453cb6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453cb9u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 10453cb9 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10453cbcu, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 10453cbc MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10453cbfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10453cbf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453cc2u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 10453cc2 MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10453cc5u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 10453cc5 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x10453cc8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10453cc8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453ccbu, 3u, 0x10c283ull, 0x0ull);
    {   /* 10453ccb ADD EDX,0x10 */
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
    s3_instruction(c, 0x10453cceu, 1u, 0x52ull, 0x0ull);
    {   /* 10453cce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10453ccfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10453ccf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453cd2u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10453cd2 ADD ECX,0x10 */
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
    s3_instruction(c, 0x10453cd5u, 5u, 0xfffb2ad6e8ull, 0x0ull);
    {   /* 10453cd5 CALL 0x104067b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10453cdau);
        CALL_FN(104067b0);
    }
    s3_verify_return(c, 0x10453cdau);
    s3_instruction(c, 0x10453cdau, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10453cda MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10453ce1u, 2u, 0x9ebull, 0x0ull);
    goto L_10453cec;  /* 10453ce1 JMP 0x10453cec */
L_10453ce3: ;
    s3_instruction(c, 0x10453ce3u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10453ce3 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10453ce6u, 3u, 0x1c083ull, 0x0ull);
    {   /* 10453ce6 ADD EAX,0x1 */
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
    s3_instruction(c, 0x10453ce9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10453ce9 MOV dword ptr [EBP + -0x4],EAX */
L_10453cec: ;
    s3_instruction(c, 0x10453cecu, 4u, 0x40fc7d83ull, 0x0ull);
    {   /* 10453cec CMP dword ptr [EBP + -0x4],0x40 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10453cf0u, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10453d0a; }  /* 10453cf0 JAE 0x10453d0a */
    s3_instruction(c, 0x10453cf2u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10453cf2 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10453cf5u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10453cf5 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453cf8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10453cf8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10453cfbu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10453cfb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453cfeu, 5u, 0x1846448b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0] * 2u + 0x18u))) & 0xffffu);  /* 10453cfe MOV AX,word ptr [ESI + EAX*0x2 + 0x18] */
    s3_instruction(c, 0x10453d03u, 5u, 0x184a448966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u + 0x18u), (uint16_t)((uint16_t)c->r[0]));  /* 10453d03 MOV word ptr [EDX + ECX*0x2 + 0x18],AX */
    s3_instruction(c, 0x10453d08u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10453ce3;  /* 10453d08 JMP 0x10453ce3 */
L_10453d0a: ;
    s3_instruction(c, 0x10453d0au, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 10453d0a MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x10453d11u, 2u, 0x9ebull, 0x0ull);
    goto L_10453d1c;  /* 10453d11 JMP 0x10453d1c */
L_10453d13: ;
    s3_instruction(c, 0x10453d13u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10453d13 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10453d16u, 3u, 0x1c183ull, 0x0ull);
    {   /* 10453d16 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10453d19u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10453d19 MOV dword ptr [EBP + -0x8],ECX */
L_10453d1c: ;
    s3_instruction(c, 0x10453d1cu, 7u, 0x100f87d81ull, 0x0ull);
    {   /* 10453d1c CMP dword ptr [EBP + -0x8],0x100 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10453d23u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10453d43; }  /* 10453d23 JAE 0x10453d43 */
    s3_instruction(c, 0x10453d25u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10453d25 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10453d28u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10453d28 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453d2bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10453d2b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10453d2eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10453d2e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453d31u, 8u, 0x984e8c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[6] + c->r[1] * 2u + 0x98u))) & 0xffffu);  /* 10453d31 MOV CX,word ptr [ESI + ECX*0x2 + 0x98] */
    s3_instruction(c, 0x10453d39u, 8u, 0x98508c8966ull, 0x0ull);
    wr16((c->r[0] + c->r[2] * 2u + 0x98u), (uint16_t)((uint16_t)c->r[1]));  /* 10453d39 MOV word ptr [EAX + EDX*0x2 + 0x98],CX */
    s3_instruction(c, 0x10453d41u, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10453d13;  /* 10453d41 JMP 0x10453d13 */
L_10453d43: ;
    s3_instruction(c, 0x10453d43u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10453d43 MOV dword ptr [EBP + -0xc],0x0 */
    s3_instruction(c, 0x10453d4au, 2u, 0x9ebull, 0x0ull);
    goto L_10453d55;  /* 10453d4a JMP 0x10453d55 */
L_10453d4c: ;
    s3_instruction(c, 0x10453d4cu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10453d4c MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10453d4fu, 3u, 0x1c283ull, 0x0ull);
    {   /* 10453d4f ADD EDX,0x1 */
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
    s3_instruction(c, 0x10453d52u, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 10453d52 MOV dword ptr [EBP + -0xc],EDX */
L_10453d55: ;
    s3_instruction(c, 0x10453d55u, 7u, 0x100f47d81ull, 0x0ull);
    {   /* 10453d55 CMP dword ptr [EBP + -0xc],0x100 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10453d5cu, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10453d7c; }  /* 10453d5c JAE 0x10453d7c */
    s3_instruction(c, 0x10453d5eu, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10453d5e MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10453d61u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10453d61 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453d64u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10453d64 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10453d67u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10453d67 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453d6au, 8u, 0x29856948b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + c->r[2] * 2u + 0x298u))) & 0xffffu);  /* 10453d6a MOV DX,word ptr [ESI + EDX*0x2 + 0x298] */
    s3_instruction(c, 0x10453d72u, 8u, 0x29841948966ull, 0x0ull);
    wr16((c->r[1] + c->r[0] * 2u + 0x298u), (uint16_t)((uint16_t)c->r[2]));  /* 10453d72 MOV word ptr [ECX + EAX*0x2 + 0x298],DX */
    s3_instruction(c, 0x10453d7au, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10453d4c;  /* 10453d7a JMP 0x10453d4c */
L_10453d7c: ;
    s3_instruction(c, 0x10453d7cu, 7u, 0xf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 10453d7c MOV dword ptr [EBP + -0x10],0x0 */
    s3_instruction(c, 0x10453d83u, 2u, 0x9ebull, 0x0ull);
    goto L_10453d8e;  /* 10453d83 JMP 0x10453d8e */
L_10453d85: ;
    s3_instruction(c, 0x10453d85u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453d85 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453d88u, 3u, 0x1c083ull, 0x0ull);
    {   /* 10453d88 ADD EAX,0x1 */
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
    s3_instruction(c, 0x10453d8bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 10453d8b MOV dword ptr [EBP + -0x10],EAX */
L_10453d8e: ;
    s3_instruction(c, 0x10453d8eu, 7u, 0x400f07d81ull, 0x0ull);
    {   /* 10453d8e CMP dword ptr [EBP + -0x10],0x400 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x400u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10453d95u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10453db5; }  /* 10453d95 JAE 0x10453db5 */
    s3_instruction(c, 0x10453d97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10453d97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453d9au, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 10453d9a MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453d9du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10453d9d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10453da0u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10453da0 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453da3u, 8u, 0x49846848b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0] * 2u + 0x498u))) & 0xffffu);  /* 10453da3 MOV AX,word ptr [ESI + EAX*0x2 + 0x498] */
    s3_instruction(c, 0x10453dabu, 8u, 0x4984a848966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u + 0x498u), (uint16_t)((uint16_t)c->r[0]));  /* 10453dab MOV word ptr [EDX + ECX*0x2 + 0x498],AX */
    s3_instruction(c, 0x10453db3u, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10453d85;  /* 10453db3 JMP 0x10453d85 */
L_10453db5: ;
    s3_instruction(c, 0x10453db5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10453db5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453db8u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10453db8 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10453dbbu, 6u, 0xc98828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xc98u));  /* 10453dbb MOV EAX,dword ptr [EDX + 0xc98] */
    s3_instruction(c, 0x10453dc1u, 6u, 0xc988189ull, 0x0ull);
    wr32((c->r[1] + 0xc98u), (uint32_t)(c->r[0]));  /* 10453dc1 MOV dword ptr [ECX + 0xc98],EAX */
    s3_instruction(c, 0x10453dc7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10453dc7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10453dcau, 1u, 0x5eull, 0x0ull);
    {   /* 10453dca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10453dcbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10453dcb MOV ESP,EBP */
    s3_instruction(c, 0x10453dcdu, 1u, 0x5dull, 0x0ull);
    {   /* 10453dcd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10453dceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10453dce RET 0x4 */
}
void fn_10454920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10454920u, 1u, 0x55ull, 0x0ull);
    {   /* 10454920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10454921 MOV EBP,ESP */
    s3_instruction(c, 0x10454923u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10454923 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10454926u, 1u, 0x56ull, 0x0ull);
    {   /* 10454926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454927u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10454927 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045492au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1045492a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045492du, 1u, 0x50ull, 0x0ull);
    {   /* 1045492d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045492eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045492e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454931u, 5u, 0xfffe693ae8ull, 0x0ull);
    {   /* 10454931 CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10454936u);
        CALL_FN(1043b270);
    }
    s3_verify_return(c, 0x10454936u);
    s3_instruction(c, 0x10454936u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10454936 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454939u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10454939 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045493cu, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 1045493c MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1045493fu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 1045493f MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x10454942u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10454942 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454945u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10454945 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10454948u, 3u, 0xc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 10454948 MOV EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x1045494bu, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 1045494b MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x1045494eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045494e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454951u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10454951 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10454954u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 10454954 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10454957u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 10454957 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x1045495au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1045495a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045495du, 3u, 0x14c183ull, 0x0ull);
    {   /* 1045495d ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x10454960u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10454960 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454963u, 3u, 0x14c283ull, 0x0ull);
    {   /* 10454963 ADD EDX,0x14 */
        uint32_t a_ = c->r[2], b_ = 0x14u;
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
    s3_instruction(c, 0x10454966u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10454966 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10454968u, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 10454968 MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x1045496au, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 1045496a MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1045496du, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1045496d MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10454970u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10454970 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10454973u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10454973 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10454976u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 10454976 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10454979u, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 10454979 MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x1045497cu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1045497c MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045497fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1045497f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10454982u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 10454982 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x10454985u, 3u, 0x244a89ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[1]));  /* 10454985 MOV dword ptr [EDX + 0x24],ECX */
    s3_instruction(c, 0x10454988u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10454988 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045498bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1045498b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045498eu, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 1045498e MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x10454991u, 3u, 0x284a89ull, 0x0ull);
    wr32((c->r[2] + 0x28u), (uint32_t)(c->r[1]));  /* 10454991 MOV dword ptr [EDX + 0x28],ECX */
    s3_instruction(c, 0x10454994u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10454994 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045499bu, 2u, 0x9ebull, 0x0ull);
    goto L_104549a6;  /* 1045499b JMP 0x104549a6 */
L_1045499d: ;
    s3_instruction(c, 0x1045499du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045499d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104549a0u, 3u, 0x1c283ull, 0x0ull);
    {   /* 104549a0 ADD EDX,0x1 */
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
    s3_instruction(c, 0x104549a3u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 104549a3 MOV dword ptr [EBP + -0x4],EDX */
L_104549a6: ;
    s3_instruction(c, 0x104549a6u, 7u, 0x400fc7d81ull, 0x0ull);
    {   /* 104549a6 CMP dword ptr [EBP + -0x4],0x400 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x400u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104549adu, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_104549c7; }  /* 104549ad JAE 0x104549c7 */
    s3_instruction(c, 0x104549afu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104549af MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104549b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104549b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104549b5u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104549b5 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104549b8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 104549b8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104549bbu, 5u, 0x2c56548b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + c->r[2] * 2u + 0x2cu))) & 0xffffu);  /* 104549bb MOV DX,word ptr [ESI + EDX*0x2 + 0x2c] */
    s3_instruction(c, 0x104549c0u, 5u, 0x2c41548966ull, 0x0ull);
    wr16((c->r[1] + c->r[0] * 2u + 0x2cu), (uint16_t)((uint16_t)c->r[2]));  /* 104549c0 MOV word ptr [ECX + EAX*0x2 + 0x2c],DX */
    s3_instruction(c, 0x104549c5u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1045499d;  /* 104549c5 JMP 0x1045499d */
L_104549c7: ;
    s3_instruction(c, 0x104549c7u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 104549c7 MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x104549ceu, 2u, 0x9ebull, 0x0ull);
    goto L_104549d9;  /* 104549ce JMP 0x104549d9 */
L_104549d0: ;
    s3_instruction(c, 0x104549d0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104549d0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104549d3u, 3u, 0x1c083ull, 0x0ull);
    {   /* 104549d3 ADD EAX,0x1 */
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
    s3_instruction(c, 0x104549d6u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 104549d6 MOV dword ptr [EBP + -0x8],EAX */
L_104549d9: ;
    s3_instruction(c, 0x104549d9u, 7u, 0x100f87d81ull, 0x0ull);
    {   /* 104549d9 CMP dword ptr [EBP + -0x8],0x100 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104549e0u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10454a00; }  /* 104549e0 JAE 0x10454a00 */
    s3_instruction(c, 0x104549e2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104549e2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104549e5u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104549e5 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104549e8u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 104549e8 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104549ebu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 104549eb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104549eeu, 8u, 0x82c46848b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0] * 2u + 0x82cu))) & 0xffffu);  /* 104549ee MOV AX,word ptr [ESI + EAX*0x2 + 0x82c] */
    s3_instruction(c, 0x104549f6u, 8u, 0x82c4a848966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u + 0x82cu), (uint16_t)((uint16_t)c->r[0]));  /* 104549f6 MOV word ptr [EDX + ECX*0x2 + 0x82c],AX */
    s3_instruction(c, 0x104549feu, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104549d0;  /* 104549fe JMP 0x104549d0 */
L_10454a00: ;
    s3_instruction(c, 0x10454a00u, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10454a00 MOV dword ptr [EBP + -0xc],0x0 */
    s3_instruction(c, 0x10454a07u, 2u, 0x9ebull, 0x0ull);
    goto L_10454a12;  /* 10454a07 JMP 0x10454a12 */
L_10454a09: ;
    s3_instruction(c, 0x10454a09u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10454a09 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10454a0cu, 3u, 0x1c183ull, 0x0ull);
    {   /* 10454a0c ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10454a0fu, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10454a0f MOV dword ptr [EBP + -0xc],ECX */
L_10454a12: ;
    s3_instruction(c, 0x10454a12u, 7u, 0x100f47d81ull, 0x0ull);
    {   /* 10454a12 CMP dword ptr [EBP + -0xc],0x100 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10454a19u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10454a39; }  /* 10454a19 JAE 0x10454a39 */
    s3_instruction(c, 0x10454a1bu, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10454a1b MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10454a1eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10454a1e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454a21u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10454a21 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10454a24u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10454a24 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10454a27u, 8u, 0xa2c4e8c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[6] + c->r[1] * 2u + 0xa2cu))) & 0xffffu);  /* 10454a27 MOV CX,word ptr [ESI + ECX*0x2 + 0xa2c] */
    s3_instruction(c, 0x10454a2fu, 8u, 0xa2c508c8966ull, 0x0ull);
    wr16((c->r[0] + c->r[2] * 2u + 0xa2cu), (uint16_t)((uint16_t)c->r[1]));  /* 10454a2f MOV word ptr [EAX + EDX*0x2 + 0xa2c],CX */
    s3_instruction(c, 0x10454a37u, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10454a09;  /* 10454a37 JMP 0x10454a09 */
L_10454a39: ;
    s3_instruction(c, 0x10454a39u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10454a39 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10454a3cu, 6u, 0xc2cc281ull, 0x0ull);
    {   /* 10454a3c ADD EDX,0xc2c */
        uint32_t a_ = c->r[2], b_ = 0xc2cu;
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
    s3_instruction(c, 0x10454a42u, 1u, 0x52ull, 0x0ull);
    {   /* 10454a42 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454a43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10454a43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454a46u, 6u, 0xc2cc181ull, 0x0ull);
    {   /* 10454a46 ADD ECX,0xc2c */
        uint32_t a_ = c->r[1], b_ = 0xc2cu;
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
    s3_instruction(c, 0x10454a4cu, 5u, 0xfffd4b3fe8ull, 0x0ull);
    {   /* 10454a4c CALL 0x10429590 */
        c->r[4] -= 4; wr32(c->r[4], 0x10454a51u);
        CALL_FN(10429590);
    }
    s3_verify_return(c, 0x10454a51u);
    s3_instruction(c, 0x10454a51u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10454a51 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10454a54u, 5u, 0xcbc05ull, 0x0ull);
    {   /* 10454a54 ADD EAX,0xcbc */
        uint32_t a_ = c->r[0], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10454a59u, 1u, 0x50ull, 0x0ull);
    {   /* 10454a59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454a5au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10454a5a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454a5du, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 10454a5d ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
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
    s3_instruction(c, 0x10454a63u, 5u, 0xdc28e8ull, 0x0ull);
    {   /* 10454a63 CALL 0x10462690 */
        c->r[4] -= 4; wr32(c->r[4], 0x10454a68u);
        CALL_FN(10462690);
    }
    s3_verify_return(c, 0x10454a68u);
    s3_instruction(c, 0x10454a68u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10454a68 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10454a6bu, 1u, 0x5eull, 0x0ull);
    {   /* 10454a6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10454a6cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10454a6c MOV ESP,EBP */
    s3_instruction(c, 0x10454a6eu, 1u, 0x5dull, 0x0ull);
    {   /* 10454a6e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10454a6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10454a6f RET 0x4 */
}
void fn_10454d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10454d20u, 1u, 0x55ull, 0x0ull);
    {   /* 10454d20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454d21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10454d21 MOV EBP,ESP */
    s3_instruction(c, 0x10454d23u, 1u, 0x51ull, 0x0ull);
    {   /* 10454d23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454d24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10454d24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10454d27u, 2u, 0x6aull, 0x0ull);
    {   /* 10454d27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454d29u, 2u, 0x6aull, 0x0ull);
    {   /* 10454d29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454d2bu, 2u, 0x16aull, 0x0ull);
    {   /* 10454d2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454d2du, 5u, 0x101768ull, 0x0ull);
    {   /* 10454d2d PUSH 0x1017 */
        uint32_t v_ = 0x1017u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10454d32u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10454d32 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454d35u, 5u, 0xffffb576e8ull, 0x0ull);
    {   /* 10454d35 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10454d3au);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x10454d3au);
    s3_instruction(c, 0x10454d3au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10454d3a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454d3du, 6u, 0x1054840800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548408u));  /* 10454d3d MOV dword ptr [EAX],0x10548408 */
    s3_instruction(c, 0x10454d43u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10454d43 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454d46u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10454d46 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10454d49u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10454d49 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x10454d4cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10454d4c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10454d4fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10454d4f MOV ESP,EBP */
    s3_instruction(c, 0x10454d51u, 1u, 0x5dull, 0x0ull);
    {   /* 10454d51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10454d52u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10454d52 RET 0x4 */
}
void fn_10455000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10455000u, 1u, 0x55ull, 0x0ull);
    {   /* 10455000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455001u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10455001 MOV EBP,ESP */
    s3_instruction(c, 0x10455003u, 1u, 0x51ull, 0x0ull);
    {   /* 10455003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455004u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10455004 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10455007u, 2u, 0x6aull, 0x0ull);
    {   /* 10455007 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455009u, 2u, 0x6aull, 0x0ull);
    {   /* 10455009 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045500bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045500b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045500du, 5u, 0x101868ull, 0x0ull);
    {   /* 1045500d PUSH 0x1018 */
        uint32_t v_ = 0x1018u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10455012u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10455012 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455015u, 5u, 0xffffb296e8ull, 0x0ull);
    {   /* 10455015 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045501au);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x1045501au);
    s3_instruction(c, 0x1045501au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045501a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045501du, 6u, 0x1054843800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548438u));  /* 1045501d MOV dword ptr [EAX],0x10548438 */
    s3_instruction(c, 0x10455023u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10455023 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10455026u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10455026 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10455029u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10455029 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x1045502cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045502c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045502fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045502f MOV ESP,EBP */
    s3_instruction(c, 0x10455031u, 1u, 0x5dull, 0x0ull);
    {   /* 10455031 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10455032u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10455032 RET 0x4 */
}
void fn_10456390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10456390u, 1u, 0x55ull, 0x0ull);
    {   /* 10456390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10456391 MOV EBP,ESP */
    s3_instruction(c, 0x10456393u, 2u, 0xff6aull, 0x0ull);
    {   /* 10456393 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456395u, 5u, 0x10530cf368ull, 0x0ull);
    {   /* 10456395 PUSH 0x10530cf3 */
        uint32_t v_ = 0x10530cf3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045639au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045639a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104563a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104563a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104563a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104563a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104563a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104563a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104563a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104563a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104563acu, 2u, 0x6aull, 0x0ull);
    {   /* 104563ac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104563aeu, 2u, 0x6aull, 0x0ull);
    {   /* 104563ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104563b0u, 2u, 0x16aull, 0x0ull);
    {   /* 104563b0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104563b2u, 5u, 0x900168ull, 0x0ull);
    {   /* 104563b2 PUSH 0x9001 */
        uint32_t v_ = 0x9001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104563b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104563b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104563bau, 5u, 0xffff9ef1e8ull, 0x0ull);
    {   /* 104563ba CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104563bfu);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x104563bfu);
    s3_instruction(c, 0x104563bfu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104563bf MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104563c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104563c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104563c9u, 6u, 0x1054852800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548528u));  /* 104563c9 MOV dword ptr [EAX],0x10548528 */
    s3_instruction(c, 0x104563cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104563cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104563d2u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104563d2 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104563d5u, 5u, 0xfffc6a56e8ull, 0x0ull);
    {   /* 104563d5 CALL 0x1041ce30 */
        c->r[4] -= 4; wr32(c->r[4], 0x104563dau);
        CALL_FN(1041ce30);
    }
    s3_verify_return(c, 0x104563dau);
    s3_instruction(c, 0x104563dau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104563da MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104563deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104563de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104563e1u, 6u, 0xbe0c181ull, 0x0ull);
    {   /* 104563e1 ADD ECX,0xbe0 */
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
    s3_instruction(c, 0x104563e7u, 5u, 0xfffc55c4e8ull, 0x0ull);
    {   /* 104563e7 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104563ecu);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x104563ecu);
    s3_instruction(c, 0x104563ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104563ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104563efu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104563ef MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104563f2u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 104563f2 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x104563f5u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104563f5 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104563fcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104563fc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104563ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104563ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10456402u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10456402 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10456409u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10456409 MOV ESP,EBP */
    s3_instruction(c, 0x1045640bu, 1u, 0x5dull, 0x0ull);
    {   /* 1045640b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045640cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1045640c RET 0x4 */
}
void fn_10456ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10456ac0u, 1u, 0x55ull, 0x0ull);
    {   /* 10456ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ac1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10456ac1 MOV EBP,ESP */
    s3_instruction(c, 0x10456ac3u, 2u, 0xff6aull, 0x0ull);
    {   /* 10456ac3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ac5u, 5u, 0x10530dc368ull, 0x0ull);
    {   /* 10456ac5 PUSH 0x10530dc3 */
        uint32_t v_ = 0x10530dc3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456acau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10456aca MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10456ad0u, 1u, 0x50ull, 0x0ull);
    {   /* 10456ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ad1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10456ad1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10456ad8u, 1u, 0x51ull, 0x0ull);
    {   /* 10456ad8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ad9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10456ad9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10456adcu, 2u, 0x6aull, 0x0ull);
    {   /* 10456adc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456adeu, 2u, 0x6aull, 0x0ull);
    {   /* 10456ade PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ae0u, 2u, 0x16aull, 0x0ull);
    {   /* 10456ae0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ae2u, 5u, 0x900768ull, 0x0ull);
    {   /* 10456ae2 PUSH 0x9007 */
        uint32_t v_ = 0x9007u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456ae7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456ae7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456aeau, 5u, 0xffff97c1e8ull, 0x0ull);
    {   /* 10456aea CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10456aefu);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x10456aefu);
    s3_instruction(c, 0x10456aefu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10456aef MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10456af6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456af6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456af9u, 6u, 0x1054855800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548558u));  /* 10456af9 MOV dword ptr [EAX],0x10548558 */
    s3_instruction(c, 0x10456affu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456aff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456b02u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10456b02 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10456b05u, 5u, 0xfffc59e6e8ull, 0x0ull);
    {   /* 10456b05 CALL 0x1041c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10456b0au);
        CALL_FN(1041c4f0);
    }
    s3_verify_return(c, 0x10456b0au);
    s3_instruction(c, 0x10456b0au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10456b0a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10456b0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456b0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456b11u, 6u, 0x978c181ull, 0x0ull);
    {   /* 10456b11 ADD ECX,0x978 */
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
    s3_instruction(c, 0x10456b17u, 5u, 0xfffc4e94e8ull, 0x0ull);
    {   /* 10456b17 CALL 0x1041b9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10456b1cu);
        CALL_FN(1041b9b0);
    }
    s3_verify_return(c, 0x10456b1cu);
    s3_instruction(c, 0x10456b1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456b1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456b1fu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10456b1f MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456b22u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 10456b22 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x10456b25u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10456b25 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10456b2cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456b2c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456b2fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10456b2f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10456b32u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10456b32 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10456b39u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10456b39 MOV ESP,EBP */
    s3_instruction(c, 0x10456b3bu, 1u, 0x5dull, 0x0ull);
    {   /* 10456b3b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10456b3cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10456b3c RET 0x4 */
}
void fn_10456bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10456bf0u, 1u, 0x55ull, 0x0ull);
    {   /* 10456bf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456bf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10456bf1 MOV EBP,ESP */
    s3_instruction(c, 0x10456bf3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10456bf3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10456bf6u, 1u, 0x56ull, 0x0ull);
    {   /* 10456bf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456bf7u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10456bf7 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10456bfau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10456bfa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 10456bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456bfeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456bfe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456c01u, 5u, 0xfffe466ae8ull, 0x0ull);
    {   /* 10456c01 CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10456c06u);
        CALL_FN(1043b270);
    }
    s3_verify_return(c, 0x10456c06u);
    s3_instruction(c, 0x10456c06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456c06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456c09u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10456c09 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456c0cu, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 10456c0c MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x10456c0fu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 10456c0f MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x10456c12u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456c12 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456c15u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10456c15 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456c18u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 10456c18 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10456c1bu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 10456c1b MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x10456c1eu, 3u, 0x14528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 10456c1e MOV EDX,dword ptr [EDX + 0x14] */
    s3_instruction(c, 0x10456c21u, 3u, 0x145189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[2]));  /* 10456c21 MOV dword ptr [ECX + 0x14],EDX */
    s3_instruction(c, 0x10456c24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456c24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456c27u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10456c27 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456c2au, 3u, 0x18518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 10456c2a MOV EDX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x10456c2du, 3u, 0x185089ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 10456c2d MOV dword ptr [EAX + 0x18],EDX */
    s3_instruction(c, 0x10456c30u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456c30 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456c33u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10456c33 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456c36u, 3u, 0x1c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x1cu));  /* 10456c36 MOV EDX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x10456c39u, 3u, 0x1c5089ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 10456c39 MOV dword ptr [EAX + 0x1c],EDX */
    s3_instruction(c, 0x10456c3cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10456c3c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10456c43u, 2u, 0x9ebull, 0x0ull);
    goto L_10456c4e;  /* 10456c43 JMP 0x10456c4e */
L_10456c45: ;
    s3_instruction(c, 0x10456c45u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10456c45 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10456c48u, 3u, 0x1c083ull, 0x0ull);
    {   /* 10456c48 ADD EAX,0x1 */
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
    s3_instruction(c, 0x10456c4bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10456c4b MOV dword ptr [EBP + -0x4],EAX */
L_10456c4e: ;
    s3_instruction(c, 0x10456c4eu, 4u, 0x40fc7d83ull, 0x0ull);
    {   /* 10456c4e CMP dword ptr [EBP + -0x4],0x40 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10456c52u, 2u, 0x1873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10456c6c; }  /* 10456c52 JAE 0x10456c6c */
    s3_instruction(c, 0x10456c54u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10456c54 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10456c57u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10456c57 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456c5au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10456c5a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10456c5du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10456c5d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456c60u, 5u, 0x2046448b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0] * 2u + 0x20u))) & 0xffffu);  /* 10456c60 MOV AX,word ptr [ESI + EAX*0x2 + 0x20] */
    s3_instruction(c, 0x10456c65u, 5u, 0x204a448966ull, 0x0ull);
    wr16((c->r[2] + c->r[1] * 2u + 0x20u), (uint16_t)((uint16_t)c->r[0]));  /* 10456c65 MOV word ptr [EDX + ECX*0x2 + 0x20],AX */
    s3_instruction(c, 0x10456c6au, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10456c45;  /* 10456c6a JMP 0x10456c45 */
L_10456c6c: ;
    s3_instruction(c, 0x10456c6cu, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 10456c6c MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x10456c73u, 2u, 0x9ebull, 0x0ull);
    goto L_10456c7e;  /* 10456c73 JMP 0x10456c7e */
L_10456c75: ;
    s3_instruction(c, 0x10456c75u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10456c75 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10456c78u, 3u, 0x1c183ull, 0x0ull);
    {   /* 10456c78 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10456c7bu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10456c7b MOV dword ptr [EBP + -0x8],ECX */
L_10456c7e: ;
    s3_instruction(c, 0x10456c7eu, 7u, 0x400f87d81ull, 0x0ull);
    {   /* 10456c7e CMP dword ptr [EBP + -0x8],0x400 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t a_ = rd32(ad_), b_ = 0x400u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10456c85u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10456ca5; }  /* 10456c85 JAE 0x10456ca5 */
    s3_instruction(c, 0x10456c87u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10456c87 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10456c8au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456c8a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456c8du, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10456c8d MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10456c90u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10456c90 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456c93u, 8u, 0xa04e8c8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[6] + c->r[1] * 2u + 0xa0u))) & 0xffffu);  /* 10456c93 MOV CX,word ptr [ESI + ECX*0x2 + 0xa0] */
    s3_instruction(c, 0x10456c9bu, 8u, 0xa0508c8966ull, 0x0ull);
    wr16((c->r[0] + c->r[2] * 2u + 0xa0u), (uint16_t)((uint16_t)c->r[1]));  /* 10456c9b MOV word ptr [EAX + EDX*0x2 + 0xa0],CX */
    s3_instruction(c, 0x10456ca3u, 2u, 0xd0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10456c75;  /* 10456ca3 JMP 0x10456c75 */
L_10456ca5: ;
    s3_instruction(c, 0x10456ca5u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10456ca5 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456ca8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10456ca8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456cabu, 6u, 0x8a0888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8a0u));  /* 10456cab MOV ECX,dword ptr [EAX + 0x8a0] */
    s3_instruction(c, 0x10456cb1u, 6u, 0x8a08a89ull, 0x0ull);
    wr32((c->r[2] + 0x8a0u), (uint32_t)(c->r[1]));  /* 10456cb1 MOV dword ptr [EDX + 0x8a0],ECX */
    s3_instruction(c, 0x10456cb7u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10456cb7 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456cbau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10456cba MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456cbdu, 6u, 0x8a4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8a4u));  /* 10456cbd MOV ECX,dword ptr [EAX + 0x8a4] */
    s3_instruction(c, 0x10456cc3u, 6u, 0x8a48a89ull, 0x0ull);
    wr32((c->r[2] + 0x8a4u), (uint32_t)(c->r[1]));  /* 10456cc3 MOV dword ptr [EDX + 0x8a4],ECX */
    s3_instruction(c, 0x10456cc9u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 10456cc9 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456cccu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10456ccc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456ccfu, 6u, 0x8a8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8a8u));  /* 10456ccf MOV ECX,dword ptr [EAX + 0x8a8] */
    s3_instruction(c, 0x10456cd5u, 6u, 0x8a88a89ull, 0x0ull);
    wr32((c->r[2] + 0x8a8u), (uint32_t)(c->r[1]));  /* 10456cd5 MOV dword ptr [EDX + 0x8a8],ECX */
    s3_instruction(c, 0x10456cdbu, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10456cdb MOV dword ptr [EBP + -0xc],0x0 */
    s3_instruction(c, 0x10456ce2u, 2u, 0x9ebull, 0x0ull);
    goto L_10456ced;  /* 10456ce2 JMP 0x10456ced */
L_10456ce4: ;
    s3_instruction(c, 0x10456ce4u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10456ce4 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10456ce7u, 3u, 0x1c283ull, 0x0ull);
    {   /* 10456ce7 ADD EDX,0x1 */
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
    s3_instruction(c, 0x10456ceau, 3u, 0xf45589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 10456cea MOV dword ptr [EBP + -0xc],EDX */
L_10456ced: ;
    s3_instruction(c, 0x10456cedu, 4u, 0x40f47d83ull, 0x0ull);
    {   /* 10456ced CMP dword ptr [EBP + -0xc],0x40 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10456cf1u, 2u, 0x1e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10456d11; }  /* 10456cf1 JAE 0x10456d11 */
    s3_instruction(c, 0x10456cf3u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10456cf3 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10456cf6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456cf6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456cf9u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10456cf9 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10456cfcu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10456cfc MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456cffu, 8u, 0x8ac56948b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + c->r[2] * 2u + 0x8acu))) & 0xffffu);  /* 10456cff MOV DX,word ptr [ESI + EDX*0x2 + 0x8ac] */
    s3_instruction(c, 0x10456d07u, 8u, 0x8ac41948966ull, 0x0ull);
    wr16((c->r[1] + c->r[0] * 2u + 0x8acu), (uint16_t)((uint16_t)c->r[2]));  /* 10456d07 MOV word ptr [ECX + EAX*0x2 + 0x8ac],DX */
    s3_instruction(c, 0x10456d0fu, 2u, 0xd3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10456ce4;  /* 10456d0f JMP 0x10456ce4 */
L_10456d11: ;
    s3_instruction(c, 0x10456d11u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456d11 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456d14u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10456d14 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456d17u, 6u, 0x930918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x930u));  /* 10456d17 MOV EDX,dword ptr [ECX + 0x930] */
    s3_instruction(c, 0x10456d1du, 6u, 0x9309089ull, 0x0ull);
    wr32((c->r[0] + 0x930u), (uint32_t)(c->r[2]));  /* 10456d1d MOV dword ptr [EAX + 0x930],EDX */
    s3_instruction(c, 0x10456d23u, 6u, 0x934898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x934u));  /* 10456d23 MOV ECX,dword ptr [ECX + 0x934] */
    s3_instruction(c, 0x10456d29u, 6u, 0x9348889ull, 0x0ull);
    wr32((c->r[0] + 0x934u), (uint32_t)(c->r[1]));  /* 10456d29 MOV dword ptr [EAX + 0x934],ECX */
    s3_instruction(c, 0x10456d2fu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10456d2f MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456d32u, 6u, 0x938c281ull, 0x0ull);
    {   /* 10456d32 ADD EDX,0x938 */
        uint32_t a_ = c->r[2], b_ = 0x938u;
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
    s3_instruction(c, 0x10456d38u, 1u, 0x52ull, 0x0ull);
    {   /* 10456d38 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10456d39u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10456d39 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456d3cu, 6u, 0x938c181ull, 0x0ull);
    {   /* 10456d3c ADD ECX,0x938 */
        uint32_t a_ = c->r[1], b_ = 0x938u;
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
    s3_instruction(c, 0x10456d42u, 5u, 0xba99e8ull, 0x0ull);
    {   /* 10456d42 CALL 0x104627e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10456d47u);
        CALL_FN(104627e0);
    }
    s3_verify_return(c, 0x10456d47u);
    s3_instruction(c, 0x10456d47u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456d47 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456d4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10456d4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456d4du, 6u, 0x944918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x944u));  /* 10456d4d MOV EDX,dword ptr [ECX + 0x944] */
    s3_instruction(c, 0x10456d53u, 6u, 0x9449089ull, 0x0ull);
    wr32((c->r[0] + 0x944u), (uint32_t)(c->r[2]));  /* 10456d53 MOV dword ptr [EAX + 0x944],EDX */
    s3_instruction(c, 0x10456d59u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456d59 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456d5cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10456d5c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10456d5fu, 6u, 0x948918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x948u));  /* 10456d5f MOV EDX,dword ptr [ECX + 0x948] */
    s3_instruction(c, 0x10456d65u, 6u, 0x9489089ull, 0x0ull);
    wr32((c->r[0] + 0x948u), (uint32_t)(c->r[2]));  /* 10456d65 MOV dword ptr [EAX + 0x948],EDX */
    s3_instruction(c, 0x10456d6bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10456d6b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10456d6eu, 1u, 0x5eull, 0x0ull);
    {   /* 10456d6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10456d6fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10456d6f MOV ESP,EBP */
    s3_instruction(c, 0x10456d71u, 1u, 0x5dull, 0x0ull);
    {   /* 10456d71 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10456d72u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10456d72 RET 0x4 */
}
void fn_10459500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10459500u, 1u, 0x55ull, 0x0ull);
    {   /* 10459500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10459501 MOV EBP,ESP */
    s3_instruction(c, 0x10459503u, 1u, 0x51ull, 0x0ull);
    {   /* 10459503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459504u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10459504 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10459507u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10459507 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045950au, 1u, 0x50ull, 0x0ull);
    {   /* 1045950a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045950bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045950b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045950eu, 5u, 0xfffe1d5de8ull, 0x0ull);
    {   /* 1045950e CALL 0x1043b270 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459513u);
        CALL_FN(1043b270);
    }
    s3_verify_return(c, 0x10459513u);
    s3_instruction(c, 0x10459513u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10459513 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10459516u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10459516 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10459519u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 10459519 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x1045951cu, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 1045951c MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x1045951fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1045951f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10459522u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 10459522 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10459525u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 10459525 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10459528u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10459528 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045952bu, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 1045952b MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x1045952eu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 1045952e MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x10459531u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10459531 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10459534u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10459534 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10459537u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 10459537 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x1045953au, 3u, 0x144a89ull, 0x0ull);
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 1045953a MOV dword ptr [EDX + 0x14],ECX */
    s3_instruction(c, 0x1045953du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045953d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10459540u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10459540 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10459543u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 10459543 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x10459546u, 3u, 0x184a89ull, 0x0ull);
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 10459546 MOV dword ptr [EDX + 0x18],ECX */
    s3_instruction(c, 0x10459549u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10459549 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045954cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1045954c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045954fu, 3u, 0x1c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 1045954f MOV ECX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x10459552u, 3u, 0x1c4a89ull, 0x0ull);
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 10459552 MOV dword ptr [EDX + 0x1c],ECX */
    s3_instruction(c, 0x10459555u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10459555 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10459558u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10459558 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045955bu, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 1045955b MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x1045955eu, 3u, 0x204a89ull, 0x0ull);
    wr32((c->r[2] + 0x20u), (uint32_t)(c->r[1]));  /* 1045955e MOV dword ptr [EDX + 0x20],ECX */
    s3_instruction(c, 0x10459561u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 10459561 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x10459564u, 3u, 0x244289ull, 0x0ull);
    wr32((c->r[2] + 0x24u), (uint32_t)(c->r[0]));  /* 10459564 MOV dword ptr [EDX + 0x24],EAX */
    s3_instruction(c, 0x10459567u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10459567 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045956au, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045956a ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045956du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1045956d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10459570u, 3u, 0x28c283ull, 0x0ull);
    {   /* 10459570 ADD EDX,0x28 */
        uint32_t a_ = c->r[2], b_ = 0x28u;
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
    s3_instruction(c, 0x10459573u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10459573 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10459575u, 2u, 0x289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 10459575 MOV dword ptr [EDX],EAX */
    s3_instruction(c, 0x10459577u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 10459577 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1045957au, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1045957a MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x1045957du, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 1045957d MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10459580u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10459580 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10459583u, 3u, 0xc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 10459583 MOV ECX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10459586u, 3u, 0xc4a89ull, 0x0ull);
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[1]));  /* 10459586 MOV dword ptr [EDX + 0xc],ECX */
    s3_instruction(c, 0x10459589u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10459589 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045958cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1045958c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045958fu, 3u, 0x38488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x38u));  /* 1045958f MOV ECX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x10459592u, 3u, 0x384a89ull, 0x0ull);
    wr32((c->r[2] + 0x38u), (uint32_t)(c->r[1]));  /* 10459592 MOV dword ptr [EDX + 0x38],ECX */
    s3_instruction(c, 0x10459595u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10459595 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10459598u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10459598 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045959bu, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 1045959b MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x1045959eu, 3u, 0x3c4a89ull, 0x0ull);
    wr32((c->r[2] + 0x3cu), (uint32_t)(c->r[1]));  /* 1045959e MOV dword ptr [EDX + 0x3c],ECX */
    s3_instruction(c, 0x104595a1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104595a1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104595a4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104595a4 MOV ESP,EBP */
    s3_instruction(c, 0x104595a6u, 1u, 0x5dull, 0x0ull);
    {   /* 104595a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104595a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104595a7 RET 0x4 */
}
void fn_104595b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104595b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104595b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104595b1 MOV EBP,ESP */
    s3_instruction(c, 0x104595b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104595b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595b5u, 5u, 0x105314e668ull, 0x0ull);
    {   /* 104595b5 PUSH 0x105314e6 */
        uint32_t v_ = 0x105314e6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595bau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104595ba MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104595c0u, 1u, 0x50ull, 0x0ull);
    {   /* 104595c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595c1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104595c1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104595c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104595c8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104595cbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 104595cb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x104595ceu, 2u, 0x6aull, 0x0ull);
    {   /* 104595ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595d0u, 2u, 0x16aull, 0x0ull);
    {   /* 104595d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595d2u, 2u, 0x16aull, 0x0ull);
    {   /* 104595d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595d4u, 5u, 0xa00168ull, 0x0ull);
    {   /* 104595d4 PUSH 0xa001 */
        uint32_t v_ = 0xa001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104595d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104595d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104595dcu, 5u, 0xffff6ccfe8ull, 0x0ull);
    {   /* 104595dc CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104595e1u);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x104595e1u);
    s3_instruction(c, 0x104595e1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104595e1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104595e8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 104595e8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104595ebu, 6u, 0x105486d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x105486d8u));  /* 104595eb MOV dword ptr [EAX],0x105486d8 */
    s3_instruction(c, 0x104595f1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 104595f1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x104595f4u, 3u, 0x28c183ull, 0x0ull);
    {   /* 104595f4 ADD ECX,0x28 */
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
    s3_instruction(c, 0x104595f7u, 5u, 0xfffc1714e8ull, 0x0ull);
    {   /* 104595f7 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104595fcu);
        CALL_FN(1041ad10);
    }
    s3_verify_return(c, 0x104595fcu);
    s3_instruction(c, 0x104595fcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104595fc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10459600u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459600 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10459603u, 5u, 0xfffc93a8e8ull, 0x0ull);
    {   /* 10459603 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459608u);
        CALL_FN(104229b0);
    }
    s3_verify_return(c, 0x10459608u);
    s3_instruction(c, 0x10459608u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10459608 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1045960bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1045960b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1045960eu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 1045960e MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10459611u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10459611 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10459615u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10459615 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10459618u, 1u, 0x52ull, 0x0ull);
    {   /* 10459618 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459619u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459619 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045961cu, 3u, 0x68c183ull, 0x0ull);
    {   /* 1045961c ADD ECX,0x68 */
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
    s3_instruction(c, 0x1045961fu, 5u, 0xfffc925ce8ull, 0x0ull);
    {   /* 1045961f CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459624u);
        CALL_FN(10422880);
    }
    s3_verify_return(c, 0x10459624u);
    s3_instruction(c, 0x10459624u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10459624 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10459628u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459628 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1045962bu, 5u, 0xfffc9390e8ull, 0x0ull);
    {   /* 1045962b CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459630u);
        CALL_FN(104229c0);
    }
    s3_verify_return(c, 0x10459630u);
    s3_instruction(c, 0x10459630u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459630 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459633u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10459633 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10459636u, 3u, 0x204889ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 10459636 MOV dword ptr [EAX + 0x20],ECX */
    s3_instruction(c, 0x10459639u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10459639 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045963cu, 1u, 0x52ull, 0x0ull);
    {   /* 1045963c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045963du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045963d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459640u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10459640 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10459643u, 5u, 0xfffffeb8e8ull, 0x0ull);
    {   /* 10459643 CALL 0x10459500 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459648u);
        CALL_FN(10459500);
    }
    s3_verify_return(c, 0x10459648u);
    s3_instruction(c, 0x10459648u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10459648 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1045964bu, 1u, 0x50ull, 0x0ull);
    {   /* 1045964b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045964cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1045964c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045964fu, 3u, 0x68c183ull, 0x0ull);
    {   /* 1045964f ADD ECX,0x68 */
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
    s3_instruction(c, 0x10459652u, 5u, 0x9419e8ull, 0x0ull);
    {   /* 10459652 CALL 0x10462a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459657u);
        CALL_FN(10462a70);
    }
    s3_verify_return(c, 0x10459657u);
    s3_instruction(c, 0x10459657u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459657 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1045965au, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 1045965a MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x1045965du, 3u, 0x745189ull, 0x0ull);
    wr32((c->r[1] + 0x74u), (uint32_t)(c->r[2]));  /* 1045965d MOV dword ptr [ECX + 0x74],EDX */
    s3_instruction(c, 0x10459660u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459660 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459663u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 10459663 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x10459666u, 3u, 0x784889ull, 0x0ull);
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 10459666 MOV dword ptr [EAX + 0x78],ECX */
    s3_instruction(c, 0x10459669u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10459669 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10459670u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459670 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459673u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10459673 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10459676u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10459676 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045967du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045967d MOV ESP,EBP */
    s3_instruction(c, 0x1045967fu, 1u, 0x5dull, 0x0ull);
    {   /* 1045967f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10459680u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 10459680 RET 0x14 */
}
void fn_10459b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10459b70u, 1u, 0x55ull, 0x0ull);
    {   /* 10459b70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10459b71 MOV EBP,ESP */
    s3_instruction(c, 0x10459b73u, 2u, 0xff6aull, 0x0ull);
    {   /* 10459b73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b75u, 5u, 0x105315c668ull, 0x0ull);
    {   /* 10459b75 PUSH 0x105315c6 */
        uint32_t v_ = 0x105315c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b7au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10459b7a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10459b80u, 1u, 0x50ull, 0x0ull);
    {   /* 10459b80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b81u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10459b81 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10459b88u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10459b88 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10459b8bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 10459b8b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x10459b8eu, 2u, 0x6aull, 0x0ull);
    {   /* 10459b8e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b90u, 2u, 0x16aull, 0x0ull);
    {   /* 10459b90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b92u, 2u, 0x16aull, 0x0ull);
    {   /* 10459b92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b94u, 5u, 0xa00268ull, 0x0ull);
    {   /* 10459b94 PUSH 0xa002 */
        uint32_t v_ = 0xa002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459b99u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459b99 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459b9cu, 5u, 0xffff670fe8ull, 0x0ull);
    {   /* 10459b9c CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459ba1u);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x10459ba1u);
    s3_instruction(c, 0x10459ba1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 10459ba1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10459ba8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459ba8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459babu, 6u, 0x1054870800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548708u));  /* 10459bab MOV dword ptr [EAX],0x10548708 */
    s3_instruction(c, 0x10459bb1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459bb1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459bb4u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10459bb4 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10459bb7u, 5u, 0xfffc1154e8ull, 0x0ull);
    {   /* 10459bb7 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459bbcu);
        CALL_FN(1041ad10);
    }
    s3_verify_return(c, 0x10459bbcu);
    s3_instruction(c, 0x10459bbcu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 10459bbc MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x10459bc0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459bc0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10459bc3u, 5u, 0xfffc8de8e8ull, 0x0ull);
    {   /* 10459bc3 CALL 0x104229b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459bc8u);
        CALL_FN(104229b0);
    }
    s3_verify_return(c, 0x10459bc8u);
    s3_instruction(c, 0x10459bc8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 10459bc8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x10459bcbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10459bcb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10459bceu, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 10459bce MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x10459bd1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10459bd1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10459bd5u, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 10459bd5 MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10459bd8u, 1u, 0x52ull, 0x0ull);
    {   /* 10459bd8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459bd9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459bd9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459bdcu, 3u, 0x68c183ull, 0x0ull);
    {   /* 10459bdc ADD ECX,0x68 */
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
    s3_instruction(c, 0x10459bdfu, 5u, 0xfffc8c9ce8ull, 0x0ull);
    {   /* 10459bdf CALL 0x10422880 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459be4u);
        CALL_FN(10422880);
    }
    s3_verify_return(c, 0x10459be4u);
    s3_instruction(c, 0x10459be4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10459be4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10459be8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 10459be8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x10459bebu, 5u, 0xfffc8dd0e8ull, 0x0ull);
    {   /* 10459beb CALL 0x104229c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459bf0u);
        CALL_FN(104229c0);
    }
    s3_verify_return(c, 0x10459bf0u);
    s3_instruction(c, 0x10459bf0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459bf0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459bf3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10459bf3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10459bf6u, 3u, 0x204889ull, 0x0ull);
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 10459bf6 MOV dword ptr [EAX + 0x20],ECX */
    s3_instruction(c, 0x10459bf9u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10459bf9 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10459bfcu, 1u, 0x52ull, 0x0ull);
    {   /* 10459bfc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459bfdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459bfd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459c00u, 3u, 0x28c183ull, 0x0ull);
    {   /* 10459c00 ADD ECX,0x28 */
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
    s3_instruction(c, 0x10459c03u, 5u, 0xfffff8f8e8ull, 0x0ull);
    {   /* 10459c03 CALL 0x10459500 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459c08u);
        CALL_FN(10459500);
    }
    s3_verify_return(c, 0x10459c08u);
    s3_instruction(c, 0x10459c08u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 10459c08 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10459c0bu, 1u, 0x50ull, 0x0ull);
    {   /* 10459c0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10459c0cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459c0c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459c0fu, 3u, 0x68c183ull, 0x0ull);
    {   /* 10459c0f ADD ECX,0x68 */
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
    s3_instruction(c, 0x10459c12u, 5u, 0x8e59e8ull, 0x0ull);
    {   /* 10459c12 CALL 0x10462a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10459c17u);
        CALL_FN(10462a70);
    }
    s3_verify_return(c, 0x10459c17u);
    s3_instruction(c, 0x10459c17u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10459c17 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459c1au, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 10459c1a MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x10459c1du, 3u, 0x745189ull, 0x0ull);
    wr32((c->r[1] + 0x74u), (uint32_t)(c->r[2]));  /* 10459c1d MOV dword ptr [ECX + 0x74],EDX */
    s3_instruction(c, 0x10459c20u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10459c20 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10459c27u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10459c27 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10459c2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10459c2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10459c2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10459c2d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10459c34u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10459c34 MOV ESP,EBP */
    s3_instruction(c, 0x10459c36u, 1u, 0x5dull, 0x0ull);
    {   /* 10459c36 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10459c37u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 10459c37 RET 0x10 */
}
void fn_1045a350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045a350u, 1u, 0x55ull, 0x0ull);
    {   /* 1045a350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a351u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045a351 MOV EBP,ESP */
    s3_instruction(c, 0x1045a353u, 2u, 0xff6aull, 0x0ull);
    {   /* 1045a353 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a355u, 5u, 0x105316d868ull, 0x0ull);
    {   /* 1045a355 PUSH 0x105316d8 */
        uint32_t v_ = 0x105316d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a35au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1045a35a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1045a360u, 1u, 0x50ull, 0x0ull);
    {   /* 1045a360 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a361u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1045a361 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1045a368u, 1u, 0x51ull, 0x0ull);
    {   /* 1045a368 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a369u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1045a369 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1045a36cu, 2u, 0x6aull, 0x0ull);
    {   /* 1045a36c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a36eu, 2u, 0x6aull, 0x0ull);
    {   /* 1045a36e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a370u, 2u, 0x16aull, 0x0ull);
    {   /* 1045a370 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a372u, 5u, 0xa00468ull, 0x0ull);
    {   /* 1045a372 PUSH 0xa004 */
        uint32_t v_ = 0xa004u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045a377u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a377 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a37au, 5u, 0xffff5f31e8ull, 0x0ull);
    {   /* 1045a37a CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045a37fu);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x1045a37fu);
    s3_instruction(c, 0x1045a37fu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1045a37f MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1045a386u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a386 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a389u, 6u, 0x1054876800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548768u));  /* 1045a389 MOV dword ptr [EAX],0x10548768 */
    s3_instruction(c, 0x1045a38fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a38f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a392u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1045a392 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1045a395u, 5u, 0xfffc0976e8ull, 0x0ull);
    {   /* 1045a395 CALL 0x1041ad10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045a39au);
        CALL_FN(1041ad10);
    }
    s3_verify_return(c, 0x1045a39au);
    s3_instruction(c, 0x1045a39au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a39a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a39du, 7u, 0x2041c7ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(0x0u));  /* 1045a39d MOV dword ptr [ECX + 0x20],0x0 */
    s3_instruction(c, 0x1045a3a4u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1045a3a4 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1045a3abu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1045a3ab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1045a3aeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1045a3ae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1045a3b1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1045a3b1 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1045a3b8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045a3b8 MOV ESP,EBP */
    s3_instruction(c, 0x1045a3bau, 1u, 0x5dull, 0x0ull);
    {   /* 1045a3ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045a3bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1045a3bb RET */
}
void fn_1045fbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045fbf0u, 1u, 0x55ull, 0x0ull);
    {   /* 1045fbf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fbf1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045fbf1 MOV EBP,ESP */
    s3_instruction(c, 0x1045fbf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1045fbf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fbf4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045fbf4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045fbf7u, 2u, 0x6aull, 0x0ull);
    {   /* 1045fbf7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fbf9u, 2u, 0x6aull, 0x0ull);
    {   /* 1045fbf9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fbfbu, 2u, 0x16aull, 0x0ull);
    {   /* 1045fbfb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fbfdu, 5u, 0xe00168ull, 0x0ull);
    {   /* 1045fbfd PUSH 0xe001 */
        uint32_t v_ = 0xe001u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045fc02u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045fc02 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045fc05u, 5u, 0xffff06a6e8ull, 0x0ull);
    {   /* 1045fc05 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045fc0au);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x1045fc0au);
    s3_instruction(c, 0x1045fc0au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045fc0a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045fc0du, 6u, 0x10548bb800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548bb8u));  /* 1045fc0d MOV dword ptr [EAX],0x10548bb8 */
    s3_instruction(c, 0x1045fc13u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045fc13 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045fc16u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1045fc16 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045fc19u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 1045fc19 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x1045fc1cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1045fc1c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045fc1fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1045fc1f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1045fc21u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 1045fc21 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1045fc24u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045fc24 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045fc27u, 3u, 0x244889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 1045fc27 MOV dword ptr [EAX + 0x24],ECX */
    s3_instruction(c, 0x1045fc2au, 3u, 0x285089ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[2]));  /* 1045fc2a MOV dword ptr [EAX + 0x28],EDX */
    s3_instruction(c, 0x1045fc2du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045fc2d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045fc30u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045fc30 MOV ESP,EBP */
    s3_instruction(c, 0x1045fc32u, 1u, 0x5dull, 0x0ull);
    {   /* 1045fc32 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045fc33u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1045fc33 RET 0x8 */
}
void fn_1045ff20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1045ff20u, 1u, 0x55ull, 0x0ull);
    {   /* 1045ff20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ff21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1045ff21 MOV EBP,ESP */
    s3_instruction(c, 0x1045ff23u, 1u, 0x51ull, 0x0ull);
    {   /* 1045ff23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ff24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1045ff24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1045ff27u, 2u, 0x6aull, 0x0ull);
    {   /* 1045ff27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ff29u, 2u, 0x6aull, 0x0ull);
    {   /* 1045ff29 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ff2bu, 2u, 0x16aull, 0x0ull);
    {   /* 1045ff2b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ff2du, 5u, 0xe00268ull, 0x0ull);
    {   /* 1045ff2d PUSH 0xe002 */
        uint32_t v_ = 0xe002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1045ff32u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045ff32 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045ff35u, 5u, 0xffff0376e8ull, 0x0ull);
    {   /* 1045ff35 CALL 0x104502b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1045ff3au);
        CALL_FN(104502b0);
    }
    s3_verify_return(c, 0x1045ff3au);
    s3_instruction(c, 0x1045ff3au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045ff3a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045ff3du, 6u, 0x10548be800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10548be8u));  /* 1045ff3d MOV dword ptr [EAX],0x10548be8 */
    s3_instruction(c, 0x1045ff43u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1045ff43 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045ff46u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1045ff46 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1045ff49u, 3u, 0x205189ull, 0x0ull);
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 1045ff49 MOV dword ptr [ECX + 0x20],EDX */
    s3_instruction(c, 0x1045ff4cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045ff4c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045ff4fu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 1045ff4f MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1045ff52u, 3u, 0x244889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 1045ff52 MOV dword ptr [EAX + 0x24],ECX */
    s3_instruction(c, 0x1045ff55u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1045ff55 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1045ff58u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1045ff58 MOV ESP,EBP */
    s3_instruction(c, 0x1045ff5au, 1u, 0x5dull, 0x0ull);
    {   /* 1045ff5a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1045ff5bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1045ff5b RET 0x8 */
}
