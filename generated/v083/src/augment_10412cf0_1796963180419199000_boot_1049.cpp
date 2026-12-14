#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_104953b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104953b0u, 1u, 0x55ull, 0x0ull);
    {   /* 104953b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104953b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104953b1 MOV EBP,ESP */
    s3_instruction(c, 0x104953b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104953b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104953b4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104953b4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104953b7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104953b7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104953bau, 6u, 0x1057e0e800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1057e0e8u));  /* 104953ba MOV dword ptr [EAX],0x1057e0e8 */
    s3_instruction(c, 0x104953c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104953c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104953c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104953c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104953c4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104953c4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104953c7u, 5u, 0xfff8f354e8ull, 0x0ull);
    {   /* 104953c7 CALL 0x10424720 */
        c->r[4] -= 4; wr32(c->r[4], 0x104953ccu);
        recomp_call(c, 0x10424720u);
    }
    s3_verify_return(c, 0x104953ccu);
    s3_instruction(c, 0x104953ccu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104953cc MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104953cfu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104953cf MOV ESP,EBP */
    s3_instruction(c, 0x104953d1u, 1u, 0x5dull, 0x0ull);
    {   /* 104953d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104953d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104953d2 RET 0x4 */
}
void fn_10495450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10495450u, 1u, 0x55ull, 0x0ull);
    {   /* 10495450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495451u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10495451 MOV EBP,ESP */
    s3_instruction(c, 0x10495453u, 2u, 0xff6aull, 0x0ull);
    {   /* 10495453 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495455u, 5u, 0x105379b868ull, 0x0ull);
    {   /* 10495455 PUSH 0x105379b8 */
        uint32_t v_ = 0x105379b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049545au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049545a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10495460u, 1u, 0x50ull, 0x0ull);
    {   /* 10495460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495461u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10495461 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10495468u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10495468 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049546bu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 1049546b MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x1049546eu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049546e MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10495475u, 1u, 0x51ull, 0x0ull);
    {   /* 10495475 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495476u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 10495476 MOV EAX,ESP */
    s3_instruction(c, 0x10495478u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10495478 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x1049547bu, 1u, 0x50ull, 0x0ull);
    {   /* 1049547b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049547cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049547c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049547fu, 5u, 0x112ce8ull, 0x0ull);
    {   /* 1049547f CALL 0x104965b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10495484u);
        recomp_call(c, 0x104965b0u);
    }
    s3_verify_return(c, 0x10495484u);
    s3_instruction(c, 0x10495484u, 1u, 0x51ull, 0x0ull);
    {   /* 10495484 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495485u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10495485 MOV ECX,ESP */
    s3_instruction(c, 0x10495487u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 10495487 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x1049548au, 1u, 0x51ull, 0x0ull);
    {   /* 1049548a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049548bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1049548b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1049548eu, 5u, 0x10ede8ull, 0x0ull);
    {   /* 1049548e CALL 0x10496580 */
        c->r[4] -= 4; wr32(c->r[4], 0x10495493u);
        recomp_call(c, 0x10496580u);
    }
    s3_verify_return(c, 0x10495493u);
    s3_instruction(c, 0x10495493u, 5u, 0x3f98e8ull, 0x0ull);
    {   /* 10495493 CALL 0x10499430 */
        c->r[4] -= 4; wr32(c->r[4], 0x10495498u);
        recomp_call(c, 0x10499430u);
    }
    s3_verify_return(c, 0x10495498u);
    s3_instruction(c, 0x10495498u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10495498 ADD ESP,0x8 */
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
    s3_instruction(c, 0x1049549bu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049549b MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104954a2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104954a2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104954a5u, 5u, 0x11b6e8ull, 0x0ull);
    {   /* 104954a5 CALL 0x10496660 */
        c->r[4] -= 4; wr32(c->r[4], 0x104954aau);
        CALL_FN(10496660);
    }
    s3_verify_return(c, 0x104954aau);
    s3_instruction(c, 0x104954aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104954aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104954adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104954ad MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104954b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104954b4 MOV ESP,EBP */
    s3_instruction(c, 0x104954b6u, 1u, 0x5dull, 0x0ull);
    {   /* 104954b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104954b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104954b7 RET */
}
void fn_10496660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496660u, 1u, 0x55ull, 0x0ull);
    {   /* 10496660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496661 MOV EBP,ESP */
    s3_instruction(c, 0x10496663u, 2u, 0xff6aull, 0x0ull);
    {   /* 10496663 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496665u, 5u, 0x10537b1b68ull, 0x0ull);
    {   /* 10496665 PUSH 0x10537b1b */
        uint32_t v_ = 0x10537b1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049666au, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049666a MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10496670u, 1u, 0x50ull, 0x0ull);
    {   /* 10496670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496671u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 10496671 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10496678u, 1u, 0x51ull, 0x0ull);
    {   /* 10496678 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496679u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10496679 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1049667cu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049667c MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x10496683u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10496683 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496686u, 3u, 0x3883ull, 0x0ull);
    {   /* 10496686 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x10496689u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104966b0; }  /* 10496689 JE 0x104966b0 */
    s3_instruction(c, 0x1049668bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049668b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049668eu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049668e MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10496691u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 10496691 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10496694u, 2u, 0x22bull, 0x0ull);
    {   /* 10496694 SUB EAX,dword ptr [EDX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[2]);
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
    s3_instruction(c, 0x10496696u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 10496696 CDQ */
    s3_instruction(c, 0x10496697u, 5u, 0xa30b9ull, 0x0ull);
    c->r[1] = 0xa30u;  /* 10496697 MOV ECX,0xa30 */
    s3_instruction(c, 0x1049669cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x1049669cu);  /* 1049669c IDIV ECX */
    s3_instruction(c, 0x1049669eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049669e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049669fu, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1049669f MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104966a2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104966a2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104966a4u, 1u, 0x50ull, 0x0ull);
    {   /* 104966a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104966a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104966a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104966a8u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104966a8 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104966abu, 5u, 0x1110e8ull, 0x0ull);
    {   /* 104966ab CALL 0x104977c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104966b0u);
        recomp_call(c, 0x104977c0u);
    }
    s3_verify_return(c, 0x104966b0u);
L_104966b0: ;
    s3_instruction(c, 0x104966b0u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 104966b0 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x104966b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 104966b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x104966bau, 3u, 0x8c183ull, 0x0ull);
    {   /* 104966ba ADD ECX,0x8 */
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
    s3_instruction(c, 0x104966bdu, 5u, 0xf3ee8ull, 0x0ull);
    {   /* 104966bd CALL 0x10497600 */
        c->r[4] -= 4; wr32(c->r[4], 0x104966c2u);
        CALL_FN(10497600);
    }
    s3_verify_return(c, 0x104966c2u);
    s3_instruction(c, 0x104966c2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 104966c2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x104966c5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 104966c5 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x104966ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104966cc MOV ESP,EBP */
    s3_instruction(c, 0x104966ceu, 1u, 0x5dull, 0x0ull);
    {   /* 104966ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104966cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104966cf RET */
}
void fn_10497600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497600u, 1u, 0x55ull, 0x0ull);
    {   /* 10497600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497601u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497601 MOV EBP,ESP */
    s3_instruction(c, 0x10497603u, 1u, 0x51ull, 0x0ull);
    {   /* 10497603 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497604u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497604 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497607u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10497607 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049760au, 5u, 0xffffdf61e8ull, 0x0ull);
    {   /* 1049760a CALL 0x10495570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049760fu);
        recomp_call(c, 0x10495570u);
    }
    s3_verify_return(c, 0x1049760fu);
    s3_instruction(c, 0x1049760fu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049760f MOV ESP,EBP */
    s3_instruction(c, 0x10497611u, 1u, 0x5dull, 0x0ull);
    {   /* 10497611 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497612u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10497612 RET */
}
void fn_1049f7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049f7a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049f7a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f7a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049f7a1 MOV EBP,ESP */
    s3_instruction(c, 0x1049f7a3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1049f7a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f7a5u, 5u, 0x1053805268ull, 0x0ull);
    {   /* 1049f7a5 PUSH 0x10538052 */
        uint32_t v_ = 0x10538052u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f7aau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1049f7aa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1049f7b0u, 1u, 0x50ull, 0x0ull);
    {   /* 1049f7b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f7b1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1049f7b1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1049f7b8u, 1u, 0x51ull, 0x0ull);
    {   /* 1049f7b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f7b9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1049f7b9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1049f7bcu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 1049f7bc MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x1049f7c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049f7c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049f7c6u, 6u, 0x100dcc181ull, 0x0ull);
    {   /* 1049f7c6 ADD ECX,0x100dc */
        uint32_t a_ = c->r[1], b_ = 0x100dcu;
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
    s3_instruction(c, 0x1049f7ccu, 5u, 0x3132fe8ull, 0x0ull);
    {   /* 1049f7cc CALL 0x104d0b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f7d1u);
        recomp_call(c, 0x104d0b00u);
    }
    s3_verify_return(c, 0x1049f7d1u);
    s3_instruction(c, 0x1049f7d1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1049f7d1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1049f7d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049f7d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049f7d8u, 6u, 0x100d8c181ull, 0x0ull);
    {   /* 1049f7d8 ADD ECX,0x100d8 */
        uint32_t a_ = c->r[1], b_ = 0x100d8u;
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
    s3_instruction(c, 0x1049f7deu, 5u, 0xfff625ade8ull, 0x0ull);
    {   /* 1049f7de CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f7e3u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1049f7e3u);
    s3_instruction(c, 0x1049f7e3u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 1049f7e3 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x1049f7e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049f7e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049f7eau, 6u, 0x100c4c181ull, 0x0ull);
    {   /* 1049f7ea ADD ECX,0x100c4 */
        uint32_t a_ = c->r[1], b_ = 0x100c4u;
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
    s3_instruction(c, 0x1049f7f0u, 5u, 0xfff6259be8ull, 0x0ull);
    {   /* 1049f7f0 CALL 0x10401d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f7f5u);
        recomp_call(c, 0x10401d90u);
    }
    s3_verify_return(c, 0x1049f7f5u);
    s3_instruction(c, 0x1049f7f5u, 4u, 0xfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x0u));  /* 1049f7f5 MOV byte ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1049f7f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049f7f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049f7fcu, 6u, 0x100bcc181ull, 0x0ull);
    {   /* 1049f7fc ADD ECX,0x100bc */
        uint32_t a_ = c->r[1], b_ = 0x100bcu;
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
    s3_instruction(c, 0x1049f802u, 5u, 0xfff99d49e8ull, 0x0ull);
    {   /* 1049f802 CALL 0x10439550 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f807u);
        recomp_call(c, 0x10439550u);
    }
    s3_verify_return(c, 0x1049f807u);
    s3_instruction(c, 0x1049f807u, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1049f807 MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1049f80eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1049f80e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1049f811u, 5u, 0x45beae8ull, 0x0ull);
    {   /* 1049f811 CALL 0x104e5400 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f816u);
        CALL_FN(104e5400);
    }
    s3_verify_return(c, 0x1049f816u);
    s3_instruction(c, 0x1049f816u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1049f816 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1049f819u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1049f819 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1049f820u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049f820 MOV ESP,EBP */
    s3_instruction(c, 0x1049f822u, 1u, 0x5dull, 0x0ull);
    {   /* 1049f822 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049f823u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049f823 RET */
}
