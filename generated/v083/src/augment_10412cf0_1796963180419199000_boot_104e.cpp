#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104e5400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e5400u, 1u, 0x55ull, 0x0ull);
    {   /* 104e5400 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5401u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e5401 MOV EBP,ESP */
    s3_instruction(c, 0x104e5403u, 2u, 0xff6aull, 0x0ull);
    {   /* 104e5403 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5405u, 5u, 0x1053bdb468ull, 0x0ull);
    {   /* 104e5405 PUSH 0x1053bdb4 */
        uint32_t v_ = 0x1053bdb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e540au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104e540a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104e5410u, 1u, 0x50ull, 0x0ull);
    {   /* 104e5410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5411u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104e5411 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104e5418u, 1u, 0x51ull, 0x0ull);
    {   /* 104e5418 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5419u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104e5419 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104e541cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 104e541c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x104e5423u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e5423 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5426u, 5u, 0x1165e8ull, 0x0ull);
    {   /* 104e5426 CALL 0x104e6590 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e542bu);
        recomp_call(c, 0x104e6590u);
    }
    s3_verify_return(c, 0x104e542bu);
    s3_instruction(c, 0x104e542bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e542b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e542eu, 5u, 0x12cde8ull, 0x0ull);
    {   /* 104e542e CALL 0x104e6700 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e5433u);
        recomp_call(c, 0x104e6700u);
    }
    s3_verify_return(c, 0x104e5433u);
    s3_instruction(c, 0x104e5433u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104e5433 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5436u, 7u, 0x9cb883ull, 0x0ull);
    {   /* 104e5436 CMP dword ptr [EAX + 0x9c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x9cu);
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
    s3_instruction(c, 0x104e543du, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104e548d; }  /* 104e543d JE 0x104e548d */
    s3_instruction(c, 0x104e543fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e543f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5442u, 6u, 0x9c918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x9cu));  /* 104e5442 MOV EDX,dword ptr [ECX + 0x9c] */
    s3_instruction(c, 0x104e5448u, 1u, 0x52ull, 0x0ull);
    {   /* 104e5448 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5449u, 6u, 0x1054209c15ffull, 0x0ull);
    {   /* 104e5449 CALL dword ptr [0x1054209c] */
        uint32_t t_ = rd32(0x1054209cu);
        c->r[4] -= 4; wr32(c->r[4], 0x104e544fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104e544fu);
    s3_instruction(c, 0x104e544fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104e544f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5452u, 7u, 0x98b883ull, 0x0ull);
    {   /* 104e5452 CMP dword ptr [EAX + 0x98],0x0 */
        uint32_t ad_ = (c->r[0] + 0x98u);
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
    s3_instruction(c, 0x104e5459u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104e547d; }  /* 104e5459 JE 0x104e547d */
    s3_instruction(c, 0x104e545bu, 2u, 0xff6aull, 0x0ull);
    {   /* 104e545b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e545du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e545d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5460u, 6u, 0x98918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x98u));  /* 104e5460 MOV EDX,dword ptr [ECX + 0x98] */
    s3_instruction(c, 0x104e5466u, 1u, 0x52ull, 0x0ull);
    {   /* 104e5466 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5467u, 6u, 0x1054209815ffull, 0x0ull);
    {   /* 104e5467 CALL dword ptr [0x10542098] */
        uint32_t t_ = rd32(0x10542098u);
        c->r[4] -= 4; wr32(c->r[4], 0x104e546du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104e546du);
    s3_instruction(c, 0x104e546du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104e546d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5470u, 6u, 0x98888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x98u));  /* 104e5470 MOV ECX,dword ptr [EAX + 0x98] */
    s3_instruction(c, 0x104e5476u, 1u, 0x51ull, 0x0ull);
    {   /* 104e5476 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5477u, 6u, 0x105421c815ffull, 0x0ull);
    {   /* 104e5477 CALL dword ptr [0x105421c8] */
        uint32_t t_ = rd32(0x105421c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x104e547du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104e547du);
L_104e547d: ;
    s3_instruction(c, 0x104e547du, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104e547d MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5480u, 6u, 0x9c828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x9cu));  /* 104e5480 MOV EAX,dword ptr [EDX + 0x9c] */
    s3_instruction(c, 0x104e5486u, 1u, 0x50ull, 0x0ull);
    {   /* 104e5486 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e5487u, 6u, 0x105421c815ffull, 0x0ull);
    {   /* 104e5487 CALL dword ptr [0x105421c8] */
        uint32_t t_ = rd32(0x105421c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x104e548du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x104e548du);
L_104e548d: ;
    s3_instruction(c, 0x104e548du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 104e548d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104e5491u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e5491 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e5494u, 6u, 0x88c181ull, 0x0ull);
    {   /* 104e5494 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x104e549au, 5u, 0xfffeb661e8ull, 0x0ull);
    {   /* 104e549a CALL 0x104d0b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e549fu);
        recomp_call(c, 0x104d0b00u);
    }
    s3_verify_return(c, 0x104e549fu);
    s3_instruction(c, 0x104e549fu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104e549f MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104e54a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e54a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e54a6u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 104e54a6 ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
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
    s3_instruction(c, 0x104e54a9u, 5u, 0x1f32e8ull, 0x0ull);
    {   /* 104e54a9 CALL 0x104e73e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e54aeu);
        CALL_FN(104e73e0);
    }
    s3_verify_return(c, 0x104e54aeu);
    s3_instruction(c, 0x104e54aeu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104e54ae MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104e54b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e54b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e54b8u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104e54b8 ADD ECX,0x24 */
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
    s3_instruction(c, 0x104e54bbu, 5u, 0x1f20e8ull, 0x0ull);
    {   /* 104e54bb CALL 0x104e73e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e54c0u);
        CALL_FN(104e73e0);
    }
    s3_verify_return(c, 0x104e54c0u);
    s3_instruction(c, 0x104e54c0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104e54c0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104e54c3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104e54c3 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104e54cau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e54ca MOV ESP,EBP */
    s3_instruction(c, 0x104e54ccu, 1u, 0x5dull, 0x0ull);
    {   /* 104e54cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e54cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e54cd RET */
}
void fn_104e73e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e73e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104e73e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e73e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e73e1 MOV EBP,ESP */
    s3_instruction(c, 0x104e73e3u, 2u, 0xff6aull, 0x0ull);
    {   /* 104e73e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e73e5u, 5u, 0x1053bec868ull, 0x0ull);
    {   /* 104e73e5 PUSH 0x1053bec8 */
        uint32_t v_ = 0x1053bec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e73eau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104e73ea MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104e73f0u, 1u, 0x50ull, 0x0ull);
    {   /* 104e73f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e73f1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104e73f1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104e73f8u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104e73f8 SUB ESP,0xc */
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
    s3_instruction(c, 0x104e73fbu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 104e73fb MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x104e73feu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104e73fe MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104e7405u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104e7405 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e7408u, 3u, 0x10c083ull, 0x0ull);
    {   /* 104e7408 ADD EAX,0x10 */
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
    s3_instruction(c, 0x104e740bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e740b SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e740eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e740e MOV ECX,ESP */
    s3_instruction(c, 0x104e7410u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 104e7410 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x104e7413u, 1u, 0x50ull, 0x0ull);
    {   /* 104e7413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7414u, 5u, 0x197e8ull, 0x0ull);
    {   /* 104e7414 CALL 0x104e75b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7419u);
        recomp_call(c, 0x104e75b0u);
    }
    s3_verify_return(c, 0x104e7419u);
    s3_instruction(c, 0x104e7419u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e7419 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e741cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e741c MOV ECX,ESP */
    s3_instruction(c, 0x104e741eu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 104e741e MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x104e7421u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104e7421 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e7424u, 1u, 0x52ull, 0x0ull);
    {   /* 104e7424 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7425u, 5u, 0x186e8ull, 0x0ull);
    {   /* 104e7425 CALL 0x104e75b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e742au);
        recomp_call(c, 0x104e75b0u);
    }
    s3_verify_return(c, 0x104e742au);
    s3_instruction(c, 0x104e742au, 5u, 0xa41e8ull, 0x0ull);
    {   /* 104e742a CALL 0x104e7e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e742fu);
        CALL_FN(104e7e70);
    }
    s3_verify_return(c, 0x104e742fu);
    s3_instruction(c, 0x104e742fu, 3u, 0x20c483ull, 0x0ull);
    {   /* 104e742f ADD ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x104e7432u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104e7432 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104e7439u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104e7439 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104e743cu, 5u, 0x60fe8ull, 0x0ull);
    {   /* 104e743c CALL 0x104e7a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7441u);
        CALL_FN(104e7a50);
    }
    s3_verify_return(c, 0x104e7441u);
    s3_instruction(c, 0x104e7441u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104e7441 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104e7444u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104e7444 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104e744bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e744b MOV ESP,EBP */
    s3_instruction(c, 0x104e744du, 1u, 0x5dull, 0x0ull);
    {   /* 104e744d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e744eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e744e RET */
}
void fn_104e76a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e76a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104e76a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e76a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e76a1 MOV EBP,ESP */
    s3_instruction(c, 0x104e76a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104e76a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e76a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104e76a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104e76a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104e76a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e76aau, 5u, 0x141e8ull, 0x0ull);
    {   /* 104e76aa CALL 0x104e77f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e76afu);
        recomp_call(c, 0x104e77f0u);
    }
    s3_verify_return(c, 0x104e76afu);
    s3_instruction(c, 0x104e76afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e76af MOV ESP,EBP */
    s3_instruction(c, 0x104e76b1u, 1u, 0x5dull, 0x0ull);
    {   /* 104e76b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e76b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e76b2 RET */
}
void fn_104e76c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e76c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104e76c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e76c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e76c1 MOV EBP,ESP */
    s3_instruction(c, 0x104e76c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104e76c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e76c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104e76c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104e76c7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104e76c7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e76cau, 5u, 0xfffffe11e8ull, 0x0ull);
    {   /* 104e76ca CALL 0x104e74e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e76cfu);
        recomp_call(c, 0x104e74e0u);
    }
    s3_verify_return(c, 0x104e76cfu);
    s3_instruction(c, 0x104e76cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e76cf MOV ESP,EBP */
    s3_instruction(c, 0x104e76d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104e76d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e76d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e76d2 RET */
}
void fn_104e7a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e7a50u, 1u, 0x55ull, 0x0ull);
    {   /* 104e7a50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e7a51 MOV EBP,ESP */
    s3_instruction(c, 0x104e7a53u, 2u, 0xff6aull, 0x0ull);
    {   /* 104e7a53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a55u, 5u, 0x1053bf4668ull, 0x0ull);
    {   /* 104e7a55 PUSH 0x1053bf46 */
        uint32_t v_ = 0x1053bf46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a5au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104e7a5a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104e7a60u, 1u, 0x50ull, 0x0ull);
    {   /* 104e7a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a61u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104e7a61 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104e7a68u, 1u, 0x51ull, 0x0ull);
    {   /* 104e7a68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a69u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104e7a69 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104e7a6cu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104e7a6c MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104e7a73u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7a73 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7a76u, 4u, 0x207883ull, 0x0ull);
    {   /* 104e7a76 CMP dword ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x104e7a7au, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_104e7aae; }  /* 104e7a7a JE 0x104e7aae */
    s3_instruction(c, 0x104e7a7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7a7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7a7fu, 3u, 0x1c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x1cu));  /* 104e7a7f MOV EDX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x104e7a82u, 3u, 0x4c283ull, 0x0ull);
    {   /* 104e7a82 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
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
    s3_instruction(c, 0x104e7a85u, 1u, 0x52ull, 0x0ull);
    {   /* 104e7a85 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a86u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7a86 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7a89u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 104e7a89 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x104e7a8cu, 1u, 0x51ull, 0x0ull);
    {   /* 104e7a8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a8du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7a8d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7a90u, 5u, 0x6ebe8ull, 0x0ull);
    {   /* 104e7a90 CALL 0x104e8180 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7a95u);
        CALL_FN(104e8180);
    }
    s3_verify_return(c, 0x104e7a95u);
    s3_instruction(c, 0x104e7a95u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7a95 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7a98u, 3u, 0x24428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x24u));  /* 104e7a98 MOV EAX,dword ptr [EDX + 0x24] */
    s3_instruction(c, 0x104e7a9bu, 1u, 0x50ull, 0x0ull);
    {   /* 104e7a9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7a9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7a9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7a9fu, 3u, 0x20518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x20u));  /* 104e7a9f MOV EDX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x104e7aa2u, 1u, 0x52ull, 0x0ull);
    {   /* 104e7aa2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7aa3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7aa3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7aa6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104e7aa6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104e7aa9u, 5u, 0x502e8ull, 0x0ull);
    {   /* 104e7aa9 CALL 0x104e7fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7aaeu);
        recomp_call(c, 0x104e7fb0u);
    }
    s3_verify_return(c, 0x104e7aaeu);
L_104e7aae: ;
    s3_instruction(c, 0x104e7aaeu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104e7aae MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104e7ab2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7ab2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7ab5u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104e7ab5 ADD ECX,0x24 */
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
    s3_instruction(c, 0x104e7ab8u, 5u, 0xfffffc03e8ull, 0x0ull);
    {   /* 104e7ab8 CALL 0x104e76c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7abdu);
        CALL_FN(104e76c0);
    }
    s3_verify_return(c, 0x104e7abdu);
    s3_instruction(c, 0x104e7abdu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104e7abd MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104e7ac4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e7ac4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e7ac7u, 3u, 0x20c183ull, 0x0ull);
    {   /* 104e7ac7 ADD ECX,0x20 */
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
    s3_instruction(c, 0x104e7acau, 5u, 0xfffffbd1e8ull, 0x0ull);
    {   /* 104e7aca CALL 0x104e76a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7acfu);
        CALL_FN(104e76a0);
    }
    s3_verify_return(c, 0x104e7acfu);
    s3_instruction(c, 0x104e7acfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104e7acf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104e7ad2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104e7ad2 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104e7ad9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e7ad9 MOV ESP,EBP */
    s3_instruction(c, 0x104e7adbu, 1u, 0x5dull, 0x0ull);
    {   /* 104e7adb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e7adcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e7adc RET */
}
void fn_104e7e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e7e70u, 1u, 0x55ull, 0x0ull);
    {   /* 104e7e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7e71u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e7e71 MOV EBP,ESP */
    s3_instruction(c, 0x104e7e73u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104e7e73 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104e7e76u, 2u, 0x6aull, 0x0ull);
    {   /* 104e7e76 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7e78u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e7e78 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e7e7bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e7e7b MOV ECX,ESP */
    s3_instruction(c, 0x104e7e7du, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 104e7e7d LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x104e7e80u, 1u, 0x50ull, 0x0ull);
    {   /* 104e7e80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7e81u, 5u, 0xfffff72ae8ull, 0x0ull);
    {   /* 104e7e81 CALL 0x104e75b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7e86u);
        recomp_call(c, 0x104e75b0u);
    }
    s3_verify_return(c, 0x104e7e86u);
    s3_instruction(c, 0x104e7e86u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e7e86 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e7e89u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e7e89 MOV ECX,ESP */
    s3_instruction(c, 0x104e7e8bu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104e7e8b LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e7e8eu, 1u, 0x52ull, 0x0ull);
    {   /* 104e7e8e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e7e8fu, 5u, 0xfffff71ce8ull, 0x0ull);
    {   /* 104e7e8f CALL 0x104e75b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7e94u);
        recomp_call(c, 0x104e75b0u);
    }
    s3_verify_return(c, 0x104e7e94u);
    s3_instruction(c, 0x104e7e94u, 5u, 0x4f7e8ull, 0x0ull);
    {   /* 104e7e94 CALL 0x104e8390 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e7e99u);
        CALL_FN(104e8390);
    }
    s3_verify_return(c, 0x104e7e99u);
    s3_instruction(c, 0x104e7e99u, 3u, 0x24c483ull, 0x0ull);
    {   /* 104e7e99 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x104e7e9cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e7e9c MOV ESP,EBP */
    s3_instruction(c, 0x104e7e9eu, 1u, 0x5dull, 0x0ull);
    {   /* 104e7e9e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e7e9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e7e9f RET */
}
void fn_104e8180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e8180u, 1u, 0x55ull, 0x0ull);
    {   /* 104e8180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e8181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e8181 MOV EBP,ESP */
    s3_instruction(c, 0x104e8183u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104e8183 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104e8186u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104e8186 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104e8189u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104e8189 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e818cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 104e818c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x104e818fu, 2u, 0x9ebull, 0x0ull);
    goto L_104e819a;  /* 104e818f JMP 0x104e819a */
L_104e8191: ;
    s3_instruction(c, 0x104e8191u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104e8191 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e8194u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104e8194 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x104e8197u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104e8197 MOV dword ptr [EBP + -0x4],ECX */
L_104e819a: ;
    s3_instruction(c, 0x104e819au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104e819a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e819du, 3u, 0xc553bull, 0x0ull);
    {   /* 104e819d CMP EDX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104e81a0u, 2u, 0x1973ull, 0x0ull);
    if (!c->eflags_cf) { goto L_104e81bb; }  /* 104e81a0 JAE 0x104e81bb */
    s3_instruction(c, 0x104e81a2u, 5u, 0xfffffda9e8ull, 0x0ull);
    {   /* 104e81a2 CALL 0x104e7f50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e81a7u);
        recomp_call(c, 0x104e7f50u);
    }
    s3_verify_return(c, 0x104e81a7u);
    s3_instruction(c, 0x104e81a7u, 1u, 0x50ull, 0x0ull);
    {   /* 104e81a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e81a8u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104e81a8 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e81abu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104e81ab MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104e81adu, 1u, 0x51ull, 0x0ull);
    {   /* 104e81ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e81aeu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104e81ae MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104e81b1u, 3u, 0x24c183ull, 0x0ull);
    {   /* 104e81b1 ADD ECX,0x24 */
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
    s3_instruction(c, 0x104e81b4u, 5u, 0xfffffda7e8ull, 0x0ull);
    {   /* 104e81b4 CALL 0x104e7f60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e81b9u);
        recomp_call(c, 0x104e7f60u);
    }
    s3_verify_return(c, 0x104e81b9u);
    s3_instruction(c, 0x104e81b9u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104e8191;  /* 104e81b9 JMP 0x104e8191 */
L_104e81bb: ;
    s3_instruction(c, 0x104e81bbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e81bb MOV ESP,EBP */
    s3_instruction(c, 0x104e81bdu, 1u, 0x5dull, 0x0ull);
    {   /* 104e81bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e81beu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104e81be RET 0x8 */
}
void fn_104e8390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e8390u, 1u, 0x55ull, 0x0ull);
    {   /* 104e8390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e8391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e8391 MOV EBP,ESP */
    s3_instruction(c, 0x104e8393u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104e8393 SUB ESP,0xc */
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
    s3_instruction(c, 0x104e8396u, 2u, 0xc033ull, 0x0ull);
    {   /* 104e8396 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104e8398u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104e8398 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104e839bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104e839b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104e839eu, 1u, 0x51ull, 0x0ull);
    {   /* 104e839e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e839fu, 3u, 0x28558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x28u));  /* 104e839f MOV EDX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x104e83a2u, 1u, 0x52ull, 0x0ull);
    {   /* 104e83a2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e83a3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e83a3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e83a6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e83a6 MOV ECX,ESP */
    s3_instruction(c, 0x104e83a8u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 104e83a8 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x104e83abu, 1u, 0x50ull, 0x0ull);
    {   /* 104e83ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e83acu, 5u, 0xfffff1ffe8ull, 0x0ull);
    {   /* 104e83ac CALL 0x104e75b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e83b1u);
        recomp_call(c, 0x104e75b0u);
    }
    s3_verify_return(c, 0x104e83b1u);
    s3_instruction(c, 0x104e83b1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104e83b1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104e83b4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e83b4 MOV ECX,ESP */
    s3_instruction(c, 0x104e83b6u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104e83b6 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e83b9u, 1u, 0x52ull, 0x0ull);
    {   /* 104e83b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e83bau, 5u, 0xfffff1f1e8ull, 0x0ull);
    {   /* 104e83ba CALL 0x104e75b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e83bfu);
        recomp_call(c, 0x104e75b0u);
    }
    s3_verify_return(c, 0x104e83bfu);
    s3_instruction(c, 0x104e83bfu, 5u, 0x15ce8ull, 0x0ull);
    {   /* 104e83bf CALL 0x104e8520 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e83c4u);
        CALL_FN(104e8520);
    }
    s3_verify_return(c, 0x104e83c4u);
    s3_instruction(c, 0x104e83c4u, 3u, 0x28c483ull, 0x0ull);
    {   /* 104e83c4 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x104e83c7u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e83c7 MOV ESP,EBP */
    s3_instruction(c, 0x104e83c9u, 1u, 0x5dull, 0x0ull);
    {   /* 104e83c9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e83cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e83ca RET */
}
void fn_104e8520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e8520u, 1u, 0x55ull, 0x0ull);
    {   /* 104e8520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e8521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e8521 MOV EBP,ESP */
    s3_instruction(c, 0x104e8523u, 1u, 0x5dull, 0x0ull);
    {   /* 104e8523 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e8524u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e8524 RET */
}
