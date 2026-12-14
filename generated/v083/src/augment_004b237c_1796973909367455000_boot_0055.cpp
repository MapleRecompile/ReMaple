#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00550045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00550045u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0055006c; }  /* 00550045 JE 0x55006c */
    s3_instruction(c, 0x00550047u, 6u, 0xaf044800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0448u));  /* 00550047 MOV dword ptr [EAX],0xaf0448 */
    s3_instruction(c, 0x0055004du, 6u, 0xbf0998158bull, 0x0ull);
    c->r[2] = rd32(0xbf0998u);  /* 0055004d MOV EDX,dword ptr [0xbf0998] */
    s3_instruction(c, 0x00550053u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 00550053 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x00550056u, 5u, 0xbf0998a3ull, 0x0ull);
    wr32(0xbf0998u, (uint32_t)(c->r[0]));  /* 00550056 MOV dword ptr [0xbf0998],EAX */
    s3_instruction(c, 0x0055005bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0055005b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x0055005eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0055005e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x00550061u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00550061 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x00550064u, 6u, 0xaf089400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf0894u));  /* 00550064 MOV dword ptr [EAX],0xaf0894 */
    s3_instruction(c, 0x0055006au, 2u, 0x2ebull, 0x0ull);
    goto L_0055006e;  /* 0055006a JMP 0x55006e */
L_0055006c: ;
    s3_instruction(c, 0x0055006cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0055006c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0055006e: ;
    s3_instruction(c, 0x0055006eu, 5u, 0xbf6aa0a3ull, 0x0ull);
    wr32(0xbf6aa0u, (uint32_t)(c->r[0]));  /* 0055006e MOV dword ptr [0xbf6aa0],EAX */
    s3_instruction(c, 0x00550073u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00550073 RET */
}
void fn_00554f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00554f59u, 3u, 0x7f883ull, 0x0ull);
    {   /* 00554f59 CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00554f5cu, 2u, 0x0ull, 0x0ull);
    {   /* 00554f5c ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00554f5eu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 00554f5e LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00554f61u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f61 MOVSD */
    s3_instruction(c, 0x00554f62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f62 MOVSD */
    s3_instruction(c, 0x00554f63u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00554f63 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00554f65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f65 MOVSD */
    s3_instruction(c, 0x00554f66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f66 MOVSD */
    s3_instruction(c, 0x00554f67u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00554f67 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00554f6au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00554f6a MOV EDI,ESP */
    s3_instruction(c, 0x00554f6cu, 3u, 0xa4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa4u);  /* 00554f6c LEA ESI,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00554f6fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f6f MOVSD */
    s3_instruction(c, 0x00554f70u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f70 MOVSD */
    s3_instruction(c, 0x00554f71u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f71 MOVSD */
    s3_instruction(c, 0x00554f72u, 2u, 0x6aull, 0x0ull);
    {   /* 00554f72 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554f74u, 1u, 0x50ull, 0x0ull);
    {   /* 00554f74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554f75u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00554f75 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00554f78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00554f78 MOVSD */
    s3_instruction(c, 0x00554f79u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00554f79 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x554f7fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00554f7fu);
    s3_instruction(c, 0x00554f7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00554f7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00554f81u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00554f91; }  /* 00554f81 JGE 0x554f91 */
    s3_instruction(c, 0x00554f83u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00554f83 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554f88u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00554f88 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554f8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00554f8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554f8cu, 5u, 0x50ae61e8ull, 0x0ull);
    {   /* 00554f8c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x554f91u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00554f91u);
L_00554f91: ;
    s3_instruction(c, 0x00554f91u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00554f91 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00554f94u, 1u, 0x50ull, 0x0ull);
    {   /* 00554f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554f95u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00554f95 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00554f99u, 5u, 0xffead97fe8ull, 0x0ull);
    {   /* 00554f99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x554f9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00554f9eu);
    s3_instruction(c, 0x00554f9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00554f9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00554fa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00554fa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00554fa1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00554fa9; }  /* 00554fa1 JGE 0x554fa9 */
    s3_instruction(c, 0x00554fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00554fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554fa4u, 5u, 0x50ae3be8ull, 0x0ull);
    {   /* 00554fa4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x554fa9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00554fa9u);
L_00554fa9: ;
    s3_instruction(c, 0x00554fa9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00554fa9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00554fadu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00554fad LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00554fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00554fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554fb1u, 5u, 0xffead967e8ull, 0x0ull);
    {   /* 00554fb1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x554fb6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00554fb6u);
    s3_instruction(c, 0x00554fb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00554fb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00554fb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00554fb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00554fb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00554fc1; }  /* 00554fb9 JGE 0x554fc1 */
    s3_instruction(c, 0x00554fbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00554fbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554fbcu, 5u, 0x50ae23e8ull, 0x0ull);
    {   /* 00554fbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x554fc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00554fc1u);
L_00554fc1: ;
    s3_instruction(c, 0x00554fc1u, 6u, 0x814838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x814u));  /* 00554fc1 MOV EAX,dword ptr [EBX + 0x814] */
    s3_instruction(c, 0x00554fc7u, 3u, 0x4dc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x4du);  /* 00554fc7 IMUL EAX,EAX,0x4d */
    s3_instruction(c, 0x00554fcau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00554fca CDQ */
    s3_instruction(c, 0x00554fcbu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00554fcb MOV ECX,0x2710 */
    s3_instruction(c, 0x00554fd0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x554fd0u);  /* 00554fd0 IDIV ECX */
    s3_instruction(c, 0x00554fd2u, 7u, 0x804bb83ull, 0x0ull);
    {   /* 00554fd2 CMP dword ptr [EBX + 0x804],0x0 */
        uint32_t ad_ = (c->r[3] + 0x804u);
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
    s3_instruction(c, 0x00554fd9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00554fd9 MOV ESI,EAX */
    s3_instruction(c, 0x00554fdbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00554fe7; }  /* 00554fdb JNE 0x554fe7 */
    s3_instruction(c, 0x00554fddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00554fdd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554fe2u, 5u, 0x50adfde8ull, 0x0ull);
    {   /* 00554fe2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x554fe7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00554fe7u);
L_00554fe7: ;
    s3_instruction(c, 0x00554fe7u, 6u, 0x804838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x804u));  /* 00554fe7 MOV EAX,dword ptr [EBX + 0x804] */
    s3_instruction(c, 0x00554fedu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00554fed MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00554fefu, 2u, 0x4d6aull, 0x0ull);
    {   /* 00554fef PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554ff1u, 1u, 0x5aull, 0x0ull);
    {   /* 00554ff1 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x00554ff2u, 2u, 0xd62bull, 0x0ull);
    {   /* 00554ff2 SUB EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00554ff4u, 1u, 0x52ull, 0x0ull);
    {   /* 00554ff4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 00554ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00554ff6u, 6u, 0xc491ffull, 0x0ull);
    {   /* 00554ff6 CALL dword ptr [ECX + 0xc4] */
        uint32_t t_ = rd32((c->r[1] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x554ffcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00554ffcu);
    s3_instruction(c, 0x00554ffcu, 5u, 0x214e9ull, 0x0ull);
    goto L_00555215;  /* 00554ffc JMP 0x555215 */
    s3_instruction(c, 0x00555001u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00555001 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00555004u, 5u, 0xffeadf7ce8ull, 0x0ull);
    {   /* 00555004 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x555009u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00555009u);
    s3_instruction(c, 0x00555009u, 1u, 0x56ull, 0x0ull);
    {   /* 00555009 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055500au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0055500a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0055500du, 7u, 0x17fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x17u));  /* 0055500d MOV dword ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00555014u, 5u, 0xffeadf6ce8ull, 0x0ull);
    {   /* 00555014 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x555019u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00555019u);
    s3_instruction(c, 0x00555019u, 7u, 0x7f4bb83ull, 0x0ull);
    {   /* 00555019 CMP dword ptr [EBX + 0x7f4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x7f4u);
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
    s3_instruction(c, 0x00555020u, 6u, 0x7f4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x7f4u);  /* 00555020 LEA EDI,dword ptr [EBX + 0x7f4] */
    s3_instruction(c, 0x00555026u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00555026 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0055502au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00555036; }  /* 0055502a JNE 0x555036 */
    s3_instruction(c, 0x0055502cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0055502c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555031u, 5u, 0x50adaee8ull, 0x0ull);
    {   /* 00555031 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x555036u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00555036u);
L_00555036: ;
    s3_instruction(c, 0x00555036u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00555036 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00555038u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00555038 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0055503bu, 1u, 0x50ull, 0x0ull);
    {   /* 0055503b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055503cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0055503c MOV ECX,EDI */
    s3_instruction(c, 0x0055503eu, 5u, 0xffebf383e8ull, 0x0ull);
    {   /* 0055503e CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x555043u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00555043u);
    s3_instruction(c, 0x00555043u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00555043 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00555046u, 1u, 0x51ull, 0x0ull);
    {   /* 00555046 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555047u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00555047 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0055504au, 1u, 0x51ull, 0x0ull);
    {   /* 0055504a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055504bu, 2u, 0x6aull, 0x0ull);
    {   /* 0055504b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055504du, 2u, 0x6aull, 0x0ull);
    {   /* 0055504d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055504fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0055504f MOV ECX,EAX */
    s3_instruction(c, 0x00555051u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00555051 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00555055u, 5u, 0xffeddba0e8ull, 0x0ull);
    {   /* 00555055 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x55505au);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0055505au);
    s3_instruction(c, 0x0055505au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0055505a MOV ECX,EAX */
    s3_instruction(c, 0x0055505cu, 5u, 0xffeddbcce8ull, 0x0ull);
    {   /* 0055505c CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x555061u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00555061u);
    s3_instruction(c, 0x00555061u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00555061 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00555064u, 5u, 0xffec0635e8ull, 0x0ull);
    {   /* 00555064 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x555069u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00555069u);
    s3_instruction(c, 0x00555069u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00555069 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0055506cu, 1u, 0x50ull, 0x0ull);
    {   /* 0055506c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055506du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0055506d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00555071u, 5u, 0xffead8a7e8ull, 0x0ull);
    {   /* 00555071 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x555076u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00555076u);
    s3_instruction(c, 0x00555076u, 2u, 0xc085ull, 0x0ull);
    {   /* 00555076 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00555078u, 1u, 0x59ull, 0x0ull);
    {   /* 00555078 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00555079u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00555081; }  /* 00555079 JGE 0x555081 */
    s3_instruction(c, 0x0055507bu, 1u, 0x50ull, 0x0ull);
    {   /* 0055507b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055507cu, 5u, 0x50ad63e8ull, 0x0ull);
    {   /* 0055507c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x555081u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00555081u);
L_00555081: ;
    s3_instruction(c, 0x00555081u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00555081 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00555085u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00555085 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00555088u, 1u, 0x50ull, 0x0ull);
    {   /* 00555088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555089u, 5u, 0xffead88fe8ull, 0x0ull);
    {   /* 00555089 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x55508eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0055508eu);
    s3_instruction(c, 0x0055508eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0055508e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00555090u, 1u, 0x59ull, 0x0ull);
    {   /* 00555090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00555091u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00555099; }  /* 00555091 JGE 0x555099 */
    s3_instruction(c, 0x00555093u, 1u, 0x50ull, 0x0ull);
    {   /* 00555093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555094u, 5u, 0x50ad4be8ull, 0x0ull);
    {   /* 00555094 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x555099u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00555099u);
L_00555099: ;
    s3_instruction(c, 0x00555099u, 1u, 0x56ull, 0x0ull);
    {   /* 00555099 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055509au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0055509a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0055509du, 5u, 0xffed1ae3e8ull, 0x0ull);
    {   /* 0055509d CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5550a2u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x005550a2u);
    s3_instruction(c, 0x005550a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005550a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005550a3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005550a3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005550a6u, 7u, 0x1afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1au));  /* 005550a6 MOV dword ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x005550adu, 5u, 0xffed1ad3e8ull, 0x0ull);
    {   /* 005550ad CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5550b2u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x005550b2u);
    s3_instruction(c, 0x005550b2u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005550b2 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005550b5u, 1u, 0x50ull, 0x0ull);
    {   /* 005550b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005550b6u, 6u, 0x8048b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x804u);  /* 005550b6 LEA ECX,dword ptr [EBX + 0x804] */
    s3_instruction(c, 0x005550bcu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 005550bc MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x005550c0u, 5u, 0xffed3136e8ull, 0x0ull);
    {   /* 005550c0 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x5550c5u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x005550c5u);
    s3_instruction(c, 0x005550c5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005550c5 MOV ECX,EAX */
    s3_instruction(c, 0x005550c7u, 5u, 0xffebf2fae8ull, 0x0ull);
    {   /* 005550c7 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5550ccu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x005550ccu);
    s3_instruction(c, 0x005550ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 005550cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x005550cfu, 1u, 0x51ull, 0x0ull);
    {   /* 005550cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005550d0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 005550d0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005550d3u, 1u, 0x51ull, 0x0ull);
    {   /* 005550d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005550d4u, 2u, 0x6aull, 0x0ull);
    {   /* 005550d4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005550d6u, 2u, 0x6aull, 0x0ull);
    {   /* 005550d6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005550d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005550d8 MOV ECX,EAX */
    s3_instruction(c, 0x005550dau, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 005550da MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x005550deu, 5u, 0xffeddb17e8ull, 0x0ull);
    {   /* 005550de CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x5550e3u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x005550e3u);
    s3_instruction(c, 0x005550e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005550e3 MOV ECX,EAX */
    s3_instruction(c, 0x005550e5u, 5u, 0xffeddb43e8ull, 0x0ull);
    {   /* 005550e5 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x5550eau);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x005550eau);
    s3_instruction(c, 0x005550eau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005550ea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005550edu, 5u, 0xffec05ace8ull, 0x0ull);
    {   /* 005550ed CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x5550f2u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x005550f2u);
    s3_instruction(c, 0x005550f2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 005550f2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x005550f5u, 1u, 0x50ull, 0x0ull);
    {   /* 005550f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005550f6u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 005550f6 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x005550fau, 5u, 0xffead81ee8ull, 0x0ull);
    {   /* 005550fa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5550ffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005550ffu);
    s3_instruction(c, 0x005550ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 005550ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00555101u, 1u, 0x59ull, 0x0ull);
    {   /* 00555101 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00555102u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0055510a; }  /* 00555102 JGE 0x55510a */
    s3_instruction(c, 0x00555104u, 1u, 0x50ull, 0x0ull);
    {   /* 00555104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555105u, 5u, 0x50acdae8ull, 0x0ull);
    {   /* 00555105 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x55510au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0055510au);
L_0055510a: ;
    s3_instruction(c, 0x0055510au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0055510a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055510eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0055510e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00555111u, 1u, 0x50ull, 0x0ull);
    {   /* 00555111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555112u, 5u, 0xffead806e8ull, 0x0ull);
    {   /* 00555112 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x555117u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00555117u);
    s3_instruction(c, 0x00555117u, 2u, 0xc085ull, 0x0ull);
    {   /* 00555117 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00555119u, 1u, 0x59ull, 0x0ull);
    {   /* 00555119 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0055511au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00555122; }  /* 0055511a JGE 0x555122 */
    s3_instruction(c, 0x0055511cu, 1u, 0x50ull, 0x0ull);
    {   /* 0055511c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055511du, 5u, 0x50acc2e8ull, 0x0ull);
    {   /* 0055511d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x555122u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00555122u);
L_00555122: ;
    s3_instruction(c, 0x00555122u, 1u, 0x56ull, 0x0ull);
    {   /* 00555122 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555123u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00555123 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00555126u, 5u, 0xffed1a5ae8ull, 0x0ull);
    {   /* 00555126 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x55512bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0055512bu);
    s3_instruction(c, 0x0055512bu, 1u, 0x56ull, 0x0ull);
    {   /* 0055512b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055512cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0055512c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0055512fu, 7u, 0x1dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1du));  /* 0055512f MOV dword ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00555136u, 5u, 0xffed1a4ae8ull, 0x0ull);
    {   /* 00555136 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x55513bu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0055513bu);
    s3_instruction(c, 0x0055513bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0055513b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0055513eu, 6u, 0x7f8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x7f8u);  /* 0055513e LEA EDI,dword ptr [EBX + 0x7f8] */
    s3_instruction(c, 0x00555144u, 1u, 0x50ull, 0x0ull);
    {   /* 00555144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555145u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00555145 MOV ECX,EDI */
    s3_instruction(c, 0x00555147u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00555147 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0055514bu, 5u, 0xffed30abe8ull, 0x0ull);
    {   /* 0055514b CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x555150u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00555150u);
    s3_instruction(c, 0x00555150u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00555150 MOV ECX,EAX */
    s3_instruction(c, 0x00555152u, 5u, 0xffebf26fe8ull, 0x0ull);
    {   /* 00555152 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x555157u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00555157u);
    s3_instruction(c, 0x00555157u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00555157 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0055515au, 1u, 0x51ull, 0x0ull);
    {   /* 0055515a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055515bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0055515b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0055515eu, 1u, 0x51ull, 0x0ull);
    {   /* 0055515e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0055515fu, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 0055515f MOV EDX,0xff */
    s3_instruction(c, 0x00555164u, 1u, 0x52ull, 0x0ull);
    {   /* 00555164 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555165u, 1u, 0x52ull, 0x0ull);
    {   /* 00555165 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555166u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00555166 MOV ECX,EAX */
    s3_instruction(c, 0x00555168u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00555168 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0055516cu, 5u, 0xffedda89e8ull, 0x0ull);
    {   /* 0055516c CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x555171u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00555171u);
    s3_instruction(c, 0x00555171u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00555171 MOV ECX,EAX */
    s3_instruction(c, 0x00555173u, 5u, 0xffeddab5e8ull, 0x0ull);
    {   /* 00555173 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x555178u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00555178u);
    s3_instruction(c, 0x00555178u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00555178 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0055517bu, 5u, 0xffec051ee8ull, 0x0ull);
    {   /* 0055517b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x555180u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00555180u);
    s3_instruction(c, 0x00555180u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00555180 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00555183u, 1u, 0x50ull, 0x0ull);
    {   /* 00555183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555184u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00555184 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00555188u, 5u, 0xffead790e8ull, 0x0ull);
    {   /* 00555188 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x55518du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0055518du);
    s3_instruction(c, 0x0055518du, 2u, 0xc085ull, 0x0ull);
    {   /* 0055518d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055518fu, 1u, 0x59ull, 0x0ull);
    {   /* 0055518f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00555190u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00555198; }  /* 00555190 JGE 0x555198 */
    s3_instruction(c, 0x00555192u, 1u, 0x50ull, 0x0ull);
    {   /* 00555192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555193u, 5u, 0x50ac4ce8ull, 0x0ull);
    {   /* 00555193 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x555198u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00555198u);
L_00555198: ;
    s3_instruction(c, 0x00555198u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00555198 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055519cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0055519c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0055519fu, 1u, 0x50ull, 0x0ull);
    {   /* 0055519f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551a0u, 5u, 0xffead778e8ull, 0x0ull);
    {   /* 005551a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5551a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005551a5u);
    s3_instruction(c, 0x005551a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 005551a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005551a7u, 1u, 0x59ull, 0x0ull);
    {   /* 005551a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005551a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005551b0; }  /* 005551a8 JGE 0x5551b0 */
    s3_instruction(c, 0x005551aau, 1u, 0x50ull, 0x0ull);
    {   /* 005551aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551abu, 5u, 0x50ac34e8ull, 0x0ull);
    {   /* 005551ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5551b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005551b0u);
L_005551b0: ;
    s3_instruction(c, 0x005551b0u, 1u, 0x56ull, 0x0ull);
    {   /* 005551b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551b1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 005551b1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005551b4u, 5u, 0xffed19cce8ull, 0x0ull);
    {   /* 005551b4 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5551b9u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x005551b9u);
    s3_instruction(c, 0x005551b9u, 1u, 0x56ull, 0x0ull);
    {   /* 005551b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551bau, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 005551ba LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005551bdu, 7u, 0x20fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x20u));  /* 005551bd MOV dword ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x005551c4u, 5u, 0xffed19bce8ull, 0x0ull);
    {   /* 005551c4 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5551c9u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x005551c9u);
    s3_instruction(c, 0x005551c9u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 005551c9 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x005551ccu, 1u, 0x50ull, 0x0ull);
    {   /* 005551cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551cdu, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005551cd LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005551d0u, 1u, 0x50ull, 0x0ull);
    {   /* 005551d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551d1u, 2u, 0x206aull, 0x0ull);
    {   /* 005551d1 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005551d3 MOV ECX,EDI */
    s3_instruction(c, 0x005551d5u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 005551d5 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x005551d9u, 5u, 0xffed301de8ull, 0x0ull);
    {   /* 005551d9 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x5551deu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x005551deu);
    s3_instruction(c, 0x005551deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005551de MOV ECX,EAX */
    s3_instruction(c, 0x005551e0u, 5u, 0xffed1a53e8ull, 0x0ull);
    {   /* 005551e0 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x5551e5u);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x005551e5u);
    s3_instruction(c, 0x005551e5u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 005551e5 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x005551e8u, 1u, 0x50ull, 0x0ull);
    {   /* 005551e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551e9u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 005551e9 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x005551edu, 5u, 0xffead72be8ull, 0x0ull);
    {   /* 005551ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5551f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005551f2u);
    s3_instruction(c, 0x005551f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005551f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005551f4u, 1u, 0x59ull, 0x0ull);
    {   /* 005551f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005551f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005551fd; }  /* 005551f5 JGE 0x5551fd */
    s3_instruction(c, 0x005551f7u, 1u, 0x50ull, 0x0ull);
    {   /* 005551f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005551f8u, 5u, 0x50abe7e8ull, 0x0ull);
    {   /* 005551f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5551fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005551fdu);
L_005551fd: ;
    s3_instruction(c, 0x005551fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005551fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00555201u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00555201 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00555204u, 1u, 0x50ull, 0x0ull);
    {   /* 00555204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555205u, 5u, 0xffead713e8ull, 0x0ull);
    {   /* 00555205 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x55520au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0055520au);
    s3_instruction(c, 0x0055520au, 2u, 0xc085ull, 0x0ull);
    {   /* 0055520a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0055520cu, 1u, 0x59ull, 0x0ull);
    {   /* 0055520c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0055520du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00555215; }  /* 0055520d JGE 0x555215 */
    s3_instruction(c, 0x0055520fu, 1u, 0x50ull, 0x0ull);
    {   /* 0055520f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00555210u, 5u, 0x50abcfe8ull, 0x0ull);
    {   /* 00555210 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x555215u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00555215u);
L_00555215: ;
    s3_instruction(c, 0x00555215u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00555215 MOV ECX,EBX */
    s3_instruction(c, 0x00555217u, 5u, 0x40ae8ull, 0x0ull);
    {   /* 00555217 CALL 0x555626 */
        c->r[4] -= 4; wr32(c->r[4], 0x55521cu);
        recomp_call(c, 0x555626u);
    }
    s3_verify_return(c, 0x0055521cu);
    s3_instruction(c, 0x0055521cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0055521c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0055521fu, 1u, 0x5full, 0x0ull);
    {   /* 0055521f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00555220u, 1u, 0x5eull, 0x0ull);
    {   /* 00555220 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00555221u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00555221 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00555228u, 1u, 0x5bull, 0x0ull);
    {   /* 00555228 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00555229u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00555229 LEAVE */
    s3_instruction(c, 0x0055522au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0055522a RET */
}
