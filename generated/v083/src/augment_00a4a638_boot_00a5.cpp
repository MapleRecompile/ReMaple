#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a5e531(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5e531u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5e531 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e532u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5e532 MOV EBP,ESP */
    s3_instruction(c, 0x00a5e534u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a5e534 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a5e537u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00a5e537 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00a5e53eu, 7u, 0xbf62983d83ull, 0x0ull);
    {   /* 00a5e53e CMP dword ptr [0xbf6298],0x0 */
        uint32_t ad_ = 0xbf6298u;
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
    s3_instruction(c, 0x00a5e545u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e550; }  /* 00a5e545 JE 0xa5e550 */
    s3_instruction(c, 0x00a5e547u, 7u, 0xbf62ac3d83ull, 0x0ull);
    {   /* 00a5e547 CMP dword ptr [0xbf62ac],0x0 */
        uint32_t ad_ = 0xbf62acu;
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
    s3_instruction(c, 0x00a5e54eu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5e559; }  /* 00a5e54e JNE 0xa5e559 */
L_00a5e550: ;
    s3_instruction(c, 0x00a5e550u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a5e550 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a5e557u, 2u, 0x47ebull, 0x0ull);
    goto L_00a5e5a0;  /* 00a5e557 JMP 0xa5e5a0 */
L_00a5e559: ;
    s3_instruction(c, 0x00a5e559u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00a5e559 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e55cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a5e55c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e55du, 2u, 0x6aull, 0x0ull);
    {   /* 00a5e55d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e55fu, 2u, 0x66aull, 0x0ull);
    {   /* 00a5e55f PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e561u, 6u, 0xbf62ac15ffull, 0x0ull);
    {   /* 00a5e561 CALL dword ptr [0xbf62ac] */
        uint32_t t_ = rd32(0xbf62acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa5e567u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5e567u);
    s3_instruction(c, 0x00a5e567u, 5u, 0xff25ull, 0x0ull);
    {   /* 00a5e567 AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e56cu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a5e56c CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e56fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e578; }  /* 00a5e56f JE 0xa5e578 */
    s3_instruction(c, 0x00a5e571u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a5e571 MOV dword ptr [EBP + -0x4],0x1 */
L_00a5e578: ;
    s3_instruction(c, 0x00a5e578u, 7u, 0xbf62a03d83ull, 0x0ull);
    {   /* 00a5e578 CMP dword ptr [0xbf62a0],0x0 */
        uint32_t ad_ = 0xbf62a0u;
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
    s3_instruction(c, 0x00a5e57fu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e59b; }  /* 00a5e57f JE 0xa5e59b */
    s3_instruction(c, 0x00a5e581u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00a5e581 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a5e585u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e59b; }  /* 00a5e585 JE 0xa5e59b */
    s3_instruction(c, 0x00a5e587u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00a5e587 MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x00a5e58eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5e58e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e591u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a5e591 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a5e594u, 7u, 0xbf62b8f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xbf62b8u));  /* 00a5e594 MOV dword ptr [EBP + -0xc],0xbf62b8 */
L_00a5e59b: ;
    s3_instruction(c, 0x00a5e59bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5e59b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e59eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a5e5a2;  /* 00a5e59e JMP 0xa5e5a2 */
L_00a5e5a0: ;
    s3_instruction(c, 0x00a5e5a0u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a5e578;  /* 00a5e5a0 JMP 0xa5e578 */
L_00a5e5a2: ;
    s3_instruction(c, 0x00a5e5a2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a5e5a2 MOV ESP,EBP */
    s3_instruction(c, 0x00a5e5a4u, 1u, 0x5dull, 0x0ull);
    {   /* 00a5e5a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5e5a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5e5a5 RET */
}
void fn_00a5e6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a5e6b8u, 1u, 0x55ull, 0x0ull);
    {   /* 00a5e6b8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e6b9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a5e6b9 MOV EBP,ESP */
    s3_instruction(c, 0x00a5e6bbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a5e6bb SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a5e6beu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00a5e6be MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x00a5e6c5u, 7u, 0xbf62983d83ull, 0x0ull);
    {   /* 00a5e6c5 CMP dword ptr [0xbf6298],0x0 */
        uint32_t ad_ = 0xbf6298u;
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
    s3_instruction(c, 0x00a5e6ccu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e6d7; }  /* 00a5e6cc JE 0xa5e6d7 */
    s3_instruction(c, 0x00a5e6ceu, 7u, 0xbf62ac3d83ull, 0x0ull);
    {   /* 00a5e6ce CMP dword ptr [0xbf62ac],0x0 */
        uint32_t ad_ = 0xbf62acu;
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
    s3_instruction(c, 0x00a5e6d5u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5e6e0; }  /* 00a5e6d5 JNE 0xa5e6e0 */
L_00a5e6d7: ;
    s3_instruction(c, 0x00a5e6d7u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a5e6d7 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a5e6deu, 2u, 0x61ebull, 0x0ull);
    goto L_00a5e741;  /* 00a5e6de JMP 0xa5e741 */
L_00a5e6e0: ;
    s3_instruction(c, 0x00a5e6e0u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00a5e6e0 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a5e6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e6e4u, 2u, 0x6aull, 0x0ull);
    {   /* 00a5e6e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e6e6u, 2u, 0x76aull, 0x0ull);
    {   /* 00a5e6e6 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a5e6e8u, 6u, 0xbf62ac15ffull, 0x0ull);
    {   /* 00a5e6e8 CALL dword ptr [0xbf62ac] */
        uint32_t t_ = rd32(0xbf62acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa5e6eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a5e6eeu);
    s3_instruction(c, 0x00a5e6eeu, 5u, 0xff25ull, 0x0ull);
    {   /* 00a5e6ee AND EAX,0xff */
        uint32_t r_ = (c->r[0] & 0xffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e6f3u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a5e6f3 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a5e6f6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e6ff; }  /* 00a5e6f6 JE 0xa5e6ff */
    s3_instruction(c, 0x00a5e6f8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a5e6f8 MOV dword ptr [EBP + -0x4],0x1 */
L_00a5e6ff: ;
    s3_instruction(c, 0x00a5e6ffu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00a5e6ff CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a5e703u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a5e719; }  /* 00a5e703 JNE 0xa5e719 */
    s3_instruction(c, 0x00a5e705u, 10u, 0xbf629805c7ull, 0x0ull);
    wr32(0xbf6298u, (uint32_t)(0x0u));  /* 00a5e705 MOV dword ptr [0xbf6298],0x0 */
    s3_instruction(c, 0x00a5e70fu, 10u, 0xbf62ac05c7ull, 0x0ull);
    wr32(0xbf62acu, (uint32_t)(0x0u));  /* 00a5e70f MOV dword ptr [0xbf62ac],0x0 */
L_00a5e719: ;
    s3_instruction(c, 0x00a5e719u, 7u, 0xbf62a03d83ull, 0x0ull);
    {   /* 00a5e719 CMP dword ptr [0xbf62a0],0x0 */
        uint32_t ad_ = 0xbf62a0u;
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
    s3_instruction(c, 0x00a5e720u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e73c; }  /* 00a5e720 JE 0xa5e73c */
    s3_instruction(c, 0x00a5e722u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00a5e722 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a5e726u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a5e73c; }  /* 00a5e726 JE 0xa5e73c */
    s3_instruction(c, 0x00a5e728u, 7u, 0xf845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 00a5e728 MOV dword ptr [EBP + -0x8],0x0 */
    s3_instruction(c, 0x00a5e72fu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5e72f MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e732u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a5e732 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a5e735u, 7u, 0xbf62c4f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xbf62c4u));  /* 00a5e735 MOV dword ptr [EBP + -0xc],0xbf62c4 */
L_00a5e73c: ;
    s3_instruction(c, 0x00a5e73cu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00a5e73c MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00a5e73fu, 2u, 0x2ebull, 0x0ull);
    goto L_00a5e743;  /* 00a5e73f JMP 0xa5e743 */
L_00a5e741: ;
    s3_instruction(c, 0x00a5e741u, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a5e719;  /* 00a5e741 JMP 0xa5e719 */
L_00a5e743: ;
    s3_instruction(c, 0x00a5e743u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 00a5e743 MOV ESP,EBP */
    s3_instruction(c, 0x00a5e745u, 1u, 0x5dull, 0x0ull);
    {   /* 00a5e745 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a5e746u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a5e746 RET */
}
