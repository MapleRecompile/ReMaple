#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10402120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10402120u, 1u, 0x55ull, 0x0ull);
    {   /* 10402120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402121u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10402121 MOV EBP,ESP */
    s3_instruction(c, 0x10402123u, 2u, 0xff6aull, 0x0ull);
    {   /* 10402123 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402125u, 5u, 0x1052a6a868ull, 0x0ull);
    {   /* 10402125 PUSH 0x1052a6a8 */
        uint32_t v_ = 0x1052a6a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040212au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1040212a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10402130u, 1u, 0x50ull, 0x0ull);
    {   /* 10402130 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402131u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10402131 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10402138u, 1u, 0x51ull, 0x0ull);
    {   /* 10402138 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402139u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10402139 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1040213cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1040213c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10402143u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10402143 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10402146u, 5u, 0x715e8ull, 0x0ull);
    {   /* 10402146 CALL 0x10402860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040214bu);
        recomp_call(c, 0x10402860u);
    }
    s3_verify_return(c, 0x1040214bu);
    s3_instruction(c, 0x1040214bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1040214b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x10402152u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10402152 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10402155u, 5u, 0x286e8ull, 0x0ull);
    {   /* 10402155 CALL 0x104023e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040215au);
        recomp_call(c, 0x104023e0u);
    }
    s3_verify_return(c, 0x1040215au);
    s3_instruction(c, 0x1040215au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1040215a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1040215du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1040215d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10402164u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10402164 MOV ESP,EBP */
    s3_instruction(c, 0x10402166u, 1u, 0x5dull, 0x0ull);
    {   /* 10402166 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10402167u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10402167 RET */
}
void fn_10428440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428440u, 1u, 0x55ull, 0x0ull);
    {   /* 10428440 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428441u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428441 MOV EBP,ESP */
    s3_instruction(c, 0x10428443u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10428443 SUB ESP,0xc */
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
    s3_instruction(c, 0x10428446u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10428446 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10428449u, 1u, 0x51ull, 0x0ull);
    {   /* 10428449 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042844au, 1u, 0x54ull, 0x0ull);
    {   /* 1042844a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042844bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042844b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042844eu, 5u, 0xffffb8cde8ull, 0x0ull);
    {   /* 1042844e CALL 0x10423d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428453u);
        recomp_call(c, 0x10423d20u);
    }
    s3_verify_return(c, 0x10428453u);
    s3_instruction(c, 0x10428453u, 1u, 0x51ull, 0x0ull);
    {   /* 10428453 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428454u, 1u, 0x54ull, 0x0ull);
    {   /* 10428454 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428455u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428455 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428458u, 5u, 0xffffb893e8ull, 0x0ull);
    {   /* 10428458 CALL 0x10423cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042845du);
        recomp_call(c, 0x10423cf0u);
    }
    s3_verify_return(c, 0x1042845du);
    s3_instruction(c, 0x1042845du, 5u, 0x1ffee8ull, 0x0ull);
    {   /* 1042845d CALL 0x1042a460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10428462u);
        recomp_call(c, 0x1042a460u);
    }
    s3_verify_return(c, 0x10428462u);
    s3_instruction(c, 0x10428462u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10428462 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10428465u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10428465 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428468u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10428468 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042846bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1042846b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1042846eu, 2u, 0x12bull, 0x0ull);
    {   /* 1042846e SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10428470u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10428470 CDQ */
    s3_instruction(c, 0x10428471u, 5u, 0xa8b9ull, 0x0ull);
    c->r[1] = 0xa8u;  /* 10428471 MOV ECX,0xa8 */
    s3_instruction(c, 0x10428476u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10428476u);  /* 10428476 IDIV ECX */
    s3_instruction(c, 0x10428478u, 1u, 0x50ull, 0x0ull);
    {   /* 10428478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428479u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10428479 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1042847cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1042847c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1042847eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042847e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042847fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1042847f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10428482u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10428482 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10428485u, 5u, 0xffffcfb6e8ull, 0x0ull);
    {   /* 10428485 CALL 0x10425440 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042848au);
        recomp_call(c, 0x10425440u);
    }
    s3_verify_return(c, 0x1042848au);
    s3_instruction(c, 0x1042848au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042848a MOV ESP,EBP */
    s3_instruction(c, 0x1042848cu, 1u, 0x5dull, 0x0ull);
    {   /* 1042848c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042848du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042848d RET */
}
void fn_10428490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428490u, 1u, 0x55ull, 0x0ull);
    {   /* 10428490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428491 MOV EBP,ESP */
    s3_instruction(c, 0x10428493u, 1u, 0x51ull, 0x0ull);
    {   /* 10428493 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428494u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428494 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428497u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428497 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042849au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042849a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042849du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1042849d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1042849fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1042849f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104284a2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104284a2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104284a5u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 104284a5 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x104284a8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104284a8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104284abu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104284ab MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104284aeu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 104284ae MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x104284b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104284b1 MOV ESP,EBP */
    s3_instruction(c, 0x104284b3u, 1u, 0x5dull, 0x0ull);
    {   /* 104284b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104284b4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 104284b4 RET 0xc */
}
void fn_104286a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104286a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104286a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104286a1 MOV EBP,ESP */
    s3_instruction(c, 0x104286a3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104286a3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104286a6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 104286a6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x104286a9u, 1u, 0x51ull, 0x0ull);
    {   /* 104286a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286aau, 1u, 0x54ull, 0x0ull);
    {   /* 104286aa PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104286ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104286aeu, 5u, 0xffffbe4de8ull, 0x0ull);
    {   /* 104286ae CALL 0x10424500 */
        c->r[4] -= 4; wr32(c->r[4], 0x104286b3u);
        recomp_call(c, 0x10424500u);
    }
    s3_verify_return(c, 0x104286b3u);
    s3_instruction(c, 0x104286b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104286b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286b4u, 1u, 0x54ull, 0x0ull);
    {   /* 104286b4 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104286b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104286b8u, 5u, 0xffffbe13e8ull, 0x0ull);
    {   /* 104286b8 CALL 0x104244d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104286bdu);
        recomp_call(c, 0x104244d0u);
    }
    s3_verify_return(c, 0x104286bdu);
    s3_instruction(c, 0x104286bdu, 5u, 0x1e5ee8ull, 0x0ull);
    {   /* 104286bd CALL 0x1042a520 */
        c->r[4] -= 4; wr32(c->r[4], 0x104286c2u);
        recomp_call(c, 0x1042a520u);
    }
    s3_verify_return(c, 0x104286c2u);
    s3_instruction(c, 0x104286c2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104286c2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104286c5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 104286c5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104286c8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104286c8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104286cbu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 104286cb MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104286ceu, 2u, 0x12bull, 0x0ull);
    {   /* 104286ce SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x104286d0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 104286d0 CDQ */
    s3_instruction(c, 0x104286d1u, 5u, 0x291cb9ull, 0x0ull);
    c->r[1] = 0x291cu;  /* 104286d1 MOV ECX,0x291c */
    s3_instruction(c, 0x104286d6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x104286d6u);  /* 104286d6 IDIV ECX */
    s3_instruction(c, 0x104286d8u, 1u, 0x50ull, 0x0ull);
    {   /* 104286d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286d9u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 104286d9 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104286dcu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104286dc MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104286deu, 1u, 0x50ull, 0x0ull);
    {   /* 104286de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286dfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104286df MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104286e2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104286e2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104286e5u, 5u, 0xffffd0c6e8ull, 0x0ull);
    {   /* 104286e5 CALL 0x104257b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104286eau);
        recomp_call(c, 0x104257b0u);
    }
    s3_verify_return(c, 0x104286eau);
    s3_instruction(c, 0x104286eau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104286ea MOV ESP,EBP */
    s3_instruction(c, 0x104286ecu, 1u, 0x5dull, 0x0ull);
    {   /* 104286ec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104286edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104286ed RET */
}
void fn_104286f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104286f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104286f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104286f1 MOV EBP,ESP */
    s3_instruction(c, 0x104286f3u, 1u, 0x51ull, 0x0ull);
    {   /* 104286f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104286f4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104286f4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104286f7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104286f7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104286fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104286fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104286fdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104286fd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104286ffu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104286ff MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428702u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10428702 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10428705u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 10428705 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10428708u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10428708 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042870bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042870b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042870eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1042870e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10428711u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428711 MOV ESP,EBP */
    s3_instruction(c, 0x10428713u, 1u, 0x5dull, 0x0ull);
    {   /* 10428713 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428714u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10428714 RET 0xc */
}
void fn_1042a350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a350u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a351u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a351 MOV EBP,ESP */
    s3_instruction(c, 0x1042a353u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a353 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a354u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042a354 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042a356u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042a356 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042a359u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042a359 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042a35cu, 1u, 0x51ull, 0x0ull);
    {   /* 1042a35c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a35du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042a35d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042a360u, 1u, 0x52ull, 0x0ull);
    {   /* 1042a360 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a361u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042a361 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a364u, 1u, 0x50ull, 0x0ull);
    {   /* 1042a364 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a365u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042a365 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a368u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a368 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a369u, 5u, 0x1e02e8ull, 0x0ull);
    {   /* 1042a369 CALL 0x1042c170 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a36eu);
        recomp_call(c, 0x1042c170u);
    }
    s3_verify_return(c, 0x1042a36eu);
    s3_instruction(c, 0x1042a36eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042a36e ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042a371u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a371 MOV ESP,EBP */
    s3_instruction(c, 0x1042a373u, 1u, 0x5dull, 0x0ull);
    {   /* 1042a373 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a374u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a374 RET */
}
void fn_1042b1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042b1f0u, 1u, 0x55ull, 0x0ull);
    {   /* 1042b1f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b1f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042b1f1 MOV EBP,ESP */
    s3_instruction(c, 0x1042b1f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b1f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b1f4u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042b1f4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042b1f6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042b1f6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042b1f9u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042b1f9 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042b1fcu, 1u, 0x51ull, 0x0ull);
    {   /* 1042b1fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b1fdu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042b1fd MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042b200u, 1u, 0x52ull, 0x0ull);
    {   /* 1042b200 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b201u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1042b201 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042b204u, 1u, 0x50ull, 0x0ull);
    {   /* 1042b204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b205u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042b205 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042b208u, 1u, 0x51ull, 0x0ull);
    {   /* 1042b208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042b209u, 5u, 0x1712e8ull, 0x0ull);
    {   /* 1042b209 CALL 0x1042c920 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042b20eu);
        recomp_call(c, 0x1042c920u);
    }
    s3_verify_return(c, 0x1042b20eu);
    s3_instruction(c, 0x1042b20eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042b20e ADD ESP,0x10 */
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
    s3_instruction(c, 0x1042b211u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042b211 MOV ESP,EBP */
    s3_instruction(c, 0x1042b213u, 1u, 0x5dull, 0x0ull);
    {   /* 1042b213 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042b214u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042b214 RET */
}
void fn_10443e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10443e40u, 1u, 0x55ull, 0x0ull);
    {   /* 10443e40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10443e41 MOV EBP,ESP */
    s3_instruction(c, 0x10443e43u, 1u, 0x51ull, 0x0ull);
    {   /* 10443e43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e44u, 2u, 0xc033ull, 0x0ull);
    {   /* 10443e44 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10443e46u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10443e46 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10443e49u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10443e49 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10443e4cu, 1u, 0x51ull, 0x0ull);
    {   /* 10443e4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e4du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 10443e4d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10443e50u, 1u, 0x52ull, 0x0ull);
    {   /* 10443e50 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e51u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10443e51 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10443e54u, 1u, 0x50ull, 0x0ull);
    {   /* 10443e54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e55u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10443e55 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10443e58u, 1u, 0x51ull, 0x0ull);
    {   /* 10443e58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10443e59u, 5u, 0xba2e8ull, 0x0ull);
    {   /* 10443e59 CALL 0x10444a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10443e5eu);
        recomp_call(c, 0x10444a00u);
    }
    s3_verify_return(c, 0x10443e5eu);
    s3_instruction(c, 0x10443e5eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 10443e5e ADD ESP,0x10 */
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
    s3_instruction(c, 0x10443e61u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10443e61 MOV ESP,EBP */
    s3_instruction(c, 0x10443e63u, 1u, 0x5dull, 0x0ull);
    {   /* 10443e63 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10443e64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10443e64 RET */
}
void fn_10444240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444240u, 1u, 0x55ull, 0x0ull);
    {   /* 10444240 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444241u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444241 MOV EBP,ESP */
    s3_instruction(c, 0x10444243u, 1u, 0x51ull, 0x0ull);
    {   /* 10444243 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444244u, 2u, 0xc033ull, 0x0ull);
    {   /* 10444244 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444246u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10444246 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10444249u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10444249 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1044424cu, 1u, 0x51ull, 0x0ull);
    {   /* 1044424c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044424du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1044424d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10444250u, 1u, 0x52ull, 0x0ull);
    {   /* 10444250 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444251u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10444251 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10444254u, 1u, 0x50ull, 0x0ull);
    {   /* 10444254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444255u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444255 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444258u, 1u, 0x51ull, 0x0ull);
    {   /* 10444258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444259u, 5u, 0xa02e8ull, 0x0ull);
    {   /* 10444259 CALL 0x10444c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044425eu);
        recomp_call(c, 0x10444c60u);
    }
    s3_verify_return(c, 0x1044425eu);
    s3_instruction(c, 0x1044425eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1044425e ADD ESP,0x10 */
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
    s3_instruction(c, 0x10444261u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444261 MOV ESP,EBP */
    s3_instruction(c, 0x10444263u, 1u, 0x5dull, 0x0ull);
    {   /* 10444263 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444264u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444264 RET */
}
void fn_1044a5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044a5c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1044a5c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044a5c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044a5c1 MOV EBP,ESP */
    s3_instruction(c, 0x1044a5c3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1044a5c3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x1044a5c6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1044a5c6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1044a5c9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1044a5c9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044a5ccu, 3u, 0x3883ull, 0x0ull);
    {   /* 1044a5cc CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1044a5cfu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044a5f9; }  /* 1044a5cf JE 0x1044a5f9 */
    s3_instruction(c, 0x1044a5d1u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1044a5d1 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044a5d4u, 6u, 0x1057e94c3981ull, 0x0ull);
    {   /* 1044a5d4 CMP dword ptr [ECX],0x1057e94c */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = 0x1057e94cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1044a5dau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044a5f9; }  /* 1044a5da JE 0x1044a5f9 */
    s3_instruction(c, 0x1044a5dcu, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1044a5dc MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044a5dfu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1044a5df MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1044a5e1u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 1044a5e1 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x1044a5e4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044a5e4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044a5e7u, 1u, 0x51ull, 0x0ull);
    {   /* 1044a5e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044a5e8u, 5u, 0xccdd9e8ull, 0x0ull);
    {   /* 1044a5e8 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044a5edu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1044a5edu);
    s3_instruction(c, 0x1044a5edu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1044a5ed ADD ESP,0x4 */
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
    s3_instruction(c, 0x1044a5f0u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1044a5f0 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1044a5f3u, 6u, 0x1057e94c02c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0x1057e94cu));  /* 1044a5f3 MOV dword ptr [EDX],0x1057e94c */
L_1044a5f9: ;
    s3_instruction(c, 0x1044a5f9u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044a5f9 MOV ESP,EBP */
    s3_instruction(c, 0x1044a5fbu, 1u, 0x5dull, 0x0ull);
    {   /* 1044a5fb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044a5fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044a5fc RET */
}
void fn_1044cf10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044cf10u, 1u, 0x55ull, 0x0ull);
    {   /* 1044cf10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cf11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044cf11 MOV EBP,ESP */
    s3_instruction(c, 0x1044cf13u, 1u, 0x51ull, 0x0ull);
    {   /* 1044cf13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cf14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044cf14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044cf17u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044cf17 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044cf1au, 5u, 0x81e8ull, 0x0ull);
    {   /* 1044cf1a CALL 0x1044cfa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044cf1fu);
        recomp_call(c, 0x1044cfa0u);
    }
    s3_verify_return(c, 0x1044cf1fu);
    s3_instruction(c, 0x1044cf1fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044cf1f MOV ESP,EBP */
    s3_instruction(c, 0x1044cf21u, 1u, 0x5dull, 0x0ull);
    {   /* 1044cf21 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044cf22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044cf22 RET */
}
void fn_10462430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462430u, 1u, 0x55ull, 0x0ull);
    {   /* 10462430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462431 MOV EBP,ESP */
    s3_instruction(c, 0x10462433u, 1u, 0x51ull, 0x0ull);
    {   /* 10462433 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462434u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462434 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462437u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10462437 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046243au, 5u, 0xfffffd51e8ull, 0x0ull);
    {   /* 1046243a CALL 0x10462190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046243fu);
        recomp_call(c, 0x10462190u);
    }
    s3_verify_return(c, 0x1046243fu);
    s3_instruction(c, 0x1046243fu, 1u, 0x50ull, 0x0ull);
    {   /* 1046243f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462440u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462440 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462443u, 5u, 0x218e8ull, 0x0ull);
    {   /* 10462443 CALL 0x10462660 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462448u);
        recomp_call(c, 0x10462660u);
    }
    s3_verify_return(c, 0x10462448u);
    s3_instruction(c, 0x10462448u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10462448 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046244bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046244b MOV ESP,EBP */
    s3_instruction(c, 0x1046244du, 1u, 0x5dull, 0x0ull);
    {   /* 1046244d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046244eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1046244e RET 0x4 */
}
void fn_10462460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462460u, 1u, 0x55ull, 0x0ull);
    {   /* 10462460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462461 MOV EBP,ESP */
    s3_instruction(c, 0x10462463u, 1u, 0x51ull, 0x0ull);
    {   /* 10462463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462464u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462464 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462467u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10462467 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046246au, 5u, 0xfffffd11e8ull, 0x0ull);
    {   /* 1046246a CALL 0x10462180 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046246fu);
        recomp_call(c, 0x10462180u);
    }
    s3_verify_return(c, 0x1046246fu);
    s3_instruction(c, 0x1046246fu, 1u, 0x50ull, 0x0ull);
    {   /* 1046246f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462470u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10462470 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462473u, 5u, 0x1e8e8ull, 0x0ull);
    {   /* 10462473 CALL 0x10462660 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462478u);
        recomp_call(c, 0x10462660u);
    }
    s3_verify_return(c, 0x10462478u);
    s3_instruction(c, 0x10462478u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10462478 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046247bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046247b MOV ESP,EBP */
    s3_instruction(c, 0x1046247du, 1u, 0x5dull, 0x0ull);
    {   /* 1046247d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046247eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1046247e RET 0x4 */
}
void fn_10462ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462ea0u, 1u, 0x55ull, 0x0ull);
    {   /* 10462ea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ea1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462ea1 MOV EBP,ESP */
    s3_instruction(c, 0x10462ea3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10462ea3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10462ea6u, 2u, 0x6aull, 0x0ull);
    {   /* 10462ea6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ea8u, 1u, 0x51ull, 0x0ull);
    {   /* 10462ea8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ea9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10462ea9 MOV ECX,ESP */
    s3_instruction(c, 0x10462eabu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10462eab LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10462eaeu, 1u, 0x50ull, 0x0ull);
    {   /* 10462eae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462eafu, 5u, 0x41ce8ull, 0x0ull);
    {   /* 10462eaf CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462eb4u);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x10462eb4u);
    s3_instruction(c, 0x10462eb4u, 1u, 0x51ull, 0x0ull);
    {   /* 10462eb4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462eb5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10462eb5 MOV ECX,ESP */
    s3_instruction(c, 0x10462eb7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10462eb7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10462ebau, 1u, 0x52ull, 0x0ull);
    {   /* 10462eba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462ebbu, 5u, 0x410e8ull, 0x0ull);
    {   /* 10462ebb CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462ec0u);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x10462ec0u);
    s3_instruction(c, 0x10462ec0u, 5u, 0x9fbe8ull, 0x0ull);
    {   /* 10462ec0 CALL 0x104638c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10462ec5u);
        recomp_call(c, 0x104638c0u);
    }
    s3_verify_return(c, 0x10462ec5u);
    s3_instruction(c, 0x10462ec5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10462ec5 ADD ESP,0xc */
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
    s3_instruction(c, 0x10462ec8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462ec8 MOV ESP,EBP */
    s3_instruction(c, 0x10462ecau, 1u, 0x5dull, 0x0ull);
    {   /* 10462eca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462ecbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10462ecb RET */
}
void fn_10463220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463220u, 1u, 0x55ull, 0x0ull);
    {   /* 10463220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463221 MOV EBP,ESP */
    s3_instruction(c, 0x10463223u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10463223 SUB ESP,0xc */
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
    s3_instruction(c, 0x10463226u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10463226 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10463229u, 1u, 0x51ull, 0x0ull);
    {   /* 10463229 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046322au, 1u, 0x54ull, 0x0ull);
    {   /* 1046322a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046322bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046322b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046322eu, 5u, 0xfffff22de8ull, 0x0ull);
    {   /* 1046322e CALL 0x10462460 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463233u);
        recomp_call(c, 0x10462460u);
    }
    s3_verify_return(c, 0x10463233u);
    s3_instruction(c, 0x10463233u, 1u, 0x51ull, 0x0ull);
    {   /* 10463233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463234u, 1u, 0x54ull, 0x0ull);
    {   /* 10463234 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463235u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463235 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463238u, 5u, 0xfffff1f3e8ull, 0x0ull);
    {   /* 10463238 CALL 0x10462430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046323du);
        recomp_call(c, 0x10462430u);
    }
    s3_verify_return(c, 0x1046323du);
    s3_instruction(c, 0x1046323du, 5u, 0x74ee8ull, 0x0ull);
    {   /* 1046323d CALL 0x10463990 */
        c->r[4] -= 4; wr32(c->r[4], 0x10463242u);
        recomp_call(c, 0x10463990u);
    }
    s3_verify_return(c, 0x10463242u);
    s3_instruction(c, 0x10463242u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10463242 ADD ESP,0x8 */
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
    s3_instruction(c, 0x10463245u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10463245 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463248u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10463248 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046324bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1046324b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1046324eu, 2u, 0x12bull, 0x0ull);
    {   /* 1046324e SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x10463250u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10463250 CDQ */
    s3_instruction(c, 0x10463251u, 5u, 0x21cb9ull, 0x0ull);
    c->r[1] = 0x21cu;  /* 10463251 MOV ECX,0x21c */
    s3_instruction(c, 0x10463256u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x10463256u);  /* 10463256 IDIV ECX */
    s3_instruction(c, 0x10463258u, 1u, 0x50ull, 0x0ull);
    {   /* 10463258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463259u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10463259 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1046325cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1046325c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1046325eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046325e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046325fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1046325f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10463262u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10463262 ADD ECX,0x8 */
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
    s3_instruction(c, 0x10463265u, 5u, 0xfffff396e8ull, 0x0ull);
    {   /* 10463265 CALL 0x10462600 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046326au);
        recomp_call(c, 0x10462600u);
    }
    s3_verify_return(c, 0x1046326au);
    s3_instruction(c, 0x1046326au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046326a MOV ESP,EBP */
    s3_instruction(c, 0x1046326cu, 1u, 0x5dull, 0x0ull);
    {   /* 1046326c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046326du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046326d RET */
}
void fn_10463270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463270u, 1u, 0x55ull, 0x0ull);
    {   /* 10463270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463271 MOV EBP,ESP */
    s3_instruction(c, 0x10463273u, 1u, 0x51ull, 0x0ull);
    {   /* 10463273 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463274u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10463274 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10463277u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10463277 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046327au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046327a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046327du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1046327d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1046327fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1046327f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10463282u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463282 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463285u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 10463285 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x10463288u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10463288 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046328bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1046328b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1046328eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1046328e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x10463291u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463291 MOV ESP,EBP */
    s3_instruction(c, 0x10463293u, 1u, 0x5dull, 0x0ull);
    {   /* 10463293 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463294u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10463294 RET 0xc */
}
void fn_10463960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463960u, 1u, 0x55ull, 0x0ull);
    {   /* 10463960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463961u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463961 MOV EBP,ESP */
    s3_instruction(c, 0x10463963u, 1u, 0x51ull, 0x0ull);
    {   /* 10463963 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463964u, 2u, 0xc033ull, 0x0ull);
    {   /* 10463964 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10463966u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10463966 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x10463969u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 10463969 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046396cu, 1u, 0x51ull, 0x0ull);
    {   /* 1046396c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046396du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1046396d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10463970u, 1u, 0x52ull, 0x0ull);
    {   /* 10463970 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463971u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10463971 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10463974u, 1u, 0x50ull, 0x0ull);
    {   /* 10463974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463975u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10463975 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10463978u, 1u, 0x51ull, 0x0ull);
    {   /* 10463978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463979u, 5u, 0x7a2e8ull, 0x0ull);
    {   /* 10463979 CALL 0x10464120 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046397eu);
        recomp_call(c, 0x10464120u);
    }
    s3_verify_return(c, 0x1046397eu);
    s3_instruction(c, 0x1046397eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1046397e ADD ESP,0x10 */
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
    s3_instruction(c, 0x10463981u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10463981 MOV ESP,EBP */
    s3_instruction(c, 0x10463983u, 1u, 0x5dull, 0x0ull);
    {   /* 10463983 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10463984u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10463984 RET */
}
void fn_104970b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104970b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104970b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104970b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104970b1 MOV EBP,ESP */
    s3_instruction(c, 0x104970b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104970b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104970b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104970b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104970b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104970b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104970bau, 5u, 0xffffef41e8ull, 0x0ull);
    {   /* 104970ba CALL 0x10496000 */
        c->r[4] -= 4; wr32(c->r[4], 0x104970bfu);
        recomp_call(c, 0x10496000u);
    }
    s3_verify_return(c, 0x104970bfu);
    s3_instruction(c, 0x104970bfu, 1u, 0x50ull, 0x0ull);
    {   /* 104970bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104970c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104970c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104970c3u, 5u, 0xf28e8ull, 0x0ull);
    {   /* 104970c3 CALL 0x10497ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104970c8u);
        recomp_call(c, 0x10497ff0u);
    }
    s3_verify_return(c, 0x104970c8u);
    s3_instruction(c, 0x104970c8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104970c8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104970cbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104970cb MOV ESP,EBP */
    s3_instruction(c, 0x104970cdu, 1u, 0x5dull, 0x0ull);
    {   /* 104970cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104970ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104970ce RET 0x4 */
}
void fn_104970e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104970e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104970e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104970e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104970e1 MOV EBP,ESP */
    s3_instruction(c, 0x104970e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104970e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104970e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104970e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104970e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104970e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104970eau, 5u, 0xffffef01e8ull, 0x0ull);
    {   /* 104970ea CALL 0x10495ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104970efu);
        recomp_call(c, 0x10495ff0u);
    }
    s3_verify_return(c, 0x104970efu);
    s3_instruction(c, 0x104970efu, 1u, 0x50ull, 0x0ull);
    {   /* 104970ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104970f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104970f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104970f3u, 5u, 0xef8e8ull, 0x0ull);
    {   /* 104970f3 CALL 0x10497ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104970f8u);
        recomp_call(c, 0x10497ff0u);
    }
    s3_verify_return(c, 0x104970f8u);
    s3_instruction(c, 0x104970f8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104970f8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104970fbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104970fb MOV ESP,EBP */
    s3_instruction(c, 0x104970fdu, 1u, 0x5dull, 0x0ull);
    {   /* 104970fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104970feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104970fe RET 0x4 */
}
void fn_10497230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497230u, 1u, 0x55ull, 0x0ull);
    {   /* 10497230 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497231u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497231 MOV EBP,ESP */
    s3_instruction(c, 0x10497233u, 1u, 0x51ull, 0x0ull);
    {   /* 10497233 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497234u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497234 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497237u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497237 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049723au, 5u, 0xffffef61e8ull, 0x0ull);
    {   /* 1049723a CALL 0x104961a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049723fu);
        recomp_call(c, 0x104961a0u);
    }
    s3_verify_return(c, 0x1049723fu);
    s3_instruction(c, 0x1049723fu, 1u, 0x50ull, 0x0ull);
    {   /* 1049723f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497240u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497240 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497243u, 5u, 0xdc8e8ull, 0x0ull);
    {   /* 10497243 CALL 0x10498010 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497248u);
        recomp_call(c, 0x10498010u);
    }
    s3_verify_return(c, 0x10497248u);
    s3_instruction(c, 0x10497248u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10497248 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049724bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049724b MOV ESP,EBP */
    s3_instruction(c, 0x1049724du, 1u, 0x5dull, 0x0ull);
    {   /* 1049724d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049724eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1049724e RET 0x4 */
}
void fn_10497260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497260u, 1u, 0x55ull, 0x0ull);
    {   /* 10497260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497261u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497261 MOV EBP,ESP */
    s3_instruction(c, 0x10497263u, 1u, 0x51ull, 0x0ull);
    {   /* 10497263 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497264u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497264 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497267u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497267 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049726au, 5u, 0xffffef21e8ull, 0x0ull);
    {   /* 1049726a CALL 0x10496190 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049726fu);
        recomp_call(c, 0x10496190u);
    }
    s3_verify_return(c, 0x1049726fu);
    s3_instruction(c, 0x1049726fu, 1u, 0x50ull, 0x0ull);
    {   /* 1049726f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497270u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497270 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497273u, 5u, 0xd98e8ull, 0x0ull);
    {   /* 10497273 CALL 0x10498010 */
        c->r[4] -= 4; wr32(c->r[4], 0x10497278u);
        recomp_call(c, 0x10498010u);
    }
    s3_verify_return(c, 0x10497278u);
    s3_instruction(c, 0x10497278u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10497278 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049727bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049727b MOV ESP,EBP */
    s3_instruction(c, 0x1049727du, 1u, 0x5dull, 0x0ull);
    {   /* 1049727d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049727eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1049727e RET 0x4 */
}
void fn_104973b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104973b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104973b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104973b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104973b1 MOV EBP,ESP */
    s3_instruction(c, 0x104973b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104973b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104973b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104973b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104973b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104973b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104973bau, 5u, 0xffffef81e8ull, 0x0ull);
    {   /* 104973ba CALL 0x10496340 */
        c->r[4] -= 4; wr32(c->r[4], 0x104973bfu);
        recomp_call(c, 0x10496340u);
    }
    s3_verify_return(c, 0x104973bfu);
    s3_instruction(c, 0x104973bfu, 1u, 0x50ull, 0x0ull);
    {   /* 104973bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104973c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104973c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104973c3u, 5u, 0xc68e8ull, 0x0ull);
    {   /* 104973c3 CALL 0x10498030 */
        c->r[4] -= 4; wr32(c->r[4], 0x104973c8u);
        recomp_call(c, 0x10498030u);
    }
    s3_verify_return(c, 0x104973c8u);
    s3_instruction(c, 0x104973c8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104973c8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104973cbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104973cb MOV ESP,EBP */
    s3_instruction(c, 0x104973cdu, 1u, 0x5dull, 0x0ull);
    {   /* 104973cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104973ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104973ce RET 0x4 */
}
void fn_104973e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104973e0u, 1u, 0x55ull, 0x0ull);
    {   /* 104973e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104973e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104973e1 MOV EBP,ESP */
    s3_instruction(c, 0x104973e3u, 1u, 0x51ull, 0x0ull);
    {   /* 104973e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104973e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104973e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104973e7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104973e7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104973eau, 5u, 0xffffef41e8ull, 0x0ull);
    {   /* 104973ea CALL 0x10496330 */
        c->r[4] -= 4; wr32(c->r[4], 0x104973efu);
        recomp_call(c, 0x10496330u);
    }
    s3_verify_return(c, 0x104973efu);
    s3_instruction(c, 0x104973efu, 1u, 0x50ull, 0x0ull);
    {   /* 104973ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104973f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104973f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104973f3u, 5u, 0xc38e8ull, 0x0ull);
    {   /* 104973f3 CALL 0x10498030 */
        c->r[4] -= 4; wr32(c->r[4], 0x104973f8u);
        recomp_call(c, 0x10498030u);
    }
    s3_verify_return(c, 0x104973f8u);
    s3_instruction(c, 0x104973f8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104973f8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104973fbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104973fb MOV ESP,EBP */
    s3_instruction(c, 0x104973fdu, 1u, 0x5dull, 0x0ull);
    {   /* 104973fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104973feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104973fe RET 0x4 */
}
void fn_104994a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104994a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104994a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104994a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104994a1 MOV EBP,ESP */
    s3_instruction(c, 0x104994a3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104994a3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104994a6u, 2u, 0x6aull, 0x0ull);
    {   /* 104994a6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104994a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104994a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104994a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104994a9 MOV ECX,ESP */
    s3_instruction(c, 0x104994abu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104994ab LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104994aeu, 1u, 0x50ull, 0x0ull);
    {   /* 104994ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104994afu, 5u, 0xfff76dace8ull, 0x0ull);
    {   /* 104994af CALL 0x10410260 */
        c->r[4] -= 4; wr32(c->r[4], 0x104994b4u);
        recomp_call(c, 0x10410260u);
    }
    s3_verify_return(c, 0x104994b4u);
    s3_instruction(c, 0x104994b4u, 1u, 0x51ull, 0x0ull);
    {   /* 104994b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104994b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104994b5 MOV ECX,ESP */
    s3_instruction(c, 0x104994b7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104994b7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104994bau, 1u, 0x52ull, 0x0ull);
    {   /* 104994ba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104994bbu, 5u, 0xfff76da0e8ull, 0x0ull);
    {   /* 104994bb CALL 0x10410260 */
        c->r[4] -= 4; wr32(c->r[4], 0x104994c0u);
        recomp_call(c, 0x10410260u);
    }
    s3_verify_return(c, 0x104994c0u);
    s3_instruction(c, 0x104994c0u, 5u, 0x251be8ull, 0x0ull);
    {   /* 104994c0 CALL 0x1049b9e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104994c5u);
        recomp_call(c, 0x1049b9e0u);
    }
    s3_verify_return(c, 0x104994c5u);
    s3_instruction(c, 0x104994c5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104994c5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104994c8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104994c8 MOV ESP,EBP */
    s3_instruction(c, 0x104994cau, 1u, 0x5dull, 0x0ull);
    {   /* 104994ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104994cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104994cb RET */
}
void fn_104997a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104997a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104997a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104997a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104997a1 MOV EBP,ESP */
    s3_instruction(c, 0x104997a3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104997a3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104997a6u, 2u, 0x6aull, 0x0ull);
    {   /* 104997a6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104997a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104997a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104997a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104997a9 MOV ECX,ESP */
    s3_instruction(c, 0x104997abu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104997ab LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104997aeu, 1u, 0x50ull, 0x0ull);
    {   /* 104997ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104997afu, 5u, 0x13ace8ull, 0x0ull);
    {   /* 104997af CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104997b4u);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x104997b4u);
    s3_instruction(c, 0x104997b4u, 1u, 0x51ull, 0x0ull);
    {   /* 104997b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104997b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104997b5 MOV ECX,ESP */
    s3_instruction(c, 0x104997b7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104997b7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104997bau, 1u, 0x52ull, 0x0ull);
    {   /* 104997ba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104997bbu, 5u, 0x13a0e8ull, 0x0ull);
    {   /* 104997bb CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104997c0u);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x104997c0u);
    s3_instruction(c, 0x104997c0u, 5u, 0x23dbe8ull, 0x0ull);
    {   /* 104997c0 CALL 0x1049bba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104997c5u);
        recomp_call(c, 0x1049bba0u);
    }
    s3_verify_return(c, 0x104997c5u);
    s3_instruction(c, 0x104997c5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104997c5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104997c8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104997c8 MOV ESP,EBP */
    s3_instruction(c, 0x104997cau, 1u, 0x5dull, 0x0ull);
    {   /* 104997ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104997cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104997cb RET */
}
void fn_10499820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10499820u, 1u, 0x55ull, 0x0ull);
    {   /* 10499820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10499821 MOV EBP,ESP */
    s3_instruction(c, 0x10499823u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10499823 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10499826u, 2u, 0x6aull, 0x0ull);
    {   /* 10499826 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499828u, 1u, 0x51ull, 0x0ull);
    {   /* 10499828 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499829u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10499829 MOV ECX,ESP */
    s3_instruction(c, 0x1049982bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049982b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049982eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049982e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049982fu, 5u, 0x134ce8ull, 0x0ull);
    {   /* 1049982f CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499834u);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x10499834u);
    s3_instruction(c, 0x10499834u, 1u, 0x51ull, 0x0ull);
    {   /* 10499834 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499835u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10499835 MOV ECX,ESP */
    s3_instruction(c, 0x10499837u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10499837 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049983au, 1u, 0x52ull, 0x0ull);
    {   /* 1049983a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049983bu, 5u, 0x1340e8ull, 0x0ull);
    {   /* 1049983b CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499840u);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x10499840u);
    s3_instruction(c, 0x10499840u, 5u, 0x239be8ull, 0x0ull);
    {   /* 10499840 CALL 0x1049bbe0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10499845u);
        recomp_call(c, 0x1049bbe0u);
    }
    s3_verify_return(c, 0x10499845u);
    s3_instruction(c, 0x10499845u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10499845 ADD ESP,0xc */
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
    s3_instruction(c, 0x10499848u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10499848 MOV ESP,EBP */
    s3_instruction(c, 0x1049984au, 1u, 0x5dull, 0x0ull);
    {   /* 1049984a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049984bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049984b RET */
}
void fn_10499890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10499890u, 1u, 0x55ull, 0x0ull);
    {   /* 10499890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499891u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10499891 MOV EBP,ESP */
    s3_instruction(c, 0x10499893u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10499893 SUB ESP,0x8 */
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
    s3_instruction(c, 0x10499896u, 2u, 0x6aull, 0x0ull);
    {   /* 10499896 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499898u, 1u, 0x51ull, 0x0ull);
    {   /* 10499898 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10499899u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10499899 MOV ECX,ESP */
    s3_instruction(c, 0x1049989bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049989b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049989eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049989e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049989fu, 5u, 0x12fce8ull, 0x0ull);
    {   /* 1049989f CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104998a4u);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x104998a4u);
    s3_instruction(c, 0x104998a4u, 1u, 0x51ull, 0x0ull);
    {   /* 104998a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104998a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104998a5 MOV ECX,ESP */
    s3_instruction(c, 0x104998a7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104998a7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104998aau, 1u, 0x52ull, 0x0ull);
    {   /* 104998aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104998abu, 5u, 0x12f0e8ull, 0x0ull);
    {   /* 104998ab CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104998b0u);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x104998b0u);
    s3_instruction(c, 0x104998b0u, 5u, 0x236be8ull, 0x0ull);
    {   /* 104998b0 CALL 0x1049bc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104998b5u);
        recomp_call(c, 0x1049bc20u);
    }
    s3_verify_return(c, 0x104998b5u);
    s3_instruction(c, 0x104998b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104998b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104998b8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104998b8 MOV ESP,EBP */
    s3_instruction(c, 0x104998bau, 1u, 0x5dull, 0x0ull);
    {   /* 104998ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104998bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104998bb RET */
}
void fn_1049a670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049a670u, 1u, 0x55ull, 0x0ull);
    {   /* 1049a670 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a671u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049a671 MOV EBP,ESP */
    s3_instruction(c, 0x1049a673u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049a673 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049a676u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1049a676 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1049a679u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a679 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a67au, 1u, 0x54ull, 0x0ull);
    {   /* 1049a67a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a67bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a67b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a67eu, 5u, 0xffffc8dde8ull, 0x0ull);
    {   /* 1049a67e CALL 0x10496f60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a683u);
        recomp_call(c, 0x10496f60u);
    }
    s3_verify_return(c, 0x1049a683u);
    s3_instruction(c, 0x1049a683u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a683 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a684u, 1u, 0x54ull, 0x0ull);
    {   /* 1049a684 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a685u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a685 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a688u, 5u, 0xffffc8a3e8ull, 0x0ull);
    {   /* 1049a688 CALL 0x10496f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a68du);
        recomp_call(c, 0x10496f30u);
    }
    s3_verify_return(c, 0x1049a68du);
    s3_instruction(c, 0x1049a68du, 5u, 0x1c7ee8ull, 0x0ull);
    {   /* 1049a68d CALL 0x1049c310 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a692u);
        recomp_call(c, 0x1049c310u);
    }
    s3_verify_return(c, 0x1049a692u);
    s3_instruction(c, 0x1049a692u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049a692 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049a695u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a695 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a698u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a698 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a69bu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1049a69b MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1049a69eu, 2u, 0x12bull, 0x0ull);
    {   /* 1049a69e SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x1049a6a0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1049a6a0 CDQ */
    s3_instruction(c, 0x1049a6a1u, 5u, 0xf0b9ull, 0x0ull);
    c->r[1] = 0xf0u;  /* 1049a6a1 MOV ECX,0xf0 */
    s3_instruction(c, 0x1049a6a6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1049a6a6u);  /* 1049a6a6 IDIV ECX */
    s3_instruction(c, 0x1049a6a8u, 1u, 0x50ull, 0x0ull);
    {   /* 1049a6a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a6a9u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a6a9 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a6acu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1049a6ac MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1049a6aeu, 1u, 0x50ull, 0x0ull);
    {   /* 1049a6ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a6afu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a6af MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a6b2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049a6b2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1049a6b5u, 5u, 0xffffd5b6e8ull, 0x0ull);
    {   /* 1049a6b5 CALL 0x10497c70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a6bau);
        recomp_call(c, 0x10497c70u);
    }
    s3_verify_return(c, 0x1049a6bau);
    s3_instruction(c, 0x1049a6bau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049a6ba MOV ESP,EBP */
    s3_instruction(c, 0x1049a6bcu, 1u, 0x5dull, 0x0ull);
    {   /* 1049a6bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049a6bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049a6bd RET */
}
void fn_1049a6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049a6c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049a6c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a6c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049a6c1 MOV EBP,ESP */
    s3_instruction(c, 0x1049a6c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a6c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a6c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049a6c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049a6c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a6c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a6cau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049a6ca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049a6cdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1049a6cd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1049a6cfu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a6cf MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a6d2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049a6d2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049a6d5u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1049a6d5 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x1049a6d8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a6d8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a6dbu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049a6db MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049a6deu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1049a6de MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1049a6e1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049a6e1 MOV ESP,EBP */
    s3_instruction(c, 0x1049a6e3u, 1u, 0x5dull, 0x0ull);
    {   /* 1049a6e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049a6e4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1049a6e4 RET 0xc */
}
void fn_1049a790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049a790u, 1u, 0x55ull, 0x0ull);
    {   /* 1049a790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a791u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049a791 MOV EBP,ESP */
    s3_instruction(c, 0x1049a793u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049a793 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049a796u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1049a796 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1049a799u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a799 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a79au, 1u, 0x54ull, 0x0ull);
    {   /* 1049a79a PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a79bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a79b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a79eu, 5u, 0xffffc93de8ull, 0x0ull);
    {   /* 1049a79e CALL 0x104970e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a7a3u);
        recomp_call(c, 0x104970e0u);
    }
    s3_verify_return(c, 0x1049a7a3u);
    s3_instruction(c, 0x1049a7a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a7a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a7a4u, 1u, 0x54ull, 0x0ull);
    {   /* 1049a7a4 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a7a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a7a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a7a8u, 5u, 0xffffc903e8ull, 0x0ull);
    {   /* 1049a7a8 CALL 0x104970b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a7adu);
        recomp_call(c, 0x104970b0u);
    }
    s3_verify_return(c, 0x1049a7adu);
    s3_instruction(c, 0x1049a7adu, 5u, 0x1b8ee8ull, 0x0ull);
    {   /* 1049a7ad CALL 0x1049c340 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a7b2u);
        recomp_call(c, 0x1049c340u);
    }
    s3_verify_return(c, 0x1049a7b2u);
    s3_instruction(c, 0x1049a7b2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049a7b2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049a7b5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a7b5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a7b8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a7b8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a7bbu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 1049a7bb MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1049a7beu, 2u, 0x112bull, 0x0ull);
    {   /* 1049a7be SUB EDX,dword ptr [ECX] */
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
    s3_instruction(c, 0x1049a7c0u, 3u, 0x4fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x4u);  /* 1049a7c0 SAR EDX,0x4 */
    s3_instruction(c, 0x1049a7c3u, 1u, 0x52ull, 0x0ull);
    {   /* 1049a7c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a7c4u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a7c4 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a7c7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1049a7c7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1049a7c9u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a7c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a7cau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a7ca MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a7cdu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049a7cd ADD ECX,0x8 */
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
    s3_instruction(c, 0x1049a7d0u, 5u, 0xffffd55be8ull, 0x0ull);
    {   /* 1049a7d0 CALL 0x10497d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a7d5u);
        recomp_call(c, 0x10497d30u);
    }
    s3_verify_return(c, 0x1049a7d5u);
    s3_instruction(c, 0x1049a7d5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049a7d5 MOV ESP,EBP */
    s3_instruction(c, 0x1049a7d7u, 1u, 0x5dull, 0x0ull);
    {   /* 1049a7d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049a7d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049a7d8 RET */
}
void fn_1049a7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049a7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049a7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049a7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1049a7e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a7e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a7e4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049a7e4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049a7e7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a7e7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a7eau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049a7ea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049a7edu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1049a7ed MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1049a7efu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a7ef MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a7f2u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049a7f2 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049a7f5u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1049a7f5 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x1049a7f8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a7f8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a7fbu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049a7fb MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049a7feu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1049a7fe MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1049a801u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049a801 MOV ESP,EBP */
    s3_instruction(c, 0x1049a803u, 1u, 0x5dull, 0x0ull);
    {   /* 1049a803 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049a804u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1049a804 RET 0xc */
}
void fn_1049a8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049a8b0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049a8b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a8b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049a8b1 MOV EBP,ESP */
    s3_instruction(c, 0x1049a8b3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049a8b3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049a8b6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1049a8b6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1049a8b9u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a8b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a8bau, 1u, 0x54ull, 0x0ull);
    {   /* 1049a8ba PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a8bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a8bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a8beu, 5u, 0xffffc99de8ull, 0x0ull);
    {   /* 1049a8be CALL 0x10497260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a8c3u);
        recomp_call(c, 0x10497260u);
    }
    s3_verify_return(c, 0x1049a8c3u);
    s3_instruction(c, 0x1049a8c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a8c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a8c4u, 1u, 0x54ull, 0x0ull);
    {   /* 1049a8c4 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a8c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a8c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a8c8u, 5u, 0xffffc963e8ull, 0x0ull);
    {   /* 1049a8c8 CALL 0x10497230 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a8cdu);
        recomp_call(c, 0x10497230u);
    }
    s3_verify_return(c, 0x1049a8cdu);
    s3_instruction(c, 0x1049a8cdu, 5u, 0x1a9ee8ull, 0x0ull);
    {   /* 1049a8cd CALL 0x1049c370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a8d2u);
        recomp_call(c, 0x1049c370u);
    }
    s3_verify_return(c, 0x1049a8d2u);
    s3_instruction(c, 0x1049a8d2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049a8d2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049a8d5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a8d5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a8d8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a8d8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a8dbu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1049a8db MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1049a8deu, 2u, 0x12bull, 0x0ull);
    {   /* 1049a8de SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x1049a8e0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1049a8e0 CDQ */
    s3_instruction(c, 0x1049a8e1u, 5u, 0x210b9ull, 0x0ull);
    c->r[1] = 0x210u;  /* 1049a8e1 MOV ECX,0x210 */
    s3_instruction(c, 0x1049a8e6u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1049a8e6u);  /* 1049a8e6 IDIV ECX */
    s3_instruction(c, 0x1049a8e8u, 1u, 0x50ull, 0x0ull);
    {   /* 1049a8e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a8e9u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a8e9 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a8ecu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1049a8ec MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1049a8eeu, 1u, 0x50ull, 0x0ull);
    {   /* 1049a8ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a8efu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a8ef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a8f2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049a8f2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1049a8f5u, 5u, 0xffffd4f6e8ull, 0x0ull);
    {   /* 1049a8f5 CALL 0x10497df0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a8fau);
        recomp_call(c, 0x10497df0u);
    }
    s3_verify_return(c, 0x1049a8fau);
    s3_instruction(c, 0x1049a8fau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049a8fa MOV ESP,EBP */
    s3_instruction(c, 0x1049a8fcu, 1u, 0x5dull, 0x0ull);
    {   /* 1049a8fc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049a8fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049a8fd RET */
}
void fn_1049a900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049a900u, 1u, 0x55ull, 0x0ull);
    {   /* 1049a900 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a901u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049a901 MOV EBP,ESP */
    s3_instruction(c, 0x1049a903u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a903 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a904u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049a904 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049a907u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a907 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a90au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049a90a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049a90du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1049a90d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1049a90fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a90f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a912u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049a912 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049a915u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1049a915 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x1049a918u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1049a918 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049a91bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049a91b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049a91eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1049a91e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1049a921u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049a921 MOV ESP,EBP */
    s3_instruction(c, 0x1049a923u, 1u, 0x5dull, 0x0ull);
    {   /* 1049a923 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049a924u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1049a924 RET 0xc */
}
void fn_1049a9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049a9d0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049a9d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a9d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049a9d1 MOV EBP,ESP */
    s3_instruction(c, 0x1049a9d3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049a9d3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049a9d6u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 1049a9d6 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x1049a9d9u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a9d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a9dau, 1u, 0x54ull, 0x0ull);
    {   /* 1049a9da PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a9dbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a9db MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a9deu, 5u, 0xffffc9fde8ull, 0x0ull);
    {   /* 1049a9de CALL 0x104973e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a9e3u);
        recomp_call(c, 0x104973e0u);
    }
    s3_verify_return(c, 0x1049a9e3u);
    s3_instruction(c, 0x1049a9e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049a9e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a9e4u, 1u, 0x54ull, 0x0ull);
    {   /* 1049a9e4 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049a9e5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a9e5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a9e8u, 5u, 0xffffc9c3e8ull, 0x0ull);
    {   /* 1049a9e8 CALL 0x104973b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a9edu);
        recomp_call(c, 0x104973b0u);
    }
    s3_verify_return(c, 0x1049a9edu);
    s3_instruction(c, 0x1049a9edu, 5u, 0x19aee8ull, 0x0ull);
    {   /* 1049a9ed CALL 0x1049c3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049a9f2u);
        recomp_call(c, 0x1049c3a0u);
    }
    s3_verify_return(c, 0x1049a9f2u);
    s3_instruction(c, 0x1049a9f2u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049a9f2 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049a9f5u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a9f5 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a9f8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049a9f8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049a9fbu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 1049a9fb MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x1049a9feu, 2u, 0x12bull, 0x0ull);
    {   /* 1049a9fe SUB EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x1049aa00u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 1049aa00 CDQ */
    s3_instruction(c, 0x1049aa01u, 5u, 0x18b9ull, 0x0ull);
    c->r[1] = 0x18u;  /* 1049aa01 MOV ECX,0x18 */
    s3_instruction(c, 0x1049aa06u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1049aa06u);  /* 1049aa06 IDIV ECX */
    s3_instruction(c, 0x1049aa08u, 1u, 0x50ull, 0x0ull);
    {   /* 1049aa08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049aa09u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 1049aa09 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049aa0cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 1049aa0c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x1049aa0eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049aa0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049aa0fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049aa0f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049aa12u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1049aa12 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1049aa15u, 5u, 0xffffd496e8ull, 0x0ull);
    {   /* 1049aa15 CALL 0x10497eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049aa1au);
        recomp_call(c, 0x10497eb0u);
    }
    s3_verify_return(c, 0x1049aa1au);
    s3_instruction(c, 0x1049aa1au, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049aa1a MOV ESP,EBP */
    s3_instruction(c, 0x1049aa1cu, 1u, 0x5dull, 0x0ull);
    {   /* 1049aa1c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049aa1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049aa1d RET */
}
void fn_1049aa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049aa20u, 1u, 0x55ull, 0x0ull);
    {   /* 1049aa20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049aa21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049aa21 MOV EBP,ESP */
    s3_instruction(c, 0x1049aa23u, 1u, 0x51ull, 0x0ull);
    {   /* 1049aa23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049aa24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049aa24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049aa27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049aa27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049aa2au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049aa2a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049aa2du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1049aa2d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1049aa2fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1049aa2f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049aa32u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049aa32 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049aa35u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 1049aa35 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x1049aa38u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1049aa38 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049aa3bu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049aa3b MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049aa3eu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 1049aa3e MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x1049aa41u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049aa41 MOV ESP,EBP */
    s3_instruction(c, 0x1049aa43u, 1u, 0x5dull, 0x0ull);
    {   /* 1049aa43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049aa44u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 1049aa44 RET 0xc */
}
void fn_1049bd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049bd50u, 1u, 0x55ull, 0x0ull);
    {   /* 1049bd50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bd51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049bd51 MOV EBP,ESP */
    s3_instruction(c, 0x1049bd53u, 1u, 0x51ull, 0x0ull);
    {   /* 1049bd53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bd54u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049bd54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049bd56u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049bd56 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049bd59u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049bd59 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049bd5cu, 1u, 0x51ull, 0x0ull);
    {   /* 1049bd5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bd5du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049bd5d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049bd60u, 1u, 0x52ull, 0x0ull);
    {   /* 1049bd60 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bd61u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049bd61 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049bd64u, 1u, 0x50ull, 0x0ull);
    {   /* 1049bd64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bd65u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049bd65 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049bd68u, 1u, 0x51ull, 0x0ull);
    {   /* 1049bd68 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bd69u, 5u, 0x1932e8ull, 0x0ull);
    {   /* 1049bd69 CALL 0x1049d6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bd6eu);
        recomp_call(c, 0x1049d6a0u);
    }
    s3_verify_return(c, 0x1049bd6eu);
    s3_instruction(c, 0x1049bd6eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049bd6e ADD ESP,0x10 */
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
    s3_instruction(c, 0x1049bd71u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049bd71 MOV ESP,EBP */
    s3_instruction(c, 0x1049bd73u, 1u, 0x5dull, 0x0ull);
    {   /* 1049bd73 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049bd74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049bd74 RET */
}
void fn_1049c000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c000u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c001u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c001 MOV EBP,ESP */
    s3_instruction(c, 0x1049c003u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c004u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049c004 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049c006u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049c006 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049c009u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049c009 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049c00cu, 1u, 0x51ull, 0x0ull);
    {   /* 1049c00c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c00du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049c00d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049c010u, 1u, 0x52ull, 0x0ull);
    {   /* 1049c010 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c011u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049c011 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c014u, 1u, 0x50ull, 0x0ull);
    {   /* 1049c014 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c015u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049c015 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c018u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c018 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c019u, 5u, 0x17c2e8ull, 0x0ull);
    {   /* 1049c019 CALL 0x1049d7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c01eu);
        recomp_call(c, 0x1049d7e0u);
    }
    s3_verify_return(c, 0x1049c01eu);
    s3_instruction(c, 0x1049c01eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049c01e ADD ESP,0x10 */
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
    s3_instruction(c, 0x1049c021u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c021 MOV ESP,EBP */
    s3_instruction(c, 0x1049c023u, 1u, 0x5dull, 0x0ull);
    {   /* 1049c023 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c024u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c024 RET */
}
void fn_1049c090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c090u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c091u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c091 MOV EBP,ESP */
    s3_instruction(c, 0x1049c093u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c093 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c094u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049c094 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049c096u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049c096 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049c099u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049c099 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049c09cu, 1u, 0x51ull, 0x0ull);
    {   /* 1049c09c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c09du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049c09d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049c0a0u, 1u, 0x52ull, 0x0ull);
    {   /* 1049c0a0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c0a1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049c0a1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c0a4u, 1u, 0x50ull, 0x0ull);
    {   /* 1049c0a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c0a5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049c0a5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c0a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c0a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c0a9u, 5u, 0x1772e8ull, 0x0ull);
    {   /* 1049c0a9 CALL 0x1049d820 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c0aeu);
        recomp_call(c, 0x1049d820u);
    }
    s3_verify_return(c, 0x1049c0aeu);
    s3_instruction(c, 0x1049c0aeu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049c0ae ADD ESP,0x10 */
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
    s3_instruction(c, 0x1049c0b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c0b1 MOV ESP,EBP */
    s3_instruction(c, 0x1049c0b3u, 1u, 0x5dull, 0x0ull);
    {   /* 1049c0b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c0b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c0b4 RET */
}
void fn_1049c120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c120u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c121u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c121 MOV EBP,ESP */
    s3_instruction(c, 0x1049c123u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c124u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049c124 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049c126u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049c126 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049c129u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049c129 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049c12cu, 1u, 0x51ull, 0x0ull);
    {   /* 1049c12c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c12du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049c12d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049c130u, 1u, 0x52ull, 0x0ull);
    {   /* 1049c130 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c131u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049c131 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c134u, 1u, 0x50ull, 0x0ull);
    {   /* 1049c134 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c135u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049c135 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c138u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c138 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c139u, 5u, 0x1722e8ull, 0x0ull);
    {   /* 1049c139 CALL 0x1049d860 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c13eu);
        recomp_call(c, 0x1049d860u);
    }
    s3_verify_return(c, 0x1049c13eu);
    s3_instruction(c, 0x1049c13eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049c13e ADD ESP,0x10 */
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
    s3_instruction(c, 0x1049c141u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c141 MOV ESP,EBP */
    s3_instruction(c, 0x1049c143u, 1u, 0x5dull, 0x0ull);
    {   /* 1049c143 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c144u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c144 RET */
}
void fn_1049c1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c1c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c1c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c1c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c1c1 MOV EBP,ESP */
    s3_instruction(c, 0x1049c1c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c1c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c1c4u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049c1c4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049c1c6u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049c1c6 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049c1c9u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049c1c9 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049c1ccu, 1u, 0x51ull, 0x0ull);
    {   /* 1049c1cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c1cdu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049c1cd MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049c1d0u, 1u, 0x52ull, 0x0ull);
    {   /* 1049c1d0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c1d1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 1049c1d1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c1d4u, 1u, 0x50ull, 0x0ull);
    {   /* 1049c1d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c1d5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049c1d5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c1d8u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c1d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c1d9u, 5u, 0x16c2e8ull, 0x0ull);
    {   /* 1049c1d9 CALL 0x1049d8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c1deu);
        recomp_call(c, 0x1049d8a0u);
    }
    s3_verify_return(c, 0x1049c1deu);
    s3_instruction(c, 0x1049c1deu, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049c1de ADD ESP,0x10 */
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
    s3_instruction(c, 0x1049c1e1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c1e1 MOV ESP,EBP */
    s3_instruction(c, 0x1049c1e3u, 1u, 0x5dull, 0x0ull);
    {   /* 1049c1e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c1e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c1e4 RET */
}
void fn_1049f1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049f1a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049f1a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f1a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049f1a1 MOV EBP,ESP */
    s3_instruction(c, 0x1049f1a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049f1a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f1a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049f1a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049f1a7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1049f1a7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049f1aau, 5u, 0x31e8ull, 0x0ull);
    {   /* 1049f1aa CALL 0x1049f1e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f1afu);
        recomp_call(c, 0x1049f1e0u);
    }
    s3_verify_return(c, 0x1049f1afu);
    s3_instruction(c, 0x1049f1afu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049f1af MOV ESP,EBP */
    s3_instruction(c, 0x1049f1b1u, 1u, 0x5dull, 0x0ull);
    {   /* 1049f1b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049f1b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049f1b2 RET */
}
void fn_104cac10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cac10u, 1u, 0x55ull, 0x0ull);
    {   /* 104cac10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cac11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cac11 MOV EBP,ESP */
    s3_instruction(c, 0x104cac13u, 1u, 0x51ull, 0x0ull);
    {   /* 104cac13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cac14u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104cac14 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104cac17u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104cac17 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cac1au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104cac1a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cac1du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 104cac1d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x104cac1fu, 2u, 0x1189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 104cac1f MOV dword ptr [ECX],EDX */
    s3_instruction(c, 0x104cac21u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 104cac21 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104cac24u, 3u, 0x45189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 104cac24 MOV dword ptr [ECX + 0x4],EDX */
    s3_instruction(c, 0x104cac27u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 104cac27 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104cac2au, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 104cac2a MOV dword ptr [ECX + 0x8],EDX */
    s3_instruction(c, 0x104cac2du, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 104cac2d MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x104cac30u, 3u, 0xc4189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 104cac30 MOV dword ptr [ECX + 0xc],EAX */
    s3_instruction(c, 0x104cac33u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104cac33 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104cac36u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cac36 MOV ESP,EBP */
    s3_instruction(c, 0x104cac38u, 1u, 0x5dull, 0x0ull);
    {   /* 104cac38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cac39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104cac39 RET 0x4 */
}
void fn_104cb310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb310u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb311 MOV EBP,ESP */
    s3_instruction(c, 0x104cb313u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104cb313 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104cb316u, 2u, 0x6aull, 0x0ull);
    {   /* 104cb316 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb318u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104cb318 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104cb31bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104cb31b MOV ECX,ESP */
    s3_instruction(c, 0x104cb31du, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 104cb31d LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x104cb320u, 1u, 0x50ull, 0x0ull);
    {   /* 104cb320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb321u, 5u, 0xfffff8eae8ull, 0x0ull);
    {   /* 104cb321 CALL 0x104cac10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb326u);
        recomp_call(c, 0x104cac10u);
    }
    s3_verify_return(c, 0x104cb326u);
    s3_instruction(c, 0x104cb326u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104cb326 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104cb329u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104cb329 MOV ECX,ESP */
    s3_instruction(c, 0x104cb32bu, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104cb32b LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb32eu, 1u, 0x52ull, 0x0ull);
    {   /* 104cb32e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb32fu, 5u, 0xfffff8dce8ull, 0x0ull);
    {   /* 104cb32f CALL 0x104cac10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb334u);
        recomp_call(c, 0x104cac10u);
    }
    s3_verify_return(c, 0x104cb334u);
    s3_instruction(c, 0x104cb334u, 5u, 0x4e7e8ull, 0x0ull);
    {   /* 104cb334 CALL 0x104cb820 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb339u);
        recomp_call(c, 0x104cb820u);
    }
    s3_verify_return(c, 0x104cb339u);
    s3_instruction(c, 0x104cb339u, 3u, 0x24c483ull, 0x0ull);
    {   /* 104cb339 ADD ESP,0x24 */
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
    s3_instruction(c, 0x104cb33cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb33c MOV ESP,EBP */
    s3_instruction(c, 0x104cb33eu, 1u, 0x5dull, 0x0ull);
    {   /* 104cb33e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb33fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cb33f RET */
}
void fn_104daa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104daa80u, 1u, 0x55ull, 0x0ull);
    {   /* 104daa80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104daa81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104daa81 MOV EBP,ESP */
    s3_instruction(c, 0x104daa83u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104daa83 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104daa86u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104daa86 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104daa89u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104daa89 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104daa8cu, 5u, 0xffffd15fe8ull, 0x0ull);
    {   /* 104daa8c CALL 0x104d7bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104daa91u);
        recomp_call(c, 0x104d7bf0u);
    }
    s3_verify_return(c, 0x104daa91u);
    s3_instruction(c, 0x104daa91u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104daa91 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104daa94u, 2u, 0xd233ull, 0x0ull);
    {   /* 104daa94 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104daa96u, 3u, 0x871f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[1] + 0x8u))), 0x104daa96u);  /* 104daa96 DIV dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104daa99u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 104daa99 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x104daa9cu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 104daa9c CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x104daaa0u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_104daab5; }  /* 104daaa0 JNE 0x104daab5 */
    s3_instruction(c, 0x104daaa2u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 104daaa2 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104daaa5u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104daaa5 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104daaa7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104daaa7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104daaaau, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 104daaaa MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104daaadu, 3u, 0x8528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x8u));  /* 104daaad MOV EDX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x104daab0u, 3u, 0x881489ull, 0x0ull);
    wr32((c->r[0] + c->r[1] * 4u), (uint32_t)(c->r[2]));  /* 104daab0 MOV dword ptr [EAX + ECX*0x4],EDX */
    s3_instruction(c, 0x104daab3u, 2u, 0xcebull, 0x0ull);
    goto L_104daac1;  /* 104daab3 JMP 0x104daac1 */
L_104daab5: ;
    s3_instruction(c, 0x104daab5u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104daab5 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104daab8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104daab8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104daabbu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 104daabb MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x104daabeu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 104daabe MOV dword ptr [EAX + 0x8],EDX */
L_104daac1: ;
    s3_instruction(c, 0x104daac1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104daac1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104daac4u, 1u, 0x50ull, 0x0ull);
    {   /* 104daac4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104daac5u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104daac5 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104daac8u, 5u, 0xffffb243e8ull, 0x0ull);
    {   /* 104daac8 CALL 0x104d5d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104daacdu);
        recomp_call(c, 0x104d5d10u);
    }
    s3_verify_return(c, 0x104daacdu);
    s3_instruction(c, 0x104daacdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104daacd MOV ESP,EBP */
    s3_instruction(c, 0x104daacfu, 1u, 0x5dull, 0x0ull);
    {   /* 104daacf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104daad0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104daad0 RET 0x8 */
}
void fn_104db980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db980u, 1u, 0x55ull, 0x0ull);
    {   /* 104db980 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db981u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db981 MOV EBP,ESP */
    s3_instruction(c, 0x104db983u, 1u, 0x51ull, 0x0ull);
    {   /* 104db983 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db984u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104db984 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104db987u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104db987 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104db98au, 5u, 0xfffffcc1e8ull, 0x0ull);
    {   /* 104db98a CALL 0x104db650 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db98fu);
        recomp_call(c, 0x104db650u);
    }
    s3_verify_return(c, 0x104db98fu);
    s3_instruction(c, 0x104db98fu, 1u, 0x50ull, 0x0ull);
    {   /* 104db98f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db990u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104db990 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104db993u, 5u, 0x448e8ull, 0x0ull);
    {   /* 104db993 CALL 0x104dbde0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db998u);
        recomp_call(c, 0x104dbde0u);
    }
    s3_verify_return(c, 0x104db998u);
    s3_instruction(c, 0x104db998u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104db998 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104db99bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db99b MOV ESP,EBP */
    s3_instruction(c, 0x104db99du, 1u, 0x5dull, 0x0ull);
    {   /* 104db99d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db99eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104db99e RET 0x4 */
}
void fn_104db9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db9b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104db9b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db9b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db9b1 MOV EBP,ESP */
    s3_instruction(c, 0x104db9b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104db9b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db9b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104db9b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104db9b7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104db9b7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104db9bau, 5u, 0xfff6b3e1e8ull, 0x0ull);
    {   /* 104db9ba CALL 0x10446da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db9bfu);
        recomp_call(c, 0x10446da0u);
    }
    s3_verify_return(c, 0x104db9bfu);
    s3_instruction(c, 0x104db9bfu, 1u, 0x50ull, 0x0ull);
    {   /* 104db9bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db9c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104db9c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104db9c3u, 5u, 0x418e8ull, 0x0ull);
    {   /* 104db9c3 CALL 0x104dbde0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104db9c8u);
        recomp_call(c, 0x104dbde0u);
    }
    s3_verify_return(c, 0x104db9c8u);
    s3_instruction(c, 0x104db9c8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104db9c8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104db9cbu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db9cb MOV ESP,EBP */
    s3_instruction(c, 0x104db9cdu, 1u, 0x5dull, 0x0ull);
    {   /* 104db9cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db9ceu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104db9ce RET 0x4 */
}
void fn_104dbad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbad0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbad1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbad1 MOV EBP,ESP */
    s3_instruction(c, 0x104dbad3u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbad3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbad4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbad4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbad7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbad7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbadau, 5u, 0xfffffcf1e8ull, 0x0ull);
    {   /* 104dbada CALL 0x104db7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbadfu);
        recomp_call(c, 0x104db7d0u);
    }
    s3_verify_return(c, 0x104dbadfu);
    s3_instruction(c, 0x104dbadfu, 1u, 0x50ull, 0x0ull);
    {   /* 104dbadf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbae0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dbae0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbae3u, 5u, 0x318e8ull, 0x0ull);
    {   /* 104dbae3 CALL 0x104dbe00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbae8u);
        recomp_call(c, 0x104dbe00u);
    }
    s3_verify_return(c, 0x104dbae8u);
    s3_instruction(c, 0x104dbae8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104dbae8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbaebu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbaeb MOV ESP,EBP */
    s3_instruction(c, 0x104dbaedu, 1u, 0x5dull, 0x0ull);
    {   /* 104dbaed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbaeeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104dbaee RET 0x4 */
}
void fn_104dbb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbb00u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbb00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbb01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbb01 MOV EBP,ESP */
    s3_instruction(c, 0x104dbb03u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbb03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbb04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbb04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbb07u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbb07 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbb0au, 5u, 0xfffffcb1e8ull, 0x0ull);
    {   /* 104dbb0a CALL 0x104db7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbb0fu);
        recomp_call(c, 0x104db7c0u);
    }
    s3_verify_return(c, 0x104dbb0fu);
    s3_instruction(c, 0x104dbb0fu, 1u, 0x50ull, 0x0ull);
    {   /* 104dbb0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbb10u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dbb10 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbb13u, 5u, 0x2e8e8ull, 0x0ull);
    {   /* 104dbb13 CALL 0x104dbe00 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbb18u);
        recomp_call(c, 0x104dbe00u);
    }
    s3_verify_return(c, 0x104dbb18u);
    s3_instruction(c, 0x104dbb18u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104dbb18 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbb1bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbb1b MOV ESP,EBP */
    s3_instruction(c, 0x104dbb1du, 1u, 0x5dull, 0x0ull);
    {   /* 104dbb1d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbb1eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104dbb1e RET 0x4 */
}
void fn_104dbcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbcc0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbcc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbcc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbcc1 MOV EBP,ESP */
    s3_instruction(c, 0x104dbcc3u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbcc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbcc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbcc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbcc7u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104dbcc7 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104dbccbu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104dbce0; }  /* 104dbccb JE 0x104dbce0 */
    s3_instruction(c, 0x104dbccdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104dbccd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104dbcd0u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 104dbcd0 SHL EAX,0x2 */
    s3_instruction(c, 0x104dbcd3u, 1u, 0x50ull, 0x0ull);
    {   /* 104dbcd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbcd4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dbcd4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbcd7u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbcd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbcd8u, 5u, 0xfff29493e8ull, 0x0ull);
    {   /* 104dbcd8 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbcddu);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x104dbcddu);
    s3_instruction(c, 0x104dbcddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104dbcdd ADD ESP,0x8 */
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
L_104dbce0: ;
    s3_instruction(c, 0x104dbce0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbce0 MOV ESP,EBP */
    s3_instruction(c, 0x104dbce2u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbce2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbce3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104dbce3 RET 0x8 */
}
void fn_104dbd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbd80u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbd80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbd81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbd81 MOV EBP,ESP */
    s3_instruction(c, 0x104dbd83u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbd83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbd84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbd84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbd87u, 4u, 0x87d83ull, 0x0ull);
    {   /* 104dbd87 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x104dbd8bu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_104dbda0; }  /* 104dbd8b JE 0x104dbda0 */
    s3_instruction(c, 0x104dbd8du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104dbd8d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104dbd90u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 104dbd90 SHL EAX,0x2 */
    s3_instruction(c, 0x104dbd93u, 1u, 0x50ull, 0x0ull);
    {   /* 104dbd93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbd94u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dbd94 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbd97u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbd97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbd98u, 5u, 0xfff293d3e8ull, 0x0ull);
    {   /* 104dbd98 CALL 0x10405170 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbd9du);
        recomp_call(c, 0x10405170u);
    }
    s3_verify_return(c, 0x104dbd9du);
    s3_instruction(c, 0x104dbd9du, 3u, 0x8c483ull, 0x0ull);
    {   /* 104dbd9d ADD ESP,0x8 */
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
L_104dbda0: ;
    s3_instruction(c, 0x104dbda0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbda0 MOV ESP,EBP */
    s3_instruction(c, 0x104dbda2u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbda2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbda3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 104dbda3 RET 0x8 */
}
void fn_104dbfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbfc0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbfc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbfc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbfc1 MOV EBP,ESP */
    s3_instruction(c, 0x104dbfc3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104dbfc3 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104dbfc6u, 2u, 0x6aull, 0x0ull);
    {   /* 104dbfc6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbfc8u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbfc8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbfc9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dbfc9 MOV ECX,ESP */
    s3_instruction(c, 0x104dbfcbu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104dbfcb LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104dbfceu, 1u, 0x50ull, 0x0ull);
    {   /* 104dbfce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbfcfu, 5u, 0x2ace8ull, 0x0ull);
    {   /* 104dbfcf CALL 0x104dc280 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbfd4u);
        recomp_call(c, 0x104dc280u);
    }
    s3_verify_return(c, 0x104dbfd4u);
    s3_instruction(c, 0x104dbfd4u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbfd4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbfd5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dbfd5 MOV ECX,ESP */
    s3_instruction(c, 0x104dbfd7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104dbfd7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbfdau, 1u, 0x52ull, 0x0ull);
    {   /* 104dbfda PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbfdbu, 5u, 0x2a0e8ull, 0x0ull);
    {   /* 104dbfdb CALL 0x104dc280 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbfe0u);
        recomp_call(c, 0x104dc280u);
    }
    s3_verify_return(c, 0x104dbfe0u);
    s3_instruction(c, 0x104dbfe0u, 5u, 0x47be8ull, 0x0ull);
    {   /* 104dbfe0 CALL 0x104dc460 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dbfe5u);
        recomp_call(c, 0x104dc460u);
    }
    s3_verify_return(c, 0x104dbfe5u);
    s3_instruction(c, 0x104dbfe5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104dbfe5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104dbfe8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbfe8 MOV ESP,EBP */
    s3_instruction(c, 0x104dbfeau, 1u, 0x5dull, 0x0ull);
    {   /* 104dbfea POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbfebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dbfeb RET */
}
void fn_104dc030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc030u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc031u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc031 MOV EBP,ESP */
    s3_instruction(c, 0x104dc033u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104dc033 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104dc036u, 2u, 0x6aull, 0x0ull);
    {   /* 104dc036 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc038u, 1u, 0x51ull, 0x0ull);
    {   /* 104dc038 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc039u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dc039 MOV ECX,ESP */
    s3_instruction(c, 0x104dc03bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104dc03b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104dc03eu, 1u, 0x50ull, 0x0ull);
    {   /* 104dc03e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc03fu, 5u, 0x25ce8ull, 0x0ull);
    {   /* 104dc03f CALL 0x104dc2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc044u);
        recomp_call(c, 0x104dc2a0u);
    }
    s3_verify_return(c, 0x104dc044u);
    s3_instruction(c, 0x104dc044u, 1u, 0x51ull, 0x0ull);
    {   /* 104dc044 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc045u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dc045 MOV ECX,ESP */
    s3_instruction(c, 0x104dc047u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104dc047 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dc04au, 1u, 0x52ull, 0x0ull);
    {   /* 104dc04a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc04bu, 5u, 0x250e8ull, 0x0ull);
    {   /* 104dc04b CALL 0x104dc2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc050u);
        recomp_call(c, 0x104dc2a0u);
    }
    s3_verify_return(c, 0x104dc050u);
    s3_instruction(c, 0x104dc050u, 5u, 0x44be8ull, 0x0ull);
    {   /* 104dc050 CALL 0x104dc4a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc055u);
        recomp_call(c, 0x104dc4a0u);
    }
    s3_verify_return(c, 0x104dc055u);
    s3_instruction(c, 0x104dc055u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104dc055 ADD ESP,0xc */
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
    s3_instruction(c, 0x104dc058u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dc058 MOV ESP,EBP */
    s3_instruction(c, 0x104dc05au, 1u, 0x5dull, 0x0ull);
    {   /* 104dc05a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc05bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dc05b RET */
}
void fn_104e0790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e0790u, 1u, 0x55ull, 0x0ull);
    {   /* 104e0790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0791u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e0791 MOV EBP,ESP */
    s3_instruction(c, 0x104e0793u, 2u, 0xff6aull, 0x0ull);
    {   /* 104e0793 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e0795u, 5u, 0x1053b96668ull, 0x0ull);
    {   /* 104e0795 PUSH 0x1053b966 */
        uint32_t v_ = 0x1053b966u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e079au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 104e079a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x104e07a0u, 1u, 0x50ull, 0x0ull);
    {   /* 104e07a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e07a1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 104e07a1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x104e07a8u, 1u, 0x51ull, 0x0ull);
    {   /* 104e07a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e07a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 104e07a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x104e07acu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 104e07ac MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x104e07b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e07b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e07b6u, 5u, 0x10a5e8ull, 0x0ull);
    {   /* 104e07b6 CALL 0x104e1860 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e07bbu);
        recomp_call(c, 0x104e1860u);
    }
    s3_verify_return(c, 0x104e07bbu);
    s3_instruction(c, 0x104e07bbu, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 104e07bb MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104e07bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e07bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e07c2u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104e07c2 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104e07c5u, 5u, 0xfff2a8b6e8ull, 0x0ull);
    {   /* 104e07c5 CALL 0x1040b080 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e07cau);
        recomp_call(c, 0x1040b080u);
    }
    s3_verify_return(c, 0x104e07cau);
    s3_instruction(c, 0x104e07cau, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104e07ca MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104e07d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104e07d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104e07d4u, 3u, 0x4c183ull, 0x0ull);
    {   /* 104e07d4 ADD ECX,0x4 */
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
    s3_instruction(c, 0x104e07d7u, 5u, 0x5e4e8ull, 0x0ull);
    {   /* 104e07d7 CALL 0x104e0dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e07dcu);
        recomp_call(c, 0x104e0dc0u);
    }
    s3_verify_return(c, 0x104e07dcu);
    s3_instruction(c, 0x104e07dcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104e07dc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104e07dfu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104e07df MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104e07e6u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e07e6 MOV ESP,EBP */
    s3_instruction(c, 0x104e07e8u, 1u, 0x5dull, 0x0ull);
    {   /* 104e07e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e07e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e07e9 RET */
}
void fn_104e1b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e1b50u, 1u, 0x55ull, 0x0ull);
    {   /* 104e1b50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1b51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e1b51 MOV EBP,ESP */
    s3_instruction(c, 0x104e1b53u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104e1b53 SUB ESP,0x8 */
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
    s3_instruction(c, 0x104e1b56u, 2u, 0x6aull, 0x0ull);
    {   /* 104e1b56 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1b58u, 1u, 0x51ull, 0x0ull);
    {   /* 104e1b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1b59u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e1b59 MOV ECX,ESP */
    s3_instruction(c, 0x104e1b5bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104e1b5b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104e1b5eu, 1u, 0x50ull, 0x0ull);
    {   /* 104e1b5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1b5fu, 5u, 0x7ece8ull, 0x0ull);
    {   /* 104e1b5f CALL 0x104e2350 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e1b64u);
        recomp_call(c, 0x104e2350u);
    }
    s3_verify_return(c, 0x104e1b64u);
    s3_instruction(c, 0x104e1b64u, 1u, 0x51ull, 0x0ull);
    {   /* 104e1b64 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1b65u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e1b65 MOV ECX,ESP */
    s3_instruction(c, 0x104e1b67u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104e1b67 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e1b6au, 1u, 0x52ull, 0x0ull);
    {   /* 104e1b6a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1b6bu, 5u, 0x7e0e8ull, 0x0ull);
    {   /* 104e1b6b CALL 0x104e2350 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e1b70u);
        recomp_call(c, 0x104e2350u);
    }
    s3_verify_return(c, 0x104e1b70u);
    s3_instruction(c, 0x104e1b70u, 5u, 0x167be8ull, 0x0ull);
    {   /* 104e1b70 CALL 0x104e31f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e1b75u);
        recomp_call(c, 0x104e31f0u);
    }
    s3_verify_return(c, 0x104e1b75u);
    s3_instruction(c, 0x104e1b75u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104e1b75 ADD ESP,0xc */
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
    s3_instruction(c, 0x104e1b78u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e1b78 MOV ESP,EBP */
    s3_instruction(c, 0x104e1b7au, 1u, 0x5dull, 0x0ull);
    {   /* 104e1b7a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e1b7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e1b7b RET */
}
void fn_104e3570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e3570u, 1u, 0x55ull, 0x0ull);
    {   /* 104e3570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3571u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e3571 MOV EBP,ESP */
    s3_instruction(c, 0x104e3573u, 1u, 0x51ull, 0x0ull);
    {   /* 104e3573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3574u, 2u, 0xc033ull, 0x0ull);
    {   /* 104e3574 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104e3576u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104e3576 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104e3579u, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104e3579 LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104e357cu, 1u, 0x51ull, 0x0ull);
    {   /* 104e357c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e357du, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104e357d MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104e3580u, 1u, 0x52ull, 0x0ull);
    {   /* 104e3580 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3581u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 104e3581 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104e3584u, 1u, 0x50ull, 0x0ull);
    {   /* 104e3584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3585u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104e3585 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e3588u, 1u, 0x51ull, 0x0ull);
    {   /* 104e3588 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3589u, 5u, 0xc92e8ull, 0x0ull);
    {   /* 104e3589 CALL 0x104e4220 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e358eu);
        recomp_call(c, 0x104e4220u);
    }
    s3_verify_return(c, 0x104e358eu);
    s3_instruction(c, 0x104e358eu, 3u, 0x10c483ull, 0x0ull);
    {   /* 104e358e ADD ESP,0x10 */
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
    s3_instruction(c, 0x104e3591u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e3591 MOV ESP,EBP */
    s3_instruction(c, 0x104e3593u, 1u, 0x5dull, 0x0ull);
    {   /* 104e3593 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e3594u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e3594 RET */
}
void fn_104f1500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f1500u, 1u, 0x55ull, 0x0ull);
    {   /* 104f1500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f1501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104f1501 MOV EBP,ESP */
    s3_instruction(c, 0x104f1503u, 1u, 0x51ull, 0x0ull);
    {   /* 104f1503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f1504u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104f1504 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104f1507u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104f1507 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104f150au, 6u, 0x1055163400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10551634u));  /* 104f150a MOV dword ptr [EAX],0x10551634 */
    s3_instruction(c, 0x104f1510u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104f1510 MOV ESP,EBP */
    s3_instruction(c, 0x104f1512u, 1u, 0x5dull, 0x0ull);
    {   /* 104f1512 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104f1513u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104f1513 RET */
}
void fn_104f9db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104f9db0u, 1u, 0x53ull, 0x0ull);
    {   /* 104f9db0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9db1u, 1u, 0x56ull, 0x0ull);
    {   /* 104f9db1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9db2u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 104f9db2 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x104f9db6u, 2u, 0xf685ull, 0x0ull);
    {   /* 104f9db6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104f9db8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 104f9db8 MOV EBX,ECX */
    s3_instruction(c, 0x104f9dbau, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_104f9de0; }  /* 104f9dba JE 0x104f9de0 */
    s3_instruction(c, 0x104f9dbcu, 1u, 0x57ull, 0x0ull);
    {   /* 104f9dbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9dbdu, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 104f9dbd LEA ECX,dword ptr [ECX] */
L_104f9dc0: ;
    s3_instruction(c, 0x104f9dc0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 104f9dc0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x104f9dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 104f9dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9dc4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 104f9dc4 MOV ECX,EBX */
    s3_instruction(c, 0x104f9dc6u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 104f9dc6 CALL 0x104f9db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104f9dcbu);
        CALL_FN(104f9db0);
    }
    s3_verify_return(c, 0x104f9dcbu);
    s3_instruction(c, 0x104f9dcbu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 104f9dcb MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x104f9dceu, 2u, 0x186aull, 0x0ull);
    {   /* 104f9dce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9dd0u, 1u, 0x56ull, 0x0ull);
    {   /* 104f9dd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104f9dd1u, 5u, 0x1be8ae8ull, 0x0ull);
    {   /* 104f9dd1 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104f9dd6u);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x104f9dd6u);
    s3_instruction(c, 0x104f9dd6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104f9dd6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x104f9dd9u, 2u, 0xff85ull, 0x0ull);
    {   /* 104f9dd9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104f9ddbu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 104f9ddb MOV ESI,EDI */
    s3_instruction(c, 0x104f9dddu, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_104f9dc0; }  /* 104f9ddd JNE 0x104f9dc0 */
    s3_instruction(c, 0x104f9ddfu, 1u, 0x5full, 0x0ull);
    {   /* 104f9ddf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_104f9de0: ;
    s3_instruction(c, 0x104f9de0u, 1u, 0x5eull, 0x0ull);
    {   /* 104f9de0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104f9de1u, 1u, 0x5bull, 0x0ull);
    {   /* 104f9de1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104f9de2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104f9de2 RET 0x4 */
}
void fn_104fa660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104fa660u, 1u, 0x53ull, 0x0ull);
    {   /* 104fa660 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa661u, 1u, 0x56ull, 0x0ull);
    {   /* 104fa661 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa662u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 104fa662 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x104fa666u, 2u, 0xf685ull, 0x0ull);
    {   /* 104fa666 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104fa668u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 104fa668 MOV EBX,ECX */
    s3_instruction(c, 0x104fa66au, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104fa698; }  /* 104fa66a JE 0x104fa698 */
    s3_instruction(c, 0x104fa66cu, 1u, 0x57ull, 0x0ull);
    {   /* 104fa66c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa66du, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 104fa66d LEA ECX,dword ptr [ECX] */
L_104fa670: ;
    s3_instruction(c, 0x104fa670u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 104fa670 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x104fa673u, 1u, 0x50ull, 0x0ull);
    {   /* 104fa673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa674u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 104fa674 MOV ECX,EBX */
    s3_instruction(c, 0x104fa676u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 104fa676 CALL 0x104fa660 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa67bu);
        CALL_FN(104fa660);
    }
    s3_verify_return(c, 0x104fa67bu);
    s3_instruction(c, 0x104fa67bu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 104fa67b MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x104fa67eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 104fa67e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x104fa681u, 5u, 0xfff0770ae8ull, 0x0ull);
    {   /* 104fa681 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa686u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x104fa686u);
    s3_instruction(c, 0x104fa686u, 2u, 0x146aull, 0x0ull);
    {   /* 104fa686 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa688u, 1u, 0x56ull, 0x0ull);
    {   /* 104fa688 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104fa689u, 5u, 0x1b5d2e8ull, 0x0ull);
    {   /* 104fa689 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x104fa68eu);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x104fa68eu);
    s3_instruction(c, 0x104fa68eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104fa68e ADD ESP,0x8 */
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
    s3_instruction(c, 0x104fa691u, 2u, 0xff85ull, 0x0ull);
    {   /* 104fa691 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104fa693u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 104fa693 MOV ESI,EDI */
    s3_instruction(c, 0x104fa695u, 2u, 0xd975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_104fa670; }  /* 104fa695 JNE 0x104fa670 */
    s3_instruction(c, 0x104fa697u, 1u, 0x5full, 0x0ull);
    {   /* 104fa697 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_104fa698: ;
    s3_instruction(c, 0x104fa698u, 1u, 0x5eull, 0x0ull);
    {   /* 104fa698 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x104fa699u, 1u, 0x5bull, 0x0ull);
    {   /* 104fa699 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x104fa69au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104fa69a RET 0x4 */
}
void fn_1050a0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a0d0u, 1u, 0x53ull, 0x0ull);
    {   /* 1050a0d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a0d1u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a0d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a0d2u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050a0d2 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a0d6u, 2u, 0xf685ull, 0x0ull);
    {   /* 1050a0d6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a0d8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050a0d8 MOV EBX,ECX */
    s3_instruction(c, 0x1050a0dau, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a100; }  /* 1050a0da JE 0x1050a100 */
    s3_instruction(c, 0x1050a0dcu, 1u, 0x57ull, 0x0ull);
    {   /* 1050a0dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a0ddu, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 1050a0dd LEA ECX,dword ptr [ECX] */
L_1050a0e0: ;
    s3_instruction(c, 0x1050a0e0u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 1050a0e0 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x1050a0e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a0e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a0e4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050a0e4 MOV ECX,EBX */
    s3_instruction(c, 0x1050a0e6u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 1050a0e6 CALL 0x1050a0d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a0ebu);
        CALL_FN(1050a0d0);
    }
    s3_verify_return(c, 0x1050a0ebu);
    s3_instruction(c, 0x1050a0ebu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 1050a0eb MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050a0eeu, 2u, 0x186aull, 0x0ull);
    {   /* 1050a0ee PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a0f0u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a0f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a0f1u, 5u, 0xbb6ae8ull, 0x0ull);
    {   /* 1050a0f1 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a0f6u);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x1050a0f6u);
    s3_instruction(c, 0x1050a0f6u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050a0f6 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050a0f9u, 2u, 0xff85ull, 0x0ull);
    {   /* 1050a0f9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a0fbu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 1050a0fb MOV ESI,EDI */
    s3_instruction(c, 0x1050a0fdu, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050a0e0; }  /* 1050a0fd JNE 0x1050a0e0 */
    s3_instruction(c, 0x1050a0ffu, 1u, 0x5full, 0x0ull);
    {   /* 1050a0ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_1050a100: ;
    s3_instruction(c, 0x1050a100u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a100 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a101u, 1u, 0x5bull, 0x0ull);
    {   /* 1050a101 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050a102u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a102 RET 0x4 */
}
void fn_1050a110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050a110u, 1u, 0x53ull, 0x0ull);
    {   /* 1050a110 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a111u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a111 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a112u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050a112 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050a116u, 2u, 0xf685ull, 0x0ull);
    {   /* 1050a116 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a118u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050a118 MOV EBX,ECX */
    s3_instruction(c, 0x1050a11au, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050a140; }  /* 1050a11a JE 0x1050a140 */
    s3_instruction(c, 0x1050a11cu, 1u, 0x57ull, 0x0ull);
    {   /* 1050a11c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a11du, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 1050a11d LEA ECX,dword ptr [ECX] */
L_1050a120: ;
    s3_instruction(c, 0x1050a120u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 1050a120 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x1050a123u, 1u, 0x50ull, 0x0ull);
    {   /* 1050a123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a124u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050a124 MOV ECX,EBX */
    s3_instruction(c, 0x1050a126u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 1050a126 CALL 0x1050a110 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a12bu);
        CALL_FN(1050a110);
    }
    s3_verify_return(c, 0x1050a12bu);
    s3_instruction(c, 0x1050a12bu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 1050a12b MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050a12eu, 2u, 0x186aull, 0x0ull);
    {   /* 1050a12e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a130u, 1u, 0x56ull, 0x0ull);
    {   /* 1050a130 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050a131u, 5u, 0xbb2ae8ull, 0x0ull);
    {   /* 1050a131 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050a136u);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x1050a136u);
    s3_instruction(c, 0x1050a136u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050a136 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050a139u, 2u, 0xff85ull, 0x0ull);
    {   /* 1050a139 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050a13bu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 1050a13b MOV ESI,EDI */
    s3_instruction(c, 0x1050a13du, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050a120; }  /* 1050a13d JNE 0x1050a120 */
    s3_instruction(c, 0x1050a13fu, 1u, 0x5full, 0x0ull);
    {   /* 1050a13f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_1050a140: ;
    s3_instruction(c, 0x1050a140u, 1u, 0x5eull, 0x0ull);
    {   /* 1050a140 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050a141u, 1u, 0x5bull, 0x0ull);
    {   /* 1050a141 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050a142u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050a142 RET 0x4 */
}
void fn_1050b970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1050b970u, 1u, 0x53ull, 0x0ull);
    {   /* 1050b970 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b971u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b971 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b972u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 1050b972 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1050b976u, 2u, 0xf685ull, 0x0ull);
    {   /* 1050b976 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b978u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1050b978 MOV EBX,ECX */
    s3_instruction(c, 0x1050b97au, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1050b9a8; }  /* 1050b97a JE 0x1050b9a8 */
    s3_instruction(c, 0x1050b97cu, 1u, 0x57ull, 0x0ull);
    {   /* 1050b97c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b97du, 3u, 0x498dull, 0x0ull);
    c->r[1] = c->r[1];  /* 1050b97d LEA ECX,dword ptr [ECX] */
L_1050b980: ;
    s3_instruction(c, 0x1050b980u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 1050b980 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x1050b983u, 1u, 0x50ull, 0x0ull);
    {   /* 1050b983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b984u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1050b984 MOV ECX,EBX */
    s3_instruction(c, 0x1050b986u, 5u, 0xffffffe5e8ull, 0x0ull);
    {   /* 1050b986 CALL 0x1050b970 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b98bu);
        CALL_FN(1050b970);
    }
    s3_verify_return(c, 0x1050b98bu);
    s3_instruction(c, 0x1050b98bu, 3u, 0x87e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8u));  /* 1050b98b MOV EDI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1050b98eu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 1050b98e LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x1050b991u, 5u, 0xffffea4ae8ull, 0x0ull);
    {   /* 1050b991 CALL 0x1050a3e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b996u);
        recomp_call(c, 0x1050a3e0u);
    }
    s3_verify_return(c, 0x1050b996u);
    s3_instruction(c, 0x1050b996u, 2u, 0x186aull, 0x0ull);
    {   /* 1050b996 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b998u, 1u, 0x56ull, 0x0ull);
    {   /* 1050b998 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1050b999u, 5u, 0xa2c2e8ull, 0x0ull);
    {   /* 1050b999 CALL 0x10515c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1050b99eu);
        recomp_call(c, 0x10515c60u);
    }
    s3_verify_return(c, 0x1050b99eu);
    s3_instruction(c, 0x1050b99eu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1050b99e ADD ESP,0x8 */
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
    s3_instruction(c, 0x1050b9a1u, 2u, 0xff85ull, 0x0ull);
    {   /* 1050b9a1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1050b9a3u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 1050b9a3 MOV ESI,EDI */
    s3_instruction(c, 0x1050b9a5u, 2u, 0xd975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_1050b980; }  /* 1050b9a5 JNE 0x1050b980 */
    s3_instruction(c, 0x1050b9a7u, 1u, 0x5full, 0x0ull);
    {   /* 1050b9a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_1050b9a8: ;
    s3_instruction(c, 0x1050b9a8u, 1u, 0x5eull, 0x0ull);
    {   /* 1050b9a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1050b9a9u, 1u, 0x5bull, 0x0ull);
    {   /* 1050b9a9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1050b9aau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1050b9aa RET 0x4 */
}
