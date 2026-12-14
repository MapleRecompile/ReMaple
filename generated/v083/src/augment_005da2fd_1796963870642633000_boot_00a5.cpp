#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a51ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a51ae6u, 5u, 0xbf55d0b9ull, 0x0ull);
    c->r[1] = 0xbf55d0u;  /* 00a51ae6 MOV ECX,0xbf55d0 */
    s3_instruction(c, 0x00a51aebu, 5u, 0xff9b47efe9ull, 0x0ull);
    c->eip = 0xa51aebu; recomp_jump(c, 0x4062dfu); return;  /* 00a51aeb JMP 0x4062df */
}
void fn_00a534eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a534ebu, 5u, 0xbf55dcb9ull, 0x0ull);
    c->r[1] = 0xbf55dcu;  /* 00a534eb MOV ECX,0xbf55dc */
    s3_instruction(c, 0x00a534f0u, 5u, 0xff9b2deae9ull, 0x0ull);
    c->eip = 0xa534f0u; recomp_jump(c, 0x4062dfu); return;  /* 00a534f0 JMP 0x4062df */
}
void fn_00a562e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a562e0u, 1u, 0x55ull, 0x0ull);
    {   /* 00a562e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a562e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a562e1 MOV EBP,ESP */
    s3_instruction(c, 0x00a562e3u, 5u, 0xbf55f0b9ull, 0x0ull);
    c->r[1] = 0xbf55f0u;  /* 00a562e3 MOV ECX,0xbf55f0 */
    s3_instruction(c, 0x00a562e8u, 5u, 0x2100e8ull, 0x0ull);
    {   /* 00a562e8 CALL 0xa583ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa562edu);
        CALL_FN(00a583ed);
    }
    s3_verify_return(c, 0x00a562edu);
    s3_instruction(c, 0x00a562edu, 1u, 0x5dull, 0x0ull);
    {   /* 00a562ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a562eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a562ee RET */
}
void fn_00a582e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a582e0u, 1u, 0x55ull, 0x0ull);
    {   /* 00a582e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a582e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a582e1 MOV EBP,ESP */
    s3_instruction(c, 0x00a582e3u, 5u, 0xbf5b50b9ull, 0x0ull);
    c->r[1] = 0xbf5b50u;  /* 00a582e3 MOV ECX,0xbf5b50 */
    s3_instruction(c, 0x00a582e8u, 5u, 0x100e8ull, 0x0ull);
    {   /* 00a582e8 CALL 0xa583ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa582edu);
        CALL_FN(00a583ed);
    }
    s3_verify_return(c, 0x00a582edu);
    s3_instruction(c, 0x00a582edu, 1u, 0x5dull, 0x0ull);
    {   /* 00a582ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a582eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a582ee RET */
}
void fn_00a583ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a583edu, 1u, 0x55ull, 0x0ull);
    {   /* 00a583ed PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a583eeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a583ee MOV EBP,ESP */
    s3_instruction(c, 0x00a583f0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a583f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a583f1u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00a583f1 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00a583f4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a583f4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a583f7u, 7u, 0x52cb883ull, 0x0ull);
    {   /* 00a583f7 CMP dword ptr [EAX + 0x52c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x52cu);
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
    s3_instruction(c, 0x00a583feu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a58410; }  /* 00a583fe JE 0xa58410 */
    s3_instruction(c, 0x00a58400u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58400 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58403u, 6u, 0x52c918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x52cu));  /* 00a58403 MOV EDX,dword ptr [ECX + 0x52c] */
    s3_instruction(c, 0x00a58409u, 1u, 0x52ull, 0x0ull);
    {   /* 00a58409 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5840au, 6u, 0xaf032c15ffull, 0x0ull);
    {   /* 00a5840a CALL dword ptr [0xaf032c] */
        uint32_t t_ = rd32(0xaf032cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa58410u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a58410u);
L_00a58410: ;
    s3_instruction(c, 0x00a58410u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58410 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58413u, 7u, 0x528b883ull, 0x0ull);
    {   /* 00a58413 CMP dword ptr [EAX + 0x528],0x0 */
        uint32_t ad_ = (c->r[0] + 0x528u);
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
    s3_instruction(c, 0x00a5841au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5842c; }  /* 00a5841a JE 0xa5842c */
    s3_instruction(c, 0x00a5841cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5841c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5841fu, 6u, 0x528918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x528u));  /* 00a5841f MOV EDX,dword ptr [ECX + 0x528] */
    s3_instruction(c, 0x00a58425u, 1u, 0x52ull, 0x0ull);
    {   /* 00a58425 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58426u, 6u, 0xaf032c15ffull, 0x0ull);
    {   /* 00a58426 CALL dword ptr [0xaf032c] */
        uint32_t t_ = rd32(0xaf032cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa5842cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5842cu);
L_00a5842c: ;
    s3_instruction(c, 0x00a5842cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5842c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5842fu, 7u, 0x524b883ull, 0x0ull);
    {   /* 00a5842f CMP dword ptr [EAX + 0x524],0x0 */
        uint32_t ad_ = (c->r[0] + 0x524u);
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
    s3_instruction(c, 0x00a58436u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a58448; }  /* 00a58436 JE 0xa58448 */
    s3_instruction(c, 0x00a58438u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58438 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5843bu, 6u, 0x524918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x524u));  /* 00a5843b MOV EDX,dword ptr [ECX + 0x524] */
    s3_instruction(c, 0x00a58441u, 1u, 0x52ull, 0x0ull);
    {   /* 00a58441 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58442u, 6u, 0xaf032c15ffull, 0x0ull);
    {   /* 00a58442 CALL dword ptr [0xaf032c] */
        uint32_t t_ = rd32(0xaf032cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa58448u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a58448u);
L_00a58448: ;
    s3_instruction(c, 0x00a58448u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58448 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5844bu, 7u, 0x530b883ull, 0x0ull);
    {   /* 00a5844b CMP dword ptr [EAX + 0x530],0x0 */
        uint32_t ad_ = (c->r[0] + 0x530u);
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
    s3_instruction(c, 0x00a58452u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a58464; }  /* 00a58452 JE 0xa58464 */
    s3_instruction(c, 0x00a58454u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58454 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58457u, 6u, 0x530918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x530u));  /* 00a58457 MOV EDX,dword ptr [ECX + 0x530] */
    s3_instruction(c, 0x00a5845du, 1u, 0x52ull, 0x0ull);
    {   /* 00a5845d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5845eu, 6u, 0xaf01a015ffull, 0x0ull);
    {   /* 00a5845e CALL dword ptr [0xaf01a0] */
        uint32_t t_ = rd32(0xaf01a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa58464u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a58464u);
L_00a58464: ;
    s3_instruction(c, 0x00a58464u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58464 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58467u, 7u, 0x534b883ull, 0x0ull);
    {   /* 00a58467 CMP dword ptr [EAX + 0x534],0x0 */
        uint32_t ad_ = (c->r[0] + 0x534u);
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
    s3_instruction(c, 0x00a5846eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a58480; }  /* 00a5846e JE 0xa58480 */
    s3_instruction(c, 0x00a58470u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58470 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58473u, 6u, 0x534918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x534u));  /* 00a58473 MOV EDX,dword ptr [ECX + 0x534] */
    s3_instruction(c, 0x00a58479u, 1u, 0x52ull, 0x0ull);
    {   /* 00a58479 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5847au, 6u, 0xaf01a015ffull, 0x0ull);
    {   /* 00a5847a CALL dword ptr [0xaf01a0] */
        uint32_t t_ = rd32(0xaf01a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa58480u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a58480u);
L_00a58480: ;
    s3_instruction(c, 0x00a58480u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a58480 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a58483u, 7u, 0x538b883ull, 0x0ull);
    {   /* 00a58483 CMP dword ptr [EAX + 0x538],0x0 */
        uint32_t ad_ = (c->r[0] + 0x538u);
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
    s3_instruction(c, 0x00a5848au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5849c; }  /* 00a5848a JE 0xa5849c */
    s3_instruction(c, 0x00a5848cu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5848c MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5848fu, 6u, 0x538918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x538u));  /* 00a5848f MOV EDX,dword ptr [ECX + 0x538] */
    s3_instruction(c, 0x00a58495u, 1u, 0x52ull, 0x0ull);
    {   /* 00a58495 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a58496u, 6u, 0xaf01a015ffull, 0x0ull);
    {   /* 00a58496 CALL dword ptr [0xaf01a0] */
        uint32_t t_ = rd32(0xaf01a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa5849cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5849cu);
L_00a5849c: ;
    s3_instruction(c, 0x00a5849cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a5849c MOV ESP,EBP */
    s3_instruction(c, 0x00a5849eu, 1u, 0x5dull, 0x0ull);
    {   /* 00a5849e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5849fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5849f RET */
}
void fn_00a5fde3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5fde3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5fde3 RET */
}
