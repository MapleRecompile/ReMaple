#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10413020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10413020u, 1u, 0x55ull, 0x0ull);
    {   /* 10413020 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413021u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10413021 MOV EBP,ESP */
    s3_instruction(c, 0x10413023u, 2u, 0xff6aull, 0x0ull);
    {   /* 10413023 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413025u, 5u, 0x1052b1c868ull, 0x0ull);
    {   /* 10413025 PUSH 0x1052b1c8 */
        uint32_t v_ = 0x1052b1c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041302au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041302a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10413030u, 1u, 0x50ull, 0x0ull);
    {   /* 10413030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413031u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10413031 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10413038u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10413038 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1041303bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1041303b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1041303eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1041303e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10413041u, 1u, 0x50ull, 0x0ull);
    {   /* 10413041 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413042u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10413042 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413045u, 1u, 0x51ull, 0x0ull);
    {   /* 10413045 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413046u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10413046 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10413049u, 5u, 0x27812e8ull, 0x0ull);
    {   /* 10413049 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041304eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1041304eu);
    s3_instruction(c, 0x1041304eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041304e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10413055u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10413055 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413058u, 1u, 0x52ull, 0x0ull);
    {   /* 10413058 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413059u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 10413059 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041305cu, 1u, 0x50ull, 0x0ull);
    {   /* 1041305c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041305du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1041305d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10413060u, 5u, 0x6be8ull, 0x0ull);
    {   /* 10413060 CALL 0x104130d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413065u);
        CALL_FN(104130d0);
    }
    s3_verify_return(c, 0x10413065u);
    s3_instruction(c, 0x10413065u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10413065 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10413068u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10413068 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041306fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1041306f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10413072u, 5u, 0x27889e8ull, 0x0ull);
    {   /* 10413072 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413077u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x10413077u);
    s3_instruction(c, 0x10413077u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10413077 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1041307au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1041307a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1041307du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1041307d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10413084u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10413084 MOV ESP,EBP */
    s3_instruction(c, 0x10413086u, 1u, 0x5dull, 0x0ull);
    {   /* 10413086 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10413087u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10413087 RET 0x4 */
}
void fn_10413090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10413090u, 1u, 0x55ull, 0x0ull);
    {   /* 10413090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10413091 MOV EBP,ESP */
    s3_instruction(c, 0x10413093u, 1u, 0x51ull, 0x0ull);
    {   /* 10413093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413094u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10413094 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10413097u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413097 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041309au, 4u, 0x748b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 1041309a MOVZX ECX,byte ptr [EAX + 0x7] */
    s3_instruction(c, 0x1041309eu, 3u, 0x1f983ull, 0x0ull);
    {   /* 1041309e CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104130a1u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104130b5; }  /* 104130a1 JNE 0x104130b5 */
    s3_instruction(c, 0x104130a3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 104130a3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104130a6u, 1u, 0x52ull, 0x0ull);
    {   /* 104130a6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130a7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104130a7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104130aau, 1u, 0x50ull, 0x0ull);
    {   /* 104130aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130abu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104130ab MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104130aeu, 5u, 0x1de8ull, 0x0ull);
    {   /* 104130ae CALL 0x104130d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104130b3u);
        CALL_FN(104130d0);
    }
    s3_verify_return(c, 0x104130b3u);
    s3_instruction(c, 0x104130b3u, 2u, 0xcebull, 0x0ull);
    goto L_104130c1;  /* 104130b3 JMP 0x104130c1 */
L_104130b5: ;
    s3_instruction(c, 0x104130b5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104130b5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104130b8u, 1u, 0x51ull, 0x0ull);
    {   /* 104130b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130b9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104130b9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104130bcu, 5u, 0xffffff5fe8ull, 0x0ull);
    {   /* 104130bc CALL 0x10413020 */
        c->r[4] -= 4; wr32(c->r[4], 0x104130c1u);
        CALL_FN(10413020);
    }
    s3_verify_return(c, 0x104130c1u);
L_104130c1: ;
    s3_instruction(c, 0x104130c1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104130c1 MOV ESP,EBP */
    s3_instruction(c, 0x104130c3u, 1u, 0x5dull, 0x0ull);
    {   /* 104130c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104130c4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104130c4 RET 0x8 */
}
void fn_104130d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104130d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104130d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104130d1 MOV EBP,ESP */
    s3_instruction(c, 0x104130d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104130d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104130d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104130d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104130d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104130dau, 3u, 0x8c083ull, 0x0ull);
    {   /* 104130da ADD EAX,0x8 */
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
    s3_instruction(c, 0x104130ddu, 1u, 0x50ull, 0x0ull);
    {   /* 104130dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130deu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104130de MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104130e1u, 5u, 0x26c3ae8ull, 0x0ull);
    {   /* 104130e1 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104130e6u);
        recomp_call(c, 0x10439d20u);
    }
    s3_verify_return(c, 0x104130e6u);
    s3_instruction(c, 0x104130e6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104130e6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104130e9u, 3u, 0x4c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4cu));  /* 104130e9 MOV EDX,dword ptr [ECX + 0x4c] */
    s3_instruction(c, 0x104130ecu, 1u, 0x52ull, 0x0ull);
    {   /* 104130ec PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130edu, 3u, 0x48418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x48u));  /* 104130ed MOV EAX,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x104130f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104130f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104130f1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104130f1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104130f4u, 5u, 0x26bb7e8ull, 0x0ull);
    {   /* 104130f4 CALL 0x10439cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104130f9u);
        recomp_call(c, 0x10439cb0u);
    }
    s3_verify_return(c, 0x104130f9u);
    s3_instruction(c, 0x104130f9u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104130f9 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104130fcu, 3u, 0x50518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x50u));  /* 104130fc MOV EDX,dword ptr [ECX + 0x50] */
    s3_instruction(c, 0x104130ffu, 1u, 0x52ull, 0x0ull);
    {   /* 104130ff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413100u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10413100 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413103u, 5u, 0x26b48e8ull, 0x0ull);
    {   /* 10413103 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413108u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x10413108u);
    s3_instruction(c, 0x10413108u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413108 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041310bu, 3u, 0x54c083ull, 0x0ull);
    {   /* 1041310b ADD EAX,0x54 */
        uint32_t a_ = c->r[0], b_ = 0x54u;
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
    s3_instruction(c, 0x1041310eu, 1u, 0x50ull, 0x0ull);
    {   /* 1041310e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041310fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041310f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413112u, 5u, 0x26c09e8ull, 0x0ull);
    {   /* 10413112 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413117u);
        recomp_call(c, 0x10439d20u);
    }
    s3_verify_return(c, 0x10413117u);
    s3_instruction(c, 0x10413117u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10413117 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041311au, 6u, 0xd4918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xd4u));  /* 1041311a MOV EDX,dword ptr [ECX + 0xd4] */
    s3_instruction(c, 0x10413120u, 1u, 0x52ull, 0x0ull);
    {   /* 10413120 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413121u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10413121 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413124u, 5u, 0x26b27e8ull, 0x0ull);
    {   /* 10413124 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413129u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x10413129u);
    s3_instruction(c, 0x10413129u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10413129 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041312cu, 6u, 0xd8888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xd8u));  /* 1041312c MOV ECX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x10413132u, 1u, 0x51ull, 0x0ull);
    {   /* 10413132 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413133u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10413133 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413136u, 5u, 0x26b15e8ull, 0x0ull);
    {   /* 10413136 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041313bu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1041313bu);
    s3_instruction(c, 0x1041313bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041313b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041313eu, 6u, 0xdc828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xdcu));  /* 1041313e MOV EAX,dword ptr [EDX + 0xdc] */
    s3_instruction(c, 0x10413144u, 1u, 0x50ull, 0x0ull);
    {   /* 10413144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413145u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10413145 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413148u, 5u, 0x26b03e8ull, 0x0ull);
    {   /* 10413148 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041314du);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1041314du);
    s3_instruction(c, 0x1041314du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041314d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10413150u, 7u, 0xe0918b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[1] + 0xe0u))) & 0xffffu);  /* 10413150 MOV DX,word ptr [ECX + 0xe0] */
    s3_instruction(c, 0x10413157u, 1u, 0x52ull, 0x0ull);
    {   /* 10413157 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10413158u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10413158 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041315bu, 5u, 0x26a80e8ull, 0x0ull);
    {   /* 1041315b CALL 0x10439be0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413160u);
        CALL_FN(10439be0);
    }
    s3_verify_return(c, 0x10413160u);
    s3_instruction(c, 0x10413160u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10413160 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10413163u, 5u, 0xfffff3b8e8ull, 0x0ull);
    {   /* 10413163 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x10413168u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x10413168u);
    s3_instruction(c, 0x10413168u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 10413168 MOV EAX,0x1 */
    s3_instruction(c, 0x1041316du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041316d MOV ESP,EBP */
    s3_instruction(c, 0x1041316fu, 1u, 0x5dull, 0x0ull);
    {   /* 1041316f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10413170u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10413170 RET 0x8 */
}
void fn_10414250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10414250u, 1u, 0x55ull, 0x0ull);
    {   /* 10414250 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414251u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10414251 MOV EBP,ESP */
    s3_instruction(c, 0x10414253u, 2u, 0xff6aull, 0x0ull);
    {   /* 10414253 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414255u, 5u, 0x1052b32868ull, 0x0ull);
    {   /* 10414255 PUSH 0x1052b328 */
        uint32_t v_ = 0x1052b328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041425au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1041425a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10414260u, 1u, 0x50ull, 0x0ull);
    {   /* 10414260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414261u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10414261 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10414268u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10414268 SUB ESP,0x14 */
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
    s3_instruction(c, 0x1041426bu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 1041426b MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x1041426eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1041426e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10414271u, 1u, 0x50ull, 0x0ull);
    {   /* 10414271 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414272u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414272 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414275u, 1u, 0x51ull, 0x0ull);
    {   /* 10414275 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414276u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10414276 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10414279u, 5u, 0x265e2e8ull, 0x0ull);
    {   /* 10414279 CALL 0x1043a860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041427eu);
        recomp_call(c, 0x1043a860u);
    }
    s3_verify_return(c, 0x1041427eu);
    s3_instruction(c, 0x1041427eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1041427e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10414285u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10414285 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414288u, 1u, 0x52ull, 0x0ull);
    {   /* 10414288 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414289u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 10414289 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1041428cu, 1u, 0x50ull, 0x0ull);
    {   /* 1041428c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041428du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 1041428d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10414290u, 5u, 0x6be8ull, 0x0ull);
    {   /* 10414290 CALL 0x10414300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414295u);
        CALL_FN(10414300);
    }
    s3_verify_return(c, 0x10414295u);
    s3_instruction(c, 0x10414295u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 10414295 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x10414298u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 10414298 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1041429fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1041429f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104142a2u, 5u, 0x26659e8ull, 0x0ull);
    {   /* 104142a2 CALL 0x1043a900 */
        c->r[4] -= 4; wr32(c->r[4], 0x104142a7u);
        recomp_call(c, 0x1043a900u);
    }
    s3_verify_return(c, 0x104142a7u);
    s3_instruction(c, 0x104142a7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 104142a7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x104142aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104142aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104142adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104142ad MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104142b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104142b4 MOV ESP,EBP */
    s3_instruction(c, 0x104142b6u, 1u, 0x5dull, 0x0ull);
    {   /* 104142b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104142b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104142b7 RET 0x4 */
}
void fn_10414300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10414300u, 1u, 0x55ull, 0x0ull);
    {   /* 10414300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10414301 MOV EBP,ESP */
    s3_instruction(c, 0x10414303u, 1u, 0x51ull, 0x0ull);
    {   /* 10414303 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414304u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10414304 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10414307u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10414307 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1041430au, 1u, 0x50ull, 0x0ull);
    {   /* 1041430a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041430bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041430b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041430eu, 1u, 0x51ull, 0x0ull);
    {   /* 1041430e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041430fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041430f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414312u, 5u, 0xffffed79e8ull, 0x0ull);
    {   /* 10414312 CALL 0x10413090 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414317u);
        CALL_FN(10413090);
    }
    s3_verify_return(c, 0x10414317u);
    s3_instruction(c, 0x10414317u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10414317 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041431au, 6u, 0xe8c281ull, 0x0ull);
    {   /* 1041431a ADD EDX,0xe8 */
        uint32_t a_ = c->r[2], b_ = 0xe8u;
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
    s3_instruction(c, 0x10414320u, 1u, 0x52ull, 0x0ull);
    {   /* 10414320 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414321u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414321 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414324u, 5u, 0x259f7e8ull, 0x0ull);
    {   /* 10414324 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414329u);
        recomp_call(c, 0x10439d20u);
    }
    s3_verify_return(c, 0x10414329u);
    s3_instruction(c, 0x10414329u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10414329 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041432cu, 5u, 0x12805ull, 0x0ull);
    {   /* 1041432c ADD EAX,0x128 */
        uint32_t a_ = c->r[0], b_ = 0x128u;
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
    s3_instruction(c, 0x10414331u, 1u, 0x50ull, 0x0ull);
    {   /* 10414331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414332u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414332 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414335u, 5u, 0x259e6e8ull, 0x0ull);
    {   /* 10414335 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041433au);
        recomp_call(c, 0x10439d20u);
    }
    s3_verify_return(c, 0x1041433au);
    s3_instruction(c, 0x1041433au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041433a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041433du, 6u, 0x168918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x168u));  /* 1041433d MOV EDX,dword ptr [ECX + 0x168] */
    s3_instruction(c, 0x10414343u, 1u, 0x52ull, 0x0ull);
    {   /* 10414343 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414344u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414344 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414347u, 5u, 0x25904e8ull, 0x0ull);
    {   /* 10414347 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041434cu);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x1041434cu);
    s3_instruction(c, 0x1041434cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041434c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041434fu, 6u, 0x16c888aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x16cu))) & 0xffu);  /* 1041434f MOV CL,byte ptr [EAX + 0x16c] */
    s3_instruction(c, 0x10414355u, 1u, 0x51ull, 0x0ull);
    {   /* 10414355 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414356u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414356 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414359u, 5u, 0x25822e8ull, 0x0ull);
    {   /* 10414359 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041435eu);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x1041435eu);
    s3_instruction(c, 0x1041435eu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041435e MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414361u, 6u, 0x170828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x170u));  /* 10414361 MOV EAX,dword ptr [EDX + 0x170] */
    s3_instruction(c, 0x10414367u, 1u, 0x50ull, 0x0ull);
    {   /* 10414367 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414368u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414368 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041436bu, 5u, 0x258e0e8ull, 0x0ull);
    {   /* 1041436b CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414370u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x10414370u);
    s3_instruction(c, 0x10414370u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10414370 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414373u, 6u, 0x174918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x174u));  /* 10414373 MOV EDX,dword ptr [ECX + 0x174] */
    s3_instruction(c, 0x10414379u, 1u, 0x52ull, 0x0ull);
    {   /* 10414379 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041437au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041437a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041437du, 5u, 0x258cee8ull, 0x0ull);
    {   /* 1041437d CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414382u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x10414382u);
    s3_instruction(c, 0x10414382u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10414382 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414385u, 5u, 0x17805ull, 0x0ull);
    {   /* 10414385 ADD EAX,0x178 */
        uint32_t a_ = c->r[0], b_ = 0x178u;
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
    s3_instruction(c, 0x1041438au, 1u, 0x50ull, 0x0ull);
    {   /* 1041438a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041438bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041438b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1041438eu, 5u, 0x2598de8ull, 0x0ull);
    {   /* 1041438e CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414393u);
        recomp_call(c, 0x10439d20u);
    }
    s3_verify_return(c, 0x10414393u);
    s3_instruction(c, 0x10414393u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10414393 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414396u, 6u, 0x1b8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x1b8u));  /* 10414396 MOV EDX,dword ptr [ECX + 0x1b8] */
    s3_instruction(c, 0x1041439cu, 1u, 0x52ull, 0x0ull);
    {   /* 1041439c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1041439du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041439d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104143a0u, 5u, 0x258abe8ull, 0x0ull);
    {   /* 104143a0 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104143a5u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x104143a5u);
    s3_instruction(c, 0x104143a5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104143a5 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104143a8u, 5u, 0x1bc05ull, 0x0ull);
    {   /* 104143a8 ADD EAX,0x1bc */
        uint32_t a_ = c->r[0], b_ = 0x1bcu;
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
    s3_instruction(c, 0x104143adu, 1u, 0x50ull, 0x0ull);
    {   /* 104143ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104143aeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104143ae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104143b1u, 5u, 0x2596ae8ull, 0x0ull);
    {   /* 104143b1 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104143b6u);
        recomp_call(c, 0x10439d20u);
    }
    s3_verify_return(c, 0x104143b6u);
    s3_instruction(c, 0x104143b6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104143b6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104143b9u, 7u, 0x2bc91b70full, 0x0ull);
    c->r[2] = (uint32_t)(rd16((c->r[1] + 0x2bcu)));  /* 104143b9 MOVZX EDX,word ptr [ECX + 0x2bc] */
    s3_instruction(c, 0x104143c0u, 1u, 0x52ull, 0x0ull);
    {   /* 104143c0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104143c1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104143c1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104143c4u, 5u, 0x25887e8ull, 0x0ull);
    {   /* 104143c4 CALL 0x10439c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104143c9u);
        recomp_call(c, 0x10439c50u);
    }
    s3_verify_return(c, 0x104143c9u);
    s3_instruction(c, 0x104143c9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104143c9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104143ccu, 6u, 0x2be888aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x2beu))) & 0xffu);  /* 104143cc MOV CL,byte ptr [EAX + 0x2be] */
    s3_instruction(c, 0x104143d2u, 1u, 0x51ull, 0x0ull);
    {   /* 104143d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104143d3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104143d3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104143d6u, 5u, 0x257a5e8ull, 0x0ull);
    {   /* 104143d6 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104143dbu);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x104143dbu);
    s3_instruction(c, 0x104143dbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104143db MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104143deu, 6u, 0x2c2828aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0x2c2u))) & 0xffu);  /* 104143de MOV AL,byte ptr [EDX + 0x2c2] */
    s3_instruction(c, 0x104143e4u, 1u, 0x50ull, 0x0ull);
    {   /* 104143e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104143e5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104143e5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104143e8u, 5u, 0x25793e8ull, 0x0ull);
    {   /* 104143e8 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x104143edu);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x104143edu);
    s3_instruction(c, 0x104143edu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 104143ed MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104143f0u, 1u, 0x51ull, 0x0ull);
    {   /* 104143f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104143f1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104143f1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104143f4u, 6u, 0x2ccc181ull, 0x0ull);
    {   /* 104143f4 ADD ECX,0x2cc */
        uint32_t a_ = c->r[1], b_ = 0x2ccu;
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
    s3_instruction(c, 0x104143fau, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104143fa MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104143fdu, 6u, 0x2cc828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2ccu));  /* 104143fd MOV EAX,dword ptr [EDX + 0x2cc] */
    s3_instruction(c, 0x10414403u, 3u, 0x850ffull, 0x0ull);
    {   /* 10414403 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x10414406u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10414406u);
    s3_instruction(c, 0x10414406u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10414406 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414409u, 6u, 0x2d4918aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x2d4u))) & 0xffu);  /* 10414409 MOV DL,byte ptr [ECX + 0x2d4] */
    s3_instruction(c, 0x1041440fu, 1u, 0x52ull, 0x0ull);
    {   /* 1041440f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414410u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414410 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414413u, 5u, 0x25768e8ull, 0x0ull);
    {   /* 10414413 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414418u);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x10414418u);
    s3_instruction(c, 0x10414418u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10414418 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041441bu, 6u, 0x2d8888aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[0] + 0x2d8u))) & 0xffu);  /* 1041441b MOV CL,byte ptr [EAX + 0x2d8] */
    s3_instruction(c, 0x10414421u, 1u, 0x51ull, 0x0ull);
    {   /* 10414421 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414422u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414422 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414425u, 5u, 0x25756e8ull, 0x0ull);
    {   /* 10414425 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041442au);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x1041442au);
    s3_instruction(c, 0x1041442au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041442a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041442du, 6u, 0x2dc828aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0x2dcu))) & 0xffu);  /* 1041442d MOV AL,byte ptr [EDX + 0x2dc] */
    s3_instruction(c, 0x10414433u, 1u, 0x50ull, 0x0ull);
    {   /* 10414433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414434u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414434 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414437u, 5u, 0x25744e8ull, 0x0ull);
    {   /* 10414437 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041443cu);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x1041443cu);
    s3_instruction(c, 0x1041443cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041443c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041443fu, 6u, 0x2e0918aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + 0x2e0u))) & 0xffu);  /* 1041443f MOV DL,byte ptr [ECX + 0x2e0] */
    s3_instruction(c, 0x10414445u, 1u, 0x52ull, 0x0ull);
    {   /* 10414445 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414446u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414446 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414449u, 5u, 0x25732e8ull, 0x0ull);
    {   /* 10414449 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041444eu);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x1041444eu);
    s3_instruction(c, 0x1041444eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1041444e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10414451u, 4u, 0x648b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[0] + 0x6u)));  /* 10414451 MOVZX ECX,byte ptr [EAX + 0x6] */
    s3_instruction(c, 0x10414455u, 3u, 0x2f983ull, 0x0ull);
    {   /* 10414455 CMP ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10414458u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1041447e; }  /* 10414458 JNE 0x1041447e */
    s3_instruction(c, 0x1041445au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1041445a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041445du, 6u, 0x2e4828aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0x2e4u))) & 0xffu);  /* 1041445d MOV AL,byte ptr [EDX + 0x2e4] */
    s3_instruction(c, 0x10414463u, 1u, 0x50ull, 0x0ull);
    {   /* 10414463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414464u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414464 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414467u, 5u, 0x25714e8ull, 0x0ull);
    {   /* 10414467 CALL 0x10439b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041446cu);
        recomp_call(c, 0x10439b80u);
    }
    s3_verify_return(c, 0x1041446cu);
    s3_instruction(c, 0x1041446cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1041446c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1041446fu, 6u, 0x2e6c181ull, 0x0ull);
    {   /* 1041446f ADD ECX,0x2e6 */
        uint32_t a_ = c->r[1], b_ = 0x2e6u;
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
    s3_instruction(c, 0x10414475u, 1u, 0x51ull, 0x0ull);
    {   /* 10414475 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10414476u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10414476 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414479u, 5u, 0x258a2e8ull, 0x0ull);
    {   /* 10414479 CALL 0x10439d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1041447eu);
        recomp_call(c, 0x10439d20u);
    }
    s3_verify_return(c, 0x1041447eu);
L_1041447e: ;
    s3_instruction(c, 0x1041447eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1041447e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10414481u, 5u, 0xffffe09ae8ull, 0x0ull);
    {   /* 10414481 CALL 0x10412520 */
        c->r[4] -= 4; wr32(c->r[4], 0x10414486u);
        recomp_call(c, 0x10412520u);
    }
    s3_verify_return(c, 0x10414486u);
    s3_instruction(c, 0x10414486u, 5u, 0x1b8ull, 0x0ull);
    c->r[0] = 0x1u;  /* 10414486 MOV EAX,0x1 */
    s3_instruction(c, 0x1041448bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1041448b MOV ESP,EBP */
    s3_instruction(c, 0x1041448du, 1u, 0x5dull, 0x0ull);
    {   /* 1041448d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1041448eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 1041448e RET 0x8 */
}
