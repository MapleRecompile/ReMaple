#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004522a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004522a6u, 5u, 0xa7c1f6b8ull, 0x0ull);
    c->r[0] = 0xa7c1f6u;  /* 004522a6 MOV EAX,0xa7c1f6 */
    s3_instruction(c, 0x004522abu, 5u, 0x60e8e8e8ull, 0x0ull);
    {   /* 004522ab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4522b0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004522b0u);
    s3_instruction(c, 0x004522b0u, 3u, 0x5cec83ull, 0x0ull);
    {   /* 004522b0 SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    s3_instruction(c, 0x004522b3u, 1u, 0x53ull, 0x0ull);
    {   /* 004522b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004522b4u, 1u, 0x56ull, 0x0ull);
    {   /* 004522b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004522b5u, 1u, 0x57ull, 0x0ull);
    {   /* 004522b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004522b6u, 2u, 0xff33ull, 0x0ull);
    {   /* 004522b6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004522b8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004522b8 MOV EBX,ECX */
    s3_instruction(c, 0x004522bau, 6u, 0x4e0bb39ull, 0x0ull);
    {   /* 004522ba CMP dword ptr [EBX + 0x4e0],EDI */
        uint32_t ad_ = (c->r[3] + 0x4e0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004522c0u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 004522c0 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x004522c3u, 6u, 0x13be850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00453687; }  /* 004522c3 JNE 0x453687 */
    s3_instruction(c, 0x004522c9u, 5u, 0x534f89e8ull, 0x0ull);
    {   /* 004522c9 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4522ceu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x004522ceu);
    s3_instruction(c, 0x004522ceu, 1u, 0x57ull, 0x0ull);
    {   /* 004522ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004522cfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004522cf MOV ECX,EBX */
    s3_instruction(c, 0x004522d1u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004522d1 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x004522d4u, 5u, 0xfffffb73e8ull, 0x0ull);
    {   /* 004522d4 CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x4522d9u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x004522d9u);
    s3_instruction(c, 0x004522d9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004522d9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004522dcu, 6u, 0x4a0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4a0u));  /* 004522dc MOV EAX,dword ptr [EBX + 0x4a0] */
    s3_instruction(c, 0x004522e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 004522e2 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004522e4u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004522f4; }  /* 004522e4 JE 0x4522f4 */
    s3_instruction(c, 0x004522e6u, 4u, 0x2eec7d83ull, 0x0ull);
    {   /* 004522e6 CMP dword ptr [EBP + -0x14],0x2e */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x2eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004522eau, 2u, 0x157cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00452301; }  /* 004522ea JL 0x452301 */
    s3_instruction(c, 0x004522ecu, 2u, 0xc73bull, 0x0ull);
    {   /* 004522ec CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004522eeu, 6u, 0x1393850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00453687; }  /* 004522ee JNE 0x453687 */
L_004522f4: ;
    s3_instruction(c, 0x004522f4u, 7u, 0xa2ec7d81ull, 0x0ull);
    {   /* 004522f4 CMP dword ptr [EBP + -0x14],0xa2 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0xa2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004522fbu, 6u, 0x13868d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453687; }  /* 004522fb JGE 0x453687 */
L_00452301: ;
    s3_instruction(c, 0x00452301u, 6u, 0x4e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4e4u));  /* 00452301 MOV EAX,dword ptr [EBX + 0x4e4] */
    s3_instruction(c, 0x00452307u, 2u, 0xc73bull, 0x0ull);
    {   /* 00452307 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452309u, 2u, 0x327eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0045233d; }  /* 00452309 JLE 0x45233d */
    s3_instruction(c, 0x0045230bu, 3u, 0xe2c083ull, 0x0ull);
    {   /* 0045230b ADD EAX,-0x1e */
        uint32_t a_ = c->r[0], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x0045230eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0045230e CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452310u, 6u, 0x4e48389ull, 0x0ull);
    wr32((c->r[3] + 0x4e4u), (uint32_t)(c->r[0]));  /* 00452310 MOV dword ptr [EBX + 0x4e4],EAX */
    s3_instruction(c, 0x00452316u, 2u, 0x257dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045233d; }  /* 00452316 JGE 0x45233d */
    s3_instruction(c, 0x00452318u, 6u, 0x4e8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4e8u));  /* 00452318 MOV EAX,dword ptr [EBX + 0x4e8] */
    s3_instruction(c, 0x0045231eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045231e MOV ECX,EAX */
    s3_instruction(c, 0x00452320u, 3u, 0xfee183ull, 0x0ull);
    {   /* 00452320 AND ECX,0xfffffffe */
        uint32_t r_ = (c->r[1] & 0xfffffffeu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452323u, 3u, 0x8f983ull, 0x0ull);
    {   /* 00452323 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452326u, 6u, 0x4e4bb89ull, 0x0ull);
    wr32((c->r[3] + 0x4e4u), (uint32_t)(c->r[7]));  /* 00452326 MOV dword ptr [EBX + 0x4e4],EDI */
    s3_instruction(c, 0x0045232cu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045233d; }  /* 0045232c JNE 0x45233d */
    s3_instruction(c, 0x0045232eu, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 0045232e MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00452330u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00452330 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452333u, 1u, 0x57ull, 0x0ull);
    {   /* 00452333 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452334u, 3u, 0x4c883ull, 0x0ull);
    {   /* 00452334 OR EAX,0x4 */
        uint32_t r_ = (c->r[0] | 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452337u, 1u, 0x50ull, 0x0ull);
    {   /* 00452337 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452338u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00452338 MOV ECX,EBX */
    s3_instruction(c, 0x0045233au, 3u, 0x1052ffull, 0x0ull);
    {   /* 0045233a CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x45233du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045233du);
L_0045233d: ;
    s3_instruction(c, 0x0045233du, 6u, 0x4a0bb39ull, 0x0ull);
    {   /* 0045233d CMP dword ptr [EBX + 0x4a0],EDI */
        uint32_t ad_ = (c->r[3] + 0x4a0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452343u, 6u, 0x3c0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00452709; }  /* 00452343 JE 0x452709 */
    s3_instruction(c, 0x00452349u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00452349 MOV ECX,EBX */
    s3_instruction(c, 0x0045234bu, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 0045234b MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x00452352u, 5u, 0xfffff813e8ull, 0x0ull);
    {   /* 00452352 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x452357u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00452357u);
    s3_instruction(c, 0x00452357u, 2u, 0xc933ull, 0x0ull);
    {   /* 00452357 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452359u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00452359 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045235cu, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 0045235c SETG CL */
    s3_instruction(c, 0x0045235fu, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 0045235f IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x00452365u, 8u, 0xe2000004f4198483ull, 0x0ull);
    {   /* 00452365 ADD dword ptr [ECX + EBX*0x1 + 0x4f4],-0x1e */
        uint32_t ad_ = (c->r[1] + c->r[3] + 0x4f4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045236du, 7u, 0x4f419bc39ull, 0x0ull);
    {   /* 0045236d CMP dword ptr [ECX + EBX*0x1 + 0x4f4],EDI */
        uint32_t ad_ = (c->r[1] + c->r[3] + 0x4f4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452374u, 7u, 0x4f419848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[3] + 0x4f4u);  /* 00452374 LEA EAX,dword ptr [ECX + EBX*0x1 + 0x4f4] */
    s3_instruction(c, 0x0045237bu, 6u, 0x2348f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004525b5; }  /* 0045237b JG 0x4525b5 */
    s3_instruction(c, 0x00452381u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00452381 MOV ECX,EBX */
    s3_instruction(c, 0x00452383u, 5u, 0xfffff7e2e8ull, 0x0ull);
    {   /* 00452383 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x452388u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00452388u);
    s3_instruction(c, 0x00452388u, 2u, 0xc933ull, 0x0ull);
    {   /* 00452388 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045238au, 3u, 0xfff883ull, 0x0ull);
    {   /* 0045238a CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045238du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0045238d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00452390u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00452390 SETG CL */
    s3_instruction(c, 0x00452393u, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 00452393 IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x00452399u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00452399 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045239cu, 7u, 0x4f019b48dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[3] + 0x4f0u);  /* 0045239c LEA ESI,dword ptr [ECX + EBX*0x1 + 0x4f0] */
    s3_instruction(c, 0x004523a3u, 7u, 0x520868c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0] * 4u + 0x520u);  /* 004523a3 LEA ECX,dword ptr [ESI + EAX*0x4 + 0x520] */
    s3_instruction(c, 0x004523aau, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 004523aa MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x004523adu, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 004523ad MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x004523b0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004523b7; }  /* 004523b0 JE 0x4523b7 */
    s3_instruction(c, 0x004523b2u, 3u, 0xaf883ull, 0x0ull);
    {   /* 004523b2 CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004523b5u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004523cd; }  /* 004523b5 JNE 0x4523cd */
L_004523b7: ;
    s3_instruction(c, 0x004523b7u, 6u, 0x10f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10f0u));  /* 004523b7 MOV EAX,dword ptr [EBX + 0x10f0] */
    s3_instruction(c, 0x004523bdu, 6u, 0x10e8833bull, 0x0ull);
    {   /* 004523bd CMP EAX,dword ptr [EBX + 0x10e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x10e8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004523c3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004523cd; }  /* 004523c3 JNE 0x4523cd */
    s3_instruction(c, 0x004523c5u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 004523c5 MOV dword ptr [ESI + 0x4],EDI */
    s3_instruction(c, 0x004523c8u, 5u, 0x1e8e9ull, 0x0ull);
    goto L_004525b5;  /* 004523c8 JMP 0x4525b5 */
L_004523cd: ;
    s3_instruction(c, 0x004523cdu, 2u, 0x6ffull, 0x0ull);
    {   /* 004523cd INC dword ptr [ESI] */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004523cfu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004523cf MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004523d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004523d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004523d4u, 2u, 0xc73bull, 0x0ull);
    {   /* 004523d4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004523d6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004523d6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004523d8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004523df; }  /* 004523d8 JE 0x4523df */
    s3_instruction(c, 0x004523dau, 3u, 0xfc483bull, 0x0ull);
    {   /* 004523da CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004523ddu, 2u, 0x2f72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0045240e; }  /* 004523dd JB 0x45240e */
L_004523df: ;
    s3_instruction(c, 0x004523dfu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004523df MOV ECX,EBX */
    s3_instruction(c, 0x004523e1u, 5u, 0xfffff784e8ull, 0x0ull);
    {   /* 004523e1 CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x4523e6u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x004523e6u);
    s3_instruction(c, 0x004523e6u, 3u, 0xfff883ull, 0x0ull);
    {   /* 004523e6 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004523e9u, 2u, 0x217eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0045240c; }  /* 004523e9 JLE 0x45240c */
    s3_instruction(c, 0x004523ebu, 7u, 0xff000004ec8b83ull, 0x0ull);
    {   /* 004523eb OR dword ptr [EBX + 0x4ec],0xffffffff */
        uint32_t ad_ = (c->r[3] + 0x4ecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004523f2u, 2u, 0x16aull, 0x0ull);
    {   /* 004523f2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004523f4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004523f4 MOV ECX,EBX */
    s3_instruction(c, 0x004523f6u, 5u, 0x162ee8ull, 0x0ull);
    {   /* 004523f6 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x4523fbu);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x004523fbu);
    s3_instruction(c, 0x004523fbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004523fb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004523fdu, 1u, 0x57ull, 0x0ull);
    {   /* 004523fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004523feu, 2u, 0x646aull, 0x0ull);
    {   /* 004523fe PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452400u, 2u, 0x66aull, 0x0ull);
    {   /* 00452400 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452402u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00452402 MOV ECX,EBX */
    s3_instruction(c, 0x00452404u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00452404 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x452407u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452407u);
    s3_instruction(c, 0x00452407u, 5u, 0x1a9e9ull, 0x0ull);
    goto L_004525b5;  /* 00452407 JMP 0x4525b5 */
L_0045240c: ;
    s3_instruction(c, 0x0045240cu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0045240c MOV dword ptr [ESI],EDI */
L_0045240e: ;
    s3_instruction(c, 0x0045240eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0045240e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00452411u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00452411 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00452413u, 2u, 0xc73bull, 0x0ull);
    {   /* 00452413 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452415u, 6u, 0x18f840full, 0x0ull);
    if (c->eflags_zf) { goto L_004525aa; }  /* 00452415 JE 0x4525aa */
    s3_instruction(c, 0x0045241bu, 3u, 0xfc7839ull, 0x0ull);
    {   /* 0045241b CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045241eu, 6u, 0x186840full, 0x0ull);
    if (c->eflags_zf) { goto L_004525aa; }  /* 0045241e JE 0x4525aa */
    s3_instruction(c, 0x00452424u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00452424 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00452426u, 4u, 0x4c8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00452426 MOV EAX,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0045242au, 2u, 0xc73bull, 0x0ull);
    {   /* 0045242a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045242cu, 6u, 0x178840full, 0x0ull);
    if (c->eflags_zf) { goto L_004525aa; }  /* 0045242c JE 0x4525aa */
    s3_instruction(c, 0x00452432u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00452432 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00452435u, 3u, 0x10708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x10u);  /* 00452435 LEA ESI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00452438u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00452438 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0045243bu, 6u, 0x4a4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x4a4u);  /* 0045243b LEA EDI,dword ptr [EBX + 0x4a4] */
    s3_instruction(c, 0x00452441u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452441 MOVSD */
    s3_instruction(c, 0x00452442u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452442 MOVSD */
    s3_instruction(c, 0x00452443u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452443 MOVSD */
    s3_instruction(c, 0x00452444u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452444 MOVSD */
    s3_instruction(c, 0x00452445u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00452445 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00452447u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00452447 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00452449u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 00452449 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x0045244du, 3u, 0x20788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x20u));  /* 0045244d MOV EDI,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00452450u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 00452450 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00452453u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00452453 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452458u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452458 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045245bu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0045245b MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0045245eu, 5u, 0xfffb0b22e8ull, 0x0ull);
    {   /* 0045245e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452463u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452463u);
    s3_instruction(c, 0x00452463u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00452463 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452467u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00452467 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045246cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0045246c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0045246fu, 5u, 0xfffb0b11e8ull, 0x0ull);
    {   /* 0045246f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452474u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452474u);
    s3_instruction(c, 0x00452474u, 7u, 0x10c0bb83ull, 0x0ull);
    {   /* 00452474 CMP dword ptr [EBX + 0x10c0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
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
    s3_instruction(c, 0x0045247bu, 6u, 0x10c0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10c0u);  /* 0045247b LEA ESI,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00452481u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00452481 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00452485u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452491; }  /* 00452485 JNE 0x452491 */
    s3_instruction(c, 0x00452487u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452487 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045248cu, 5u, 0x60d953e8ull, 0x0ull);
    {   /* 0045248c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452491u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452491u);
L_00452491: ;
    s3_instruction(c, 0x00452491u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00452491 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00452493u, 5u, 0xffff0f0fe8ull, 0x0ull);
    {   /* 00452493 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x452498u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00452498u);
    s3_instruction(c, 0x00452498u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452498 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045249au, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045249e; }  /* 0045249a JE 0x45249e */
    s3_instruction(c, 0x0045249cu, 2u, 0xdff7ull, 0x0ull);
    {   /* 0045249c NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0045249e: ;
    s3_instruction(c, 0x0045249eu, 7u, 0x10b4bb83ull, 0x0ull);
    {   /* 0045249e CMP dword ptr [EBX + 0x10b4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10b4u);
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
    s3_instruction(c, 0x004524a5u, 6u, 0x10b4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10b4u);  /* 004524a5 LEA ESI,dword ptr [EBX + 0x10b4] */
    s3_instruction(c, 0x004524abu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 004524ab MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x004524aeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004524ba; }  /* 004524ae JNE 0x4524ba */
    s3_instruction(c, 0x004524b0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004524b0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004524b5u, 5u, 0x60d92ae8ull, 0x0ull);
    {   /* 004524b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4524bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004524bau);
L_004524ba: ;
    s3_instruction(c, 0x004524bau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004524ba MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004524bcu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004524bc SUB ESP,0x10 */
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
    s3_instruction(c, 0x004524bfu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004524bf MOV EDI,ESP */
    s3_instruction(c, 0x004524c1u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 004524c1 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004524c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524c4 MOVSD */
    s3_instruction(c, 0x004524c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524c5 MOVSD */
    s3_instruction(c, 0x004524c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004524c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004524c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524c8 MOVSD */
    s3_instruction(c, 0x004524c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524c9 MOVSD */
    s3_instruction(c, 0x004524cau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004524ca SUB ESP,0x10 */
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
    s3_instruction(c, 0x004524cdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004524cd MOV EDI,ESP */
    s3_instruction(c, 0x004524cfu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 004524cf PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004524d2u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 004524d2 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004524d5u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 004524d5 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004524d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524d8 MOVSD */
    s3_instruction(c, 0x004524d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524d9 MOVSD */
    s3_instruction(c, 0x004524dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524da MOVSD */
    s3_instruction(c, 0x004524dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004524db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004524dcu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 004524dc MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x004524dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004524df MOVSD */
    s3_instruction(c, 0x004524e0u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004524e0 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4524e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004524e6u);
    s3_instruction(c, 0x004524e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004524e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004524e8u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004524f8; }  /* 004524e8 JGE 0x4524f8 */
    s3_instruction(c, 0x004524eau, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004524ea PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004524efu, 3u, 0xd475ffull, 0x0ull);
    {   /* 004524ef PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004524f2u, 1u, 0x50ull, 0x0ull);
    {   /* 004524f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004524f3u, 5u, 0x60d8fae8ull, 0x0ull);
    {   /* 004524f3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4524f8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004524f8u);
L_004524f8: ;
    s3_instruction(c, 0x004524f8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004524f8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004524fcu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004524fc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004524ffu, 1u, 0x50ull, 0x0ull);
    {   /* 004524ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452500u, 5u, 0xfffb0418e8ull, 0x0ull);
    {   /* 00452500 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452505u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452505u);
    s3_instruction(c, 0x00452505u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452505 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452507u, 1u, 0x59ull, 0x0ull);
    {   /* 00452507 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452508u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452510; }  /* 00452508 JGE 0x452510 */
    s3_instruction(c, 0x0045250au, 1u, 0x50ull, 0x0ull);
    {   /* 0045250a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045250bu, 5u, 0x60d8d4e8ull, 0x0ull);
    {   /* 0045250b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452510u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452510u);
L_00452510: ;
    s3_instruction(c, 0x00452510u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452510 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452514u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452514 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452517u, 1u, 0x50ull, 0x0ull);
    {   /* 00452517 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452518u, 5u, 0xfffb0400e8ull, 0x0ull);
    {   /* 00452518 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45251du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045251du);
    s3_instruction(c, 0x0045251du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045251d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045251fu, 1u, 0x59ull, 0x0ull);
    {   /* 0045251f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452520u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452528; }  /* 00452520 JGE 0x452528 */
    s3_instruction(c, 0x00452522u, 1u, 0x50ull, 0x0ull);
    {   /* 00452522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452523u, 5u, 0x60d8bce8ull, 0x0ull);
    {   /* 00452523 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452528u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452528u);
L_00452528: ;
    s3_instruction(c, 0x00452528u, 2u, 0x36aull, 0x0ull);
    {   /* 00452528 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045252au, 2u, 0x16aull, 0x0ull);
    {   /* 0045252a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045252cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0045252c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045252fu, 5u, 0xfffb0a77e8ull, 0x0ull);
    {   /* 0045252f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x452534u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00452534u);
    s3_instruction(c, 0x00452534u, 7u, 0x10c8bb83ull, 0x0ull);
    {   /* 00452534 CMP dword ptr [EBX + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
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
    s3_instruction(c, 0x0045253bu, 6u, 0x10c8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10c8u);  /* 0045253b LEA ESI,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452541u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00452541 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00452548u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452554; }  /* 00452548 JNE 0x452554 */
    s3_instruction(c, 0x0045254au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045254a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045254fu, 5u, 0x60d890e8ull, 0x0ull);
    {   /* 0045254f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452554u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452554u);
L_00452554: ;
    s3_instruction(c, 0x00452554u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00452554 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00452556u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00452556 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00452558u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452558 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045255bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045255b MOV EDI,ESP */
    s3_instruction(c, 0x0045255du, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0045255d LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452560u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452560 MOVSD */
    s3_instruction(c, 0x00452561u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452561 MOVSD */
    s3_instruction(c, 0x00452562u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452562 MOVSD */
    s3_instruction(c, 0x00452563u, 1u, 0x50ull, 0x0ull);
    {   /* 00452563 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452564u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452564 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452567u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452567 MOVSD */
    s3_instruction(c, 0x00452568u, 6u, 0x10c91ffull, 0x0ull);
    {   /* 00452568 CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x45256eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045256eu);
    s3_instruction(c, 0x0045256eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045256e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452570u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452580; }  /* 00452570 JGE 0x452580 */
    s3_instruction(c, 0x00452572u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452572 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452577u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452577 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045257au, 1u, 0x50ull, 0x0ull);
    {   /* 0045257a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045257bu, 5u, 0x60d872e8ull, 0x0ull);
    {   /* 0045257b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452580u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452580u);
L_00452580: ;
    s3_instruction(c, 0x00452580u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452580 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452584u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452584 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452587u, 1u, 0x50ull, 0x0ull);
    {   /* 00452587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452588u, 5u, 0xfffb0390e8ull, 0x0ull);
    {   /* 00452588 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45258du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045258du);
    s3_instruction(c, 0x0045258du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045258d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045258fu, 1u, 0x59ull, 0x0ull);
    {   /* 0045258f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452590u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452598; }  /* 00452590 JGE 0x452598 */
    s3_instruction(c, 0x00452592u, 1u, 0x50ull, 0x0ull);
    {   /* 00452592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452593u, 5u, 0x60d84ce8ull, 0x0ull);
    {   /* 00452593 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452598u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452598u);
L_00452598: ;
    s3_instruction(c, 0x00452598u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00452598 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0045259bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045259b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045259du, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 0045259d MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004525a0u, 3u, 0x8a0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[1] * 4u));  /* 004525a0 MOV ECX,dword ptr [EDX + ECX*0x4] */
    s3_instruction(c, 0x004525a3u, 3u, 0x44801ull, 0x0ull);
    {   /* 004525a3 ADD dword ptr [EAX + 0x4],ECX */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004525a6u, 2u, 0xff33ull, 0x0ull);
    {   /* 004525a6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004525a8u, 2u, 0xbebull, 0x0ull);
    goto L_004525b5;  /* 004525a8 JMP 0x4525b5 */
L_004525aa: ;
    s3_instruction(c, 0x004525aau, 1u, 0x57ull, 0x0ull);
    {   /* 004525aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004525abu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004525ab MOV ECX,EBX */
    s3_instruction(c, 0x004525adu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004525ad MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004525b0u, 5u, 0x41bae8ull, 0x0ull);
    {   /* 004525b0 CALL 0x45676f */
        c->r[4] -= 4; wr32(c->r[4], 0x4525b5u);
        CALL_FN(0045676f);
    }
    s3_verify_return(c, 0x004525b5u);
L_004525b5: ;
    s3_instruction(c, 0x004525b5u, 6u, 0x10e48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10e4u));  /* 004525b5 MOV ECX,dword ptr [EBX + 0x10e4] */
    s3_instruction(c, 0x004525bbu, 6u, 0x10e4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x10e4u);  /* 004525bb LEA EAX,dword ptr [EBX + 0x10e4] */
    s3_instruction(c, 0x004525c1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004525c1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004525c4u, 6u, 0x10ec8b89ull, 0x0ull);
    wr32((c->r[3] + 0x10ecu), (uint32_t)(c->r[1]));  /* 004525c4 MOV dword ptr [EBX + 0x10ec],ECX */
    s3_instruction(c, 0x004525cau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004525ca PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004525cfu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004525cf LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004525d2u, 6u, 0x10f08389ull, 0x0ull);
    wr32((c->r[3] + 0x10f0u), (uint32_t)(c->r[0]));  /* 004525d2 MOV dword ptr [EBX + 0x10f0],EAX */
    s3_instruction(c, 0x004525d8u, 5u, 0xfffb09a8e8ull, 0x0ull);
    {   /* 004525d8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4525ddu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004525ddu);
    s3_instruction(c, 0x004525ddu, 6u, 0x10acbb39ull, 0x0ull);
    {   /* 004525dd CMP dword ptr [EBX + 0x10ac],EDI */
        uint32_t ad_ = (c->r[3] + 0x10acu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004525e3u, 6u, 0x10acb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10acu);  /* 004525e3 LEA ESI,dword ptr [EBX + 0x10ac] */
    s3_instruction(c, 0x004525e9u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004525e9 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004525f0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004525fc; }  /* 004525f0 JNE 0x4525fc */
    s3_instruction(c, 0x004525f2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004525f2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004525f7u, 5u, 0x60d7e8e8ull, 0x0ull);
    {   /* 004525f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4525fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004525fcu);
L_004525fc: ;
    s3_instruction(c, 0x004525fcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004525fc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004525feu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004525fe MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00452600u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452600 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452603u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452603 MOV EDI,ESP */
    s3_instruction(c, 0x00452605u, 2u, 0xc933ull, 0x0ull);
    {   /* 00452605 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452607u, 1u, 0x51ull, 0x0ull);
    {   /* 00452607 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452608u, 1u, 0x51ull, 0x0ull);
    {   /* 00452608 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452609u, 1u, 0x51ull, 0x0ull);
    {   /* 00452609 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045260au, 1u, 0x51ull, 0x0ull);
    {   /* 0045260a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045260bu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0045260b LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045260eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045260e MOVSD */
    s3_instruction(c, 0x0045260fu, 1u, 0x51ull, 0x0ull);
    {   /* 0045260f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452610u, 1u, 0x51ull, 0x0ull);
    {   /* 00452610 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452611u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452611 MOVSD */
    s3_instruction(c, 0x00452612u, 6u, 0x10e88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10e8u);  /* 00452612 LEA ECX,dword ptr [EBX + 0x10e8] */
    s3_instruction(c, 0x00452618u, 1u, 0x51ull, 0x0ull);
    {   /* 00452618 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452619u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452619 MOVSD */
    s3_instruction(c, 0x0045261au, 6u, 0x10e48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10e4u);  /* 0045261a LEA ECX,dword ptr [EBX + 0x10e4] */
    s3_instruction(c, 0x00452620u, 1u, 0x51ull, 0x0ull);
    {   /* 00452620 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452621u, 1u, 0x50ull, 0x0ull);
    {   /* 00452621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452622u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452622 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452625u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452625 MOVSD */
    s3_instruction(c, 0x00452626u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 00452626 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x45262cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045262cu);
    s3_instruction(c, 0x0045262cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045262c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045262eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045263e; }  /* 0045262e JGE 0x45263e */
    s3_instruction(c, 0x00452630u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00452630 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452635u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452635 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452638u, 1u, 0x50ull, 0x0ull);
    {   /* 00452638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452639u, 5u, 0x60d7b4e8ull, 0x0ull);
    {   /* 00452639 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45263eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045263eu);
L_0045263e: ;
    s3_instruction(c, 0x0045263eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045263e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452642u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452642 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452645u, 1u, 0x50ull, 0x0ull);
    {   /* 00452645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452646u, 5u, 0xfffb02d2e8ull, 0x0ull);
    {   /* 00452646 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45264bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045264bu);
    s3_instruction(c, 0x0045264bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045264b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045264du, 1u, 0x59ull, 0x0ull);
    {   /* 0045264d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045264eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452656; }  /* 0045264e JGE 0x452656 */
    s3_instruction(c, 0x00452650u, 1u, 0x50ull, 0x0ull);
    {   /* 00452650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452651u, 5u, 0x60d78ee8ull, 0x0ull);
    {   /* 00452651 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452656u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452656u);
L_00452656: ;
    s3_instruction(c, 0x00452656u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00452656 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0045265bu, 1u, 0x56ull, 0x0ull);
    {   /* 0045265b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045265cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0045265c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0045265fu, 5u, 0xfffb0921e8ull, 0x0ull);
    {   /* 0045265f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452664u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452664u);
    s3_instruction(c, 0x00452664u, 1u, 0x56ull, 0x0ull);
    {   /* 00452664 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452665u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452665 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452668u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00452668 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0045266fu, 5u, 0xfffb0911e8ull, 0x0ull);
    {   /* 0045266f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452674u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452674u);
    s3_instruction(c, 0x00452674u, 7u, 0x10b8bb83ull, 0x0ull);
    {   /* 00452674 CMP dword ptr [EBX + 0x10b8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10b8u);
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
    s3_instruction(c, 0x0045267bu, 6u, 0x10b8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10b8u);  /* 0045267b LEA ESI,dword ptr [EBX + 0x10b8] */
    s3_instruction(c, 0x00452681u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00452681 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00452685u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452691; }  /* 00452685 JNE 0x452691 */
    s3_instruction(c, 0x00452687u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452687 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045268cu, 5u, 0x60d753e8ull, 0x0ull);
    {   /* 0045268c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452691u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452691u);
L_00452691: ;
    s3_instruction(c, 0x00452691u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00452691 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00452693u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452693 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452696u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452696 MOV EDI,ESP */
    s3_instruction(c, 0x00452698u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00452698 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0045269bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045269b MOVSD */
    s3_instruction(c, 0x0045269cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045269c MOVSD */
    s3_instruction(c, 0x0045269du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045269d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045269fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045269f MOVSD */
    s3_instruction(c, 0x004526a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004526a0 MOVSD */
    s3_instruction(c, 0x004526a1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004526a1 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004526a4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004526a4 MOV EDI,ESP */
    s3_instruction(c, 0x004526a6u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 004526a6 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004526a9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004526a9 MOVSD */
    s3_instruction(c, 0x004526aau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004526aa MOVSD */
    s3_instruction(c, 0x004526abu, 2u, 0x6aull, 0x0ull);
    {   /* 004526ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004526ad MOVSD */
    s3_instruction(c, 0x004526aeu, 2u, 0x6aull, 0x0ull);
    {   /* 004526ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004526b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526b1u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 004526b1 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x004526b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004526b4 MOVSD */
    s3_instruction(c, 0x004526b5u, 6u, 0x9091ffull, 0x0ull);
    {   /* 004526b5 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4526bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004526bbu);
    s3_instruction(c, 0x004526bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004526bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004526bdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004526cd; }  /* 004526bd JGE 0x4526cd */
    s3_instruction(c, 0x004526bfu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004526bf PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526c4u, 3u, 0xd475ffull, 0x0ull);
    {   /* 004526c4 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526c7u, 1u, 0x50ull, 0x0ull);
    {   /* 004526c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526c8u, 5u, 0x60d725e8ull, 0x0ull);
    {   /* 004526c8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4526cdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004526cdu);
L_004526cd: ;
    s3_instruction(c, 0x004526cdu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004526cd LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004526d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004526d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526d1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004526d1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004526d5u, 5u, 0xfffb0243e8ull, 0x0ull);
    {   /* 004526d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4526dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004526dau);
    s3_instruction(c, 0x004526dau, 2u, 0xc085ull, 0x0ull);
    {   /* 004526da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004526dcu, 1u, 0x59ull, 0x0ull);
    {   /* 004526dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004526ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004526e5; }  /* 004526dd JGE 0x4526e5 */
    s3_instruction(c, 0x004526dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004526df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526e0u, 5u, 0x60d6ffe8ull, 0x0ull);
    {   /* 004526e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4526e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004526e5u);
L_004526e5: ;
    s3_instruction(c, 0x004526e5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004526e5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004526e9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004526e9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004526ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004526ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526edu, 5u, 0xfffb022be8ull, 0x0ull);
    {   /* 004526ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4526f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004526f2u);
    s3_instruction(c, 0x004526f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004526f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004526f4u, 1u, 0x59ull, 0x0ull);
    {   /* 004526f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004526f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004526fd; }  /* 004526f5 JGE 0x4526fd */
    s3_instruction(c, 0x004526f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004526f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004526f8u, 5u, 0x60d6e7e8ull, 0x0ull);
    {   /* 004526f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4526fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004526fdu);
L_004526fd: ;
    s3_instruction(c, 0x004526fdu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004526fd CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00452701u, 6u, 0xf80850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00453687; }  /* 00452701 JNE 0x453687 */
    s3_instruction(c, 0x00452707u, 2u, 0xff33ull, 0x0ull);
    {   /* 00452707 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00452709: ;
    s3_instruction(c, 0x00452709u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00452709 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0045270eu, 6u, 0x30b0b839ull, 0x0ull);
    {   /* 0045270e CMP dword ptr [EAX + 0x30b0],EDI */
        uint32_t ad_ = (c->r[0] + 0x30b0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452714u, 2u, 0x3375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452749; }  /* 00452714 JNE 0x452749 */
    s3_instruction(c, 0x00452716u, 5u, 0xfffc2823e8ull, 0x0ull);
    {   /* 00452716 CALL 0x414f3e */
        c->r[4] -= 4; wr32(c->r[4], 0x45271bu);
        recomp_call(c, 0x414f3eu);
    }
    s3_verify_return(c, 0x0045271bu);
    s3_instruction(c, 0x0045271bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045271b MOV ECX,EAX */
    s3_instruction(c, 0x0045271du, 5u, 0x8f033e8ull, 0x0ull);
    {   /* 0045271d CALL 0x4e1755 */
        c->r[4] -= 4; wr32(c->r[4], 0x452722u);
        recomp_call(c, 0x4e1755u);
    }
    s3_verify_return(c, 0x00452722u);
    s3_instruction(c, 0x00452722u, 7u, 0x10fc833966ull, 0x0ull);
    {   /* 00452722 CMP word ptr [EBX + 0x10fc],AX */
        uint32_t ad_ = (c->r[3] + 0x10fcu);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452729u, 6u, 0x10fcb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10fcu);  /* 00452729 LEA ESI,dword ptr [EBX + 0x10fc] */
    s3_instruction(c, 0x0045272fu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0045272f MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452732u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452749; }  /* 00452732 JE 0x452749 */
    s3_instruction(c, 0x00452734u, 2u, 0x16aull, 0x0ull);
    {   /* 00452734 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452736u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00452736 MOV ECX,EBX */
    s3_instruction(c, 0x00452738u, 5u, 0xffffee80e8ull, 0x0ull);
    {   /* 00452738 CALL 0x4515bd */
        c->r[4] -= 4; wr32(c->r[4], 0x45273du);
        recomp_call(c, 0x4515bdu);
    }
    s3_verify_return(c, 0x0045273du);
    s3_instruction(c, 0x0045273du, 4u, 0xd4458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xffffffd4u))) & 0xffffu);  /* 0045273d MOV AX,word ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00452741u, 3u, 0x68966ull, 0x0ull);
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[0]));  /* 00452741 MOV word ptr [ESI],AX */
    s3_instruction(c, 0x00452744u, 5u, 0xf3ee9ull, 0x0ull);
    goto L_00453687;  /* 00452744 JMP 0x453687 */
L_00452749: ;
    s3_instruction(c, 0x00452749u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00452749 MOV ECX,EBX */
    s3_instruction(c, 0x0045274bu, 5u, 0xfffff41ae8ull, 0x0ull);
    {   /* 0045274b CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x452750u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00452750u);
    s3_instruction(c, 0x00452750u, 2u, 0xc933ull, 0x0ull);
    {   /* 00452750 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452752u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00452752 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452755u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00452755 SETG CL */
    s3_instruction(c, 0x00452758u, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 00452758 IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x0045275eu, 8u, 0xe2000004f4198483ull, 0x0ull);
    {   /* 0045275e ADD dword ptr [ECX + EBX*0x1 + 0x4f4],-0x1e */
        uint32_t ad_ = (c->r[1] + c->r[3] + 0x4f4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452766u, 7u, 0x4f419bc39ull, 0x0ull);
    {   /* 00452766 CMP dword ptr [ECX + EBX*0x1 + 0x4f4],EDI */
        uint32_t ad_ = (c->r[1] + c->r[3] + 0x4f4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045276du, 7u, 0x4f419848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[3] + 0x4f4u);  /* 0045276d LEA EAX,dword ptr [ECX + EBX*0x1 + 0x4f4] */
    s3_instruction(c, 0x00452774u, 6u, 0xd0e8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00453488; }  /* 00452774 JG 0x453488 */
    s3_instruction(c, 0x0045277au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045277a MOV ECX,EBX */
    s3_instruction(c, 0x0045277cu, 5u, 0xfffff3e9e8ull, 0x0ull);
    {   /* 0045277c CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x452781u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00452781u);
    s3_instruction(c, 0x00452781u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00452781 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00452784u, 2u, 0xc933ull, 0x0ull);
    {   /* 00452784 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452786u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00452786 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452789u, 3u, 0xc19f0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((((!c->eflags_zf && c->eflags_sf == c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 00452789 SETG CL */
    s3_instruction(c, 0x0045278cu, 6u, 0x5dcc969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x5dcu);  /* 0045278c IMUL ECX,ECX,0x5dc */
    s3_instruction(c, 0x00452792u, 3u, 0x24ff83ull, 0x0ull);
    {   /* 00452792 CMP EDI,0x24 */
        uint32_t a_ = c->r[7], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452795u, 7u, 0x4f019b48dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[3] + 0x4f0u);  /* 00452795 LEA ESI,dword ptr [ECX + EBX*0x1 + 0x4f0] */
    s3_instruction(c, 0x0045279cu, 4u, 0x10be448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] * 4u + 0x10u);  /* 0045279c LEA EAX,dword ptr [ESI + EDI*0x4 + 0x10] */
    s3_instruction(c, 0x004527a0u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004527a0 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004527a3u, 7u, 0x298be848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[7] * 4u + 0x298u);  /* 004527a3 LEA EAX,dword ptr [ESI + EDI*0x4 + 0x298] */
    s3_instruction(c, 0x004527aau, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 004527aa MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x004527adu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004527ad MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004527b0u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004527c1; }  /* 004527b0 JE 0x4527c1 */
    s3_instruction(c, 0x004527b2u, 3u, 0x25ff83ull, 0x0ull);
    {   /* 004527b2 CMP EDI,0x25 */
        uint32_t a_ = c->r[7], b_ = 0x25u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004527b5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004527c1; }  /* 004527b5 JE 0x4527c1 */
    s3_instruction(c, 0x004527b7u, 3u, 0x6bff83ull, 0x0ull);
    {   /* 004527b7 CMP EDI,0x6b */
        uint32_t a_ = c->r[7], b_ = 0x6bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004527bau, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004527c1; }  /* 004527ba JE 0x4527c1 */
    s3_instruction(c, 0x004527bcu, 3u, 0x6aff83ull, 0x0ull);
    {   /* 004527bc CMP EDI,0x6a */
        uint32_t a_ = c->r[7], b_ = 0x6au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004527bfu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004527d8; }  /* 004527bf JNE 0x4527d8 */
L_004527c1: ;
    s3_instruction(c, 0x004527c1u, 6u, 0x10f0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10f0u));  /* 004527c1 MOV EAX,dword ptr [EBX + 0x10f0] */
    s3_instruction(c, 0x004527c7u, 6u, 0x10e8833bull, 0x0ull);
    {   /* 004527c7 CMP EAX,dword ptr [EBX + 0x10e8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x10e8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004527cdu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004527d8; }  /* 004527cd JNE 0x4527d8 */
    s3_instruction(c, 0x004527cfu, 4u, 0x46683ull, 0x0ull);
    {   /* 004527cf AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004527d3u, 5u, 0xcb0e9ull, 0x0ull);
    goto L_00453488;  /* 004527d3 JMP 0x453488 */
L_004527d8: ;
    s3_instruction(c, 0x004527d8u, 6u, 0x4bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4bcu));  /* 004527d8 MOV EAX,dword ptr [EBX + 0x4bc] */
    s3_instruction(c, 0x004527deu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004527de CDQ */
    s3_instruction(c, 0x004527dfu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004527df MOV ECX,0x2710 */
    s3_instruction(c, 0x004527e4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4527e4u);  /* 004527e4 IDIV ECX */
    s3_instruction(c, 0x004527e6u, 5u, 0xbe3dull, 0x0ull);
    {   /* 004527e6 CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004527ebu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004527f4; }  /* 004527eb JE 0x4527f4 */
    s3_instruction(c, 0x004527edu, 5u, 0xc13dull, 0x0ull);
    {   /* 004527ed CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004527f2u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004527f9; }  /* 004527f2 JNE 0x4527f9 */
L_004527f4: ;
    s3_instruction(c, 0x004527f4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004527f4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004527f7u, 2u, 0x3ebull, 0x0ull);
    goto L_004527fc;  /* 004527f7 JMP 0x4527fc */
L_004527f9: ;
    s3_instruction(c, 0x004527f9u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004527f9 MOV EAX,dword ptr [EBP + -0x24] */
L_004527fc: ;
    s3_instruction(c, 0x004527fcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004527fc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004527feu, 2u, 0xc085ull, 0x0ull);
    {   /* 004527fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452800u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452805; }  /* 00452800 JE 0x452805 */
    s3_instruction(c, 0x00452802u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00452802 MOV EAX,dword ptr [EAX + -0x4] */
L_00452805: ;
    s3_instruction(c, 0x00452805u, 2u, 0x6ffull, 0x0ull);
    {   /* 00452805 INC dword ptr [ESI] */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452807u, 2u, 0x639ull, 0x0ull);
    {   /* 00452807 CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452809u, 2u, 0x317cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0045283c; }  /* 00452809 JL 0x45283c */
    s3_instruction(c, 0x0045280bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045280b MOV ECX,EBX */
    s3_instruction(c, 0x0045280du, 5u, 0xfffff358e8ull, 0x0ull);
    {   /* 0045280d CALL 0x451b6a */
        c->r[4] -= 4; wr32(c->r[4], 0x452812u);
        recomp_call(c, 0x451b6au);
    }
    s3_verify_return(c, 0x00452812u);
    s3_instruction(c, 0x00452812u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00452812 CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452815u, 2u, 0x227eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00452839; }  /* 00452815 JLE 0x452839 */
    s3_instruction(c, 0x00452817u, 7u, 0xff000004ec8b83ull, 0x0ull);
    {   /* 00452817 OR dword ptr [EBX + 0x4ec],0xffffffff */
        uint32_t ad_ = (c->r[3] + 0x4ecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045281eu, 2u, 0x16aull, 0x0ull);
    {   /* 0045281e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452820u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00452820 MOV ECX,EBX */
    s3_instruction(c, 0x00452822u, 5u, 0x1202e8ull, 0x0ull);
    {   /* 00452822 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x452827u);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x00452827u);
    s3_instruction(c, 0x00452827u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00452827 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00452829u, 2u, 0x6aull, 0x0ull);
    {   /* 00452829 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045282bu, 2u, 0x646aull, 0x0ull);
    {   /* 0045282b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045282du, 2u, 0x66aull, 0x0ull);
    {   /* 0045282d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045282fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045282f MOV ECX,EBX */
    s3_instruction(c, 0x00452831u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00452831 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x452834u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452834u);
    s3_instruction(c, 0x00452834u, 5u, 0xc4fe9ull, 0x0ull);
    goto L_00453488;  /* 00452834 JMP 0x453488 */
L_00452839: ;
    s3_instruction(c, 0x00452839u, 3u, 0x2683ull, 0x0ull);
    {   /* 00452839 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0045283c: ;
    s3_instruction(c, 0x0045283cu, 3u, 0x7f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] * 2u);  /* 0045283c LEA EAX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x0045283fu, 7u, 0xbec620c5048dull, 0x0ull);
    c->r[0] = (c->r[0] * 8u + 0xbec620u);  /* 0045283f LEA EAX,dword ptr [EAX*0x8 + 0xbec620] */
    s3_instruction(c, 0x00452846u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00452846 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00452849u, 6u, 0x4bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4bcu));  /* 00452849 MOV EAX,dword ptr [EBX + 0x4bc] */
    s3_instruction(c, 0x0045284fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0045284f CDQ */
    s3_instruction(c, 0x00452850u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00452850 MOV ECX,0x2710 */
    s3_instruction(c, 0x00452855u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x452855u);  /* 00452855 IDIV ECX */
    s3_instruction(c, 0x00452857u, 5u, 0xbe3dull, 0x0ull);
    {   /* 00452857 CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045285cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452869; }  /* 0045285c JE 0x452869 */
    s3_instruction(c, 0x0045285eu, 5u, 0xc13dull, 0x0ull);
    {   /* 0045285e CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452863u, 6u, 0x21e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00452a87; }  /* 00452863 JNE 0x452a87 */
L_00452869: ;
    s3_instruction(c, 0x00452869u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00452869 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0045286cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045286c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0045286eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045286e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452870u, 6u, 0xc12840full, 0x0ull);
    if (c->eflags_zf) { goto L_00453488; }  /* 00452870 JE 0x453488 */
    s3_instruction(c, 0x00452876u, 4u, 0xfc7883ull, 0x0ull);
    {   /* 00452876 CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x0045287au, 6u, 0xc08840full, 0x0ull);
    if (c->eflags_zf) { goto L_00453488; }  /* 0045287a JE 0x453488 */
    s3_instruction(c, 0x00452880u, 2u, 0x36aull, 0x0ull);
    {   /* 00452880 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452882u, 2u, 0x16aull, 0x0ull);
    {   /* 00452882 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452884u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452884 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452887u, 5u, 0xfffb071fe8ull, 0x0ull);
    {   /* 00452887 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x45288cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0045288cu);
    s3_instruction(c, 0x0045288cu, 7u, 0x10d4bb83ull, 0x0ull);
    {   /* 0045288c CMP dword ptr [EBX + 0x10d4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10d4u);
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
    s3_instruction(c, 0x00452893u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00452893 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0045289au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004528a6; }  /* 0045289a JNE 0x4528a6 */
    s3_instruction(c, 0x0045289cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045289c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528a1u, 5u, 0x60d53ee8ull, 0x0ull);
    {   /* 004528a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4528a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004528a6u);
L_004528a6: ;
    s3_instruction(c, 0x004528a6u, 6u, 0x10d4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10d4u));  /* 004528a6 MOV EAX,dword ptr [EBX + 0x10d4] */
    s3_instruction(c, 0x004528acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004528ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004528aeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004528ae SUB ESP,0x10 */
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
    s3_instruction(c, 0x004528b1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004528b1 MOV EDI,ESP */
    s3_instruction(c, 0x004528b3u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 004528b3 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004528b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004528b6 MOVSD */
    s3_instruction(c, 0x004528b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004528b7 MOVSD */
    s3_instruction(c, 0x004528b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004528b8 MOVSD */
    s3_instruction(c, 0x004528b9u, 1u, 0x50ull, 0x0ull);
    {   /* 004528b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528bau, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 004528ba MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x004528bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004528bd MOVSD */
    s3_instruction(c, 0x004528beu, 6u, 0x10c91ffull, 0x0ull);
    {   /* 004528be CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4528c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004528c4u);
    s3_instruction(c, 0x004528c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004528c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004528c6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004528d6; }  /* 004528c6 JGE 0x4528d6 */
    s3_instruction(c, 0x004528c8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004528c8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528cdu, 3u, 0xd475ffull, 0x0ull);
    {   /* 004528cd PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004528d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528d1u, 5u, 0x60d51ce8ull, 0x0ull);
    {   /* 004528d1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4528d6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004528d6u);
L_004528d6: ;
    s3_instruction(c, 0x004528d6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004528d6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004528dau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004528da LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004528ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004528dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528deu, 5u, 0xfffb003ae8ull, 0x0ull);
    {   /* 004528de CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4528e3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004528e3u);
    s3_instruction(c, 0x004528e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 004528e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004528e5u, 1u, 0x59ull, 0x0ull);
    {   /* 004528e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004528e6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004528ee; }  /* 004528e6 JGE 0x4528ee */
    s3_instruction(c, 0x004528e8u, 1u, 0x50ull, 0x0ull);
    {   /* 004528e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528e9u, 5u, 0x60d4f6e8ull, 0x0ull);
    {   /* 004528e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4528eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004528eeu);
L_004528ee: ;
    s3_instruction(c, 0x004528eeu, 2u, 0x36aull, 0x0ull);
    {   /* 004528ee PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528f0u, 2u, 0x16aull, 0x0ull);
    {   /* 004528f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004528f2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004528f2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004528f5u, 5u, 0xfffb06b1e8ull, 0x0ull);
    {   /* 004528f5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4528fau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004528fau);
    s3_instruction(c, 0x004528fau, 7u, 0x10d0bb83ull, 0x0ull);
    {   /* 004528fa CMP dword ptr [EBX + 0x10d0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10d0u);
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
    s3_instruction(c, 0x00452901u, 6u, 0x10d0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10d0u);  /* 00452901 LEA ESI,dword ptr [EBX + 0x10d0] */
    s3_instruction(c, 0x00452907u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00452907 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0045290eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045291a; }  /* 0045290e JNE 0x45291a */
    s3_instruction(c, 0x00452910u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452910 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452915u, 5u, 0x60d4cae8ull, 0x0ull);
    {   /* 00452915 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45291au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045291au);
L_0045291a: ;
    s3_instruction(c, 0x0045291au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045291a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0045291cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045291c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045291eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045291e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452921u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452921 MOV EDI,ESP */
    s3_instruction(c, 0x00452923u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452923 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452926u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452926 MOVSD */
    s3_instruction(c, 0x00452927u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452927 MOVSD */
    s3_instruction(c, 0x00452928u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452928 MOVSD */
    s3_instruction(c, 0x00452929u, 1u, 0x50ull, 0x0ull);
    {   /* 00452929 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045292au, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0045292a MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0045292du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045292d MOVSD */
    s3_instruction(c, 0x0045292eu, 6u, 0x10c91ffull, 0x0ull);
    {   /* 0045292e CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x452934u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452934u);
    s3_instruction(c, 0x00452934u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452934 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452936u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452946; }  /* 00452936 JGE 0x452946 */
    s3_instruction(c, 0x00452938u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452938 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045293du, 3u, 0xd475ffull, 0x0ull);
    {   /* 0045293d PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452940u, 1u, 0x50ull, 0x0ull);
    {   /* 00452940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452941u, 5u, 0x60d4ace8ull, 0x0ull);
    {   /* 00452941 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452946u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452946u);
L_00452946: ;
    s3_instruction(c, 0x00452946u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452946 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045294au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0045294a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045294du, 1u, 0x50ull, 0x0ull);
    {   /* 0045294d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045294eu, 5u, 0xfffaffcae8ull, 0x0ull);
    {   /* 0045294e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452953u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452953u);
    s3_instruction(c, 0x00452953u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452953 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452955u, 1u, 0x59ull, 0x0ull);
    {   /* 00452955 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452956u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045295e; }  /* 00452956 JGE 0x45295e */
    s3_instruction(c, 0x00452958u, 1u, 0x50ull, 0x0ull);
    {   /* 00452958 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452959u, 5u, 0x60d486e8ull, 0x0ull);
    {   /* 00452959 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45295eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045295eu);
L_0045295e: ;
    s3_instruction(c, 0x0045295eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0045295e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00452961u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00452961 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00452964u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00452964 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00452966u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00452966 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00452968u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 00452968 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x0045296cu, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 0045296c MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045296fu, 6u, 0x4d08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4d0u));  /* 0045296f MOV ECX,dword ptr [EBX + 0x4d0] */
    s3_instruction(c, 0x00452975u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 00452975 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x00452977u, 4u, 0x4ca4c8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + c->r[1] * 8u + 0x4u));  /* 00452977 MOV ECX,dword ptr [EDX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x0045297bu, 3u, 0x28788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x28u));  /* 0045297b MOV EDI,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x0045297eu, 3u, 0x2c708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x2cu));  /* 0045297e MOV ESI,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00452981u, 3u, 0x1c792bull, 0x0ull);
    {   /* 00452981 SUB EDI,dword ptr [ECX + 0x1c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + 0x1cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452984u, 3u, 0x20712bull, 0x0ull);
    {   /* 00452984 SUB ESI,dword ptr [ECX + 0x20] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452987u, 7u, 0x10d4bb83ull, 0x0ull);
    {   /* 00452987 CMP dword ptr [EBX + 0x10d4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10d4u);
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
    s3_instruction(c, 0x0045298eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045299a; }  /* 0045298e JNE 0x45299a */
    s3_instruction(c, 0x00452990u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452990 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452995u, 5u, 0x60d44ae8ull, 0x0ull);
    {   /* 00452995 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45299au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045299au);
L_0045299a: ;
    s3_instruction(c, 0x0045299au, 6u, 0x10d48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10d4u));  /* 0045299a MOV ECX,dword ptr [EBX + 0x10d4] */
    s3_instruction(c, 0x004529a0u, 5u, 0xffff0a02e8ull, 0x0ull);
    {   /* 004529a0 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4529a5u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x004529a5u);
    s3_instruction(c, 0x004529a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004529a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004529a7u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004529ab; }  /* 004529a7 JE 0x4529ab */
    s3_instruction(c, 0x004529a9u, 2u, 0xdff7ull, 0x0ull);
    {   /* 004529a9 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004529ab: ;
    s3_instruction(c, 0x004529abu, 6u, 0x4d8b389ull, 0x0ull);
    wr32((c->r[3] + 0x4d8u), (uint32_t)(c->r[6]));  /* 004529ab MOV dword ptr [EBX + 0x4d8],ESI */
    s3_instruction(c, 0x004529b1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004529b1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004529b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004529b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004529b7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004529b7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004529bau, 6u, 0x4d4bb89ull, 0x0ull);
    wr32((c->r[3] + 0x4d4u), (uint32_t)(c->r[7]));  /* 004529ba MOV dword ptr [EBX + 0x4d4],EDI */
    s3_instruction(c, 0x004529c0u, 5u, 0xfffb05c0e8ull, 0x0ull);
    {   /* 004529c0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4529c5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004529c5u);
    s3_instruction(c, 0x004529c5u, 1u, 0x56ull, 0x0ull);
    {   /* 004529c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004529c6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004529c6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004529c9u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 004529c9 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004529d0u, 5u, 0xfffb05b0e8ull, 0x0ull);
    {   /* 004529d0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4529d5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004529d5u);
    s3_instruction(c, 0x004529d5u, 7u, 0x10b8bb83ull, 0x0ull);
    {   /* 004529d5 CMP dword ptr [EBX + 0x10b8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10b8u);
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
    s3_instruction(c, 0x004529dcu, 6u, 0x10b8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10b8u);  /* 004529dc LEA ESI,dword ptr [EBX + 0x10b8] */
    s3_instruction(c, 0x004529e2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004529e2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004529e6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004529f2; }  /* 004529e6 JNE 0x4529f2 */
    s3_instruction(c, 0x004529e8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004529e8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004529edu, 5u, 0x60d3f2e8ull, 0x0ull);
    {   /* 004529ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4529f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004529f2u);
L_004529f2: ;
    s3_instruction(c, 0x004529f2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004529f2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004529f4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004529f4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004529f7u, 6u, 0x4d88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4d8u));  /* 004529f7 MOV ECX,dword ptr [EBX + 0x4d8] */
    s3_instruction(c, 0x004529fdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004529fd MOV EDI,ESP */
    s3_instruction(c, 0x004529ffu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 004529ff LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452a02u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a02 MOVSD */
    s3_instruction(c, 0x00452a03u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a03 MOVSD */
    s3_instruction(c, 0x00452a04u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00452a04 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00452a06u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a06 MOVSD */
    s3_instruction(c, 0x00452a07u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a07 MOVSD */
    s3_instruction(c, 0x00452a08u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452a08 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452a0bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452a0b MOV EDI,ESP */
    s3_instruction(c, 0x00452a0du, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452a0d LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452a10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a10 MOVSD */
    s3_instruction(c, 0x00452a11u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a11 MOVSD */
    s3_instruction(c, 0x00452a12u, 1u, 0x51ull, 0x0ull);
    {   /* 00452a12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a13u, 6u, 0x4d4b3ffull, 0x0ull);
    {   /* 00452a13 PUSH dword ptr [EBX + 0x4d4] */
        uint32_t v_ = rd32((c->r[3] + 0x4d4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a19u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a19 MOVSD */
    s3_instruction(c, 0x00452a1au, 1u, 0x50ull, 0x0ull);
    {   /* 00452a1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a1bu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452a1b MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452a1eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a1e MOVSD */
    s3_instruction(c, 0x00452a1fu, 6u, 0x9092ffull, 0x0ull);
    {   /* 00452a1f CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x452a25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452a25u);
    s3_instruction(c, 0x00452a25u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452a25 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452a27u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452a37; }  /* 00452a27 JGE 0x452a37 */
    s3_instruction(c, 0x00452a29u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00452a29 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a2eu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452a2e PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a31u, 1u, 0x50ull, 0x0ull);
    {   /* 00452a31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a32u, 5u, 0x60d3bbe8ull, 0x0ull);
    {   /* 00452a32 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452a37u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452a37u);
L_00452a37: ;
    s3_instruction(c, 0x00452a37u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452a37 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452a3au, 1u, 0x50ull, 0x0ull);
    {   /* 00452a3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a3bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00452a3b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00452a3fu, 5u, 0xfffafed9e8ull, 0x0ull);
    {   /* 00452a3f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452a44u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452a44u);
    s3_instruction(c, 0x00452a44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452a44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452a46u, 1u, 0x59ull, 0x0ull);
    {   /* 00452a46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452a47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452a4f; }  /* 00452a47 JGE 0x452a4f */
    s3_instruction(c, 0x00452a49u, 1u, 0x50ull, 0x0ull);
    {   /* 00452a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a4au, 5u, 0x60d395e8ull, 0x0ull);
    {   /* 00452a4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452a4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452a4fu);
L_00452a4f: ;
    s3_instruction(c, 0x00452a4fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452a4f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452a53u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00452a53 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452a56u, 1u, 0x50ull, 0x0ull);
    {   /* 00452a56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a57u, 5u, 0xfffafec1e8ull, 0x0ull);
    {   /* 00452a57 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452a5cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452a5cu);
    s3_instruction(c, 0x00452a5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00452a5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452a5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00452a5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452a5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452a67; }  /* 00452a5f JGE 0x452a67 */
    s3_instruction(c, 0x00452a61u, 1u, 0x50ull, 0x0ull);
    {   /* 00452a61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452a62u, 5u, 0x60d37de8ull, 0x0ull);
    {   /* 00452a62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452a67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452a67u);
L_00452a67: ;
    s3_instruction(c, 0x00452a67u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00452a67 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00452a6au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00452a6a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00452a6cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00452a6c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00452a6fu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00452a6f MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00452a71u, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 00452a71 MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x00452a75u, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 00452a75 LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00452a78u, 6u, 0x4c0bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x4c0u);  /* 00452a78 LEA EDI,dword ptr [EBX + 0x4c0] */
    s3_instruction(c, 0x00452a7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a7e MOVSD */
    s3_instruction(c, 0x00452a7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a7f MOVSD */
    s3_instruction(c, 0x00452a80u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a80 MOVSD */
    s3_instruction(c, 0x00452a81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452a81 MOVSD */
    s3_instruction(c, 0x00452a82u, 5u, 0x20ee9ull, 0x0ull);
    goto L_00452c95;  /* 00452a82 JMP 0x452c95 */
L_00452a87: ;
    s3_instruction(c, 0x00452a87u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00452a87 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00452a8au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00452a8a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00452a8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00452a8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452a8eu, 6u, 0x9f4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00453488; }  /* 00452a8e JE 0x453488 */
    s3_instruction(c, 0x00452a94u, 4u, 0xfc7883ull, 0x0ull);
    {   /* 00452a94 CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00452a98u, 6u, 0x9ea840full, 0x0ull);
    if (c->eflags_zf) { goto L_00453488; }  /* 00452a98 JE 0x453488 */
    s3_instruction(c, 0x00452a9eu, 2u, 0x36aull, 0x0ull);
    {   /* 00452a9e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452aa0u, 2u, 0x16aull, 0x0ull);
    {   /* 00452aa0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452aa2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452aa2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452aa5u, 5u, 0xfffb0501e8ull, 0x0ull);
    {   /* 00452aa5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x452aaau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00452aaau);
    s3_instruction(c, 0x00452aaau, 7u, 0x10c8bb83ull, 0x0ull);
    {   /* 00452aaa CMP dword ptr [EBX + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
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
    s3_instruction(c, 0x00452ab1u, 6u, 0x10c8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10c8u);  /* 00452ab1 LEA ESI,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452ab7u, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 00452ab7 MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00452abeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452aca; }  /* 00452abe JNE 0x452aca */
    s3_instruction(c, 0x00452ac0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452ac0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ac5u, 5u, 0x60d31ae8ull, 0x0ull);
    {   /* 00452ac5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452acau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452acau);
L_00452aca: ;
    s3_instruction(c, 0x00452acau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00452aca MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00452accu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00452acc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00452aceu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452ace SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452ad1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452ad1 MOV EDI,ESP */
    s3_instruction(c, 0x00452ad3u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452ad3 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452ad6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452ad6 MOVSD */
    s3_instruction(c, 0x00452ad7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452ad7 MOVSD */
    s3_instruction(c, 0x00452ad8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452ad8 MOVSD */
    s3_instruction(c, 0x00452ad9u, 1u, 0x50ull, 0x0ull);
    {   /* 00452ad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452adau, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452ada MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452addu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452add MOVSD */
    s3_instruction(c, 0x00452adeu, 6u, 0x10c91ffull, 0x0ull);
    {   /* 00452ade CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x452ae4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452ae4u);
    s3_instruction(c, 0x00452ae4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452ae4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452ae6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452af6; }  /* 00452ae6 JGE 0x452af6 */
    s3_instruction(c, 0x00452ae8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452ae8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452aedu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452aed PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452af0u, 1u, 0x50ull, 0x0ull);
    {   /* 00452af0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452af1u, 5u, 0x60d2fce8ull, 0x0ull);
    {   /* 00452af1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452af6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452af6u);
L_00452af6: ;
    s3_instruction(c, 0x00452af6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452af6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452afau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452afa LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452afdu, 1u, 0x50ull, 0x0ull);
    {   /* 00452afd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452afeu, 5u, 0xfffafe1ae8ull, 0x0ull);
    {   /* 00452afe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452b03u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452b03u);
    s3_instruction(c, 0x00452b03u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452b03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452b05u, 1u, 0x59ull, 0x0ull);
    {   /* 00452b05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452b06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452b0e; }  /* 00452b06 JGE 0x452b0e */
    s3_instruction(c, 0x00452b08u, 1u, 0x50ull, 0x0ull);
    {   /* 00452b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b09u, 5u, 0x60d2d6e8ull, 0x0ull);
    {   /* 00452b09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452b0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452b0eu);
L_00452b0e: ;
    s3_instruction(c, 0x00452b0eu, 2u, 0x36aull, 0x0ull);
    {   /* 00452b0e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b10u, 2u, 0x16aull, 0x0ull);
    {   /* 00452b10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b12u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452b12 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452b15u, 5u, 0xfffb0491e8ull, 0x0ull);
    {   /* 00452b15 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x452b1au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00452b1au);
    s3_instruction(c, 0x00452b1au, 7u, 0x10c4bb83ull, 0x0ull);
    {   /* 00452b1a CMP dword ptr [EBX + 0x10c4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c4u);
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
    s3_instruction(c, 0x00452b21u, 6u, 0x10c4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10c4u);  /* 00452b21 LEA ESI,dword ptr [EBX + 0x10c4] */
    s3_instruction(c, 0x00452b27u, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 00452b27 MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00452b2eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452b3a; }  /* 00452b2e JNE 0x452b3a */
    s3_instruction(c, 0x00452b30u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452b30 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b35u, 5u, 0x60d2aae8ull, 0x0ull);
    {   /* 00452b35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452b3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452b3au);
L_00452b3a: ;
    s3_instruction(c, 0x00452b3au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00452b3a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00452b3cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00452b3c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00452b3eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452b3e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452b41u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452b41 MOV EDI,ESP */
    s3_instruction(c, 0x00452b43u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452b43 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452b46u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452b46 MOVSD */
    s3_instruction(c, 0x00452b47u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452b47 MOVSD */
    s3_instruction(c, 0x00452b48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452b48 MOVSD */
    s3_instruction(c, 0x00452b49u, 1u, 0x50ull, 0x0ull);
    {   /* 00452b49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b4au, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452b4a MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452b4du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452b4d MOVSD */
    s3_instruction(c, 0x00452b4eu, 6u, 0x10c91ffull, 0x0ull);
    {   /* 00452b4e CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x452b54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452b54u);
    s3_instruction(c, 0x00452b54u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452b54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452b56u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452b66; }  /* 00452b56 JGE 0x452b66 */
    s3_instruction(c, 0x00452b58u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452b58 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b5du, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452b5d PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b60u, 1u, 0x50ull, 0x0ull);
    {   /* 00452b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b61u, 5u, 0x60d28ce8ull, 0x0ull);
    {   /* 00452b61 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452b66u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452b66u);
L_00452b66: ;
    s3_instruction(c, 0x00452b66u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452b66 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452b6au, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452b6a LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452b6du, 1u, 0x50ull, 0x0ull);
    {   /* 00452b6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b6eu, 5u, 0xfffafdaae8ull, 0x0ull);
    {   /* 00452b6e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452b73u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452b73u);
    s3_instruction(c, 0x00452b73u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452b73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452b75u, 1u, 0x59ull, 0x0ull);
    {   /* 00452b75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452b76u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452b7e; }  /* 00452b76 JGE 0x452b7e */
    s3_instruction(c, 0x00452b78u, 1u, 0x50ull, 0x0ull);
    {   /* 00452b78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b79u, 5u, 0x60d266e8ull, 0x0ull);
    {   /* 00452b79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452b7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452b7eu);
L_00452b7e: ;
    s3_instruction(c, 0x00452b7eu, 2u, 0x36aull, 0x0ull);
    {   /* 00452b7e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b80u, 2u, 0x16aull, 0x0ull);
    {   /* 00452b80 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452b82u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452b82 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452b85u, 5u, 0xfffb0421e8ull, 0x0ull);
    {   /* 00452b85 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x452b8au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00452b8au);
    s3_instruction(c, 0x00452b8au, 7u, 0x10ccbb83ull, 0x0ull);
    {   /* 00452b8a CMP dword ptr [EBX + 0x10cc],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10ccu);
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
    s3_instruction(c, 0x00452b91u, 6u, 0x10ccb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10ccu);  /* 00452b91 LEA ESI,dword ptr [EBX + 0x10cc] */
    s3_instruction(c, 0x00452b97u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00452b97 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00452b9eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452baa; }  /* 00452b9e JNE 0x452baa */
    s3_instruction(c, 0x00452ba0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452ba0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ba5u, 5u, 0x60d23ae8ull, 0x0ull);
    {   /* 00452ba5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452baau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452baau);
L_00452baa: ;
    s3_instruction(c, 0x00452baau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00452baa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00452bacu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00452bac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00452baeu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452bae SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452bb1u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452bb1 MOV EDI,ESP */
    s3_instruction(c, 0x00452bb3u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452bb3 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452bb6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452bb6 MOVSD */
    s3_instruction(c, 0x00452bb7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452bb7 MOVSD */
    s3_instruction(c, 0x00452bb8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452bb8 MOVSD */
    s3_instruction(c, 0x00452bb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00452bb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452bbau, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452bba MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452bbdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452bbd MOVSD */
    s3_instruction(c, 0x00452bbeu, 6u, 0x10c91ffull, 0x0ull);
    {   /* 00452bbe CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x452bc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452bc4u);
    s3_instruction(c, 0x00452bc4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452bc4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452bc6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452bd6; }  /* 00452bc6 JGE 0x452bd6 */
    s3_instruction(c, 0x00452bc8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452bc8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452bcdu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452bcd PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452bd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00452bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452bd1u, 5u, 0x60d21ce8ull, 0x0ull);
    {   /* 00452bd1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452bd6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452bd6u);
L_00452bd6: ;
    s3_instruction(c, 0x00452bd6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452bd6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452bdau, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452bda LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452bddu, 1u, 0x50ull, 0x0ull);
    {   /* 00452bdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452bdeu, 5u, 0xfffafd3ae8ull, 0x0ull);
    {   /* 00452bde CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452be3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452be3u);
    s3_instruction(c, 0x00452be3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452be3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452be5u, 1u, 0x59ull, 0x0ull);
    {   /* 00452be5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452be6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452bee; }  /* 00452be6 JGE 0x452bee */
    s3_instruction(c, 0x00452be8u, 1u, 0x50ull, 0x0ull);
    {   /* 00452be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452be9u, 5u, 0x60d1f6e8ull, 0x0ull);
    {   /* 00452be9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452beeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452beeu);
L_00452bee: ;
    s3_instruction(c, 0x00452beeu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00452bee MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00452bf3u, 1u, 0x56ull, 0x0ull);
    {   /* 00452bf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452bf4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00452bf4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452bf7u, 5u, 0xfffb0389e8ull, 0x0ull);
    {   /* 00452bf7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452bfcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452bfcu);
    s3_instruction(c, 0x00452bfcu, 1u, 0x56ull, 0x0ull);
    {   /* 00452bfc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452bfdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452bfd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452c00u, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 00452c00 MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00452c07u, 5u, 0xfffb0379e8ull, 0x0ull);
    {   /* 00452c07 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452c0cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452c0cu);
    s3_instruction(c, 0x00452c0cu, 7u, 0x10b8bb83ull, 0x0ull);
    {   /* 00452c0c CMP dword ptr [EBX + 0x10b8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10b8u);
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
    s3_instruction(c, 0x00452c13u, 6u, 0x10b8b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10b8u);  /* 00452c13 LEA ESI,dword ptr [EBX + 0x10b8] */
    s3_instruction(c, 0x00452c19u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00452c19 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00452c1du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452c29; }  /* 00452c1d JNE 0x452c29 */
    s3_instruction(c, 0x00452c1fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452c1f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c24u, 5u, 0x60d1bbe8ull, 0x0ull);
    {   /* 00452c24 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452c29u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452c29u);
L_00452c29: ;
    s3_instruction(c, 0x00452c29u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00452c29 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00452c2bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452c2b SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452c2eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452c2e MOV EDI,ESP */
    s3_instruction(c, 0x00452c30u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00452c30 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452c33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c33 MOVSD */
    s3_instruction(c, 0x00452c34u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c34 MOVSD */
    s3_instruction(c, 0x00452c35u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00452c35 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00452c37u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c37 MOVSD */
    s3_instruction(c, 0x00452c38u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c38 MOVSD */
    s3_instruction(c, 0x00452c39u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452c39 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452c3cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452c3c MOV EDI,ESP */
    s3_instruction(c, 0x00452c3eu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452c3e LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452c41u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c41 MOVSD */
    s3_instruction(c, 0x00452c42u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c42 MOVSD */
    s3_instruction(c, 0x00452c43u, 2u, 0x6aull, 0x0ull);
    {   /* 00452c43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c45 MOVSD */
    s3_instruction(c, 0x00452c46u, 2u, 0x6aull, 0x0ull);
    {   /* 00452c46 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c48u, 1u, 0x50ull, 0x0ull);
    {   /* 00452c48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c49u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452c49 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452c4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452c4c MOVSD */
    s3_instruction(c, 0x00452c4du, 6u, 0x9091ffull, 0x0ull);
    {   /* 00452c4d CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x452c53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452c53u);
    s3_instruction(c, 0x00452c53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452c53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452c55u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452c65; }  /* 00452c55 JGE 0x452c65 */
    s3_instruction(c, 0x00452c57u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00452c57 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c5cu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452c5c PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00452c5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c60u, 5u, 0x60d18de8ull, 0x0ull);
    {   /* 00452c60 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452c65u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452c65u);
L_00452c65: ;
    s3_instruction(c, 0x00452c65u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452c65 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452c68u, 1u, 0x50ull, 0x0ull);
    {   /* 00452c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c69u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00452c69 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00452c6du, 5u, 0xfffafcabe8ull, 0x0ull);
    {   /* 00452c6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452c72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452c72u);
    s3_instruction(c, 0x00452c72u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452c72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452c74u, 1u, 0x59ull, 0x0ull);
    {   /* 00452c74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452c75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452c7d; }  /* 00452c75 JGE 0x452c7d */
    s3_instruction(c, 0x00452c77u, 1u, 0x50ull, 0x0ull);
    {   /* 00452c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c78u, 5u, 0x60d167e8ull, 0x0ull);
    {   /* 00452c78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452c7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452c7du);
L_00452c7d: ;
    s3_instruction(c, 0x00452c7du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452c7d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452c81u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00452c81 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452c84u, 1u, 0x50ull, 0x0ull);
    {   /* 00452c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c85u, 5u, 0xfffafc93e8ull, 0x0ull);
    {   /* 00452c85 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452c8au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452c8au);
    s3_instruction(c, 0x00452c8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00452c8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452c8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00452c8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452c8du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452c95; }  /* 00452c8d JGE 0x452c95 */
    s3_instruction(c, 0x00452c8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00452c8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452c90u, 5u, 0x60d14fe8ull, 0x0ull);
    {   /* 00452c90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452c95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452c95u);
L_00452c95: ;
    s3_instruction(c, 0x00452c95u, 6u, 0x4bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4bcu));  /* 00452c95 MOV EAX,dword ptr [EBX + 0x4bc] */
    s3_instruction(c, 0x00452c9bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00452c9b CDQ */
    s3_instruction(c, 0x00452c9cu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00452c9c MOV ECX,0x2710 */
    s3_instruction(c, 0x00452ca1u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x452ca1u);  /* 00452ca1 IDIV ECX */
    s3_instruction(c, 0x00452ca3u, 5u, 0xbe3dull, 0x0ull);
    {   /* 00452ca3 CMP EAX,0xbe */
        uint32_t a_ = c->r[0], b_ = 0xbeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452ca8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452cb1; }  /* 00452ca8 JE 0x452cb1 */
    s3_instruction(c, 0x00452caau, 5u, 0xc13dull, 0x0ull);
    {   /* 00452caa CMP EAX,0xc1 */
        uint32_t a_ = c->r[0], b_ = 0xc1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452cafu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452cbc; }  /* 00452caf JNE 0x452cbc */
L_00452cb1: ;
    s3_instruction(c, 0x00452cb1u, 6u, 0x4d0b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x4d0u));  /* 00452cb1 MOV ESI,dword ptr [EBX + 0x4d0] */
    s3_instruction(c, 0x00452cb7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00452cb7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00452cbau, 2u, 0x5ebull, 0x0ull);
    goto L_00452cc1;  /* 00452cba JMP 0x452cc1 */
L_00452cbc: ;
    s3_instruction(c, 0x00452cbcu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00452cbc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00452cbfu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 00452cbf MOV ESI,dword ptr [EAX] */
L_00452cc1: ;
    s3_instruction(c, 0x00452cc1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00452cc1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00452cc3u, 3u, 0xc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xcu));  /* 00452cc3 MOV EDI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00452cc6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00452cc6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00452cc9u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 00452cc9 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x00452ccbu, 4u, 0x4f14c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[6] * 8u + 0x4u));  /* 00452ccb MOV ECX,dword ptr [ECX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x00452ccfu, 3u, 0x97148bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + c->r[2] * 4u));  /* 00452ccf MOV EDX,dword ptr [EDI + EDX*0x4] */
    s3_instruction(c, 0x00452cd2u, 3u, 0x45001ull, 0x0ull);
    {   /* 00452cd2 ADD dword ptr [EAX + 0x4],EDX */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452cd5u, 7u, 0x10c8bb83ull, 0x0ull);
    {   /* 00452cd5 CMP dword ptr [EBX + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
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
    s3_instruction(c, 0x00452cdcu, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 00452cdc MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x00452cdfu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00452cdf MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00452ce2u, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 00452ce2 MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x00452ce5u, 3u, 0xcc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[1]));  /* 00452ce5 MOV dword ptr [EBP + -0x34],ECX */
    s3_instruction(c, 0x00452ce8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00452ce8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00452cebu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452cf7; }  /* 00452ceb JNE 0x452cf7 */
    s3_instruction(c, 0x00452cedu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452ced PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452cf2u, 5u, 0x60d0ede8ull, 0x0ull);
    {   /* 00452cf2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452cf7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452cf7u);
L_00452cf7: ;
    s3_instruction(c, 0x00452cf7u, 6u, 0x10f8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10f8u));  /* 00452cf7 MOV EAX,dword ptr [EBX + 0x10f8] */
    s3_instruction(c, 0x00452cfdu, 6u, 0x10c8bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x10c8u));  /* 00452cfd MOV EDI,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452d03u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00452d03 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00452d05u, 1u, 0x50ull, 0x0ull);
    {   /* 00452d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d06u, 1u, 0x57ull, 0x0ull);
    {   /* 00452d06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d07u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00452d07 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x452d0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452d0du);
    s3_instruction(c, 0x00452d0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00452d0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452d0fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452d1d; }  /* 00452d0f JGE 0x452d1d */
    s3_instruction(c, 0x00452d11u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452d11 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d16u, 1u, 0x57ull, 0x0ull);
    {   /* 00452d16 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d17u, 1u, 0x50ull, 0x0ull);
    {   /* 00452d17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d18u, 5u, 0x60d0d5e8ull, 0x0ull);
    {   /* 00452d18 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452d1du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452d1du);
L_00452d1d: ;
    s3_instruction(c, 0x00452d1du, 7u, 0x10c8bb83ull, 0x0ull);
    {   /* 00452d1d CMP dword ptr [EBX + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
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
    s3_instruction(c, 0x00452d24u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452d30; }  /* 00452d24 JNE 0x452d30 */
    s3_instruction(c, 0x00452d26u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452d26 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d2bu, 5u, 0x60d0b4e8ull, 0x0ull);
    {   /* 00452d2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452d30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452d30u);
L_00452d30: ;
    s3_instruction(c, 0x00452d30u, 6u, 0x10c8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10c8u));  /* 00452d30 MOV EAX,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452d36u, 3u, 0x5e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 00452d36 SHL ESI,0x5 */
    s3_instruction(c, 0x00452d39u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452d39 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452d3cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00452d3c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00452d3fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00452d3f MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00452d42u, 3u, 0x14708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x14u));  /* 00452d42 MOV ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00452d45u, 3u, 0xec7503ull, 0x0ull);
    {   /* 00452d45 ADD ESI,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffecu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452d48u, 7u, 0x10c8bb83ull, 0x0ull);
    {   /* 00452d48 CMP dword ptr [EBX + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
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
    s3_instruction(c, 0x00452d4fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452d5b; }  /* 00452d4f JNE 0x452d5b */
    s3_instruction(c, 0x00452d51u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452d51 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d56u, 5u, 0x60d089e8ull, 0x0ull);
    {   /* 00452d56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452d5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452d5bu);
L_00452d5b: ;
    s3_instruction(c, 0x00452d5bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00452d5b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00452d5eu, 6u, 0x10c8bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x10c8u));  /* 00452d5e MOV EDI,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452d64u, 5u, 0xffff063ee8ull, 0x0ull);
    {   /* 00452d64 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x452d69u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00452d69u);
    s3_instruction(c, 0x00452d69u, 3u, 0x104633ull, 0x0ull);
    {   /* 00452d69 XOR EAX,dword ptr [ESI + 0x10] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[6] + 0x10u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452d6cu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00452d6c MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00452d6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00452d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00452d6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d70u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00452d70 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x452d76u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452d76u);
    s3_instruction(c, 0x00452d76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452d76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452d78u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452d86; }  /* 00452d78 JGE 0x452d86 */
    s3_instruction(c, 0x00452d7au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452d7a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d7fu, 1u, 0x57ull, 0x0ull);
    {   /* 00452d7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d80u, 1u, 0x50ull, 0x0ull);
    {   /* 00452d80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d81u, 5u, 0x60d06ce8ull, 0x0ull);
    {   /* 00452d81 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452d86u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452d86u);
L_00452d86: ;
    s3_instruction(c, 0x00452d86u, 7u, 0x10c8bb83ull, 0x0ull);
    {   /* 00452d86 CMP dword ptr [EBX + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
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
    s3_instruction(c, 0x00452d8du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452d99; }  /* 00452d8d JNE 0x452d99 */
    s3_instruction(c, 0x00452d8fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452d8f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452d94u, 5u, 0x60d04be8ull, 0x0ull);
    {   /* 00452d94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452d99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452d99u);
L_00452d99: ;
    s3_instruction(c, 0x00452d99u, 7u, 0x10c4bb83ull, 0x0ull);
    {   /* 00452d99 CMP dword ptr [EBX + 0x10c4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c4u);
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
    s3_instruction(c, 0x00452da0u, 6u, 0x10c8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10c8u));  /* 00452da0 MOV ESI,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452da6u, 6u, 0x10c4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x10c4u);  /* 00452da6 LEA EDI,dword ptr [EBX + 0x10c4] */
    s3_instruction(c, 0x00452dacu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452db8; }  /* 00452dac JNE 0x452db8 */
    s3_instruction(c, 0x00452daeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452dae PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452db3u, 5u, 0x60d02ce8ull, 0x0ull);
    {   /* 00452db3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452db8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452db8u);
L_00452db8: ;
    s3_instruction(c, 0x00452db8u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00452db8 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00452dbau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00452dba MOV ECX,ESI */
    s3_instruction(c, 0x00452dbcu, 5u, 0xffff05e6e8ull, 0x0ull);
    {   /* 00452dbc CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x452dc1u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00452dc1u);
    s3_instruction(c, 0x00452dc1u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00452dc1 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00452dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00452dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452dc4u, 1u, 0x57ull, 0x0ull);
    {   /* 00452dc4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452dc5u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00452dc5 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x452dcbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452dcbu);
    s3_instruction(c, 0x00452dcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00452dcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452dcdu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452ddb; }  /* 00452dcd JGE 0x452ddb */
    s3_instruction(c, 0x00452dcfu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452dcf PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452dd4u, 1u, 0x57ull, 0x0ull);
    {   /* 00452dd4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452dd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00452dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452dd6u, 5u, 0x60d017e8ull, 0x0ull);
    {   /* 00452dd6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452ddbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452ddbu);
L_00452ddb: ;
    s3_instruction(c, 0x00452ddbu, 7u, 0x10c8bb83ull, 0x0ull);
    {   /* 00452ddb CMP dword ptr [EBX + 0x10c8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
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
    s3_instruction(c, 0x00452de2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452dee; }  /* 00452de2 JNE 0x452dee */
    s3_instruction(c, 0x00452de4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452de4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452de9u, 5u, 0x60cff6e8ull, 0x0ull);
    {   /* 00452de9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452deeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452deeu);
L_00452dee: ;
    s3_instruction(c, 0x00452deeu, 7u, 0x10c0bb83ull, 0x0ull);
    {   /* 00452dee CMP dword ptr [EBX + 0x10c0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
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
    s3_instruction(c, 0x00452df5u, 6u, 0x10c8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10c8u));  /* 00452df5 MOV ESI,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452dfbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452e07; }  /* 00452dfb JNE 0x452e07 */
    s3_instruction(c, 0x00452dfdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452dfd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e02u, 5u, 0x60cfdde8ull, 0x0ull);
    {   /* 00452e02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452e07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452e07u);
L_00452e07: ;
    s3_instruction(c, 0x00452e07u, 6u, 0x10c0bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x10c0u));  /* 00452e07 MOV EDI,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00452e0du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00452e0d MOV ECX,ESI */
    s3_instruction(c, 0x00452e0fu, 5u, 0xffff0593e8ull, 0x0ull);
    {   /* 00452e0f CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x452e14u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00452e14u);
    s3_instruction(c, 0x00452e14u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00452e14 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00452e16u, 1u, 0x50ull, 0x0ull);
    {   /* 00452e16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e17u, 1u, 0x57ull, 0x0ull);
    {   /* 00452e17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e18u, 6u, 0xd891ffull, 0x0ull);
    {   /* 00452e18 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x452e1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452e1eu);
    s3_instruction(c, 0x00452e1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00452e1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452e20u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452e2e; }  /* 00452e20 JGE 0x452e2e */
    s3_instruction(c, 0x00452e22u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00452e22 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e27u, 1u, 0x57ull, 0x0ull);
    {   /* 00452e27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e28u, 1u, 0x50ull, 0x0ull);
    {   /* 00452e28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e29u, 5u, 0x60cfc4e8ull, 0x0ull);
    {   /* 00452e29 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452e2eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452e2eu);
L_00452e2e: ;
    s3_instruction(c, 0x00452e2eu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00452e2e MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00452e33u, 1u, 0x57ull, 0x0ull);
    {   /* 00452e33 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e34u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00452e34 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452e37u, 5u, 0xfffb0149e8ull, 0x0ull);
    {   /* 00452e37 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452e3cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452e3cu);
    s3_instruction(c, 0x00452e3cu, 1u, 0x57ull, 0x0ull);
    {   /* 00452e3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e3du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452e3d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452e40u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 00452e40 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00452e47u, 5u, 0xfffb0139e8ull, 0x0ull);
    {   /* 00452e47 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x452e4cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00452e4cu);
    s3_instruction(c, 0x00452e4cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00452e4c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00452e4fu, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 00452e4f MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00452e52u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00452e52 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00452e55u, 2u, 0xf633ull, 0x0ull);
    {   /* 00452e55 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452e57u, 4u, 0x14087439ull, 0x0ull);
    {   /* 00452e57 CMP dword ptr [EAX + ECX*0x1 + 0x14],ESI */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452e5bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00452e5b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00452e5fu, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452e89; }  /* 00452e5f JNE 0x452e89 */
    s3_instruction(c, 0x00452e61u, 6u, 0x10c0b339ull, 0x0ull);
    {   /* 00452e61 CMP dword ptr [EBX + 0x10c0],ESI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452e67u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452e73; }  /* 00452e67 JNE 0x452e73 */
    s3_instruction(c, 0x00452e69u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452e69 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452e6eu, 5u, 0x60cf71e8ull, 0x0ull);
    {   /* 00452e6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452e73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452e73u);
L_00452e73: ;
    s3_instruction(c, 0x00452e73u, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 00452e73 MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00452e79u, 5u, 0xffff0529e8ull, 0x0ull);
    {   /* 00452e79 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x452e7eu);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x00452e7eu);
    s3_instruction(c, 0x00452e7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00452e7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452e80u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452e89; }  /* 00452e80 JE 0x452e89 */
    s3_instruction(c, 0x00452e82u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00452e82 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00452e85u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00452e85 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x00452e87u, 2u, 0x3ebull, 0x0ull);
    goto L_00452e8c;  /* 00452e87 JMP 0x452e8c */
L_00452e89: ;
    s3_instruction(c, 0x00452e89u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00452e89 MOV EAX,dword ptr [EBP + -0x20] */
L_00452e8c: ;
    s3_instruction(c, 0x00452e8cu, 6u, 0x10b4b339ull, 0x0ull);
    {   /* 00452e8c CMP dword ptr [EBX + 0x10b4],ESI */
        uint32_t ad_ = (c->r[3] + 0x10b4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452e92u, 6u, 0x10b4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x10b4u);  /* 00452e92 LEA EDI,dword ptr [EBX + 0x10b4] */
    s3_instruction(c, 0x00452e98u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00452e98 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00452e9bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452ea7; }  /* 00452e9b JNE 0x452ea7 */
    s3_instruction(c, 0x00452e9du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452e9d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ea2u, 5u, 0x60cf3de8ull, 0x0ull);
    {   /* 00452ea2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452ea7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452ea7u);
L_00452ea7: ;
    s3_instruction(c, 0x00452ea7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00452ea7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00452ea9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452ea9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452eacu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452eac MOV EDI,ESP */
    s3_instruction(c, 0x00452eaeu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00452eae LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452eb1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452eb1 MOVSD */
    s3_instruction(c, 0x00452eb2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452eb2 MOVSD */
    s3_instruction(c, 0x00452eb3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00452eb3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00452eb5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452eb5 MOVSD */
    s3_instruction(c, 0x00452eb6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452eb6 MOVSD */
    s3_instruction(c, 0x00452eb7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452eb7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452ebau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452eba MOV EDI,ESP */
    s3_instruction(c, 0x00452ebcu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00452ebc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ebfu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452ebf LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452ec2u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00452ec2 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ec5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452ec5 MOVSD */
    s3_instruction(c, 0x00452ec6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452ec6 MOVSD */
    s3_instruction(c, 0x00452ec7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452ec7 MOVSD */
    s3_instruction(c, 0x00452ec8u, 1u, 0x50ull, 0x0ull);
    {   /* 00452ec8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ec9u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452ec9 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452eccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452ecc MOVSD */
    s3_instruction(c, 0x00452ecdu, 6u, 0x9091ffull, 0x0ull);
    {   /* 00452ecd CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x452ed3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452ed3u);
    s3_instruction(c, 0x00452ed3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452ed3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452ed5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452ee5; }  /* 00452ed5 JGE 0x452ee5 */
    s3_instruction(c, 0x00452ed7u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00452ed7 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452edcu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452edc PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452edfu, 1u, 0x50ull, 0x0ull);
    {   /* 00452edf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ee0u, 5u, 0x60cf0de8ull, 0x0ull);
    {   /* 00452ee0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452ee5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452ee5u);
L_00452ee5: ;
    s3_instruction(c, 0x00452ee5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452ee5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452ee8u, 1u, 0x50ull, 0x0ull);
    {   /* 00452ee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ee9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00452ee9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00452eedu, 5u, 0xfffafa2be8ull, 0x0ull);
    {   /* 00452eed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452ef2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452ef2u);
    s3_instruction(c, 0x00452ef2u, 2u, 0xff33ull, 0x0ull);
    {   /* 00452ef2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452ef4u, 2u, 0xc73bull, 0x0ull);
    {   /* 00452ef4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452ef6u, 1u, 0x59ull, 0x0ull);
    {   /* 00452ef6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452ef7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452eff; }  /* 00452ef7 JGE 0x452eff */
    s3_instruction(c, 0x00452ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 00452ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452efau, 5u, 0x60cee5e8ull, 0x0ull);
    {   /* 00452efa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452effu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452effu);
L_00452eff: ;
    s3_instruction(c, 0x00452effu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452eff OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452f03u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00452f03 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00452f06u, 1u, 0x50ull, 0x0ull);
    {   /* 00452f06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f07u, 5u, 0xfffafa11e8ull, 0x0ull);
    {   /* 00452f07 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452f0cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452f0cu);
    s3_instruction(c, 0x00452f0cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00452f0c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452f0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00452f0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452f0fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452f17; }  /* 00452f0f JGE 0x452f17 */
    s3_instruction(c, 0x00452f11u, 1u, 0x50ull, 0x0ull);
    {   /* 00452f11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f12u, 5u, 0x60cecde8ull, 0x0ull);
    {   /* 00452f12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452f17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452f17u);
L_00452f17: ;
    s3_instruction(c, 0x00452f17u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00452f17 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00452f1au, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 00452f1a MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00452f1du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00452f1d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00452f20u, 4u, 0xc087c39ull, 0x0ull);
    {   /* 00452f20 CMP dword ptr [EAX + ECX*0x1 + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452f24u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452f67; }  /* 00452f24 JE 0x452f67 */
    s3_instruction(c, 0x00452f26u, 6u, 0x10c8bb39ull, 0x0ull);
    {   /* 00452f26 CMP dword ptr [EBX + 0x10c8],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452f2cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452f38; }  /* 00452f2c JNE 0x452f38 */
    s3_instruction(c, 0x00452f2eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452f2e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f33u, 5u, 0x60ceace8ull, 0x0ull);
    {   /* 00452f33 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452f38u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452f38u);
L_00452f38: ;
    s3_instruction(c, 0x00452f38u, 6u, 0x10c88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c8u));  /* 00452f38 MOV ECX,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00452f3eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00452f3e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00452f41u, 1u, 0x50ull, 0x0ull);
    {   /* 00452f41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f42u, 5u, 0xfffc147fe8ull, 0x0ull);
    {   /* 00452f42 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x452f47u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00452f47u);
    s3_instruction(c, 0x00452f47u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00452f47 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00452f49u, 2u, 0x16aull, 0x0ull);
    {   /* 00452f49 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00452f4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f4cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00452f4c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452f4fu, 5u, 0xfffbe08be8ull, 0x0ull);
    {   /* 00452f4f CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x452f54u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00452f54u);
    s3_instruction(c, 0x00452f54u, 7u, 0x3e845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x3u));  /* 00452f54 MOV dword ptr [EBP + -0x18],0x3 */
    s3_instruction(c, 0x00452f5bu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00452f5b LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452f5eu, 7u, 0x12fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x12u));  /* 00452f5e MOV dword ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00452f65u, 2u, 0x5ebull, 0x0ull);
    goto L_00452f6c;  /* 00452f65 JMP 0x452f6c */
L_00452f67: ;
    s3_instruction(c, 0x00452f67u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 00452f67 MOV ESI,0xbf0b70 */
L_00452f6c: ;
    s3_instruction(c, 0x00452f6cu, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 00452f6c CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452f72u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452f7e; }  /* 00452f72 JNE 0x452f7e */
    s3_instruction(c, 0x00452f74u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452f74 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f79u, 5u, 0x60ce66e8ull, 0x0ull);
    {   /* 00452f79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452f7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452f7eu);
L_00452f7e: ;
    s3_instruction(c, 0x00452f7eu, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 00452f7e MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00452f84u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00452f84 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00452f87u, 1u, 0x50ull, 0x0ull);
    {   /* 00452f87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452f88u, 5u, 0xfffc1439e8ull, 0x0ull);
    {   /* 00452f88 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x452f8du);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00452f8du);
    s3_instruction(c, 0x00452f8du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00452f8d MOV EDI,EAX */
    s3_instruction(c, 0x00452f8fu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00452f8f CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00452f92u, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 00452f92 MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00452f99u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00452fa5; }  /* 00452f99 JNE 0x452fa5 */
    s3_instruction(c, 0x00452f9bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00452f9b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452fa0u, 5u, 0x60ce3fe8ull, 0x0ull);
    {   /* 00452fa0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452fa5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452fa5u);
L_00452fa5: ;
    s3_instruction(c, 0x00452fa5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00452fa5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00452fa7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00452fa7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00452fa9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00452fa9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00452facu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00452fac MOV EDI,ESP */
    s3_instruction(c, 0x00452faeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452fae MOVSD */
    s3_instruction(c, 0x00452fafu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452faf MOVSD */
    s3_instruction(c, 0x00452fb0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452fb0 MOVSD */
    s3_instruction(c, 0x00452fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00452fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452fb2u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00452fb2 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00452fb5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00452fb5 MOVSD */
    s3_instruction(c, 0x00452fb6u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00452fb6 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x452fb9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00452fb9u);
    s3_instruction(c, 0x00452fb9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00452fb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452fbbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452fcb; }  /* 00452fbb JGE 0x452fcb */
    s3_instruction(c, 0x00452fbdu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00452fbd PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452fc2u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00452fc2 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00452fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452fc6u, 5u, 0x60ce27e8ull, 0x0ull);
    {   /* 00452fc6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x452fcbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00452fcbu);
L_00452fcb: ;
    s3_instruction(c, 0x00452fcbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00452fcb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00452fceu, 5u, 0xfffc26cbe8ull, 0x0ull);
    {   /* 00452fce CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x452fd3u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00452fd3u);
    s3_instruction(c, 0x00452fd3u, 4u, 0x2e845f6ull, 0x0ull);
    {   /* 00452fd3 TEST byte ptr [EBP + -0x18],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe8u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452fd7u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 00452fd7 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00452fdeu, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00452ff8; }  /* 00452fde JE 0x452ff8 */
    s3_instruction(c, 0x00452fe0u, 4u, 0xfde86583ull, 0x0ull);
    {   /* 00452fe0 AND dword ptr [EBP + -0x18],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452fe4u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00452fe4 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00452fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 00452fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452fe8u, 5u, 0xfffaf930e8ull, 0x0ull);
    {   /* 00452fe8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x452fedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00452fedu);
    s3_instruction(c, 0x00452fedu, 2u, 0xc085ull, 0x0ull);
    {   /* 00452fed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452fefu, 1u, 0x59ull, 0x0ull);
    {   /* 00452fef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00452ff0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00452ff8; }  /* 00452ff0 JGE 0x452ff8 */
    s3_instruction(c, 0x00452ff2u, 1u, 0x50ull, 0x0ull);
    {   /* 00452ff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00452ff3u, 5u, 0x60cdece8ull, 0x0ull);
    {   /* 00452ff3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x452ff8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00452ff8u);
L_00452ff8: ;
    s3_instruction(c, 0x00452ff8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00452ff8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00452ffcu, 4u, 0x1e845f6ull, 0x0ull);
    {   /* 00452ffc TEST byte ptr [EBP + -0x18],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffe8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453000u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045300a; }  /* 00453000 JE 0x45300a */
    s3_instruction(c, 0x00453002u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00453002 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00453005u, 5u, 0xfffc2694e8ull, 0x0ull);
    {   /* 00453005 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x45300au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0045300au);
L_0045300a: ;
    s3_instruction(c, 0x0045300au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0045300a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0045300fu, 1u, 0x56ull, 0x0ull);
    {   /* 0045300f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453010u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00453010 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00453013u, 5u, 0xfffaff6de8ull, 0x0ull);
    {   /* 00453013 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453018u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00453018u);
    s3_instruction(c, 0x00453018u, 1u, 0x56ull, 0x0ull);
    {   /* 00453018 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453019u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00453019 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045301cu, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 0045301c MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00453023u, 5u, 0xfffaff5de8ull, 0x0ull);
    {   /* 00453023 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453028u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00453028u);
    s3_instruction(c, 0x00453028u, 7u, 0x10b0bb83ull, 0x0ull);
    {   /* 00453028 CMP dword ptr [EBX + 0x10b0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10b0u);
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
    s3_instruction(c, 0x0045302fu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0045302f MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00453033u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045303f; }  /* 00453033 JNE 0x45303f */
    s3_instruction(c, 0x00453035u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453035 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045303au, 5u, 0x60cda5e8ull, 0x0ull);
    {   /* 0045303a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45303fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045303fu);
L_0045303f: ;
    s3_instruction(c, 0x0045303fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045303f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00453042u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00453042 MOV EDI,ESP */
    s3_instruction(c, 0x00453044u, 6u, 0x10b0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10b0u));  /* 00453044 MOV EAX,dword ptr [EBX + 0x10b0] */
    s3_instruction(c, 0x0045304au, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0045304a LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0045304du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045304d MOVSD */
    s3_instruction(c, 0x0045304eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045304e MOVSD */
    s3_instruction(c, 0x0045304fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045304f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00453051u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453051 MOVSD */
    s3_instruction(c, 0x00453052u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453052 MOVSD */
    s3_instruction(c, 0x00453053u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00453053 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00453056u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00453056 MOV EDI,ESP */
    s3_instruction(c, 0x00453058u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00453058 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045305bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045305b MOVSD */
    s3_instruction(c, 0x0045305cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045305c MOVSD */
    s3_instruction(c, 0x0045305du, 2u, 0x6aull, 0x0ull);
    {   /* 0045305d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045305fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045305f MOVSD */
    s3_instruction(c, 0x00453060u, 2u, 0x6aull, 0x0ull);
    {   /* 00453060 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453062u, 1u, 0x50ull, 0x0ull);
    {   /* 00453062 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453063u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00453063 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00453066u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453066 MOVSD */
    s3_instruction(c, 0x00453067u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00453067 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x45306du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045306du);
    s3_instruction(c, 0x0045306du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045306d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045306fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045307f; }  /* 0045306f JGE 0x45307f */
    s3_instruction(c, 0x00453071u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00453071 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453076u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00453076 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453079u, 1u, 0x50ull, 0x0ull);
    {   /* 00453079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045307au, 5u, 0x60cd73e8ull, 0x0ull);
    {   /* 0045307a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45307fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045307fu);
L_0045307f: ;
    s3_instruction(c, 0x0045307fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0045307f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453082u, 1u, 0x50ull, 0x0ull);
    {   /* 00453082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453083u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00453083 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00453087u, 5u, 0xfffaf891e8ull, 0x0ull);
    {   /* 00453087 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45308cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045308cu);
    s3_instruction(c, 0x0045308cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0045308c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045308eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0045308e CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453090u, 1u, 0x59ull, 0x0ull);
    {   /* 00453090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453091u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453099; }  /* 00453091 JGE 0x453099 */
    s3_instruction(c, 0x00453093u, 1u, 0x50ull, 0x0ull);
    {   /* 00453093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453094u, 5u, 0x60cd4be8ull, 0x0ull);
    {   /* 00453094 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453099u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453099u);
L_00453099: ;
    s3_instruction(c, 0x00453099u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453099 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045309du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0045309d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004530a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004530a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004530a1u, 5u, 0xfffaf877e8ull, 0x0ull);
    {   /* 004530a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4530a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004530a6u);
    s3_instruction(c, 0x004530a6u, 2u, 0xc73bull, 0x0ull);
    {   /* 004530a6 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004530a8u, 1u, 0x59ull, 0x0ull);
    {   /* 004530a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004530a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004530b1; }  /* 004530a9 JGE 0x4530b1 */
    s3_instruction(c, 0x004530abu, 1u, 0x50ull, 0x0ull);
    {   /* 004530ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004530acu, 5u, 0x60cd33e8ull, 0x0ull);
    {   /* 004530ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4530b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004530b1u);
L_004530b1: ;
    s3_instruction(c, 0x004530b1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004530b1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004530b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004530b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004530b7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004530b7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004530bau, 5u, 0xfffafec6e8ull, 0x0ull);
    {   /* 004530ba CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4530bfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004530bfu);
    s3_instruction(c, 0x004530bfu, 1u, 0x56ull, 0x0ull);
    {   /* 004530bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004530c0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004530c0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004530c3u, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 004530c3 MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x004530cau, 5u, 0xfffafeb6e8ull, 0x0ull);
    {   /* 004530ca CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4530cfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004530cfu);
    s3_instruction(c, 0x004530cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004530cf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004530d2u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 004530d2 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x004530d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004530d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004530d8u, 2u, 0xc103ull, 0x0ull);
    {   /* 004530d8 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x004530dau, 3u, 0x147839ull, 0x0ull);
    {   /* 004530da CMP dword ptr [EAX + 0x14],EDI */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004530ddu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004530dd MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004530e1u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004530f2; }  /* 004530e1 JNE 0x4530f2 */
    s3_instruction(c, 0x004530e3u, 6u, 0x10f8bb39ull, 0x0ull);
    {   /* 004530e3 CMP dword ptr [EBX + 0x10f8],EDI */
        uint32_t ad_ = (c->r[3] + 0x10f8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004530e9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004530f2; }  /* 004530e9 JE 0x4530f2 */
    s3_instruction(c, 0x004530ebu, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 004530eb MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x004530eeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004530ee NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x004530f0u, 2u, 0x3ebull, 0x0ull);
    goto L_004530f5;  /* 004530f0 JMP 0x4530f5 */
L_004530f2: ;
    s3_instruction(c, 0x004530f2u, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 004530f2 MOV EAX,dword ptr [EAX + 0x18] */
L_004530f5: ;
    s3_instruction(c, 0x004530f5u, 6u, 0x10b0bb39ull, 0x0ull);
    {   /* 004530f5 CMP dword ptr [EBX + 0x10b0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10b0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004530fbu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004530fb MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x004530feu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045310a; }  /* 004530fe JNE 0x45310a */
    s3_instruction(c, 0x00453100u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453100 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453105u, 5u, 0x60ccdae8ull, 0x0ull);
    {   /* 00453105 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45310au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045310au);
L_0045310a: ;
    s3_instruction(c, 0x0045310au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045310a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045310du, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0045310d MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00453110u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00453110 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00453113u, 4u, 0x1c10448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[2] + 0x1cu));  /* 00453113 MOV EAX,dword ptr [EAX + EDX*0x1 + 0x1c] */
    s3_instruction(c, 0x00453117u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00453117 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045311au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045311a MOV EDI,ESP */
    s3_instruction(c, 0x0045311cu, 6u, 0x10b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10b0u));  /* 0045311c MOV ECX,dword ptr [EBX + 0x10b0] */
    s3_instruction(c, 0x00453122u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00453122 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00453125u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453125 MOVSD */
    s3_instruction(c, 0x00453126u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453126 MOVSD */
    s3_instruction(c, 0x00453127u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00453127 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00453129u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453129 MOVSD */
    s3_instruction(c, 0x0045312au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045312a MOVSD */
    s3_instruction(c, 0x0045312bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045312b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045312eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045312e MOV EDI,ESP */
    s3_instruction(c, 0x00453130u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00453130 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453133u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453133 MOVSD */
    s3_instruction(c, 0x00453134u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453134 MOVSD */
    s3_instruction(c, 0x00453135u, 1u, 0x50ull, 0x0ull);
    {   /* 00453135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453136u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00453136 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453139u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453139 MOVSD */
    s3_instruction(c, 0x0045313au, 1u, 0x51ull, 0x0ull);
    {   /* 0045313a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045313bu, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 0045313b MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x0045313eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045313e MOVSD */
    s3_instruction(c, 0x0045313fu, 6u, 0x9492ffull, 0x0ull);
    {   /* 0045313f CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x453145u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00453145u);
    s3_instruction(c, 0x00453145u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453145 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453147u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453157; }  /* 00453147 JGE 0x453157 */
    s3_instruction(c, 0x00453149u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00453149 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045314eu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0045314e PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453151u, 1u, 0x50ull, 0x0ull);
    {   /* 00453151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453152u, 5u, 0x60cc9be8ull, 0x0ull);
    {   /* 00453152 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453157u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00453157u);
L_00453157: ;
    s3_instruction(c, 0x00453157u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00453157 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045315au, 1u, 0x50ull, 0x0ull);
    {   /* 0045315a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045315bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0045315b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0045315fu, 5u, 0xfffaf7b9e8ull, 0x0ull);
    {   /* 0045315f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453164u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453164u);
    s3_instruction(c, 0x00453164u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453164 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453166u, 1u, 0x59ull, 0x0ull);
    {   /* 00453166 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453167u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045316f; }  /* 00453167 JGE 0x45316f */
    s3_instruction(c, 0x00453169u, 1u, 0x50ull, 0x0ull);
    {   /* 00453169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045316au, 5u, 0x60cc75e8ull, 0x0ull);
    {   /* 0045316a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45316fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045316fu);
L_0045316f: ;
    s3_instruction(c, 0x0045316fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045316f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453173u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00453173 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00453176u, 1u, 0x50ull, 0x0ull);
    {   /* 00453176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453177u, 5u, 0xfffaf7a1e8ull, 0x0ull);
    {   /* 00453177 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45317cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045317cu);
    s3_instruction(c, 0x0045317cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045317c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045317eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045317e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045317fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453187; }  /* 0045317f JGE 0x453187 */
    s3_instruction(c, 0x00453181u, 1u, 0x50ull, 0x0ull);
    {   /* 00453181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453182u, 5u, 0x60cc5de8ull, 0x0ull);
    {   /* 00453182 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453187u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453187u);
L_00453187: ;
    s3_instruction(c, 0x00453187u, 7u, 0x10c0bb83ull, 0x0ull);
    {   /* 00453187 CMP dword ptr [EBX + 0x10c0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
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
    s3_instruction(c, 0x0045318eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045319a; }  /* 0045318e JNE 0x45319a */
    s3_instruction(c, 0x00453190u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453190 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453195u, 5u, 0x60cc4ae8ull, 0x0ull);
    {   /* 00453195 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45319au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045319au);
L_0045319a: ;
    s3_instruction(c, 0x0045319au, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 0045319a MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x004531a0u, 5u, 0xffff0202e8ull, 0x0ull);
    {   /* 004531a0 CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4531a5u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x004531a5u);
    s3_instruction(c, 0x004531a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004531a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004531a7u, 6u, 0xcb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00453278; }  /* 004531a7 JE 0x453278 */
    s3_instruction(c, 0x004531adu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004531ad MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004531b0u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 004531b0 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x004531b3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004531b3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004531b6u, 5u, 0x14087c83ull, 0x0ull);
    {   /* 004531b6 CMP dword ptr [EAX + ECX*0x1 + 0x14],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] + 0x14u);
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
    s3_instruction(c, 0x004531bbu, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00453278; }  /* 004531bb JE 0x453278 */
    s3_instruction(c, 0x004531c1u, 4u, 0xdc6583ull, 0x0ull);
    {   /* 004531c1 AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004531c5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 004531c5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004531cau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004531ca LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004531cdu, 5u, 0xfffafdb3e8ull, 0x0ull);
    {   /* 004531cd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4531d2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004531d2u);
    s3_instruction(c, 0x004531d2u, 7u, 0x10acbb83ull, 0x0ull);
    {   /* 004531d2 CMP dword ptr [EBX + 0x10ac],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10acu);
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
    s3_instruction(c, 0x004531d9u, 6u, 0x10acb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10acu);  /* 004531d9 LEA ESI,dword ptr [EBX + 0x10ac] */
    s3_instruction(c, 0x004531dfu, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 004531df MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004531e6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004531f2; }  /* 004531e6 JNE 0x4531f2 */
    s3_instruction(c, 0x004531e8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004531e8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004531edu, 5u, 0x60cbf2e8ull, 0x0ull);
    {   /* 004531ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4531f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004531f2u);
L_004531f2: ;
    s3_instruction(c, 0x004531f2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004531f2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004531f4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004531f4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004531f6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004531f6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004531f9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004531f9 MOV EDI,ESP */
    s3_instruction(c, 0x004531fbu, 2u, 0xc933ull, 0x0ull);
    {   /* 004531fb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004531fdu, 1u, 0x51ull, 0x0ull);
    {   /* 004531fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004531feu, 1u, 0x51ull, 0x0ull);
    {   /* 004531fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004531ffu, 1u, 0x51ull, 0x0ull);
    {   /* 004531ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453200u, 1u, 0x51ull, 0x0ull);
    {   /* 00453200 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453201u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00453201 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453204u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453204 MOVSD */
    s3_instruction(c, 0x00453205u, 1u, 0x51ull, 0x0ull);
    {   /* 00453205 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453206u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453206 MOVSD */
    s3_instruction(c, 0x00453207u, 1u, 0x51ull, 0x0ull);
    {   /* 00453207 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453208u, 1u, 0x51ull, 0x0ull);
    {   /* 00453208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453209u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453209 MOVSD */
    s3_instruction(c, 0x0045320au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0045320a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045320du, 1u, 0x51ull, 0x0ull);
    {   /* 0045320d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045320eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045320e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045320fu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0045320f MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00453212u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453212 MOVSD */
    s3_instruction(c, 0x00453213u, 6u, 0x8c92ffull, 0x0ull);
    {   /* 00453213 CALL dword ptr [EDX + 0x8c] */
        uint32_t t_ = rd32((c->r[2] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x453219u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00453219u);
    s3_instruction(c, 0x00453219u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453219 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045321bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045322b; }  /* 0045321b JGE 0x45322b */
    s3_instruction(c, 0x0045321du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0045321d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453222u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00453222 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453225u, 1u, 0x50ull, 0x0ull);
    {   /* 00453225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453226u, 5u, 0x60cbc7e8ull, 0x0ull);
    {   /* 00453226 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45322bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045322bu);
L_0045322b: ;
    s3_instruction(c, 0x0045322bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045322b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045322fu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0045322f LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453232u, 1u, 0x50ull, 0x0ull);
    {   /* 00453232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453233u, 5u, 0xfffaf6e5e8ull, 0x0ull);
    {   /* 00453233 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453238u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453238u);
    s3_instruction(c, 0x00453238u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453238 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045323au, 1u, 0x59ull, 0x0ull);
    {   /* 0045323a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045323bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453243; }  /* 0045323b JGE 0x453243 */
    s3_instruction(c, 0x0045323du, 1u, 0x50ull, 0x0ull);
    {   /* 0045323d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045323eu, 5u, 0x60cba1e8ull, 0x0ull);
    {   /* 0045323e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453243u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453243u);
L_00453243: ;
    s3_instruction(c, 0x00453243u, 7u, 0x10b0bb83ull, 0x0ull);
    {   /* 00453243 CMP dword ptr [EBX + 0x10b0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10b0u);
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
    s3_instruction(c, 0x0045324au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453256; }  /* 0045324a JNE 0x453256 */
    s3_instruction(c, 0x0045324cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045324c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453251u, 5u, 0x60cb8ee8ull, 0x0ull);
    {   /* 00453251 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453256u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453256u);
L_00453256: ;
    s3_instruction(c, 0x00453256u, 6u, 0x10b0b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10b0u));  /* 00453256 MOV ESI,dword ptr [EBX + 0x10b0] */
    s3_instruction(c, 0x0045325cu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0045325c PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045325fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045325f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00453261u, 1u, 0x56ull, 0x0ull);
    {   /* 00453261 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453262u, 6u, 0x8890ffull, 0x0ull);
    {   /* 00453262 CALL dword ptr [EAX + 0x88] */
        uint32_t t_ = rd32((c->r[0] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], 0x453268u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00453268u);
    s3_instruction(c, 0x00453268u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453268 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045326au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453278; }  /* 0045326a JGE 0x453278 */
    s3_instruction(c, 0x0045326cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0045326c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453271u, 1u, 0x56ull, 0x0ull);
    {   /* 00453271 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453272u, 1u, 0x50ull, 0x0ull);
    {   /* 00453272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453273u, 5u, 0x60cb7ae8ull, 0x0ull);
    {   /* 00453273 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453278u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00453278u);
L_00453278: ;
    s3_instruction(c, 0x00453278u, 2u, 0xff33ull, 0x0ull);
    {   /* 00453278 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045327au, 6u, 0x10b0bb39ull, 0x0ull);
    {   /* 0045327a CMP dword ptr [EBX + 0x10b0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10b0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453280u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045328c; }  /* 00453280 JNE 0x45328c */
    s3_instruction(c, 0x00453282u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453282 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453287u, 5u, 0x60cb58e8ull, 0x0ull);
    {   /* 00453287 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45328cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045328cu);
L_0045328c: ;
    s3_instruction(c, 0x0045328cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0045328c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0045328fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045328f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00453292u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 00453292 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00453295u, 4u, 0x140844dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[0] + c->r[1] + 0x14u)));  /* 00453295 FILD dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00453299u, 6u, 0x10b0b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10b0u));  /* 00453299 MOV ESI,dword ptr [EBX + 0x10b0] */
    s3_instruction(c, 0x0045329fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045329f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004532a1u, 1u, 0x51ull, 0x0ull);
    {   /* 004532a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532a2u, 1u, 0x51ull, 0x0ull);
    {   /* 004532a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532a3u, 3u, 0x241cddull, 0x0ull);
    {   /* 004532a3 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x004532a6u, 1u, 0x56ull, 0x0ull);
    {   /* 004532a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532a7u, 6u, 0x8090ffull, 0x0ull);
    {   /* 004532a7 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x4532adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004532adu);
    s3_instruction(c, 0x004532adu, 2u, 0xc73bull, 0x0ull);
    {   /* 004532ad CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004532afu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004532bd; }  /* 004532af JGE 0x4532bd */
    s3_instruction(c, 0x004532b1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004532b1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004532b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532b7u, 1u, 0x50ull, 0x0ull);
    {   /* 004532b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532b8u, 5u, 0x60cb35e8ull, 0x0ull);
    {   /* 004532b8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4532bdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004532bdu);
L_004532bd: ;
    s3_instruction(c, 0x004532bdu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004532bd MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004532c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004532c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532c3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004532c3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004532c6u, 5u, 0xfffafcbae8ull, 0x0ull);
    {   /* 004532c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4532cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004532cbu);
    s3_instruction(c, 0x004532cbu, 1u, 0x56ull, 0x0ull);
    {   /* 004532cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532ccu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004532cc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004532cfu, 7u, 0x19fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x19u));  /* 004532cf MOV dword ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x004532d6u, 5u, 0xfffafcaae8ull, 0x0ull);
    {   /* 004532d6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4532dbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004532dbu);
    s3_instruction(c, 0x004532dbu, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 004532db CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004532e1u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004532e1 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004532e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004532f1; }  /* 004532e5 JNE 0x4532f1 */
    s3_instruction(c, 0x004532e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004532e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532ecu, 5u, 0x60caf3e8ull, 0x0ull);
    {   /* 004532ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4532f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004532f1u);
L_004532f1: ;
    s3_instruction(c, 0x004532f1u, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 004532f1 MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x004532f7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004532f7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004532fau, 1u, 0x50ull, 0x0ull);
    {   /* 004532fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004532fbu, 5u, 0xfffc10c6e8ull, 0x0ull);
    {   /* 004532fb CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x453300u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00453300u);
    s3_instruction(c, 0x00453300u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00453300 MOV ESI,EAX */
    s3_instruction(c, 0x00453302u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00453302 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453304u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00453304 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00453308u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453314; }  /* 00453308 JNE 0x453314 */
    s3_instruction(c, 0x0045330au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045330a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045330fu, 5u, 0x60cad0e8ull, 0x0ull);
    {   /* 0045330f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453314u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453314u);
L_00453314: ;
    s3_instruction(c, 0x00453314u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00453314 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00453316u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00453316 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00453319u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00453319 MOV EDI,ESP */
    s3_instruction(c, 0x0045331bu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0045331b LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0045331eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045331e MOVSD */
    s3_instruction(c, 0x0045331fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045331f MOVSD */
    s3_instruction(c, 0x00453320u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00453320 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00453322u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453322 MOVSD */
    s3_instruction(c, 0x00453323u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453323 MOVSD */
    s3_instruction(c, 0x00453324u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00453324 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00453327u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00453327 MOV EDI,ESP */
    s3_instruction(c, 0x00453329u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00453329 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045332cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045332c MOVSD */
    s3_instruction(c, 0x0045332du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045332d MOVSD */
    s3_instruction(c, 0x0045332eu, 2u, 0x6aull, 0x0ull);
    {   /* 0045332e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453330u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453330 MOVSD */
    s3_instruction(c, 0x00453331u, 2u, 0x6aull, 0x0ull);
    {   /* 00453331 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453333u, 1u, 0x50ull, 0x0ull);
    {   /* 00453333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453334u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00453334 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00453337u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453337 MOVSD */
    s3_instruction(c, 0x00453338u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00453338 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x45333eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045333eu);
    s3_instruction(c, 0x0045333eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045333e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453340u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453350; }  /* 00453340 JGE 0x453350 */
    s3_instruction(c, 0x00453342u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00453342 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453347u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00453347 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045334au, 1u, 0x50ull, 0x0ull);
    {   /* 0045334a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045334bu, 5u, 0x60caa2e8ull, 0x0ull);
    {   /* 0045334b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453350u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00453350u);
L_00453350: ;
    s3_instruction(c, 0x00453350u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00453350 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00453353u, 5u, 0xfffc2346e8ull, 0x0ull);
    {   /* 00453353 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x453358u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00453358u);
    s3_instruction(c, 0x00453358u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00453358 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045335bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045335b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045335cu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0045335c MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00453360u, 5u, 0xfffaf5b8e8ull, 0x0ull);
    {   /* 00453360 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453365u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453365u);
    s3_instruction(c, 0x00453365u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453365 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453367u, 1u, 0x59ull, 0x0ull);
    {   /* 00453367 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453368u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453370; }  /* 00453368 JGE 0x453370 */
    s3_instruction(c, 0x0045336au, 1u, 0x50ull, 0x0ull);
    {   /* 0045336a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045336bu, 5u, 0x60ca74e8ull, 0x0ull);
    {   /* 0045336b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453370u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453370u);
L_00453370: ;
    s3_instruction(c, 0x00453370u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453370 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453374u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00453374 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00453377u, 1u, 0x50ull, 0x0ull);
    {   /* 00453377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453378u, 5u, 0xfffaf5a0e8ull, 0x0ull);
    {   /* 00453378 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45337du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045337du);
    s3_instruction(c, 0x0045337du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045337d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045337fu, 1u, 0x59ull, 0x0ull);
    {   /* 0045337f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453380u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453388; }  /* 00453380 JGE 0x453388 */
    s3_instruction(c, 0x00453382u, 1u, 0x50ull, 0x0ull);
    {   /* 00453382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453383u, 5u, 0x60ca5ce8ull, 0x0ull);
    {   /* 00453383 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453388u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453388u);
L_00453388: ;
    s3_instruction(c, 0x00453388u, 7u, 0x10dcbb83ull, 0x0ull);
    {   /* 00453388 CMP dword ptr [EBX + 0x10dc],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10dcu);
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
    s3_instruction(c, 0x0045338fu, 6u, 0x10dcb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10dcu);  /* 0045338f LEA ESI,dword ptr [EBX + 0x10dc] */
    s3_instruction(c, 0x00453395u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004533c5; }  /* 00453395 JE 0x4533c5 */
    s3_instruction(c, 0x00453397u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004533a3; }  /* 00453397 JNE 0x4533a3 */
    s3_instruction(c, 0x00453399u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453399 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045339eu, 5u, 0x60ca41e8ull, 0x0ull);
    {   /* 0045339e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4533a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004533a3u);
L_004533a3: ;
    s3_instruction(c, 0x004533a3u, 6u, 0x10f8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10f8u));  /* 004533a3 MOV EAX,dword ptr [EBX + 0x10f8] */
    s3_instruction(c, 0x004533a9u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 004533a9 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x004533abu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004533ab MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004533adu, 1u, 0x50ull, 0x0ull);
    {   /* 004533ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004533aeu, 1u, 0x56ull, 0x0ull);
    {   /* 004533ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004533afu, 6u, 0xd891ffull, 0x0ull);
    {   /* 004533af CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4533b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004533b5u);
    s3_instruction(c, 0x004533b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004533b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004533b7u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004533c5; }  /* 004533b7 JGE 0x4533c5 */
    s3_instruction(c, 0x004533b9u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004533b9 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004533beu, 1u, 0x56ull, 0x0ull);
    {   /* 004533be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004533bfu, 1u, 0x50ull, 0x0ull);
    {   /* 004533bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004533c0u, 5u, 0x60ca2de8ull, 0x0ull);
    {   /* 004533c0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4533c5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004533c5u);
L_004533c5: ;
    s3_instruction(c, 0x004533c5u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 004533c5 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004533c8u, 3u, 0x24788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x24u));  /* 004533c8 MOV EDI,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x004533cbu, 3u, 0x28408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x28u));  /* 004533cb MOV EAX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x004533ceu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 004533ce MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004533d3u, 1u, 0x56ull, 0x0ull);
    {   /* 004533d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004533d4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004533d4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004533d7u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 004533d7 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x004533dau, 5u, 0xfffafba6e8ull, 0x0ull);
    {   /* 004533da CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4533dfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004533dfu);
    s3_instruction(c, 0x004533dfu, 1u, 0x56ull, 0x0ull);
    {   /* 004533df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004533e0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004533e0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004533e3u, 7u, 0x1cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1cu));  /* 004533e3 MOV dword ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004533eau, 5u, 0xfffafb96e8ull, 0x0ull);
    {   /* 004533ea CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4533efu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004533efu);
    s3_instruction(c, 0x004533efu, 7u, 0x10f8bb83ull, 0x0ull);
    {   /* 004533ef CMP dword ptr [EBX + 0x10f8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10f8u);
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
    s3_instruction(c, 0x004533f6u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 004533f6 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x004533fau, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004533fe; }  /* 004533fa JE 0x4533fe */
    s3_instruction(c, 0x004533fcu, 2u, 0xdff7ull, 0x0ull);
    {   /* 004533fc NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004533fe: ;
    s3_instruction(c, 0x004533feu, 7u, 0x10bcbb83ull, 0x0ull);
    {   /* 004533fe CMP dword ptr [EBX + 0x10bc],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10bcu);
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
    s3_instruction(c, 0x00453405u, 6u, 0x10bcb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10bcu);  /* 00453405 LEA ESI,dword ptr [EBX + 0x10bc] */
    s3_instruction(c, 0x0045340bu, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0045340b MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0045340eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045341a; }  /* 0045340e JNE 0x45341a */
    s3_instruction(c, 0x00453410u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453410 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453415u, 5u, 0x60c9cae8ull, 0x0ull);
    {   /* 00453415 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45341au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045341au);
L_0045341a: ;
    s3_instruction(c, 0x0045341au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045341a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0045341cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045341c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045341fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045341f MOV EDI,ESP */
    s3_instruction(c, 0x00453421u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00453421 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00453424u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453424 MOVSD */
    s3_instruction(c, 0x00453425u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453425 MOVSD */
    s3_instruction(c, 0x00453426u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00453426 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00453428u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453428 MOVSD */
    s3_instruction(c, 0x00453429u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453429 MOVSD */
    s3_instruction(c, 0x0045342au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045342a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045342du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045342d MOV EDI,ESP */
    s3_instruction(c, 0x0045342fu, 3u, 0xd475ffull, 0x0ull);
    {   /* 0045342f PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453432u, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 00453432 LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453435u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00453435 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453438u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453438 MOVSD */
    s3_instruction(c, 0x00453439u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453439 MOVSD */
    s3_instruction(c, 0x0045343au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045343a MOVSD */
    s3_instruction(c, 0x0045343bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045343b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045343cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0045343c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0045343fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045343f MOVSD */
    s3_instruction(c, 0x00453440u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00453440 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x453446u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00453446u);
    s3_instruction(c, 0x00453446u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453446 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453448u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453458; }  /* 00453448 JGE 0x453458 */
    s3_instruction(c, 0x0045344au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0045344a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045344fu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0045344f PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453452u, 1u, 0x50ull, 0x0ull);
    {   /* 00453452 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453453u, 5u, 0x60c99ae8ull, 0x0ull);
    {   /* 00453453 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453458u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00453458u);
L_00453458: ;
    s3_instruction(c, 0x00453458u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00453458 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0045345bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045345b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045345cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0045345c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00453460u, 5u, 0xfffaf4b8e8ull, 0x0ull);
    {   /* 00453460 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453465u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453465u);
    s3_instruction(c, 0x00453465u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453465 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453467u, 1u, 0x59ull, 0x0ull);
    {   /* 00453467 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453468u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453470; }  /* 00453468 JGE 0x453470 */
    s3_instruction(c, 0x0045346au, 1u, 0x50ull, 0x0ull);
    {   /* 0045346a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045346bu, 5u, 0x60c974e8ull, 0x0ull);
    {   /* 0045346b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453470u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453470u);
L_00453470: ;
    s3_instruction(c, 0x00453470u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453470 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453474u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00453474 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00453477u, 1u, 0x50ull, 0x0ull);
    {   /* 00453477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453478u, 5u, 0xfffaf4a0e8ull, 0x0ull);
    {   /* 00453478 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45347du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045347du);
    s3_instruction(c, 0x0045347du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045347d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045347fu, 1u, 0x59ull, 0x0ull);
    {   /* 0045347f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453480u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453488; }  /* 00453480 JGE 0x453488 */
    s3_instruction(c, 0x00453482u, 1u, 0x50ull, 0x0ull);
    {   /* 00453482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453483u, 5u, 0x60c95ce8ull, 0x0ull);
    {   /* 00453483 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453488u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453488u);
L_00453488: ;
    s3_instruction(c, 0x00453488u, 6u, 0x498b3ffull, 0x0ull);
    {   /* 00453488 PUSH dword ptr [EBX + 0x498] */
        uint32_t v_ = rd32((c->r[3] + 0x498u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045348eu, 6u, 0x490838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x490u);  /* 0045348e LEA EAX,dword ptr [EBX + 0x490] */
    s3_instruction(c, 0x00453494u, 1u, 0x50ull, 0x0ull);
    {   /* 00453494 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453495u, 5u, 0xfffc30c9e8ull, 0x0ull);
    {   /* 00453495 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x45349au);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0045349au);
    s3_instruction(c, 0x0045349au, 2u, 0xff33ull, 0x0ull);
    {   /* 0045349a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045349cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0045349c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045349eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045349e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045349fu, 1u, 0x59ull, 0x0ull);
    {   /* 0045349f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004534a0u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004534cc; }  /* 004534a0 JE 0x4534cc */
    s3_instruction(c, 0x004534a2u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 004534a2 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004534a5u, 6u, 0x48c832bull, 0x0ull);
    {   /* 004534a5 SUB EAX,dword ptr [EBX + 0x48c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x48cu));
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
    s3_instruction(c, 0x004534abu, 2u, 0xc085ull, 0x0ull);
    {   /* 004534ab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004534adu, 6u, 0x1698e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0045361c; }  /* 004534ad JLE 0x45361c */
    s3_instruction(c, 0x004534b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 004534b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004534b5u, 1u, 0x57ull, 0x0ull);
    {   /* 004534b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004534b6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004534b6 MOV ECX,EBX */
    s3_instruction(c, 0x004534b8u, 5u, 0xffffe839e8ull, 0x0ull);
    {   /* 004534b8 CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4534bdu);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x004534bdu);
    s3_instruction(c, 0x004534bdu, 10u, 0x10000049c83c7ull, 0x0ull);
    wr32((c->r[3] + 0x49cu), (uint32_t)(0x1u));  /* 004534bd MOV dword ptr [EBX + 0x49c],0x1 */
    s3_instruction(c, 0x004534c7u, 5u, 0x150e9ull, 0x0ull);
    goto L_0045361c;  /* 004534c7 JMP 0x45361c */
L_004534cc: ;
    s3_instruction(c, 0x004534ccu, 6u, 0x484bb39ull, 0x0ull);
    {   /* 004534cc CMP dword ptr [EBX + 0x484],EDI */
        uint32_t ad_ = (c->r[3] + 0x484u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004534d2u, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00453578; }  /* 004534d2 JE 0x453578 */
    s3_instruction(c, 0x004534d8u, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 004534d8 CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004534deu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004534ea; }  /* 004534de JNE 0x4534ea */
    s3_instruction(c, 0x004534e0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004534e0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004534e5u, 5u, 0x60c8fae8ull, 0x0ull);
    {   /* 004534e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4534eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004534eau);
L_004534ea: ;
    s3_instruction(c, 0x004534eau, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 004534ea MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x004534f0u, 5u, 0xffff0941e8ull, 0x0ull);
    {   /* 004534f0 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x4534f5u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x004534f5u);
    s3_instruction(c, 0x004534f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004534f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004534f7u, 6u, 0x11f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0045361c; }  /* 004534f7 JNE 0x45361c */
    s3_instruction(c, 0x004534fdu, 2u, 0x36aull, 0x0ull);
    {   /* 004534fd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004534ffu, 2u, 0x16aull, 0x0ull);
    {   /* 004534ff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453501u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00453501 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453504u, 5u, 0xfffafaa2e8ull, 0x0ull);
    {   /* 00453504 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x453509u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00453509u);
    s3_instruction(c, 0x00453509u, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 00453509 CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045350fu, 7u, 0x1efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1eu));  /* 0045350f MOV dword ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00453516u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00453522; }  /* 00453516 JNE 0x453522 */
    s3_instruction(c, 0x00453518u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00453518 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045351du, 5u, 0x60c8c2e8ull, 0x0ull);
    {   /* 0045351d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453522u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453522u);
L_00453522: ;
    s3_instruction(c, 0x00453522u, 6u, 0x10c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10c0u));  /* 00453522 MOV EAX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00453528u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00453528 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045352au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045352a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045352du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045352d MOV EDI,ESP */
    s3_instruction(c, 0x0045352fu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0045352f LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453532u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453532 MOVSD */
    s3_instruction(c, 0x00453533u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453533 MOVSD */
    s3_instruction(c, 0x00453534u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453534 MOVSD */
    s3_instruction(c, 0x00453535u, 1u, 0x50ull, 0x0ull);
    {   /* 00453535 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453536u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00453536 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00453539u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00453539 MOVSD */
    s3_instruction(c, 0x0045353au, 6u, 0x10c91ffull, 0x0ull);
    {   /* 0045353a CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x453540u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00453540u);
    s3_instruction(c, 0x00453540u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453540 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453542u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453552; }  /* 00453542 JGE 0x453552 */
    s3_instruction(c, 0x00453544u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00453544 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453549u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00453549 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045354cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045354c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045354du, 5u, 0x60c8a0e8ull, 0x0ull);
    {   /* 0045354d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453552u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00453552u);
L_00453552: ;
    s3_instruction(c, 0x00453552u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00453552 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453556u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00453556 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00453559u, 1u, 0x50ull, 0x0ull);
    {   /* 00453559 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045355au, 5u, 0xfffaf3bee8ull, 0x0ull);
    {   /* 0045355a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45355fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045355fu);
    s3_instruction(c, 0x0045355fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045355f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453561u, 1u, 0x59ull, 0x0ull);
    {   /* 00453561 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453562u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045356a; }  /* 00453562 JGE 0x45356a */
    s3_instruction(c, 0x00453564u, 1u, 0x50ull, 0x0ull);
    {   /* 00453564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453565u, 5u, 0x60c87ae8ull, 0x0ull);
    {   /* 00453565 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45356au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045356au);
L_0045356a: ;
    s3_instruction(c, 0x0045356au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045356a MOV ECX,EBX */
    s3_instruction(c, 0x0045356cu, 5u, 0x531e8ull, 0x0ull);
    {   /* 0045356c CALL 0x453aa2 */
        c->r[4] -= 4; wr32(c->r[4], 0x453571u);
        recomp_call(c, 0x453aa2u);
    }
    s3_verify_return(c, 0x00453571u);
    s3_instruction(c, 0x00453571u, 2u, 0xff33ull, 0x0ull);
    {   /* 00453571 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453573u, 5u, 0xa4e9ull, 0x0ull);
    goto L_0045361c;  /* 00453573 JMP 0x45361c */
L_00453578: ;
    s3_instruction(c, 0x00453578u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00453578 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0045357bu, 6u, 0x488832bull, 0x0ull);
    {   /* 0045357b SUB EAX,dword ptr [EBX + 0x488] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x488u));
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
    s3_instruction(c, 0x00453581u, 2u, 0xc085ull, 0x0ull);
    {   /* 00453581 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453583u, 6u, 0x938e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0045361c; }  /* 00453583 JLE 0x45361c */
    s3_instruction(c, 0x00453589u, 5u, 0x60e6dfe8ull, 0x0ull);
    {   /* 00453589 CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x45358eu);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x0045358eu);
    s3_instruction(c, 0x0045358eu, 2u, 0x36aull, 0x0ull);
    {   /* 0045358e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453590u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00453590 CDQ */
    s3_instruction(c, 0x00453591u, 1u, 0x59ull, 0x0ull);
    {   /* 00453591 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453592u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x453592u);  /* 00453592 IDIV ECX */
    s3_instruction(c, 0x00453594u, 1u, 0x42ull, 0x0ull);
    {   /* 00453594 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453595u, 2u, 0xd73bull, 0x0ull);
    {   /* 00453595 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453597u, 2u, 0x797eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00453612; }  /* 00453597 JLE 0x453612 */
    s3_instruction(c, 0x00453599u, 3u, 0xd85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[2]));  /* 00453599 MOV dword ptr [EBP + -0x28],EDX */
L_0045359c: ;
    s3_instruction(c, 0x0045359cu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0045359c MOV ESI,0xbf6300 */
    s3_instruction(c, 0x004535a1u, 1u, 0x56ull, 0x0ull);
    {   /* 004535a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535a2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004535a2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004535a5u, 5u, 0xfffaf9dbe8ull, 0x0ull);
    {   /* 004535a5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4535aau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004535aau);
    s3_instruction(c, 0x004535aau, 1u, 0x56ull, 0x0ull);
    {   /* 004535aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535abu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 004535ab LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004535aeu, 7u, 0x1ffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1fu));  /* 004535ae MOV dword ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004535b5u, 5u, 0xfffd35cbe8ull, 0x0ull);
    {   /* 004535b5 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4535bau);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x004535bau);
    s3_instruction(c, 0x004535bau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004535ba LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004535bdu, 1u, 0x50ull, 0x0ull);
    {   /* 004535bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535beu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004535be LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004535c1u, 1u, 0x50ull, 0x0ull);
    {   /* 004535c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535c2u, 5u, 0x10068ull, 0x0ull);
    {   /* 004535c2 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535c7u, 6u, 0x10c08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10c0u);  /* 004535c7 LEA ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x004535cdu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 004535cd MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x004535d1u, 5u, 0xfffd4c25e8ull, 0x0ull);
    {   /* 004535d1 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4535d6u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004535d6u);
    s3_instruction(c, 0x004535d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004535d6 MOV ECX,EAX */
    s3_instruction(c, 0x004535d8u, 5u, 0xfffd365be8ull, 0x0ull);
    {   /* 004535d8 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x4535ddu);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x004535ddu);
    s3_instruction(c, 0x004535ddu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004535dd LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004535e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004535e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535e1u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 004535e1 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x004535e5u, 5u, 0xfffaf333e8ull, 0x0ull);
    {   /* 004535e5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4535eau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004535eau);
    s3_instruction(c, 0x004535eau, 2u, 0xc73bull, 0x0ull);
    {   /* 004535ea CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004535ecu, 1u, 0x59ull, 0x0ull);
    {   /* 004535ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004535edu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004535f5; }  /* 004535ed JGE 0x4535f5 */
    s3_instruction(c, 0x004535efu, 1u, 0x50ull, 0x0ull);
    {   /* 004535ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535f0u, 5u, 0x60c7efe8ull, 0x0ull);
    {   /* 004535f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4535f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004535f5u);
L_004535f5: ;
    s3_instruction(c, 0x004535f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004535f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004535f9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004535f9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004535fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004535fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004535fdu, 5u, 0xfffaf31be8ull, 0x0ull);
    {   /* 004535fd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x453602u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00453602u);
    s3_instruction(c, 0x00453602u, 2u, 0xc73bull, 0x0ull);
    {   /* 00453602 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453604u, 1u, 0x59ull, 0x0ull);
    {   /* 00453604 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00453605u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045360d; }  /* 00453605 JGE 0x45360d */
    s3_instruction(c, 0x00453607u, 1u, 0x50ull, 0x0ull);
    {   /* 00453607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453608u, 5u, 0x60c7d7e8ull, 0x0ull);
    {   /* 00453608 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45360du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045360du);
L_0045360d: ;
    s3_instruction(c, 0x0045360du, 3u, 0xd84dffull, 0x0ull);
    {   /* 0045360d DEC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453610u, 2u, 0x8a75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0045359c; }  /* 00453610 JNE 0x45359c */
L_00453612: ;
    s3_instruction(c, 0x00453612u, 10u, 0x10000048483c7ull, 0x0ull);
    wr32((c->r[3] + 0x484u), (uint32_t)(0x1u));  /* 00453612 MOV dword ptr [EBX + 0x484],0x1 */
L_0045361c: ;
    s3_instruction(c, 0x0045361cu, 6u, 0x10e4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x10e4u));  /* 0045361c MOV EAX,dword ptr [EBX + 0x10e4] */
    s3_instruction(c, 0x00453622u, 6u, 0x10e4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x10e4u);  /* 00453622 LEA ESI,dword ptr [EBX + 0x10e4] */
    s3_instruction(c, 0x00453628u, 6u, 0x10ec8389ull, 0x0ull);
    wr32((c->r[3] + 0x10ecu), (uint32_t)(c->r[0]));  /* 00453628 MOV dword ptr [EBX + 0x10ec],EAX */
    s3_instruction(c, 0x0045362eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0045362e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00453631u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00453631 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453636u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00453636 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00453639u, 6u, 0x10f08389ull, 0x0ull);
    wr32((c->r[3] + 0x10f0u), (uint32_t)(c->r[0]));  /* 00453639 MOV dword ptr [EBX + 0x10f0],EAX */
    s3_instruction(c, 0x0045363fu, 5u, 0xfffd3541e8ull, 0x0ull);
    {   /* 0045363f CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x453644u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00453644u);
    s3_instruction(c, 0x00453644u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00453644 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00453647u, 1u, 0x50ull, 0x0ull);
    {   /* 00453647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453648u, 1u, 0x57ull, 0x0ull);
    {   /* 00453648 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453649u, 1u, 0x57ull, 0x0ull);
    {   /* 00453649 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045364au, 1u, 0x57ull, 0x0ull);
    {   /* 0045364a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045364bu, 1u, 0x57ull, 0x0ull);
    {   /* 0045364b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045364cu, 1u, 0x57ull, 0x0ull);
    {   /* 0045364c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045364du, 1u, 0x57ull, 0x0ull);
    {   /* 0045364d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045364eu, 6u, 0x10e8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x10e8u);  /* 0045364e LEA EAX,dword ptr [EBX + 0x10e8] */
    s3_instruction(c, 0x00453654u, 1u, 0x50ull, 0x0ull);
    {   /* 00453654 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453655u, 1u, 0x56ull, 0x0ull);
    {   /* 00453655 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453656u, 6u, 0x10ac8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10acu);  /* 00453656 LEA ECX,dword ptr [EBX + 0x10ac] */
    s3_instruction(c, 0x0045365cu, 7u, 0x21fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x21u));  /* 0045365c MOV dword ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00453663u, 5u, 0xfffdf592e8ull, 0x0ull);
    {   /* 00453663 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x453668u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00453668u);
    s3_instruction(c, 0x00453668u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00453668 MOV ECX,EAX */
    s3_instruction(c, 0x0045366au, 5u, 0xffffdd8be8ull, 0x0ull);
    {   /* 0045366a CALL 0x4513fa */
        c->r[4] -= 4; wr32(c->r[4], 0x45366fu);
        recomp_call(c, 0x4513fau);
    }
    s3_verify_return(c, 0x0045366fu);
    s3_instruction(c, 0x0045366fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045366f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00453673u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00453673 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00453676u, 1u, 0x50ull, 0x0ull);
    {   /* 00453676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453677u, 5u, 0xfffaf2a1e8ull, 0x0ull);
    {   /* 00453677 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45367cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045367cu);
    s3_instruction(c, 0x0045367cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0045367c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045367eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045367e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045367fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00453687; }  /* 0045367f JGE 0x453687 */
    s3_instruction(c, 0x00453681u, 1u, 0x50ull, 0x0ull);
    {   /* 00453681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00453682u, 5u, 0x60c75de8ull, 0x0ull);
    {   /* 00453682 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x453687u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00453687u);
L_00453687: ;
    s3_instruction(c, 0x00453687u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00453687 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045368au, 1u, 0x5full, 0x0ull);
    {   /* 0045368a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0045368bu, 1u, 0x5eull, 0x0ull);
    {   /* 0045368b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045368cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0045368c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00453693u, 1u, 0x5bull, 0x0ull);
    {   /* 00453693 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00453694u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00453694 LEAVE */
    s3_instruction(c, 0x00453695u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00453695 RET */
}
void fn_0045674a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045674au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0045674a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0045674eu, 1u, 0x56ull, 0x0ull);
    {   /* 0045674e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045674fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045674f MOV ESI,ECX */
    s3_instruction(c, 0x00456751u, 2u, 0x6aull, 0x0ull);
    {   /* 00456751 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456753u, 6u, 0x4b48689ull, 0x0ull);
    wr32((c->r[6] + 0x4b4u), (uint32_t)(c->r[0]));  /* 00456753 MOV dword ptr [ESI + 0x4b4],EAX */
    s3_instruction(c, 0x00456759u, 5u, 0xffffd2cbe8ull, 0x0ull);
    {   /* 00456759 CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x45675eu);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x0045675eu);
    s3_instruction(c, 0x0045675eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045675e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00456760u, 2u, 0x6aull, 0x0ull);
    {   /* 00456760 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456762u, 2u, 0x646aull, 0x0ull);
    {   /* 00456762 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456764u, 2u, 0x66aull, 0x0ull);
    {   /* 00456764 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456766u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00456766 MOV ECX,ESI */
    s3_instruction(c, 0x00456768u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00456768 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x45676bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045676bu);
    s3_instruction(c, 0x0045676bu, 1u, 0x5eull, 0x0ull);
    {   /* 0045676b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045676cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045676c RET 0x4 */
}
void fn_0045676f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045676fu, 5u, 0xa7c5b4b8ull, 0x0ull);
    c->r[0] = 0xa7c5b4u;  /* 0045676f MOV EAX,0xa7c5b4 */
    s3_instruction(c, 0x00456774u, 5u, 0x60a41fe8ull, 0x0ull);
    {   /* 00456774 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x456779u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00456779u);
    s3_instruction(c, 0x00456779u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 00456779 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x0045677cu, 1u, 0x53ull, 0x0ull);
    {   /* 0045677c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045677du, 1u, 0x56ull, 0x0ull);
    {   /* 0045677d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045677eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0045677e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00456781u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00456781 MOV EBX,ECX */
    s3_instruction(c, 0x00456783u, 6u, 0x4a0b339ull, 0x0ull);
    {   /* 00456783 CMP dword ptr [EBX + 0x4a0],ESI */
        uint32_t ad_ = (c->r[3] + 0x4a0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456789u, 1u, 0x57ull, 0x0ull);
    {   /* 00456789 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045678au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456793; }  /* 0045678a JNE 0x456793 */
    s3_instruction(c, 0x0045678cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0045678c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045678eu, 5u, 0x691e9ull, 0x0ull);
    goto L_00456e24;  /* 0045678e JMP 0x456e24 */
L_00456793: ;
    s3_instruction(c, 0x00456793u, 2u, 0xff33ull, 0x0ull);
    {   /* 00456793 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456795u, 1u, 0x57ull, 0x0ull);
    {   /* 00456795 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456796u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00456796 MOV ECX,EBX */
    s3_instruction(c, 0x00456798u, 6u, 0x4a0b389ull, 0x0ull);
    wr32((c->r[3] + 0x4a0u), (uint32_t)(c->r[6]));  /* 00456798 MOV dword ptr [EBX + 0x4a0],ESI */
    s3_instruction(c, 0x0045679eu, 5u, 0xffffd286e8ull, 0x0ull);
    {   /* 0045679e CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x4567a3u);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x004567a3u);
    s3_instruction(c, 0x004567a3u, 7u, 0xff000004ec8b83ull, 0x0ull);
    {   /* 004567a3 OR dword ptr [EBX + 0x4ec],0xffffffff */
        uint32_t ad_ = (c->r[3] + 0x4ecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004567aau, 2u, 0x16aull, 0x0ull);
    {   /* 004567aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004567acu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004567ac MOV ECX,EBX */
    s3_instruction(c, 0x004567aeu, 5u, 0xffffd276e8ull, 0x0ull);
    {   /* 004567ae CALL 0x453a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x4567b3u);
        recomp_call(c, 0x453a29u);
    }
    s3_verify_return(c, 0x004567b3u);
    s3_instruction(c, 0x004567b3u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004567b3 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004567b5u, 1u, 0x57ull, 0x0ull);
    {   /* 004567b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004567b6u, 2u, 0x646aull, 0x0ull);
    {   /* 004567b6 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004567b8u, 2u, 0x66aull, 0x0ull);
    {   /* 004567b8 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004567bau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004567ba MOV ECX,EBX */
    s3_instruction(c, 0x004567bcu, 3u, 0x1450ffull, 0x0ull);
    {   /* 004567bc CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x4567bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004567bfu);
    s3_instruction(c, 0x004567bfu, 6u, 0x4a0bb39ull, 0x0ull);
    {   /* 004567bf CMP dword ptr [EBX + 0x4a0],EDI */
        uint32_t ad_ = (c->r[3] + 0x4a0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004567c5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004567d1; }  /* 004567c5 JNE 0x4567d1 */
    s3_instruction(c, 0x004567c7u, 2u, 0xff6aull, 0x0ull);
    {   /* 004567c7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004567c9u, 1u, 0x57ull, 0x0ull);
    {   /* 004567c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004567cau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004567ca MOV ECX,EBX */
    s3_instruction(c, 0x004567ccu, 5u, 0xffffb525e8ull, 0x0ull);
    {   /* 004567cc CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4567d1u);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x004567d1u);
L_004567d1: ;
    s3_instruction(c, 0x004567d1u, 6u, 0x3eafe81ull, 0x0ull);
    {   /* 004567d1 CMP ESI,0x3ea */
        uint32_t a_ = c->r[6], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004567d7u, 7u, 0x1f4f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1f4u));  /* 004567d7 MOV dword ptr [EBP + -0x10],0x1f4 */
    s3_instruction(c, 0x004567deu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004567e3; }  /* 004567de JNE 0x4567e3 */
    s3_instruction(c, 0x004567e0u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004567e0 MOV dword ptr [EBP + -0x10],EDI */
L_004567e3: ;
    s3_instruction(c, 0x004567e3u, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 004567e3 CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004567e9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004567f5; }  /* 004567e9 JNE 0x4567f5 */
    s3_instruction(c, 0x004567ebu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004567eb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004567f0u, 5u, 0x6095efe8ull, 0x0ull);
    {   /* 004567f0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4567f5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004567f5u);
L_004567f5: ;
    s3_instruction(c, 0x004567f5u, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 004567f5 MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x004567fbu, 5u, 0xfffdc4c2e8ull, 0x0ull);
    {   /* 004567fb CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456800u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00456800u);
    s3_instruction(c, 0x00456800u, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 00456800 CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456806u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00456806 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00456809u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456815; }  /* 00456809 JNE 0x456815 */
    s3_instruction(c, 0x0045680bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045680b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456810u, 5u, 0x6095cfe8ull, 0x0ull);
    {   /* 00456810 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456815u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456815u);
L_00456815: ;
    s3_instruction(c, 0x00456815u, 6u, 0x10c0b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10c0u));  /* 00456815 MOV ESI,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x0045681bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045681b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0045681du, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0045681d PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456822u, 1u, 0x56ull, 0x0ull);
    {   /* 00456822 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456823u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00456823 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x456829u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456829u);
    s3_instruction(c, 0x00456829u, 2u, 0xc73bull, 0x0ull);
    {   /* 00456829 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045682bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456839; }  /* 0045682b JGE 0x456839 */
    s3_instruction(c, 0x0045682du, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0045682d PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456832u, 1u, 0x56ull, 0x0ull);
    {   /* 00456832 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456833u, 1u, 0x50ull, 0x0ull);
    {   /* 00456833 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456834u, 5u, 0x6095b9e8ull, 0x0ull);
    {   /* 00456834 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456839u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456839u);
L_00456839: ;
    s3_instruction(c, 0x00456839u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00456839 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045683eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0045683e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456841u, 5u, 0xfffac73fe8ull, 0x0ull);
    {   /* 00456841 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x456846u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00456846u);
    s3_instruction(c, 0x00456846u, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 00456846 CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045684cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0045684c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0045684fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045685b; }  /* 0045684f JNE 0x45685b */
    s3_instruction(c, 0x00456851u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456851 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456856u, 5u, 0x609589e8ull, 0x0ull);
    {   /* 00456856 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45685bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045685bu);
L_0045685b: ;
    s3_instruction(c, 0x0045685bu, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 0045685b MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00456861u, 5u, 0xfffe0c10e8ull, 0x0ull);
    {   /* 00456861 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x456866u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00456866u);
    s3_instruction(c, 0x00456866u, 3u, 0xf04503ull, 0x0ull);
    {   /* 00456866 ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00456869u, 2u, 0x36aull, 0x0ull);
    {   /* 00456869 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045686bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045686b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045686cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0045686c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0045686fu, 5u, 0xfffac737e8ull, 0x0ull);
    {   /* 0045686f CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x456874u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00456874u);
    s3_instruction(c, 0x00456874u, 6u, 0x10c0bb39ull, 0x0ull);
    {   /* 00456874 CMP dword ptr [EBX + 0x10c0],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045687au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0045687a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0045687eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045688a; }  /* 0045687e JNE 0x45688a */
    s3_instruction(c, 0x00456880u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456880 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456885u, 5u, 0x60955ae8ull, 0x0ull);
    {   /* 00456885 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45688au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045688au);
L_0045688a: ;
    s3_instruction(c, 0x0045688au, 6u, 0x10c08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c0u));  /* 0045688a MOV ECX,dword ptr [EBX + 0x10c0] */
    s3_instruction(c, 0x00456890u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00456890 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00456893u, 1u, 0x50ull, 0x0ull);
    {   /* 00456893 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456894u, 5u, 0xfffbdb2de8ull, 0x0ull);
    {   /* 00456894 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x456899u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00456899u);
    s3_instruction(c, 0x00456899u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00456899 MOV ESI,EAX */
    s3_instruction(c, 0x0045689bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0045689b CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045689du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0045689d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004568a1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004568ad; }  /* 004568a1 JNE 0x4568ad */
    s3_instruction(c, 0x004568a3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004568a3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568a8u, 5u, 0x609537e8ull, 0x0ull);
    {   /* 004568a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4568adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004568adu);
L_004568ad: ;
    s3_instruction(c, 0x004568adu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004568ad MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004568afu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004568af SUB ESP,0x10 */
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
    s3_instruction(c, 0x004568b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004568b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004568b5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004568b5 MOV EDI,ESP */
    s3_instruction(c, 0x004568b7u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 004568b7 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004568bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568ba MOVSD */
    s3_instruction(c, 0x004568bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568bb MOVSD */
    s3_instruction(c, 0x004568bcu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004568bc MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004568beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568be MOVSD */
    s3_instruction(c, 0x004568bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568bf MOVSD */
    s3_instruction(c, 0x004568c0u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004568c0 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004568c3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004568c3 MOV EDI,ESP */
    s3_instruction(c, 0x004568c5u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 004568c5 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004568c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568c8 MOVSD */
    s3_instruction(c, 0x004568c9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568c9 MOVSD */
    s3_instruction(c, 0x004568cau, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 004568ca SHR ECX,0x18 */
    s3_instruction(c, 0x004568cdu, 1u, 0x51ull, 0x0ull);
    {   /* 004568cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568ce MOVSD */
    s3_instruction(c, 0x004568cfu, 1u, 0x51ull, 0x0ull);
    {   /* 004568cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568d0u, 1u, 0x50ull, 0x0ull);
    {   /* 004568d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568d1u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004568d1 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x004568d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004568d4 MOVSD */
    s3_instruction(c, 0x004568d5u, 6u, 0x9092ffull, 0x0ull);
    {   /* 004568d5 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4568dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004568dbu);
    s3_instruction(c, 0x004568dbu, 2u, 0xff33ull, 0x0ull);
    {   /* 004568db XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004568ddu, 2u, 0xc73bull, 0x0ull);
    {   /* 004568dd CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004568dfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004568ef; }  /* 004568df JGE 0x4568ef */
    s3_instruction(c, 0x004568e1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004568e1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568e6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 004568e6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004568e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568eau, 5u, 0x609503e8ull, 0x0ull);
    {   /* 004568ea CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4568efu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004568efu);
L_004568ef: ;
    s3_instruction(c, 0x004568efu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004568ef LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004568f2u, 5u, 0xfffbeda7e8ull, 0x0ull);
    {   /* 004568f2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4568f7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004568f7u);
    s3_instruction(c, 0x004568f7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004568f7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004568fbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 004568fb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004568feu, 1u, 0x50ull, 0x0ull);
    {   /* 004568fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004568ffu, 5u, 0xfffac019e8ull, 0x0ull);
    {   /* 004568ff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456904u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456904u);
    s3_instruction(c, 0x00456904u, 2u, 0xc73bull, 0x0ull);
    {   /* 00456904 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456906u, 1u, 0x59ull, 0x0ull);
    {   /* 00456906 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456907u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045690f; }  /* 00456907 JGE 0x45690f */
    s3_instruction(c, 0x00456909u, 1u, 0x50ull, 0x0ull);
    {   /* 00456909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045690au, 5u, 0x6094d5e8ull, 0x0ull);
    {   /* 0045690a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45690fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045690fu);
L_0045690f: ;
    s3_instruction(c, 0x0045690fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045690f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456913u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00456913 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456916u, 1u, 0x50ull, 0x0ull);
    {   /* 00456916 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456917u, 5u, 0xfffac001e8ull, 0x0ull);
    {   /* 00456917 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45691cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045691cu);
    s3_instruction(c, 0x0045691cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0045691c CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045691eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045691e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045691fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456927; }  /* 0045691f JGE 0x456927 */
    s3_instruction(c, 0x00456921u, 1u, 0x50ull, 0x0ull);
    {   /* 00456921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456922u, 5u, 0x6094bde8ull, 0x0ull);
    {   /* 00456922 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456927u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456927u);
L_00456927: ;
    s3_instruction(c, 0x00456927u, 6u, 0x10c4bb39ull, 0x0ull);
    {   /* 00456927 CMP dword ptr [EBX + 0x10c4],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045692du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456939; }  /* 0045692d JNE 0x456939 */
    s3_instruction(c, 0x0045692fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045692f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456934u, 5u, 0x6094abe8ull, 0x0ull);
    {   /* 00456934 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456939u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456939u);
L_00456939: ;
    s3_instruction(c, 0x00456939u, 6u, 0x10c48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c4u));  /* 00456939 MOV ECX,dword ptr [EBX + 0x10c4] */
    s3_instruction(c, 0x0045693fu, 5u, 0xfffdc37ee8ull, 0x0ull);
    {   /* 0045693f CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456944u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00456944u);
    s3_instruction(c, 0x00456944u, 6u, 0x10c4bb39ull, 0x0ull);
    {   /* 00456944 CMP dword ptr [EBX + 0x10c4],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045694au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0045694a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0045694du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456959; }  /* 0045694d JNE 0x456959 */
    s3_instruction(c, 0x0045694fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045694f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456954u, 5u, 0x60948be8ull, 0x0ull);
    {   /* 00456954 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456959u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456959u);
L_00456959: ;
    s3_instruction(c, 0x00456959u, 6u, 0x10c4b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10c4u));  /* 00456959 MOV ESI,dword ptr [EBX + 0x10c4] */
    s3_instruction(c, 0x0045695fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045695f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00456961u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 00456961 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456966u, 1u, 0x56ull, 0x0ull);
    {   /* 00456966 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456967u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00456967 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x45696du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045696du);
    s3_instruction(c, 0x0045696du, 2u, 0xc73bull, 0x0ull);
    {   /* 0045696d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045696fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045697d; }  /* 0045696f JGE 0x45697d */
    s3_instruction(c, 0x00456971u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00456971 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456976u, 1u, 0x56ull, 0x0ull);
    {   /* 00456976 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456977u, 1u, 0x50ull, 0x0ull);
    {   /* 00456977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456978u, 5u, 0x609475e8ull, 0x0ull);
    {   /* 00456978 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45697du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045697du);
L_0045697d: ;
    s3_instruction(c, 0x0045697du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0045697d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456982u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00456982 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456985u, 5u, 0xfffac5fbe8ull, 0x0ull);
    {   /* 00456985 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45698au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045698au);
    s3_instruction(c, 0x0045698au, 6u, 0x10c4bb39ull, 0x0ull);
    {   /* 0045698a CMP dword ptr [EBX + 0x10c4],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456990u, 2u, 0x36aull, 0x0ull);
    {   /* 00456990 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456992u, 1u, 0x5eull, 0x0ull);
    {   /* 00456992 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00456993u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00456993 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00456996u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004569a2; }  /* 00456996 JNE 0x4569a2 */
    s3_instruction(c, 0x00456998u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456998 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045699du, 5u, 0x609442e8ull, 0x0ull);
    {   /* 0045699d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4569a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004569a2u);
L_004569a2: ;
    s3_instruction(c, 0x004569a2u, 6u, 0x10c48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c4u));  /* 004569a2 MOV ECX,dword ptr [EBX + 0x10c4] */
    s3_instruction(c, 0x004569a8u, 5u, 0xfffe0ac9e8ull, 0x0ull);
    {   /* 004569a8 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x4569adu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x004569adu);
    s3_instruction(c, 0x004569adu, 3u, 0xf04503ull, 0x0ull);
    {   /* 004569ad ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x004569b0u, 1u, 0x56ull, 0x0ull);
    {   /* 004569b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004569b1u, 1u, 0x50ull, 0x0ull);
    {   /* 004569b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004569b2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 004569b2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004569b5u, 5u, 0xfffac5f1e8ull, 0x0ull);
    {   /* 004569b5 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4569bau);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004569bau);
    s3_instruction(c, 0x004569bau, 6u, 0x10c4bb39ull, 0x0ull);
    {   /* 004569ba CMP dword ptr [EBX + 0x10c4],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004569c0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004569c0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004569c4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004569d0; }  /* 004569c4 JNE 0x4569d0 */
    s3_instruction(c, 0x004569c6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004569c6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004569cbu, 5u, 0x609414e8ull, 0x0ull);
    {   /* 004569cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4569d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004569d0u);
L_004569d0: ;
    s3_instruction(c, 0x004569d0u, 6u, 0x10c48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c4u));  /* 004569d0 MOV ECX,dword ptr [EBX + 0x10c4] */
    s3_instruction(c, 0x004569d6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004569d6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004569d9u, 1u, 0x50ull, 0x0ull);
    {   /* 004569d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004569dau, 5u, 0xfffbd9e7e8ull, 0x0ull);
    {   /* 004569da CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4569dfu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x004569dfu);
    s3_instruction(c, 0x004569dfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004569df MOV ESI,EAX */
    s3_instruction(c, 0x004569e1u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004569e1 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004569e3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004569e3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004569e7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004569f3; }  /* 004569e7 JNE 0x4569f3 */
    s3_instruction(c, 0x004569e9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004569e9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004569eeu, 5u, 0x6093f1e8ull, 0x0ull);
    {   /* 004569ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4569f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004569f3u);
L_004569f3: ;
    s3_instruction(c, 0x004569f3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004569f3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004569f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004569f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x004569f8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004569f8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004569fbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004569fb MOV EDI,ESP */
    s3_instruction(c, 0x004569fdu, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 004569fd LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456a00u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a00 MOVSD */
    s3_instruction(c, 0x00456a01u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a01 MOVSD */
    s3_instruction(c, 0x00456a02u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00456a02 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00456a04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a04 MOVSD */
    s3_instruction(c, 0x00456a05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a05 MOVSD */
    s3_instruction(c, 0x00456a06u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00456a06 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00456a09u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00456a09 MOV EDI,ESP */
    s3_instruction(c, 0x00456a0bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00456a0b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456a0eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a0e MOVSD */
    s3_instruction(c, 0x00456a0fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a0f MOVSD */
    s3_instruction(c, 0x00456a10u, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 00456a10 SHR ECX,0x18 */
    s3_instruction(c, 0x00456a13u, 1u, 0x51ull, 0x0ull);
    {   /* 00456a13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a14u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a14 MOVSD */
    s3_instruction(c, 0x00456a15u, 1u, 0x51ull, 0x0ull);
    {   /* 00456a15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a16u, 1u, 0x50ull, 0x0ull);
    {   /* 00456a16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a17u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00456a17 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00456a1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456a1a MOVSD */
    s3_instruction(c, 0x00456a1bu, 6u, 0x9092ffull, 0x0ull);
    {   /* 00456a1b CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x456a21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456a21u);
    s3_instruction(c, 0x00456a21u, 2u, 0xff33ull, 0x0ull);
    {   /* 00456a21 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456a23u, 2u, 0xc73bull, 0x0ull);
    {   /* 00456a23 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456a25u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456a35; }  /* 00456a25 JGE 0x456a35 */
    s3_instruction(c, 0x00456a27u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00456a27 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a2cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00456a2c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00456a2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a30u, 5u, 0x6093bde8ull, 0x0ull);
    {   /* 00456a30 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456a35u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456a35u);
L_00456a35: ;
    s3_instruction(c, 0x00456a35u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00456a35 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00456a38u, 5u, 0xfffbec61e8ull, 0x0ull);
    {   /* 00456a38 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x456a3du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00456a3du);
    s3_instruction(c, 0x00456a3du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00456a3d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456a40u, 1u, 0x50ull, 0x0ull);
    {   /* 00456a40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a41u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00456a41 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00456a45u, 5u, 0xfffabed3e8ull, 0x0ull);
    {   /* 00456a45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456a4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456a4au);
    s3_instruction(c, 0x00456a4au, 2u, 0xc73bull, 0x0ull);
    {   /* 00456a4a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456a4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00456a4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456a4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456a55; }  /* 00456a4d JGE 0x456a55 */
    s3_instruction(c, 0x00456a4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00456a4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a50u, 5u, 0x60938fe8ull, 0x0ull);
    {   /* 00456a50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456a55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456a55u);
L_00456a55: ;
    s3_instruction(c, 0x00456a55u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456a55 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456a59u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00456a59 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00456a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a5du, 5u, 0xfffabebbe8ull, 0x0ull);
    {   /* 00456a5d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456a62u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456a62u);
    s3_instruction(c, 0x00456a62u, 2u, 0xc73bull, 0x0ull);
    {   /* 00456a62 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456a64u, 1u, 0x59ull, 0x0ull);
    {   /* 00456a64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456a65u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456a6d; }  /* 00456a65 JGE 0x456a6d */
    s3_instruction(c, 0x00456a67u, 1u, 0x50ull, 0x0ull);
    {   /* 00456a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a68u, 5u, 0x609377e8ull, 0x0ull);
    {   /* 00456a68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456a6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456a6du);
L_00456a6d: ;
    s3_instruction(c, 0x00456a6du, 6u, 0x10c8bb39ull, 0x0ull);
    {   /* 00456a6d CMP dword ptr [EBX + 0x10c8],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456a73u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456a7f; }  /* 00456a73 JNE 0x456a7f */
    s3_instruction(c, 0x00456a75u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456a75 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a7au, 5u, 0x609365e8ull, 0x0ull);
    {   /* 00456a7a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456a7fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456a7fu);
L_00456a7f: ;
    s3_instruction(c, 0x00456a7fu, 6u, 0x10c88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c8u));  /* 00456a7f MOV ECX,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00456a85u, 5u, 0xfffdc238e8ull, 0x0ull);
    {   /* 00456a85 CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456a8au);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00456a8au);
    s3_instruction(c, 0x00456a8au, 6u, 0x10c8bb39ull, 0x0ull);
    {   /* 00456a8a CMP dword ptr [EBX + 0x10c8],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456a90u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00456a90 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00456a93u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456a9f; }  /* 00456a93 JNE 0x456a9f */
    s3_instruction(c, 0x00456a95u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456a95 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456a9au, 5u, 0x609345e8ull, 0x0ull);
    {   /* 00456a9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456a9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456a9fu);
L_00456a9f: ;
    s3_instruction(c, 0x00456a9fu, 6u, 0x10c8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x10c8u));  /* 00456a9f MOV ESI,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00456aa5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00456aa5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00456aa7u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 00456aa7 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456aacu, 1u, 0x56ull, 0x0ull);
    {   /* 00456aac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456aadu, 6u, 0xe090ffull, 0x0ull);
    {   /* 00456aad CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x456ab3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456ab3u);
    s3_instruction(c, 0x00456ab3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00456ab3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456ab5u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456ac3; }  /* 00456ab5 JGE 0x456ac3 */
    s3_instruction(c, 0x00456ab7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00456ab7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456abcu, 1u, 0x56ull, 0x0ull);
    {   /* 00456abc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456abdu, 1u, 0x50ull, 0x0ull);
    {   /* 00456abd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456abeu, 5u, 0x60932fe8ull, 0x0ull);
    {   /* 00456abe CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456ac3u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456ac3u);
L_00456ac3: ;
    s3_instruction(c, 0x00456ac3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00456ac3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456ac8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00456ac8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456acbu, 5u, 0xfffac4b5e8ull, 0x0ull);
    {   /* 00456acb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x456ad0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00456ad0u);
    s3_instruction(c, 0x00456ad0u, 6u, 0x10c8bb39ull, 0x0ull);
    {   /* 00456ad0 CMP dword ptr [EBX + 0x10c8],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456ad6u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00456ad6 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00456addu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456ae9; }  /* 00456add JNE 0x456ae9 */
    s3_instruction(c, 0x00456adfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456adf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456ae4u, 5u, 0x6092fbe8ull, 0x0ull);
    {   /* 00456ae4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456ae9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456ae9u);
L_00456ae9: ;
    s3_instruction(c, 0x00456ae9u, 6u, 0x10c88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c8u));  /* 00456ae9 MOV ECX,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00456aefu, 5u, 0xfffe0982e8ull, 0x0ull);
    {   /* 00456aef CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x456af4u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00456af4u);
    s3_instruction(c, 0x00456af4u, 3u, 0xf04503ull, 0x0ull);
    {   /* 00456af4 ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00456af7u, 2u, 0x36aull, 0x0ull);
    {   /* 00456af7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456af9u, 1u, 0x50ull, 0x0ull);
    {   /* 00456af9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456afau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00456afa LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456afdu, 5u, 0xfffac4a9e8ull, 0x0ull);
    {   /* 00456afd CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x456b02u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00456b02u);
    s3_instruction(c, 0x00456b02u, 6u, 0x10c8bb39ull, 0x0ull);
    {   /* 00456b02 CMP dword ptr [EBX + 0x10c8],EDI */
        uint32_t ad_ = (c->r[3] + 0x10c8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456b08u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00456b08 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00456b0cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456b18; }  /* 00456b0c JNE 0x456b18 */
    s3_instruction(c, 0x00456b0eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456b0e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b13u, 5u, 0x6092cce8ull, 0x0ull);
    {   /* 00456b13 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456b18u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456b18u);
L_00456b18: ;
    s3_instruction(c, 0x00456b18u, 6u, 0x10c88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x10c8u));  /* 00456b18 MOV ECX,dword ptr [EBX + 0x10c8] */
    s3_instruction(c, 0x00456b1eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00456b1e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00456b21u, 1u, 0x50ull, 0x0ull);
    {   /* 00456b21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b22u, 5u, 0xfffbd89fe8ull, 0x0ull);
    {   /* 00456b22 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x456b27u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00456b27u);
    s3_instruction(c, 0x00456b27u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00456b27 MOV ESI,EAX */
    s3_instruction(c, 0x00456b29u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00456b29 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456b2bu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00456b2b MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00456b2fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456b3b; }  /* 00456b2f JNE 0x456b3b */
    s3_instruction(c, 0x00456b31u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456b31 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b36u, 5u, 0x6092a9e8ull, 0x0ull);
    {   /* 00456b36 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456b3bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456b3bu);
L_00456b3b: ;
    s3_instruction(c, 0x00456b3bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00456b3b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00456b3du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00456b3d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00456b40u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00456b40 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00456b43u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00456b43 MOV EDI,ESP */
    s3_instruction(c, 0x00456b45u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00456b45 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456b48u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b48 MOVSD */
    s3_instruction(c, 0x00456b49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b49 MOVSD */
    s3_instruction(c, 0x00456b4au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00456b4a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00456b4cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b4c MOVSD */
    s3_instruction(c, 0x00456b4du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b4d MOVSD */
    s3_instruction(c, 0x00456b4eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00456b4e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00456b51u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00456b51 MOV EDI,ESP */
    s3_instruction(c, 0x00456b53u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00456b53 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456b56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b56 MOVSD */
    s3_instruction(c, 0x00456b57u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b57 MOVSD */
    s3_instruction(c, 0x00456b58u, 3u, 0x18e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x18u);  /* 00456b58 SHR ECX,0x18 */
    s3_instruction(c, 0x00456b5bu, 1u, 0x51ull, 0x0ull);
    {   /* 00456b5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b5c MOVSD */
    s3_instruction(c, 0x00456b5du, 1u, 0x51ull, 0x0ull);
    {   /* 00456b5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00456b5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b5fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00456b5f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00456b62u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00456b62 MOVSD */
    s3_instruction(c, 0x00456b63u, 6u, 0x9092ffull, 0x0ull);
    {   /* 00456b63 CALL dword ptr [EDX + 0x90] */
        uint32_t t_ = rd32((c->r[2] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x456b69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00456b69u);
    s3_instruction(c, 0x00456b69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456b69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456b6bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456b7b; }  /* 00456b6b JGE 0x456b7b */
    s3_instruction(c, 0x00456b6du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00456b6d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b72u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00456b72 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b75u, 1u, 0x50ull, 0x0ull);
    {   /* 00456b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b76u, 5u, 0x609277e8ull, 0x0ull);
    {   /* 00456b76 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456b7bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00456b7bu);
L_00456b7b: ;
    s3_instruction(c, 0x00456b7bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00456b7b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00456b7eu, 5u, 0xfffbeb1be8ull, 0x0ull);
    {   /* 00456b7e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x456b83u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00456b83u);
    s3_instruction(c, 0x00456b83u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00456b83 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456b86u, 1u, 0x50ull, 0x0ull);
    {   /* 00456b86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b87u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00456b87 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00456b8bu, 5u, 0xfffabd8de8ull, 0x0ull);
    {   /* 00456b8b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456b90u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456b90u);
    s3_instruction(c, 0x00456b90u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456b90 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456b92u, 1u, 0x59ull, 0x0ull);
    {   /* 00456b92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456b93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456b9b; }  /* 00456b93 JGE 0x456b9b */
    s3_instruction(c, 0x00456b95u, 1u, 0x50ull, 0x0ull);
    {   /* 00456b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456b96u, 5u, 0x609249e8ull, 0x0ull);
    {   /* 00456b96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456b9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456b9bu);
L_00456b9b: ;
    s3_instruction(c, 0x00456b9bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456b9b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456b9fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00456b9f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456ba2u, 1u, 0x50ull, 0x0ull);
    {   /* 00456ba2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456ba3u, 5u, 0xfffabd75e8ull, 0x0ull);
    {   /* 00456ba3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456ba8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456ba8u);
    s3_instruction(c, 0x00456ba8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456ba8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456baau, 1u, 0x59ull, 0x0ull);
    {   /* 00456baa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456babu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456bb3; }  /* 00456bab JGE 0x456bb3 */
    s3_instruction(c, 0x00456badu, 1u, 0x50ull, 0x0ull);
    {   /* 00456bad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456baeu, 5u, 0x609231e8ull, 0x0ull);
    {   /* 00456bae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456bb3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456bb3u);
L_00456bb3: ;
    s3_instruction(c, 0x00456bb3u, 7u, 0x10ccbb83ull, 0x0ull);
    {   /* 00456bb3 CMP dword ptr [EBX + 0x10cc],0x0 */
        uint32_t ad_ = (c->r[3] + 0x10ccu);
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
    s3_instruction(c, 0x00456bbau, 6u, 0x10ccbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x10ccu);  /* 00456bba LEA EDI,dword ptr [EBX + 0x10cc] */
    s3_instruction(c, 0x00456bc0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00456bcc; }  /* 00456bc0 JNE 0x456bcc */
    s3_instruction(c, 0x00456bc2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00456bc2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456bc7u, 5u, 0x609218e8ull, 0x0ull);
    {   /* 00456bc7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456bccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456bccu);
L_00456bcc: ;
    s3_instruction(c, 0x00456bccu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00456bcc MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00456bceu, 5u, 0xfffdc0efe8ull, 0x0ull);
    {   /* 00456bce CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456bd3u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00456bd3u);
    s3_instruction(c, 0x00456bd3u, 5u, 0xffffffbeull, 0x0ull);
    c->r[6] = 0xffffffu;  /* 00456bd3 MOV ESI,0xffffff */
    s3_instruction(c, 0x00456bd8u, 1u, 0x56ull, 0x0ull);
    {   /* 00456bd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456bd9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00456bd9 MOV ECX,EDI */
    s3_instruction(c, 0x00456bdbu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00456bdb MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00456bdeu, 5u, 0xfffd1618e8ull, 0x0ull);
    {   /* 00456bde CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456be3u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456be3u);
    s3_instruction(c, 0x00456be3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456be3 MOV ECX,EAX */
    s3_instruction(c, 0x00456be5u, 5u, 0xffffa860e8ull, 0x0ull);
    {   /* 00456be5 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x456beau);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x00456beau);
    s3_instruction(c, 0x00456beau, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00456bea MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00456befu, 1u, 0x57ull, 0x0ull);
    {   /* 00456bef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456bf0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00456bf0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456bf3u, 5u, 0xfffcff8de8ull, 0x0ull);
    {   /* 00456bf3 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x456bf8u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00456bf8u);
    s3_instruction(c, 0x00456bf8u, 2u, 0x36aull, 0x0ull);
    {   /* 00456bf8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456bfau, 6u, 0x10cc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10ccu);  /* 00456bfa LEA ECX,dword ptr [EBX + 0x10cc] */
    s3_instruction(c, 0x00456c00u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00456c00 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00456c07u, 5u, 0xfffd15efe8ull, 0x0ull);
    {   /* 00456c07 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456c0cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456c0cu);
    s3_instruction(c, 0x00456c0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456c0c MOV ECX,EAX */
    s3_instruction(c, 0x00456c0eu, 5u, 0xfffe0863e8ull, 0x0ull);
    {   /* 00456c0e CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x456c13u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00456c13u);
    s3_instruction(c, 0x00456c13u, 3u, 0xf04503ull, 0x0ull);
    {   /* 00456c13 ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00456c16u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00456c16 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456c19u, 1u, 0x50ull, 0x0ull);
    {   /* 00456c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c1au, 5u, 0xfffcdf72e8ull, 0x0ull);
    {   /* 00456c1a CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x456c1fu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00456c1fu);
    s3_instruction(c, 0x00456c1fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00456c1f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00456c22u, 1u, 0x50ull, 0x0ull);
    {   /* 00456c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c23u, 6u, 0x10cc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10ccu);  /* 00456c23 LEA ECX,dword ptr [EBX + 0x10cc] */
    s3_instruction(c, 0x00456c29u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00456c29 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00456c2du, 5u, 0xfffd15c9e8ull, 0x0ull);
    {   /* 00456c2d CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456c32u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456c32u);
    s3_instruction(c, 0x00456c32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456c32 MOV ECX,EAX */
    s3_instruction(c, 0x00456c34u, 5u, 0xfffbd78de8ull, 0x0ull);
    {   /* 00456c34 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x456c39u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00456c39u);
    s3_instruction(c, 0x00456c39u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00456c39 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00456c3cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00456c3c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456c3fu, 1u, 0x51ull, 0x0ull);
    {   /* 00456c3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c40u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00456c40 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456c43u, 1u, 0x51ull, 0x0ull);
    {   /* 00456c43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c44u, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 00456c44 SHR EDX,0x18 */
    s3_instruction(c, 0x00456c47u, 1u, 0x52ull, 0x0ull);
    {   /* 00456c47 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c48u, 1u, 0x52ull, 0x0ull);
    {   /* 00456c48 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456c49 MOV ECX,EAX */
    s3_instruction(c, 0x00456c4bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00456c4b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00456c4fu, 5u, 0xfffdbfa6e8ull, 0x0ull);
    {   /* 00456c4f CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x456c54u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00456c54u);
    s3_instruction(c, 0x00456c54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456c54 MOV ECX,EAX */
    s3_instruction(c, 0x00456c56u, 5u, 0xfffdbfd2e8ull, 0x0ull);
    {   /* 00456c56 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x456c5bu);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00456c5bu);
    s3_instruction(c, 0x00456c5bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00456c5b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00456c5eu, 5u, 0xfffbea3be8ull, 0x0ull);
    {   /* 00456c5e CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x456c63u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00456c63u);
    s3_instruction(c, 0x00456c63u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00456c63 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456c66u, 1u, 0x50ull, 0x0ull);
    {   /* 00456c66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c67u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00456c67 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00456c6bu, 5u, 0xfffabcade8ull, 0x0ull);
    {   /* 00456c6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456c70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456c70u);
    s3_instruction(c, 0x00456c70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456c70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456c72u, 1u, 0x59ull, 0x0ull);
    {   /* 00456c72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456c73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456c7b; }  /* 00456c73 JGE 0x456c7b */
    s3_instruction(c, 0x00456c75u, 1u, 0x50ull, 0x0ull);
    {   /* 00456c75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c76u, 5u, 0x609169e8ull, 0x0ull);
    {   /* 00456c76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456c7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456c7bu);
L_00456c7b: ;
    s3_instruction(c, 0x00456c7bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456c7b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456c7fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00456c7f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456c82u, 1u, 0x50ull, 0x0ull);
    {   /* 00456c82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c83u, 5u, 0xfffabc95e8ull, 0x0ull);
    {   /* 00456c83 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456c88u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456c88u);
    s3_instruction(c, 0x00456c88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456c88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456c8au, 1u, 0x59ull, 0x0ull);
    {   /* 00456c8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456c8bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456c93; }  /* 00456c8b JGE 0x456c93 */
    s3_instruction(c, 0x00456c8du, 1u, 0x50ull, 0x0ull);
    {   /* 00456c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456c8eu, 5u, 0x609151e8ull, 0x0ull);
    {   /* 00456c8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456c93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456c93u);
L_00456c93: ;
    s3_instruction(c, 0x00456c93u, 6u, 0x10d08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10d0u);  /* 00456c93 LEA ECX,dword ptr [EBX + 0x10d0] */
    s3_instruction(c, 0x00456c99u, 5u, 0xfffd155de8ull, 0x0ull);
    {   /* 00456c99 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456c9eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456c9eu);
    s3_instruction(c, 0x00456c9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456c9e MOV ECX,EAX */
    s3_instruction(c, 0x00456ca0u, 5u, 0xfffdc01de8ull, 0x0ull);
    {   /* 00456ca0 CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456ca5u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00456ca5u);
    s3_instruction(c, 0x00456ca5u, 1u, 0x56ull, 0x0ull);
    {   /* 00456ca5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456ca6u, 6u, 0x10d08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10d0u);  /* 00456ca6 LEA ECX,dword ptr [EBX + 0x10d0] */
    s3_instruction(c, 0x00456cacu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00456cac MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00456cafu, 5u, 0xfffd1547e8ull, 0x0ull);
    {   /* 00456caf CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456cb4u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456cb4u);
    s3_instruction(c, 0x00456cb4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456cb4 MOV ECX,EAX */
    s3_instruction(c, 0x00456cb6u, 5u, 0xffffa78fe8ull, 0x0ull);
    {   /* 00456cb6 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x456cbbu);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x00456cbbu);
    s3_instruction(c, 0x00456cbbu, 1u, 0x57ull, 0x0ull);
    {   /* 00456cbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456cbcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00456cbc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456cbfu, 5u, 0xfffcfec1e8ull, 0x0ull);
    {   /* 00456cbf CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x456cc4u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00456cc4u);
    s3_instruction(c, 0x00456cc4u, 2u, 0x36aull, 0x0ull);
    {   /* 00456cc4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456cc6u, 6u, 0x10d08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10d0u);  /* 00456cc6 LEA ECX,dword ptr [EBX + 0x10d0] */
    s3_instruction(c, 0x00456cccu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00456ccc MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00456cd3u, 5u, 0xfffd1523e8ull, 0x0ull);
    {   /* 00456cd3 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456cd8u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456cd8u);
    s3_instruction(c, 0x00456cd8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456cd8 MOV ECX,EAX */
    s3_instruction(c, 0x00456cdau, 5u, 0xfffe0797e8ull, 0x0ull);
    {   /* 00456cda CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x456cdfu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00456cdfu);
    s3_instruction(c, 0x00456cdfu, 3u, 0xf04503ull, 0x0ull);
    {   /* 00456cdf ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00456ce2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00456ce2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 00456ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456ce6u, 5u, 0xfffcdea6e8ull, 0x0ull);
    {   /* 00456ce6 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x456cebu);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00456cebu);
    s3_instruction(c, 0x00456cebu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00456ceb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00456ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 00456cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456cefu, 6u, 0x10d08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10d0u);  /* 00456cef LEA ECX,dword ptr [EBX + 0x10d0] */
    s3_instruction(c, 0x00456cf5u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00456cf5 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00456cf9u, 5u, 0xfffd14fde8ull, 0x0ull);
    {   /* 00456cf9 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456cfeu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456cfeu);
    s3_instruction(c, 0x00456cfeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456cfe MOV ECX,EAX */
    s3_instruction(c, 0x00456d00u, 5u, 0xfffbd6c1e8ull, 0x0ull);
    {   /* 00456d00 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x456d05u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00456d05u);
    s3_instruction(c, 0x00456d05u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00456d05 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00456d08u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00456d08 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456d0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00456d0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d0cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00456d0c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456d0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00456d0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d10u, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 00456d10 SHR EDX,0x18 */
    s3_instruction(c, 0x00456d13u, 1u, 0x52ull, 0x0ull);
    {   /* 00456d13 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d14u, 1u, 0x52ull, 0x0ull);
    {   /* 00456d14 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456d15 MOV ECX,EAX */
    s3_instruction(c, 0x00456d17u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00456d17 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00456d1bu, 5u, 0xfffdbedae8ull, 0x0ull);
    {   /* 00456d1b CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x456d20u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00456d20u);
    s3_instruction(c, 0x00456d20u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456d20 MOV ECX,EAX */
    s3_instruction(c, 0x00456d22u, 5u, 0xfffdbf06e8ull, 0x0ull);
    {   /* 00456d22 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x456d27u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00456d27u);
    s3_instruction(c, 0x00456d27u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00456d27 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00456d2au, 5u, 0xfffbe96fe8ull, 0x0ull);
    {   /* 00456d2a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x456d2fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00456d2fu);
    s3_instruction(c, 0x00456d2fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00456d2f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00456d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00456d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d33u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00456d33 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00456d37u, 5u, 0xfffabbe1e8ull, 0x0ull);
    {   /* 00456d37 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456d3cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456d3cu);
    s3_instruction(c, 0x00456d3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00456d3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456d3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00456d3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456d3fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456d47; }  /* 00456d3f JGE 0x456d47 */
    s3_instruction(c, 0x00456d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00456d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d42u, 5u, 0x60909de8ull, 0x0ull);
    {   /* 00456d42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456d47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456d47u);
L_00456d47: ;
    s3_instruction(c, 0x00456d47u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456d47 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456d4bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00456d4b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00456d4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00456d4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d4fu, 5u, 0xfffabbc9e8ull, 0x0ull);
    {   /* 00456d4f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456d54u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456d54u);
    s3_instruction(c, 0x00456d54u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456d54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456d56u, 1u, 0x59ull, 0x0ull);
    {   /* 00456d56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456d57u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456d5f; }  /* 00456d57 JGE 0x456d5f */
    s3_instruction(c, 0x00456d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00456d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d5au, 5u, 0x609085e8ull, 0x0ull);
    {   /* 00456d5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456d5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456d5fu);
L_00456d5f: ;
    s3_instruction(c, 0x00456d5fu, 6u, 0x10d4c381ull, 0x0ull);
    {   /* 00456d5f ADD EBX,0x10d4 */
        uint32_t a_ = c->r[3], b_ = 0x10d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456d65u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00456d65 MOV ECX,EBX */
    s3_instruction(c, 0x00456d67u, 5u, 0xfffd148fe8ull, 0x0ull);
    {   /* 00456d67 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456d6cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456d6cu);
    s3_instruction(c, 0x00456d6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456d6c MOV ECX,EAX */
    s3_instruction(c, 0x00456d6eu, 5u, 0xfffdbf4fe8ull, 0x0ull);
    {   /* 00456d6e CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x456d73u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00456d73u);
    s3_instruction(c, 0x00456d73u, 1u, 0x56ull, 0x0ull);
    {   /* 00456d73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d74u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00456d74 MOV ECX,EBX */
    s3_instruction(c, 0x00456d76u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00456d76 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00456d79u, 5u, 0xfffd147de8ull, 0x0ull);
    {   /* 00456d79 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456d7eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456d7eu);
    s3_instruction(c, 0x00456d7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456d7e MOV ECX,EAX */
    s3_instruction(c, 0x00456d80u, 5u, 0xffffa6c5e8ull, 0x0ull);
    {   /* 00456d80 CALL 0x45144a */
        c->r[4] -= 4; wr32(c->r[4], 0x456d85u);
        recomp_call(c, 0x45144au);
    }
    s3_verify_return(c, 0x00456d85u);
    s3_instruction(c, 0x00456d85u, 1u, 0x57ull, 0x0ull);
    {   /* 00456d85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d86u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00456d86 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00456d89u, 5u, 0xfffcfdf7e8ull, 0x0ull);
    {   /* 00456d89 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x456d8eu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00456d8eu);
    s3_instruction(c, 0x00456d8eu, 2u, 0x36aull, 0x0ull);
    {   /* 00456d8e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456d90u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00456d90 MOV ECX,EBX */
    s3_instruction(c, 0x00456d92u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 00456d92 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00456d99u, 5u, 0xfffd145de8ull, 0x0ull);
    {   /* 00456d99 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456d9eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456d9eu);
    s3_instruction(c, 0x00456d9eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456d9e MOV ECX,EAX */
    s3_instruction(c, 0x00456da0u, 5u, 0xfffe06d1e8ull, 0x0ull);
    {   /* 00456da0 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x456da5u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00456da5u);
    s3_instruction(c, 0x00456da5u, 3u, 0xf04503ull, 0x0ull);
    {   /* 00456da5 ADD EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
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
    s3_instruction(c, 0x00456da8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00456da8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00456dabu, 1u, 0x50ull, 0x0ull);
    {   /* 00456dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456dacu, 5u, 0xfffcdde0e8ull, 0x0ull);
    {   /* 00456dac CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x456db1u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00456db1u);
    s3_instruction(c, 0x00456db1u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00456db1 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00456db4u, 1u, 0x50ull, 0x0ull);
    {   /* 00456db4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456db5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00456db5 MOV ECX,EBX */
    s3_instruction(c, 0x00456db7u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00456db7 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00456dbbu, 5u, 0xfffd143be8ull, 0x0ull);
    {   /* 00456dbb CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x456dc0u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00456dc0u);
    s3_instruction(c, 0x00456dc0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456dc0 MOV ECX,EAX */
    s3_instruction(c, 0x00456dc2u, 5u, 0xfffbd5ffe8ull, 0x0ull);
    {   /* 00456dc2 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x456dc7u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00456dc7u);
    s3_instruction(c, 0x00456dc7u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00456dc7 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00456dcau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00456dca LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00456dcdu, 1u, 0x51ull, 0x0ull);
    {   /* 00456dcd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456dceu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00456dce LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00456dd1u, 1u, 0x51ull, 0x0ull);
    {   /* 00456dd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456dd2u, 3u, 0x18eac1ull, 0x0ull);
    c->r[2] = shr32_f(c, c->r[2], 0x18u);  /* 00456dd2 SHR EDX,0x18 */
    s3_instruction(c, 0x00456dd5u, 1u, 0x52ull, 0x0ull);
    {   /* 00456dd5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456dd6u, 1u, 0x52ull, 0x0ull);
    {   /* 00456dd6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456dd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456dd7 MOV ECX,EAX */
    s3_instruction(c, 0x00456dd9u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00456dd9 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00456dddu, 5u, 0xfffdbe18e8ull, 0x0ull);
    {   /* 00456ddd CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x456de2u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x00456de2u);
    s3_instruction(c, 0x00456de2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00456de2 MOV ECX,EAX */
    s3_instruction(c, 0x00456de4u, 5u, 0xfffdbe44e8ull, 0x0ull);
    {   /* 00456de4 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x456de9u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00456de9u);
    s3_instruction(c, 0x00456de9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00456de9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00456decu, 5u, 0xfffbe8ade8ull, 0x0ull);
    {   /* 00456dec CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x456df1u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00456df1u);
    s3_instruction(c, 0x00456df1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00456df1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00456df4u, 1u, 0x50ull, 0x0ull);
    {   /* 00456df4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456df5u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00456df5 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00456df9u, 5u, 0xfffabb1fe8ull, 0x0ull);
    {   /* 00456df9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456dfeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456dfeu);
    s3_instruction(c, 0x00456dfeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00456dfe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456e00u, 1u, 0x59ull, 0x0ull);
    {   /* 00456e00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456e01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456e09; }  /* 00456e01 JGE 0x456e09 */
    s3_instruction(c, 0x00456e03u, 1u, 0x50ull, 0x0ull);
    {   /* 00456e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456e04u, 5u, 0x608fdbe8ull, 0x0ull);
    {   /* 00456e04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456e09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456e09u);
L_00456e09: ;
    s3_instruction(c, 0x00456e09u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00456e09 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456e0du, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00456e0d LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00456e10u, 1u, 0x50ull, 0x0ull);
    {   /* 00456e10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456e11u, 5u, 0xfffabb07e8ull, 0x0ull);
    {   /* 00456e11 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x456e16u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00456e16u);
    s3_instruction(c, 0x00456e16u, 2u, 0xc085ull, 0x0ull);
    {   /* 00456e16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00456e18u, 1u, 0x59ull, 0x0ull);
    {   /* 00456e18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00456e19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00456e21; }  /* 00456e19 JGE 0x456e21 */
    s3_instruction(c, 0x00456e1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00456e1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456e1cu, 5u, 0x608fc3e8ull, 0x0ull);
    {   /* 00456e1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x456e21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00456e21u);
L_00456e21: ;
    s3_instruction(c, 0x00456e21u, 2u, 0x16aull, 0x0ull);
    {   /* 00456e21 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00456e23u, 1u, 0x58ull, 0x0ull);
    {   /* 00456e23 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00456e24: ;
    s3_instruction(c, 0x00456e24u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00456e24 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00456e27u, 1u, 0x5full, 0x0ull);
    {   /* 00456e27 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00456e28u, 1u, 0x5eull, 0x0ull);
    {   /* 00456e28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00456e29u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00456e29 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00456e30u, 1u, 0x5bull, 0x0ull);
    {   /* 00456e30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00456e31u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00456e31 LEAVE */
    s3_instruction(c, 0x00456e32u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00456e32 RET 0x4 */
}
void fn_0045a63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a63cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045a63c RET 0x4 */
}
void fn_0045a63f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a63fu, 5u, 0xbf1608b8ull, 0x0ull);
    c->r[0] = 0xbf1608u;  /* 0045a63f MOV EAX,0xbf1608 */
    s3_instruction(c, 0x0045a644u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045a644 RET */
}
void fn_0045a645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a645u, 5u, 0xbf1608b8ull, 0x0ull);
    c->r[0] = 0xbf1608u;  /* 0045a645 MOV EAX,0xbf1608 */
    s3_instruction(c, 0x0045a64au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a64a MOV ECX,EAX */
    s3_instruction(c, 0x0045a64cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0045a64c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a64eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a65c; }  /* 0045a64e JE 0x45a65c */
L_0045a650: ;
    s3_instruction(c, 0x0045a650u, 4u, 0x424443bull, 0x0ull);
    {   /* 0045a650 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a654u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a661; }  /* 0045a654 JE 0x45a661 */
    s3_instruction(c, 0x0045a656u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045a656 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0045a658u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045a658 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a65au, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0045a650; }  /* 0045a65a JNE 0x45a650 */
L_0045a65c: ;
    s3_instruction(c, 0x0045a65cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0045a65c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0045a65e: ;
    s3_instruction(c, 0x0045a65eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045a65e RET 0x4 */
L_0045a661: ;
    s3_instruction(c, 0x0045a661u, 2u, 0x16aull, 0x0ull);
    {   /* 0045a661 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a663u, 1u, 0x58ull, 0x0ull);
    {   /* 0045a663 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0045a664u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0045a65e;  /* 0045a664 JMP 0x45a65e */
}
void fn_0045a666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a666u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a666 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a667u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045a667 MOV ESI,ECX */
    s3_instruction(c, 0x0045a669u, 5u, 0x89e8ull, 0x0ull);
    {   /* 0045a669 CALL 0x45a6f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a66eu);
        CALL_FN(0045a6f7);
    }
    s3_verify_return(c, 0x0045a66eu);
    s3_instruction(c, 0x0045a66eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0045a66e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a673u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a683; }  /* 0045a673 JE 0x45a683 */
    s3_instruction(c, 0x0045a675u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0045a675 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0045a678u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a679u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0045a679 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0045a67eu, 5u, 0xfffa8b6ae8ull, 0x0ull);
    {   /* 0045a67e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x45a683u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0045a683u);
L_0045a683: ;
    s3_instruction(c, 0x0045a683u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0045a683 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0045a686u, 1u, 0x5eull, 0x0ull);
    {   /* 0045a686 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045a687u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045a687 RET 0x4 */
}
void fn_0045a6f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a6f7u, 5u, 0xa7c7a4b8ull, 0x0ull);
    c->r[0] = 0xa7c7a4u;  /* 0045a6f7 MOV EAX,0xa7c7a4 */
    s3_instruction(c, 0x0045a6fcu, 5u, 0x606497e8ull, 0x0ull);
    {   /* 0045a6fc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a701u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0045a701u);
    s3_instruction(c, 0x0045a701u, 1u, 0x51ull, 0x0ull);
    {   /* 0045a701 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a702u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a702 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a703u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0045a703 MOV ESI,ECX */
    s3_instruction(c, 0x0045a705u, 7u, 0xaf15c8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf15c8u));  /* 0045a705 MOV dword ptr [ESI + -0x8],0xaf15c8 */
    s3_instruction(c, 0x0045a70cu, 7u, 0xaf157cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf157cu));  /* 0045a70c MOV dword ptr [ESI + -0x4],0xaf157c */
    s3_instruction(c, 0x0045a713u, 1u, 0x57ull, 0x0ull);
    {   /* 0045a713 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a714u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0045a714 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0045a717u, 6u, 0xaf157806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1578u));  /* 0045a717 MOV dword ptr [ESI],0xaf1578 */
    s3_instruction(c, 0x0045a71du, 6u, 0x26c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x26cu));  /* 0045a71d MOV EAX,dword ptr [ESI + 0x26c] */
    s3_instruction(c, 0x0045a723u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045a723 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a725u, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 0045a725 MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0045a72cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a734; }  /* 0045a72c JE 0x45a734 */
    s3_instruction(c, 0x0045a72eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045a72e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045a730u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a731u, 3u, 0x851ffull, 0x0ull);
    {   /* 0045a731 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45a734u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045a734u);
L_0045a734: ;
    s3_instruction(c, 0x0045a734u, 6u, 0x268868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x268u));  /* 0045a734 MOV EAX,dword ptr [ESI + 0x268] */
    s3_instruction(c, 0x0045a73au, 2u, 0xc085ull, 0x0ull);
    {   /* 0045a73a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a73cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0045a73c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0045a740u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a748; }  /* 0045a740 JE 0x45a748 */
    s3_instruction(c, 0x0045a742u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045a742 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045a744u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a744 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a745u, 3u, 0x851ffull, 0x0ull);
    {   /* 0045a745 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45a748u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045a748u);
L_0045a748: ;
    s3_instruction(c, 0x0045a748u, 6u, 0x264868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x264u));  /* 0045a748 MOV EAX,dword ptr [ESI + 0x264] */
    s3_instruction(c, 0x0045a74eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045a74e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a750u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0045a750 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0045a754u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a75c; }  /* 0045a754 JE 0x45a75c */
    s3_instruction(c, 0x0045a756u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045a756 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045a758u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a759u, 3u, 0x851ffull, 0x0ull);
    {   /* 0045a759 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45a75cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045a75cu);
L_0045a75c: ;
    s3_instruction(c, 0x0045a75cu, 6u, 0x260868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x260u));  /* 0045a75c MOV EAX,dword ptr [ESI + 0x260] */
    s3_instruction(c, 0x0045a762u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045a762 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a764u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0045a764 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0045a768u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a770; }  /* 0045a768 JE 0x45a770 */
    s3_instruction(c, 0x0045a76au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045a76a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045a76cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045a76c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a76du, 3u, 0x851ffull, 0x0ull);
    {   /* 0045a76d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45a770u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045a770u);
L_0045a770: ;
    s3_instruction(c, 0x0045a770u, 6u, 0x25c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x25cu));  /* 0045a770 MOV EAX,dword ptr [ESI + 0x25c] */
    s3_instruction(c, 0x0045a776u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045a776 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a778u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0045a778 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0045a77cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a784; }  /* 0045a77c JE 0x45a784 */
    s3_instruction(c, 0x0045a77eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045a77e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045a780u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a781u, 3u, 0x851ffull, 0x0ull);
    {   /* 0045a781 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45a784u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045a784u);
L_0045a784: ;
    s3_instruction(c, 0x0045a784u, 6u, 0x2588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x258u);  /* 0045a784 LEA ECX,dword ptr [ESI + 0x258] */
    s3_instruction(c, 0x0045a78au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0045a78a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0045a78eu, 5u, 0xfffabb4ce8ull, 0x0ull);
    {   /* 0045a78e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x45a793u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0045a793u);
    s3_instruction(c, 0x0045a793u, 6u, 0x2548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x254u);  /* 0045a793 LEA ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x0045a799u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0045a799 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0045a79du, 5u, 0xfffabb3de8ull, 0x0ull);
    {   /* 0045a79d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x45a7a2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0045a7a2u);
    s3_instruction(c, 0x0045a7a2u, 6u, 0x2508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x250u);  /* 0045a7a2 LEA ECX,dword ptr [ESI + 0x250] */
    s3_instruction(c, 0x0045a7a8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0045a7a8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0045a7acu, 5u, 0xfffabb2ee8ull, 0x0ull);
    {   /* 0045a7ac CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x45a7b1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0045a7b1u);
    s3_instruction(c, 0x0045a7b1u, 6u, 0x24c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24cu);  /* 0045a7b1 LEA ECX,dword ptr [ESI + 0x24c] */
    s3_instruction(c, 0x0045a7b7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0045a7b7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0045a7bbu, 5u, 0xfffabb1fe8ull, 0x0ull);
    {   /* 0045a7bb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x45a7c0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0045a7c0u);
    s3_instruction(c, 0x0045a7c0u, 6u, 0x2488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x248u);  /* 0045a7c0 LEA ECX,dword ptr [ESI + 0x248] */
    s3_instruction(c, 0x0045a7c6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0045a7c6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0045a7cau, 5u, 0xfffabb10e8ull, 0x0ull);
    {   /* 0045a7ca CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x45a7cfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0045a7cfu);
    s3_instruction(c, 0x0045a7cfu, 6u, 0x2448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x244u);  /* 0045a7cf LEA ECX,dword ptr [ESI + 0x244] */
    s3_instruction(c, 0x0045a7d5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0045a7d5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0045a7d9u, 5u, 0xfffa7e80e8ull, 0x0ull);
    {   /* 0045a7d9 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x45a7deu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0045a7deu);
    s3_instruction(c, 0x0045a7deu, 7u, 0x234be83ull, 0x0ull);
    {   /* 0045a7de CMP dword ptr [ESI + 0x234],0x0 */
        uint32_t ad_ = (c->r[6] + 0x234u);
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
    s3_instruction(c, 0x0045a7e5u, 6u, 0x230be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x230u);  /* 0045a7e5 LEA EDI,dword ptr [ESI + 0x230] */
    s3_instruction(c, 0x0045a7ebu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0045a7eb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0045a7efu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045a7fe; }  /* 0045a7ef JE 0x45a7fe */
    s3_instruction(c, 0x0045a7f1u, 2u, 0x6aull, 0x0ull);
    {   /* 0045a7f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a7f3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0045a7f3 MOV ECX,EDI */
    s3_instruction(c, 0x0045a7f5u, 5u, 0xfffce41be8ull, 0x0ull);
    {   /* 0045a7f5 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a7fau);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x0045a7fau);
    s3_instruction(c, 0x0045a7fau, 4u, 0x46783ull, 0x0ull);
    {   /* 0045a7fa AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0045a7fe: ;
    s3_instruction(c, 0x0045a7feu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045a7fe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a802u, 7u, 0xaf04406846c7ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(0xaf0440u));  /* 0045a802 MOV dword ptr [ESI + 0x68],0xaf0440 */
    s3_instruction(c, 0x0045a809u, 7u, 0xbec2042583ull, 0x0ull);
    {   /* 0045a809 AND dword ptr [0xbec204],0x0 */
        uint32_t ad_ = 0xbec204u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a810u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045a810 MOV ECX,ESI */
    s3_instruction(c, 0x0045a812u, 5u, 0x583c21e8ull, 0x0ull);
    {   /* 0045a812 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a817u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x0045a817u);
    s3_instruction(c, 0x0045a817u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0045a817 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045a81au, 1u, 0x5full, 0x0ull);
    {   /* 0045a81a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0045a81bu, 1u, 0x5eull, 0x0ull);
    {   /* 0045a81b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045a81cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0045a81c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0045a823u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0045a823 LEAVE */
    s3_instruction(c, 0x0045a824u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045a824 RET */
}
void fn_0045a825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045a825u, 5u, 0xa7c878b8ull, 0x0ull);
    c->r[0] = 0xa7c878u;  /* 0045a825 MOV EAX,0xa7c878 */
    s3_instruction(c, 0x0045a82au, 5u, 0x606369e8ull, 0x0ull);
    {   /* 0045a82a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a82fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0045a82fu);
    s3_instruction(c, 0x0045a82fu, 3u, 0x44ec83ull, 0x0ull);
    {   /* 0045a82f SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x0045a832u, 1u, 0x53ull, 0x0ull);
    {   /* 0045a832 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a833u, 1u, 0x56ull, 0x0ull);
    {   /* 0045a833 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a834u, 1u, 0x57ull, 0x0ull);
    {   /* 0045a834 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a835u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0045a835 MOV EBX,ECX */
    s3_instruction(c, 0x0045a837u, 3u, 0x6c73ffull, 0x0ull);
    {   /* 0045a837 PUSH dword ptr [EBX + 0x6c] */
        uint32_t v_ = rd32((c->r[3] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a83au, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0045a83a MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0045a840u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0045a840 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045a843u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a844u, 5u, 0x17fff3e8ull, 0x0ull);
    {   /* 0045a844 CALL 0x5da83c */
        c->r[4] -= 4; wr32(c->r[4], 0x45a849u);
        recomp_call(c, 0x5da83cu);
    }
    s3_verify_return(c, 0x0045a849u);
    s3_instruction(c, 0x0045a849u, 1u, 0x51ull, 0x0ull);
    {   /* 0045a849 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a84au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045a84a MOV ECX,ESP */
    s3_instruction(c, 0x0045a84cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0045a84c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0045a84fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0045a84f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a851u, 5u, 0xaf160c68ull, 0x0ull);
    {   /* 0045a851 PUSH 0xaf160c */
        uint32_t v_ = 0xaf160cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a856u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0045a856 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0045a859u, 5u, 0xfffa8b24e8ull, 0x0ull);
    {   /* 0045a859 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a85eu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0045a85eu);
    s3_instruction(c, 0x0045a85eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045a85e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a862u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045a862 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045a865u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a865 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a866u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0045a866 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045a869u, 5u, 0xfffa7dcde8ull, 0x0ull);
    {   /* 0045a869 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x45a86eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0045a86eu);
    s3_instruction(c, 0x0045a86eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a86e MOV ECX,EAX */
    s3_instruction(c, 0x0045a870u, 5u, 0xfffa90c0e8ull, 0x0ull);
    {   /* 0045a870 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a875u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0045a875u);
    s3_instruction(c, 0x0045a875u, 4u, 0x8388366ull, 0x0ull);
    {   /* 0045a875 CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a879u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0045a879 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0045a87du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045a884; }  /* 0045a87d JNE 0x45a884 */
    s3_instruction(c, 0x0045a87fu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0045a87f MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0045a882u, 2u, 0x5ebull, 0x0ull);
    goto L_0045a889;  /* 0045a882 JMP 0x45a889 */
L_0045a884: ;
    s3_instruction(c, 0x0045a884u, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 0045a884 MOV EAX,0xaf0e08 */
L_0045a889: ;
    s3_instruction(c, 0x0045a889u, 2u, 0xff6aull, 0x0ull);
    {   /* 0045a889 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a88bu, 6u, 0x24c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x24cu);  /* 0045a88b LEA ECX,dword ptr [EBX + 0x24c] */
    s3_instruction(c, 0x0045a891u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a892u, 5u, 0xfffc17d5e8ull, 0x0ull);
    {   /* 0045a892 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x45a897u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0045a897u);
    s3_instruction(c, 0x0045a897u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045a897 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a89bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045a89b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045a89eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045a89e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a89fu, 5u, 0xfffa8079e8ull, 0x0ull);
    {   /* 0045a89f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45a8a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045a8a4u);
    s3_instruction(c, 0x0045a8a4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0045a8a4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a8a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0045a8a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045a8a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045a8af; }  /* 0045a8a7 JGE 0x45a8af */
    s3_instruction(c, 0x0045a8a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a8a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8aau, 5u, 0x605535e8ull, 0x0ull);
    {   /* 0045a8aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a8afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045a8afu);
L_0045a8af: ;
    s3_instruction(c, 0x0045a8afu, 1u, 0x57ull, 0x0ull);
    {   /* 0045a8af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8b0u, 1u, 0x51ull, 0x0ull);
    {   /* 0045a8b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8b1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045a8b1 MOV ECX,ESP */
    s3_instruction(c, 0x0045a8b3u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0045a8b3 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0045a8b6u, 5u, 0xaf15fc68ull, 0x0ull);
    {   /* 0045a8b6 PUSH 0xaf15fc */
        uint32_t v_ = 0xaf15fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8bbu, 5u, 0xfffa8ac2e8ull, 0x0ull);
    {   /* 0045a8bb CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a8c0u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0045a8c0u);
    s3_instruction(c, 0x0045a8c0u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045a8c0 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a8c4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045a8c4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045a8c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a8c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0045a8c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045a8cbu, 5u, 0xfffa7d6be8ull, 0x0ull);
    {   /* 0045a8cb CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x45a8d0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0045a8d0u);
    s3_instruction(c, 0x0045a8d0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a8d0 MOV ECX,EAX */
    s3_instruction(c, 0x0045a8d2u, 5u, 0xfffa905ee8ull, 0x0ull);
    {   /* 0045a8d2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a8d7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0045a8d7u);
    s3_instruction(c, 0x0045a8d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a8d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8d8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0045a8d8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0045a8dcu, 5u, 0xfffba45fe8ull, 0x0ull);
    {   /* 0045a8dc CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a8e1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0045a8e1u);
    s3_instruction(c, 0x0045a8e1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045a8e1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a8e5u, 6u, 0x2488389ull, 0x0ull);
    wr32((c->r[3] + 0x248u), (uint32_t)(c->r[0]));  /* 0045a8e5 MOV dword ptr [EBX + 0x248],EAX */
    s3_instruction(c, 0x0045a8ebu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045a8eb LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045a8eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0045a8ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8efu, 5u, 0xfffa8029e8ull, 0x0ull);
    {   /* 0045a8ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45a8f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045a8f4u);
    s3_instruction(c, 0x0045a8f4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0045a8f4 ADD ESP,0xc */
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
    s3_instruction(c, 0x0045a8f7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0045a8f7 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a8f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045a901; }  /* 0045a8f9 JGE 0x45a901 */
    s3_instruction(c, 0x0045a8fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0045a8fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a8fcu, 5u, 0x6054e3e8ull, 0x0ull);
    {   /* 0045a8fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a901u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045a901u);
L_0045a901: ;
    s3_instruction(c, 0x0045a901u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0045a901 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045a904u, 1u, 0x57ull, 0x0ull);
    {   /* 0045a904 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a905u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a906u, 5u, 0x52fdfce8ull, 0x0ull);
    {   /* 0045a906 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a90bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0045a90bu);
    s3_instruction(c, 0x0045a90bu, 1u, 0x59ull, 0x0ull);
    {   /* 0045a90b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045a90cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045a90c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045a90du, 2u, 0x30ffull, 0x0ull);
    {   /* 0045a90d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a90fu, 6u, 0x2688b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x268u);  /* 0045a90f LEA ECX,dword ptr [EBX + 0x268] */
    s3_instruction(c, 0x0045a915u, 5u, 0xfffcdfbde8ull, 0x0ull);
    {   /* 0045a915 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a91au);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0045a91au);
    s3_instruction(c, 0x0045a91au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0045a91a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045a91du, 5u, 0x11cce8ull, 0x0ull);
    {   /* 0045a91d CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x45a922u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0045a922u);
    s3_instruction(c, 0x0045a922u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0045a922 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045a925u, 2u, 0x256aull, 0x0ull);
    {   /* 0045a925 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a927u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a927 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a928u, 5u, 0x52fddae8ull, 0x0ull);
    {   /* 0045a928 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a92du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0045a92du);
    s3_instruction(c, 0x0045a92du, 1u, 0x59ull, 0x0ull);
    {   /* 0045a92d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045a92eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045a92e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045a92fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0045a92f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a931u, 6u, 0x2648b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x264u);  /* 0045a931 LEA ECX,dword ptr [EBX + 0x264] */
    s3_instruction(c, 0x0045a937u, 5u, 0xfffcdf9be8ull, 0x0ull);
    {   /* 0045a937 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a93cu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0045a93cu);
    s3_instruction(c, 0x0045a93cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0045a93c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045a93fu, 5u, 0x11aae8ull, 0x0ull);
    {   /* 0045a93f CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x45a944u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x0045a944u);
    s3_instruction(c, 0x0045a944u, 6u, 0x238b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x238u);  /* 0045a944 LEA ESI,dword ptr [EBX + 0x238] */
    s3_instruction(c, 0x0045a94au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045a94a MOV ECX,ESI */
    s3_instruction(c, 0x0045a94cu, 5u, 0xfffce016e8ull, 0x0ull);
    {   /* 0045a94c CALL 0x428967 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a951u);
        recomp_call(c, 0x428967u);
    }
    s3_verify_return(c, 0x0045a951u);
    s3_instruction(c, 0x0045a951u, 6u, 0x248b3ffull, 0x0ull);
    {   /* 0045a951 PUSH dword ptr [EBX + 0x248] */
        uint32_t v_ = rd32((c->r[3] + 0x248u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a957u, 2u, 0x646aull, 0x0ull);
    {   /* 0045a957 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a959u, 2u, 0x556aull, 0x0ull);
    {   /* 0045a959 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a95bu, 2u, 0x526aull, 0x0ull);
    {   /* 0045a95b PUSH 0x52 */
        uint32_t v_ = 0x52u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a95du, 2u, 0x16aull, 0x0ull);
    {   /* 0045a95d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a95fu, 1u, 0x51ull, 0x0ull);
    {   /* 0045a95f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a960u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0045a960 MOV EAX,ESP */
    s3_instruction(c, 0x0045a962u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0045a962 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0045a965u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a965 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a966u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045a966 MOV ECX,EBX */
    s3_instruction(c, 0x0045a968u, 5u, 0xfffcbc97e8ull, 0x0ull);
    {   /* 0045a968 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a96du);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0045a96du);
    s3_instruction(c, 0x0045a96du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0045a96d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045a970u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a971u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045a971 MOV ECX,EBX */
    s3_instruction(c, 0x0045a973u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0045a973 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0045a977u, 5u, 0xfffcbc88e8ull, 0x0ull);
    {   /* 0045a977 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a97cu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0045a97cu);
    s3_instruction(c, 0x0045a97cu, 1u, 0x51ull, 0x0ull);
    {   /* 0045a97c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a97du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045a97d MOV ECX,ESP */
    s3_instruction(c, 0x0045a97fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0045a97f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0045a982u, 1u, 0x51ull, 0x0ull);
    {   /* 0045a982 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a983u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a983 MOV ECX,EAX */
    s3_instruction(c, 0x0045a985u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0045a985 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0045a989u, 5u, 0xfffcd86de8ull, 0x0ull);
    {   /* 0045a989 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x45a98eu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0045a98eu);
    s3_instruction(c, 0x0045a98eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a98e MOV ECX,EAX */
    s3_instruction(c, 0x0045a990u, 5u, 0xfffe62bfe8ull, 0x0ull);
    {   /* 0045a990 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a995u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0045a995u);
    s3_instruction(c, 0x0045a995u, 2u, 0x16aull, 0x0ull);
    {   /* 0045a995 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a997u, 2u, 0x26aull, 0x0ull);
    {   /* 0045a997 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a999u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0045a999 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0045a99du, 5u, 0xfffcbc84e8ull, 0x0ull);
    {   /* 0045a99d CALL 0x426626 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a9a2u);
        recomp_call(c, 0x426626u);
    }
    s3_verify_return(c, 0x0045a9a2u);
    s3_instruction(c, 0x0045a9a2u, 1u, 0x59ull, 0x0ull);
    {   /* 0045a9a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045a9a3u, 1u, 0x59ull, 0x0ull);
    {   /* 0045a9a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045a9a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a9a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9a5u, 3u, 0x70438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x70u);  /* 0045a9a5 LEA EAX,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x0045a9a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a9a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045a9a9 MOV ECX,ESI */
    s3_instruction(c, 0x0045a9abu, 5u, 0xfffcdc42e8ull, 0x0ull);
    {   /* 0045a9ab CALL 0x4285f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a9b0u);
        recomp_call(c, 0x4285f2u);
    }
    s3_verify_return(c, 0x0045a9b0u);
    s3_instruction(c, 0x0045a9b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a9b0 MOV ECX,EAX */
    s3_instruction(c, 0x0045a9b2u, 5u, 0xffff6ae8e8ull, 0x0ull);
    {   /* 0045a9b2 CALL 0x45149f */
        c->r[4] -= 4; wr32(c->r[4], 0x45a9b7u);
        recomp_call(c, 0x45149fu);
    }
    s3_verify_return(c, 0x0045a9b7u);
    s3_instruction(c, 0x0045a9b7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045a9b7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045a9bbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0045a9bb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045a9beu, 5u, 0xfffbad02e8ull, 0x0ull);
    {   /* 0045a9be CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a9c3u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0045a9c3u);
    s3_instruction(c, 0x0045a9c3u, 1u, 0x57ull, 0x0ull);
    {   /* 0045a9c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9c4u, 5u, 0xff68ull, 0x0ull);
    {   /* 0045a9c4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9c9u, 2u, 0xff6aull, 0x0ull);
    {   /* 0045a9c9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9cbu, 1u, 0x51ull, 0x0ull);
    {   /* 0045a9cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9ccu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0045a9cc MOV EAX,ESP */
    s3_instruction(c, 0x0045a9ceu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0045a9ce MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0045a9d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a9d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9d2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045a9d2 MOV ECX,EBX */
    s3_instruction(c, 0x0045a9d4u, 5u, 0xfffcbc2be8ull, 0x0ull);
    {   /* 0045a9d4 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a9d9u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0045a9d9u);
    s3_instruction(c, 0x0045a9d9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0045a9d9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0045a9ddu, 1u, 0x57ull, 0x0ull);
    {   /* 0045a9dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9deu, 1u, 0x57ull, 0x0ull);
    {   /* 0045a9de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9dfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0045a9df LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0045a9e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0045a9e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9e3u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045a9e3 MOV ECX,EBX */
    s3_instruction(c, 0x0045a9e5u, 5u, 0xfffcbc1ae8ull, 0x0ull);
    {   /* 0045a9e5 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x45a9eau);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0045a9eau);
    s3_instruction(c, 0x0045a9eau, 1u, 0x51ull, 0x0ull);
    {   /* 0045a9ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045a9eb MOV ECX,ESP */
    s3_instruction(c, 0x0045a9edu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0045a9ed MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0045a9f0u, 1u, 0x51ull, 0x0ull);
    {   /* 0045a9f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045a9f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a9f1 MOV ECX,EAX */
    s3_instruction(c, 0x0045a9f3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0045a9f3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0045a9f7u, 5u, 0xfffcd7ffe8ull, 0x0ull);
    {   /* 0045a9f7 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x45a9fcu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0045a9fcu);
    s3_instruction(c, 0x0045a9fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045a9fc MOV ECX,EAX */
    s3_instruction(c, 0x0045a9feu, 5u, 0xfffe6251e8ull, 0x0ull);
    {   /* 0045a9fe CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aa03u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0045aa03u);
    s3_instruction(c, 0x0045aa03u, 1u, 0x57ull, 0x0ull);
    {   /* 0045aa03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa04u, 6u, 0x24c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x24cu);  /* 0045aa04 LEA ECX,dword ptr [EBX + 0x24c] */
    s3_instruction(c, 0x0045aa0au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0045aa0a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0045aa0eu, 5u, 0xfffb9c79e8ull, 0x0ull);
    {   /* 0045aa0e CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x45aa13u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0045aa13u);
    s3_instruction(c, 0x0045aa13u, 1u, 0x50ull, 0x0ull);
    {   /* 0045aa13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa14u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0045aa14 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045aa17u, 1u, 0x50ull, 0x0ull);
    {   /* 0045aa17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa18u, 5u, 0xfffe3e52e8ull, 0x0ull);
    {   /* 0045aa18 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x45aa1du);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0045aa1du);
    s3_instruction(c, 0x0045aa1du, 3u, 0x28c483ull, 0x0ull);
    {   /* 0045aa1d ADD ESP,0x28 */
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
    s3_instruction(c, 0x0045aa20u, 2u, 0x30ffull, 0x0ull);
    {   /* 0045aa20 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa22u, 6u, 0x26cb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x26cu);  /* 0045aa22 LEA ESI,dword ptr [EBX + 0x26c] */
    s3_instruction(c, 0x0045aa28u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045aa28 MOV ECX,ESI */
    s3_instruction(c, 0x0045aa2au, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0045aa2a MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0045aa2du, 5u, 0xfffcdce0e8ull, 0x0ull);
    {   /* 0045aa2d CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aa32u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0045aa32u);
    s3_instruction(c, 0x0045aa32u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0045aa32 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0045aa35u, 2u, 0xc73bull, 0x0ull);
    {   /* 0045aa35 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aa37u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045aa3f; }  /* 0045aa37 JE 0x45aa3f */
    s3_instruction(c, 0x0045aa39u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045aa39 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045aa3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045aa3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa3cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0045aa3c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45aa3fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045aa3fu);
L_0045aa3f: ;
    s3_instruction(c, 0x0045aa3fu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0045aa3f MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0045aa42u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045aa42 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aa46u, 2u, 0xc73bull, 0x0ull);
    {   /* 0045aa46 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aa48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045aa50; }  /* 0045aa48 JE 0x45aa50 */
    s3_instruction(c, 0x0045aa4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045aa4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045aa4cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045aa4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa4du, 3u, 0x851ffull, 0x0ull);
    {   /* 0045aa4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45aa50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045aa50u);
L_0045aa50: ;
    s3_instruction(c, 0x0045aa50u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0045aa50 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa55u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0045aa55 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045aa58u, 5u, 0xfffa8528e8ull, 0x0ull);
    {   /* 0045aa58 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aa5du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045aa5du);
    s3_instruction(c, 0x0045aa5du, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0045aa5d PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa62u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0045aa62 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045aa65u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0045aa65 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0045aa69u, 5u, 0xfffa8517e8ull, 0x0ull);
    {   /* 0045aa69 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aa6eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045aa6eu);
    s3_instruction(c, 0x0045aa6eu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0045aa6e CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aa70u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0045aa70 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0045aa74u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045aa80; }  /* 0045aa74 JNE 0x45aa80 */
    s3_instruction(c, 0x0045aa76u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045aa76 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa7bu, 5u, 0x605364e8ull, 0x0ull);
    {   /* 0045aa7b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aa80u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045aa80u);
L_0045aa80: ;
    s3_instruction(c, 0x0045aa80u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0045aa80 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0045aa82u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045aa82 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045aa85u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045aa85 MOV EDI,ESP */
    s3_instruction(c, 0x0045aa87u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0045aa87 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045aa8au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aa8a MOVSD */
    s3_instruction(c, 0x0045aa8bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aa8b MOVSD */
    s3_instruction(c, 0x0045aa8cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045aa8c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045aa8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aa8e MOVSD */
    s3_instruction(c, 0x0045aa8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aa8f MOVSD */
    s3_instruction(c, 0x0045aa90u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045aa90 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045aa93u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045aa93 MOV EDI,ESP */
    s3_instruction(c, 0x0045aa95u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0045aa95 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045aa98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aa98 MOVSD */
    s3_instruction(c, 0x0045aa99u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aa99 MOVSD */
    s3_instruction(c, 0x0045aa9au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aa9a MOVSD */
    s3_instruction(c, 0x0045aa9bu, 2u, 0x206aull, 0x0ull);
    {   /* 0045aa9b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa9du, 1u, 0x50ull, 0x0ull);
    {   /* 0045aa9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aa9eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0045aa9e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0045aaa1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045aaa1 MOVSD */
    s3_instruction(c, 0x0045aaa2u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0045aaa2 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x45aaa8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045aaa8u);
    s3_instruction(c, 0x0045aaa8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045aaa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aaaau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045aaba; }  /* 0045aaaa JGE 0x45aaba */
    s3_instruction(c, 0x0045aaacu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0045aaac PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aab1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0045aab1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aab4u, 1u, 0x50ull, 0x0ull);
    {   /* 0045aab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aab5u, 5u, 0x605338e8ull, 0x0ull);
    {   /* 0045aab5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aabau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045aabau);
L_0045aaba: ;
    s3_instruction(c, 0x0045aabau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045aaba LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045aabdu, 1u, 0x50ull, 0x0ull);
    {   /* 0045aabd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aabeu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0045aabe MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0045aac2u, 5u, 0xfffa7e56e8ull, 0x0ull);
    {   /* 0045aac2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45aac7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045aac7u);
    s3_instruction(c, 0x0045aac7u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045aac7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aac9u, 1u, 0x59ull, 0x0ull);
    {   /* 0045aac9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045aacau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045aad2; }  /* 0045aaca JGE 0x45aad2 */
    s3_instruction(c, 0x0045aaccu, 1u, 0x50ull, 0x0ull);
    {   /* 0045aacc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aacdu, 5u, 0x605312e8ull, 0x0ull);
    {   /* 0045aacd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aad2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045aad2u);
L_0045aad2: ;
    s3_instruction(c, 0x0045aad2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045aad2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aad6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045aad6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045aad9u, 1u, 0x50ull, 0x0ull);
    {   /* 0045aad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aadau, 5u, 0xfffa7e3ee8ull, 0x0ull);
    {   /* 0045aada CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45aadfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045aadfu);
    s3_instruction(c, 0x0045aadfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045aadf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aae1u, 1u, 0x59ull, 0x0ull);
    {   /* 0045aae1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045aae2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045aaea; }  /* 0045aae2 JGE 0x45aaea */
    s3_instruction(c, 0x0045aae4u, 1u, 0x50ull, 0x0ull);
    {   /* 0045aae4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aae5u, 5u, 0x6052fae8ull, 0x0ull);
    {   /* 0045aae5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aaeau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045aaeau);
L_0045aaea: ;
    s3_instruction(c, 0x0045aaeau, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0045aaea MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0045aaefu, 1u, 0x56ull, 0x0ull);
    {   /* 0045aaef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aaf0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0045aaf0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045aaf3u, 5u, 0xfffa848de8ull, 0x0ull);
    {   /* 0045aaf3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aaf8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045aaf8u);
    s3_instruction(c, 0x0045aaf8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045aaf8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045aafbu, 1u, 0x50ull, 0x0ull);
    {   /* 0045aafb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aafcu, 6u, 0x2508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x250u);  /* 0045aafc LEA ECX,dword ptr [EBX + 0x250] */
    s3_instruction(c, 0x0045ab02u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0045ab02 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0045ab06u, 5u, 0xfffcd71be8ull, 0x0ull);
    {   /* 0045ab06 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab0bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0045ab0bu);
    s3_instruction(c, 0x0045ab0bu, 1u, 0x51ull, 0x0ull);
    {   /* 0045ab0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab0cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045ab0c MOV ECX,ESP */
    s3_instruction(c, 0x0045ab0eu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0045ab0e MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0045ab11u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab12u, 5u, 0xfffcafc6e8ull, 0x0ull);
    {   /* 0045ab12 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab17u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0045ab17u);
    s3_instruction(c, 0x0045ab17u, 6u, 0x2688b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x268u);  /* 0045ab17 LEA ECX,dword ptr [EBX + 0x268] */
    s3_instruction(c, 0x0045ab1du, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0045ab1d MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0045ab21u, 5u, 0xfffcd982e8ull, 0x0ull);
    {   /* 0045ab21 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab26u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0045ab26u);
    s3_instruction(c, 0x0045ab26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045ab26 MOV ECX,EAX */
    s3_instruction(c, 0x0045ab28u, 5u, 0xfffccd01e8ull, 0x0ull);
    {   /* 0045ab28 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab2du);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0045ab2du);
    s3_instruction(c, 0x0045ab2du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045ab2d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ab31u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0045ab31 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0045ab34u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ab34 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ab37u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab38u, 5u, 0xfffa7de0e8ull, 0x0ull);
    {   /* 0045ab38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045ab3du);
    s3_instruction(c, 0x0045ab3du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ab3d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ab3fu, 1u, 0x59ull, 0x0ull);
    {   /* 0045ab3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ab40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ab48; }  /* 0045ab40 JGE 0x45ab48 */
    s3_instruction(c, 0x0045ab42u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab43u, 5u, 0x60529ce8ull, 0x0ull);
    {   /* 0045ab43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ab48u);
L_0045ab48: ;
    s3_instruction(c, 0x0045ab48u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0045ab48 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0045ab4eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ab4e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ab51u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab52u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0045ab52 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x45ab54u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ab54u);
    s3_instruction(c, 0x0045ab54u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ab54 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ab57u, 1u, 0x56ull, 0x0ull);
    {   /* 0045ab57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab58u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab59u, 5u, 0xfffa802ee8ull, 0x0ull);
    {   /* 0045ab59 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab5eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045ab5eu);
    s3_instruction(c, 0x0045ab5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ab5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ab60u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ab60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ab61u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ab61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ab62u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ab6a; }  /* 0045ab62 JGE 0x45ab6a */
    s3_instruction(c, 0x0045ab64u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab65u, 5u, 0x60527ae8ull, 0x0ull);
    {   /* 0045ab65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ab6au);
L_0045ab6a: ;
    s3_instruction(c, 0x0045ab6au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045ab6a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ab6du, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab6eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0045ab6e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0045ab72u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0045ab72 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x45ab74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ab74u);
    s3_instruction(c, 0x0045ab74u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045ab74 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ab77u, 1u, 0x56ull, 0x0ull);
    {   /* 0045ab77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab78u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab79u, 5u, 0xfffa800ee8ull, 0x0ull);
    {   /* 0045ab79 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab7eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045ab7eu);
    s3_instruction(c, 0x0045ab7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ab7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ab80u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ab80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ab81u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ab81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ab82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ab8a; }  /* 0045ab82 JGE 0x45ab8a */
    s3_instruction(c, 0x0045ab84u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab85u, 5u, 0x60525ae8ull, 0x0ull);
    {   /* 0045ab85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ab8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ab8au);
L_0045ab8a: ;
    s3_instruction(c, 0x0045ab8au, 2u, 0x6aull, 0x0ull);
    {   /* 0045ab8a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab8cu, 2u, 0x6aull, 0x0ull);
    {   /* 0045ab8c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab8eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ab8e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ab91u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab92u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045ab92 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ab95u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ab95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab96u, 2u, 0xc033ull, 0x0ull);
    {   /* 0045ab96 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ab98u, 4u, 0x46e87d83ull, 0x0ull);
    {   /* 0045ab98 CMP dword ptr [EBP + -0x18],0x46 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x46u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ab9cu, 1u, 0x51ull, 0x0ull);
    {   /* 0045ab9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ab9du, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0045ab9d SETGE AL */
    s3_instruction(c, 0x0045aba0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045aba0 MOV ECX,ESP */
    s3_instruction(c, 0x0045aba2u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0045aba2 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0045aba5u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0045aba5 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0045aba9u, 5u, 0xf8705ull, 0x0ull);
    {   /* 0045aba9 ADD EAX,0xf87 */
        uint32_t a_ = c->r[0], b_ = 0xf87u;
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
    s3_instruction(c, 0x0045abaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0045abae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045abafu, 1u, 0x51ull, 0x0ull);
    {   /* 0045abaf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045abb0u, 5u, 0x343c50e8ull, 0x0ull);
    {   /* 0045abb0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x45abb5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0045abb5u);
    s3_instruction(c, 0x0045abb5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045abb5 MOV ECX,EAX */
    s3_instruction(c, 0x0045abb7u, 5u, 0xfffab6d6e8ull, 0x0ull);
    {   /* 0045abb7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x45abbcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0045abbcu);
    s3_instruction(c, 0x0045abbcu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0045abbc LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0045abbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0045abbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045abc0u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0045abc0 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0045abc4u, 5u, 0xfffab8a9e8ull, 0x0ull);
    {   /* 0045abc4 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x45abc9u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0045abc9u);
    s3_instruction(c, 0x0045abc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045abc9 MOV ECX,EAX */
    s3_instruction(c, 0x0045abcbu, 5u, 0xfffa7ab0e8ull, 0x0ull);
    {   /* 0045abcb CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x45abd0u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0045abd0u);
    s3_instruction(c, 0x0045abd0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045abd0 MOV ECX,EAX */
    s3_instruction(c, 0x0045abd2u, 5u, 0xfffa8ebce8ull, 0x0ull);
    {   /* 0045abd2 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x45abd7u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0045abd7u);
    s3_instruction(c, 0x0045abd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045abd7 MOV ECX,EAX */
    s3_instruction(c, 0x0045abd9u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0045abd9 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0045abddu, 5u, 0xfffa86d0e8ull, 0x0ull);
    {   /* 0045abdd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45abe2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0045abe2u);
    s3_instruction(c, 0x0045abe2u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0045abe2 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0045abe5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0045abe5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0045abe8u, 6u, 0x274bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x274u);  /* 0045abe8 LEA EDI,dword ptr [EBX + 0x274] */
    s3_instruction(c, 0x0045abeeu, 1u, 0x50ull, 0x0ull);
    {   /* 0045abee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045abefu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0045abef MOV ECX,EDI */
    s3_instruction(c, 0x0045abf1u, 5u, 0xfffc3931e8ull, 0x0ull);
    {   /* 0045abf1 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x45abf6u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0045abf6u);
    s3_instruction(c, 0x0045abf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045abf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045abf8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ac07; }  /* 0045abf8 JGE 0x45ac07 */
    s3_instruction(c, 0x0045abfau, 5u, 0x800040023dull, 0x0ull);
    {   /* 0045abfa CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045abffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045ac07; }  /* 0045abff JE 0x45ac07 */
    s3_instruction(c, 0x0045ac01u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac02u, 5u, 0x6051dde8ull, 0x0ull);
    {   /* 0045ac02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ac07u);
L_0045ac07: ;
    s3_instruction(c, 0x0045ac07u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0045ac07 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0045ac0au, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac0bu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0045ac0b MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0045ac0fu, 5u, 0xfffa7d09e8ull, 0x0ull);
    {   /* 0045ac0f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac14u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045ac14u);
    s3_instruction(c, 0x0045ac14u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ac14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ac16u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ac16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ac17u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ac1f; }  /* 0045ac17 JGE 0x45ac1f */
    s3_instruction(c, 0x0045ac19u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac1au, 5u, 0x6051c5e8ull, 0x0ull);
    {   /* 0045ac1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ac1fu);
L_0045ac1f: ;
    s3_instruction(c, 0x0045ac1fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045ac1f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ac22u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac23u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0045ac23 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0045ac27u, 5u, 0xfffa7cf1e8ull, 0x0ull);
    {   /* 0045ac27 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac2cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045ac2cu);
    s3_instruction(c, 0x0045ac2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ac2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ac2eu, 1u, 0x59ull, 0x0ull);
    {   /* 0045ac2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ac2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ac37; }  /* 0045ac2f JGE 0x45ac37 */
    s3_instruction(c, 0x0045ac31u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac32u, 5u, 0x6051ade8ull, 0x0ull);
    {   /* 0045ac32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ac37u);
L_0045ac37: ;
    s3_instruction(c, 0x0045ac37u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045ac37 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ac3bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ac3b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ac3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac3fu, 5u, 0xfffa7cd9e8ull, 0x0ull);
    {   /* 0045ac3f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac44u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045ac44u);
    s3_instruction(c, 0x0045ac44u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ac44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ac46u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ac46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ac47u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ac4f; }  /* 0045ac47 JGE 0x45ac4f */
    s3_instruction(c, 0x0045ac49u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac4au, 5u, 0x605195e8ull, 0x0ull);
    {   /* 0045ac4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ac4fu);
L_0045ac4f: ;
    s3_instruction(c, 0x0045ac4fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ac4f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ac52u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac53u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0045ac53 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x45ac59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ac59u);
    s3_instruction(c, 0x0045ac59u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ac59 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ac5cu, 1u, 0x56ull, 0x0ull);
    {   /* 0045ac5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac5du, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac5eu, 5u, 0xfffa7f29e8ull, 0x0ull);
    {   /* 0045ac5e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac63u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045ac63u);
    s3_instruction(c, 0x0045ac63u, 2u, 0xf633ull, 0x0ull);
    {   /* 0045ac63 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ac65u, 2u, 0xc63bull, 0x0ull);
    {   /* 0045ac65 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ac67u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ac67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ac68u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ac68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ac69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ac71; }  /* 0045ac69 JGE 0x45ac71 */
    s3_instruction(c, 0x0045ac6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac6cu, 5u, 0x605173e8ull, 0x0ull);
    {   /* 0045ac6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ac71u);
L_0045ac71: ;
    s3_instruction(c, 0x0045ac71u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0045ac71 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x0045ac73u, 2u, 0x16aull, 0x0ull);
    {   /* 0045ac73 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac75u, 1u, 0x57ull, 0x0ull);
    {   /* 0045ac75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac76u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0045ac76 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ac79u, 5u, 0xfffb6361e8ull, 0x0ull);
    {   /* 0045ac79 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac7eu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0045ac7eu);
    s3_instruction(c, 0x0045ac7eu, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 0045ac7e CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ac84u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0045ac84 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0045ac88u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045ac94; }  /* 0045ac88 JNE 0x45ac94 */
    s3_instruction(c, 0x0045ac8au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045ac8a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac8fu, 5u, 0x605150e8ull, 0x0ull);
    {   /* 0045ac8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ac94u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ac94u);
L_0045ac94: ;
    s3_instruction(c, 0x0045ac94u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0045ac94 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0045ac9au, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ac9a LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ac9du, 1u, 0x50ull, 0x0ull);
    {   /* 0045ac9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ac9eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045ac9e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045aca1u, 1u, 0x50ull, 0x0ull);
    {   /* 0045aca1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aca2u, 1u, 0x56ull, 0x0ull);
    {   /* 0045aca2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aca3u, 1u, 0x56ull, 0x0ull);
    {   /* 0045aca3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aca4u, 1u, 0x56ull, 0x0ull);
    {   /* 0045aca4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aca5u, 1u, 0x56ull, 0x0ull);
    {   /* 0045aca5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aca6u, 1u, 0x56ull, 0x0ull);
    {   /* 0045aca6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aca7u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0045aca7 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0045acaau, 1u, 0x50ull, 0x0ull);
    {   /* 0045acaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045acabu, 5u, 0xfffcbfcee8ull, 0x0ull);
    {   /* 0045acab CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x45acb0u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0045acb0u);
    s3_instruction(c, 0x0045acb0u, 2u, 0x30ffull, 0x0ull);
    {   /* 0045acb0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045acb2u, 6u, 0x270c381ull, 0x0ull);
    {   /* 0045acb2 ADD EBX,0x270 */
        uint32_t a_ = c->r[3], b_ = 0x270u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045acb8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045acb8 MOV ECX,EBX */
    s3_instruction(c, 0x0045acbau, 5u, 0xfffcda53e8ull, 0x0ull);
    {   /* 0045acba CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x45acbfu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0045acbfu);
    s3_instruction(c, 0x0045acbfu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0045acbf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0045acc2u, 2u, 0xc63bull, 0x0ull);
    {   /* 0045acc2 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045acc4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045accc; }  /* 0045acc4 JE 0x45accc */
    s3_instruction(c, 0x0045acc6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045acc6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045acc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0045acc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045acc9u, 3u, 0x851ffull, 0x0ull);
    {   /* 0045acc9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45acccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045acccu);
L_0045accc: ;
    s3_instruction(c, 0x0045acccu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045accc LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045accfu, 1u, 0x50ull, 0x0ull);
    {   /* 0045accf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045acd0u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0045acd0 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0045acd4u, 5u, 0xfffa7c44e8ull, 0x0ull);
    {   /* 0045acd4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45acd9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045acd9u);
    s3_instruction(c, 0x0045acd9u, 2u, 0xc63bull, 0x0ull);
    {   /* 0045acd9 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045acdbu, 1u, 0x59ull, 0x0ull);
    {   /* 0045acdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045acdcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ace4; }  /* 0045acdc JGE 0x45ace4 */
    s3_instruction(c, 0x0045acdeu, 1u, 0x50ull, 0x0ull);
    {   /* 0045acde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045acdfu, 5u, 0x605100e8ull, 0x0ull);
    {   /* 0045acdf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ace4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ace4u);
L_0045ace4: ;
    s3_instruction(c, 0x0045ace4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045ace4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ace8u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ace8 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045acebu, 1u, 0x50ull, 0x0ull);
    {   /* 0045aceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045acecu, 5u, 0xfffa7c2ce8ull, 0x0ull);
    {   /* 0045acec CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45acf1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045acf1u);
    s3_instruction(c, 0x0045acf1u, 2u, 0xc63bull, 0x0ull);
    {   /* 0045acf1 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045acf3u, 1u, 0x59ull, 0x0ull);
    {   /* 0045acf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045acf4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045acfc; }  /* 0045acf4 JGE 0x45acfc */
    s3_instruction(c, 0x0045acf6u, 1u, 0x50ull, 0x0ull);
    {   /* 0045acf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045acf7u, 5u, 0x6050e8e8ull, 0x0ull);
    {   /* 0045acf7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45acfcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045acfcu);
L_0045acfc: ;
    s3_instruction(c, 0x0045acfcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0045acfc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0045acffu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045acff MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0045ad01u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 0045ad01 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x0045ad07u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0045ad07 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0045ad0au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045ad0a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045ad0cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045ad0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad0du, 3u, 0x451ffull, 0x0ull);
    {   /* 0045ad0d CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x45ad10u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ad10u);
    s3_instruction(c, 0x0045ad10u, 2u, 0x3339ull, 0x0ull);
    {   /* 0045ad10 CMP dword ptr [EBX],ESI */
        uint32_t ad_ = c->r[3];
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ad12u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0045ad12 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0045ad16u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045ad22; }  /* 0045ad16 JNE 0x45ad22 */
    s3_instruction(c, 0x0045ad18u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045ad18 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad1du, 5u, 0x6050c2e8ull, 0x0ull);
    {   /* 0045ad1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ad22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ad22u);
L_0045ad22: ;
    s3_instruction(c, 0x0045ad22u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0045ad22 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0045ad24u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045ad24 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045ad26u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045ad26 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045ad29u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045ad29 MOV EDI,ESP */
    s3_instruction(c, 0x0045ad2bu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0045ad2b LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ad2eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad2e MOVSD */
    s3_instruction(c, 0x0045ad2fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad2f MOVSD */
    s3_instruction(c, 0x0045ad30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad30 MOVSD */
    s3_instruction(c, 0x0045ad31u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ad31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad32u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0045ad32 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0045ad35u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad35 MOVSD */
    s3_instruction(c, 0x0045ad36u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0045ad36 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x45ad39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ad39u);
    s3_instruction(c, 0x0045ad39u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ad39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ad3bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ad4b; }  /* 0045ad3b JGE 0x45ad4b */
    s3_instruction(c, 0x0045ad3du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0045ad3d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad42u, 3u, 0xe475ffull, 0x0ull);
    {   /* 0045ad42 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad45u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ad45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad46u, 5u, 0x6050a7e8ull, 0x0ull);
    {   /* 0045ad46 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ad4bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045ad4bu);
L_0045ad4b: ;
    s3_instruction(c, 0x0045ad4bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045ad4b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ad4fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ad4f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ad52u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ad52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad53u, 5u, 0xfffa7bc5e8ull, 0x0ull);
    {   /* 0045ad53 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45ad58u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045ad58u);
    s3_instruction(c, 0x0045ad58u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ad58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ad5au, 1u, 0x59ull, 0x0ull);
    {   /* 0045ad5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ad5bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ad63; }  /* 0045ad5b JGE 0x45ad63 */
    s3_instruction(c, 0x0045ad5du, 1u, 0x50ull, 0x0ull);
    {   /* 0045ad5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad5eu, 5u, 0x605081e8ull, 0x0ull);
    {   /* 0045ad5e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ad63u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ad63u);
L_0045ad63: ;
    s3_instruction(c, 0x0045ad63u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0045ad63 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0045ad66u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0045ad66 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0045ad68u, 6u, 0xdc045c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc0u), (uint16_t)(0xdu));  /* 0045ad68 MOV word ptr [EBP + -0x40],0xd */
    s3_instruction(c, 0x0045ad6eu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0045ad6e MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0045ad71u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045ad71 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045ad73u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ad73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad74u, 3u, 0x451ffull, 0x0ull);
    {   /* 0045ad74 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x45ad77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ad77u);
    s3_instruction(c, 0x0045ad77u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0045ad77 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0045ad7au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0045ad7a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0045ad7eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045ad8a; }  /* 0045ad7e JNE 0x45ad8a */
    s3_instruction(c, 0x0045ad80u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045ad80 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad85u, 5u, 0x60505ae8ull, 0x0ull);
    {   /* 0045ad85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ad8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ad8au);
L_0045ad8a: ;
    s3_instruction(c, 0x0045ad8au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0045ad8a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0045ad8cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045ad8c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045ad8eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045ad8e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045ad91u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045ad91 MOV EDI,ESP */
    s3_instruction(c, 0x0045ad93u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0045ad93 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ad96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad96 MOVSD */
    s3_instruction(c, 0x0045ad97u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad97 MOVSD */
    s3_instruction(c, 0x0045ad98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad98 MOVSD */
    s3_instruction(c, 0x0045ad99u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ad99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ad9au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0045ad9a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0045ad9du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ad9d MOVSD */
    s3_instruction(c, 0x0045ad9eu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0045ad9e CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x45ada4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ada4u);
    s3_instruction(c, 0x0045ada4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ada4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ada6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045adb6; }  /* 0045ada6 JGE 0x45adb6 */
    s3_instruction(c, 0x0045ada8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0045ada8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045adadu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0045adad PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045adb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0045adb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045adb1u, 5u, 0x60503ce8ull, 0x0ull);
    {   /* 0045adb1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45adb6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045adb6u);
L_0045adb6: ;
    s3_instruction(c, 0x0045adb6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045adb6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045adbau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045adba LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045adbdu, 1u, 0x50ull, 0x0ull);
    {   /* 0045adbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045adbeu, 5u, 0xfffa7b5ae8ull, 0x0ull);
    {   /* 0045adbe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45adc3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045adc3u);
    s3_instruction(c, 0x0045adc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045adc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045adc5u, 1u, 0x59ull, 0x0ull);
    {   /* 0045adc5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045adc6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045adce; }  /* 0045adc6 JGE 0x45adce */
    s3_instruction(c, 0x0045adc8u, 1u, 0x50ull, 0x0ull);
    {   /* 0045adc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045adc9u, 5u, 0x605016e8ull, 0x0ull);
    {   /* 0045adc9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45adceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045adceu);
L_0045adce: ;
    s3_instruction(c, 0x0045adceu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0045adce MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0045add4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045add4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045add7u, 1u, 0x50ull, 0x0ull);
    {   /* 0045add7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045add8u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0045add8 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x45addau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045addau);
    s3_instruction(c, 0x0045addau, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0045adda MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0045addfu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045addf LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ade2u, 1u, 0x57ull, 0x0ull);
    {   /* 0045ade2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ade3u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ade3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ade4u, 5u, 0xfffa7da3e8ull, 0x0ull);
    {   /* 0045ade4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45ade9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045ade9u);
    s3_instruction(c, 0x0045ade9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ade9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045adebu, 1u, 0x59ull, 0x0ull);
    {   /* 0045adeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045adecu, 1u, 0x59ull, 0x0ull);
    {   /* 0045adec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045adedu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045adf5; }  /* 0045aded JGE 0x45adf5 */
    s3_instruction(c, 0x0045adefu, 1u, 0x50ull, 0x0ull);
    {   /* 0045adef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045adf0u, 5u, 0x604fefe8ull, 0x0ull);
    {   /* 0045adf0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45adf5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045adf5u);
L_0045adf5: ;
    s3_instruction(c, 0x0045adf5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045adf5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045adf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0045adf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045adf9u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0045adf9 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0045adfdu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0045adfd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x45adffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045adffu);
    s3_instruction(c, 0x0045adffu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045adff LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ae02u, 1u, 0x57ull, 0x0ull);
    {   /* 0045ae02 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae03u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae04u, 5u, 0xfffa7d83e8ull, 0x0ull);
    {   /* 0045ae04 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45ae09u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045ae09u);
    s3_instruction(c, 0x0045ae09u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ae09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae0bu, 1u, 0x59ull, 0x0ull);
    {   /* 0045ae0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ae0cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045ae0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ae0du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ae15; }  /* 0045ae0d JGE 0x45ae15 */
    s3_instruction(c, 0x0045ae0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae10u, 5u, 0x604fcfe8ull, 0x0ull);
    {   /* 0045ae10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ae15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ae15u);
L_0045ae15: ;
    s3_instruction(c, 0x0045ae15u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0045ae15 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0045ae18u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0045ae18 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0045ae1cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045ae28; }  /* 0045ae1c JNE 0x45ae28 */
    s3_instruction(c, 0x0045ae1eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045ae1e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae23u, 5u, 0x604fbce8ull, 0x0ull);
    {   /* 0045ae23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ae28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ae28u);
L_0045ae28: ;
    s3_instruction(c, 0x0045ae28u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045ae28 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045ae2bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045ae2b MOV EDI,ESP */
    s3_instruction(c, 0x0045ae2du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0045ae2d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0045ae2fu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0045ae2f LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ae32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae32 MOVSD */
    s3_instruction(c, 0x0045ae33u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae33 MOVSD */
    s3_instruction(c, 0x0045ae34u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045ae34 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045ae36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae36 MOVSD */
    s3_instruction(c, 0x0045ae37u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0045ae37 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0045ae3au, 2u, 0xd233ull, 0x0ull);
    {   /* 0045ae3a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae3cu, 4u, 0x46e87d83ull, 0x0ull);
    {   /* 0045ae3c CMP dword ptr [EBP + -0x18],0x46 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x46u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae40u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae40 MOVSD */
    s3_instruction(c, 0x0045ae41u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0045ae41 MOV EDI,ESP */
    s3_instruction(c, 0x0045ae43u, 3u, 0xc29d0full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 0045ae43 SETGE DL */
    s3_instruction(c, 0x0045ae46u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0045ae46 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ae49u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae49 MOVSD */
    s3_instruction(c, 0x0045ae4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae4a MOVSD */
    s3_instruction(c, 0x0045ae4bu, 1u, 0x4aull, 0x0ull);
    {   /* 0045ae4b DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae4cu, 3u, 0x2de283ull, 0x0ull);
    {   /* 0045ae4c AND EDX,0x2d */
        uint32_t r_ = (c->r[2] & 0x2du) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae4fu, 2u, 0x546aull, 0x0ull);
    {   /* 0045ae4f PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae51 MOVSD */
    s3_instruction(c, 0x0045ae52u, 3u, 0x3c283ull, 0x0ull);
    {   /* 0045ae52 ADD EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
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
    s3_instruction(c, 0x0045ae55u, 1u, 0x52ull, 0x0ull);
    {   /* 0045ae55 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae56u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae57u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0045ae57 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0045ae5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0045ae5a MOVSD */
    s3_instruction(c, 0x0045ae5bu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0045ae5b CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x45ae61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045ae61u);
    s3_instruction(c, 0x0045ae61u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ae61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae63u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ae73; }  /* 0045ae63 JGE 0x45ae73 */
    s3_instruction(c, 0x0045ae65u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0045ae65 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae6au, 3u, 0xe475ffull, 0x0ull);
    {   /* 0045ae6a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae6du, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae6eu, 5u, 0x604f7fe8ull, 0x0ull);
    {   /* 0045ae6e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ae73u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045ae73u);
L_0045ae73: ;
    s3_instruction(c, 0x0045ae73u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0045ae73 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0045ae76u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae77u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0045ae77 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0045ae7bu, 5u, 0xfffa7a9de8ull, 0x0ull);
    {   /* 0045ae7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45ae80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045ae80u);
    s3_instruction(c, 0x0045ae80u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ae80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae82u, 1u, 0x59ull, 0x0ull);
    {   /* 0045ae82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ae83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045ae8b; }  /* 0045ae83 JGE 0x45ae8b */
    s3_instruction(c, 0x0045ae85u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae86u, 5u, 0x604f59e8ull, 0x0ull);
    {   /* 0045ae86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ae8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045ae8bu);
L_0045ae8b: ;
    s3_instruction(c, 0x0045ae8bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045ae8b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae8fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0045ae8f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0045ae92u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae93u, 5u, 0xfffa7a85e8ull, 0x0ull);
    {   /* 0045ae93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45ae98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045ae98u);
    s3_instruction(c, 0x0045ae98u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045ae98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ae9au, 1u, 0x59ull, 0x0ull);
    {   /* 0045ae9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045ae9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045aea3; }  /* 0045ae9b JGE 0x45aea3 */
    s3_instruction(c, 0x0045ae9du, 1u, 0x50ull, 0x0ull);
    {   /* 0045ae9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ae9eu, 5u, 0x604f41e8ull, 0x0ull);
    {   /* 0045ae9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aea3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045aea3u);
L_0045aea3: ;
    s3_instruction(c, 0x0045aea3u, 3u, 0x3b83ull, 0x0ull);
    {   /* 0045aea3 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0045aea6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045aeb2; }  /* 0045aea6 JNE 0x45aeb2 */
    s3_instruction(c, 0x0045aea8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0045aea8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aeadu, 5u, 0x604f32e8ull, 0x0ull);
    {   /* 0045aead CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aeb2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045aeb2u);
L_0045aeb2: ;
    s3_instruction(c, 0x0045aeb2u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 0045aeb2 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0045aeb4u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0045aeb4 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0045aeb6u, 2u, 0x16aull, 0x0ull);
    {   /* 0045aeb6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aeb8u, 1u, 0x53ull, 0x0ull);
    {   /* 0045aeb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aeb9u, 6u, 0xb490ffull, 0x0ull);
    {   /* 0045aeb9 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x45aebfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045aebfu);
    s3_instruction(c, 0x0045aebfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045aebf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aec1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045aecf; }  /* 0045aec1 JGE 0x45aecf */
    s3_instruction(c, 0x0045aec3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0045aec3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aec8u, 1u, 0x53ull, 0x0ull);
    {   /* 0045aec8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aec9u, 1u, 0x50ull, 0x0ull);
    {   /* 0045aec9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aecau, 5u, 0x604f23e8ull, 0x0ull);
    {   /* 0045aeca CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aecfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0045aecfu);
L_0045aecf: ;
    s3_instruction(c, 0x0045aecfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0045aecf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0045aed2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045aed2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aed6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045aed6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045aed8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045aee0; }  /* 0045aed8 JE 0x45aee0 */
    s3_instruction(c, 0x0045aedau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045aeda MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045aedcu, 1u, 0x50ull, 0x0ull);
    {   /* 0045aedc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aeddu, 3u, 0x851ffull, 0x0ull);
    {   /* 0045aedd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45aee0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045aee0u);
L_0045aee0: ;
    s3_instruction(c, 0x0045aee0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0045aee0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045aee3u, 1u, 0x5full, 0x0ull);
    {   /* 0045aee3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0045aee4u, 1u, 0x5eull, 0x0ull);
    {   /* 0045aee4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045aee5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0045aee5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0045aeecu, 1u, 0x5bull, 0x0ull);
    {   /* 0045aeec POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0045aeedu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0045aeed LEAVE */
    s3_instruction(c, 0x0045aeeeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045aeee RET 0x4 */
}
void fn_0045aef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045aef1u, 5u, 0xa7c914b8ull, 0x0ull);
    c->r[0] = 0xa7c914u;  /* 0045aef1 MOV EAX,0xa7c914 */
    s3_instruction(c, 0x0045aef6u, 5u, 0x605c9de8ull, 0x0ull);
    {   /* 0045aef6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x45aefbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0045aefbu);
    s3_instruction(c, 0x0045aefbu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 0045aefb SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x0045aefeu, 1u, 0x53ull, 0x0ull);
    {   /* 0045aefe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aeffu, 1u, 0x56ull, 0x0ull);
    {   /* 0045aeff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af00u, 1u, 0x57ull, 0x0ull);
    {   /* 0045af00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af01u, 3u, 0x875ffull, 0x0ull);
    {   /* 0045af01 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af04u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0045af04 MOV EDI,ECX */
    s3_instruction(c, 0x0045af06u, 5u, 0x5855f7e8ull, 0x0ull);
    {   /* 0045af06 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x45af0bu);
        CALL_FN(009e0502);
    }
    s3_verify_return(c, 0x0045af0bu);
    s3_instruction(c, 0x0045af0bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0045af0b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045af0eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045af0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af0fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0045af0f MOV ECX,EDI */
    s3_instruction(c, 0x0045af11u, 5u, 0xfffcad36e8ull, 0x0ull);
    {   /* 0045af11 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x45af16u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0045af16u);
    s3_instruction(c, 0x0045af16u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0045af16 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045af1au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0045af1a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0045af1fu, 1u, 0x56ull, 0x0ull);
    {   /* 0045af1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af20u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0045af20 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045af23u, 5u, 0xfffa805de8ull, 0x0ull);
    {   /* 0045af23 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45af28u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045af28u);
    s3_instruction(c, 0x0045af28u, 1u, 0x56ull, 0x0ull);
    {   /* 0045af28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af29u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0045af29 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045af2cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0045af2c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0045af30u, 5u, 0xfffa8050e8ull, 0x0ull);
    {   /* 0045af30 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45af35u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045af35u);
    s3_instruction(c, 0x0045af35u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045af35 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045af38u, 1u, 0x50ull, 0x0ull);
    {   /* 0045af38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af39u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045af39 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045af3cu, 6u, 0x2649f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x264u);  /* 0045af3c LEA EBX,dword ptr [EDI + 0x264] */
    s3_instruction(c, 0x0045af42u, 1u, 0x50ull, 0x0ull);
    {   /* 0045af42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af43u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045af43 MOV ECX,EBX */
    s3_instruction(c, 0x0045af45u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0045af45 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0045af49u, 5u, 0xfffcd557e8ull, 0x0ull);
    {   /* 0045af49 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x45af4eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0045af4eu);
    s3_instruction(c, 0x0045af4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045af4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af4fu, 6u, 0x2548f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x254u);  /* 0045af4f LEA ECX,dword ptr [EDI + 0x254] */
    s3_instruction(c, 0x0045af55u, 5u, 0xfffcd2cce8ull, 0x0ull);
    {   /* 0045af55 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x45af5au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0045af5au);
    s3_instruction(c, 0x0045af5au, 1u, 0x51ull, 0x0ull);
    {   /* 0045af5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af5bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045af5b MOV ECX,ESP */
    s3_instruction(c, 0x0045af5du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0045af5d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0045af60u, 1u, 0x50ull, 0x0ull);
    {   /* 0045af60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af61u, 5u, 0xfffcab77e8ull, 0x0ull);
    {   /* 0045af61 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x45af66u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0045af66u);
    s3_instruction(c, 0x0045af66u, 2u, 0xe6aull, 0x0ull);
    {   /* 0045af66 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af68u, 2u, 0x7c6aull, 0x0ull);
    {   /* 0045af68 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af6au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0045af6a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045af6du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0045af6d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0045af71u, 5u, 0xfffb9600e8ull, 0x0ull);
    {   /* 0045af71 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x45af76u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0045af76u);
    s3_instruction(c, 0x0045af76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045af76 MOV ECX,EAX */
    s3_instruction(c, 0x0045af78u, 5u, 0xfffcc830e8ull, 0x0ull);
    {   /* 0045af78 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x45af7du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0045af7du);
    s3_instruction(c, 0x0045af7du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045af7d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045af80u, 1u, 0x50ull, 0x0ull);
    {   /* 0045af80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af81u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0045af81 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0045af85u, 5u, 0xfffa7993e8ull, 0x0ull);
    {   /* 0045af85 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45af8au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045af8au);
    s3_instruction(c, 0x0045af8au, 2u, 0xc085ull, 0x0ull);
    {   /* 0045af8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045af8cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045af8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045af8du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045af95; }  /* 0045af8d JGE 0x45af95 */
    s3_instruction(c, 0x0045af8fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045af8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af90u, 5u, 0x604e4fe8ull, 0x0ull);
    {   /* 0045af90 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45af95u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045af95u);
L_0045af95: ;
    s3_instruction(c, 0x0045af95u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045af95 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045af99u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045af99 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045af9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0045af9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045af9du, 5u, 0xfffa797be8ull, 0x0ull);
    {   /* 0045af9d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45afa2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045afa2u);
    s3_instruction(c, 0x0045afa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045afa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045afa4u, 1u, 0x59ull, 0x0ull);
    {   /* 0045afa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045afa5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045afad; }  /* 0045afa5 JGE 0x45afad */
    s3_instruction(c, 0x0045afa7u, 1u, 0x50ull, 0x0ull);
    {   /* 0045afa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afa8u, 5u, 0x604e37e8ull, 0x0ull);
    {   /* 0045afa8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45afadu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045afadu);
L_0045afad: ;
    s3_instruction(c, 0x0045afadu, 1u, 0x56ull, 0x0ull);
    {   /* 0045afad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afaeu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0045afae LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045afb1u, 5u, 0xfffa7fcfe8ull, 0x0ull);
    {   /* 0045afb1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45afb6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045afb6u);
    s3_instruction(c, 0x0045afb6u, 1u, 0x56ull, 0x0ull);
    {   /* 0045afb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afb7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0045afb7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045afbau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0045afba MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0045afbeu, 5u, 0xfffa7fc2e8ull, 0x0ull);
    {   /* 0045afbe CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45afc3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045afc3u);
    s3_instruction(c, 0x0045afc3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045afc3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045afc6u, 1u, 0x50ull, 0x0ull);
    {   /* 0045afc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afc7u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045afc7 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045afcau, 1u, 0x50ull, 0x0ull);
    {   /* 0045afca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afcbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045afcb MOV ECX,EBX */
    s3_instruction(c, 0x0045afcdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0045afcd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0045afd1u, 5u, 0xfffcd4cfe8ull, 0x0ull);
    {   /* 0045afd1 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x45afd6u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0045afd6u);
    s3_instruction(c, 0x0045afd6u, 1u, 0x50ull, 0x0ull);
    {   /* 0045afd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afd7u, 6u, 0x2588f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x258u);  /* 0045afd7 LEA ECX,dword ptr [EDI + 0x258] */
    s3_instruction(c, 0x0045afddu, 5u, 0xfffcd244e8ull, 0x0ull);
    {   /* 0045afdd CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x45afe2u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0045afe2u);
    s3_instruction(c, 0x0045afe2u, 1u, 0x51ull, 0x0ull);
    {   /* 0045afe2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afe3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045afe3 MOV ECX,ESP */
    s3_instruction(c, 0x0045afe5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0045afe5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0045afe8u, 1u, 0x50ull, 0x0ull);
    {   /* 0045afe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045afe9u, 5u, 0xfffcaaefe8ull, 0x0ull);
    {   /* 0045afe9 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x45afeeu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0045afeeu);
    s3_instruction(c, 0x0045afeeu, 2u, 0x206aull, 0x0ull);
    {   /* 0045afee PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aff0u, 2u, 0x7c6aull, 0x0ull);
    {   /* 0045aff0 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045aff2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0045aff2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045aff5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0045aff5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0045aff9u, 5u, 0xfffb9578e8ull, 0x0ull);
    {   /* 0045aff9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x45affeu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0045affeu);
    s3_instruction(c, 0x0045affeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045affe MOV ECX,EAX */
    s3_instruction(c, 0x0045b000u, 5u, 0xfffcc7a8e8ull, 0x0ull);
    {   /* 0045b000 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x45b005u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0045b005u);
    s3_instruction(c, 0x0045b005u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045b005 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b008u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b009u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0045b009 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0045b00du, 5u, 0xfffa790be8ull, 0x0ull);
    {   /* 0045b00d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b012u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b012u);
    s3_instruction(c, 0x0045b012u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b012 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b014u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b014 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b015u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b01d; }  /* 0045b015 JGE 0x45b01d */
    s3_instruction(c, 0x0045b017u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b018u, 5u, 0x604dc7e8ull, 0x0ull);
    {   /* 0045b018 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b01du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b01du);
L_0045b01d: ;
    s3_instruction(c, 0x0045b01du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045b01d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b021u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b021 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b024u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b025u, 5u, 0xfffa78f3e8ull, 0x0ull);
    {   /* 0045b025 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b02au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b02au);
    s3_instruction(c, 0x0045b02au, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b02a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b02cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045b02c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b02du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b035; }  /* 0045b02d JGE 0x45b035 */
    s3_instruction(c, 0x0045b02fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b02f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b030u, 5u, 0x604dafe8ull, 0x0ull);
    {   /* 0045b030 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b035u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b035u);
L_0045b035: ;
    s3_instruction(c, 0x0045b035u, 1u, 0x56ull, 0x0ull);
    {   /* 0045b035 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b036u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0045b036 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b039u, 5u, 0xfffa7f47e8ull, 0x0ull);
    {   /* 0045b039 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b03eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045b03eu);
    s3_instruction(c, 0x0045b03eu, 1u, 0x56ull, 0x0ull);
    {   /* 0045b03e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b03fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0045b03f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b042u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0045b042 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0045b046u, 5u, 0xfffa7f3ae8ull, 0x0ull);
    {   /* 0045b046 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b04bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0045b04bu);
    s3_instruction(c, 0x0045b04bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b04b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b04eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b04e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b04fu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045b04f LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b052u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b052 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b053u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0045b053 MOV ECX,EBX */
    s3_instruction(c, 0x0045b055u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0045b055 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0045b059u, 5u, 0xfffcd447e8ull, 0x0ull);
    {   /* 0045b059 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b05eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0045b05eu);
    s3_instruction(c, 0x0045b05eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b05e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b05fu, 6u, 0x25c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x25cu);  /* 0045b05f LEA ECX,dword ptr [EDI + 0x25c] */
    s3_instruction(c, 0x0045b065u, 5u, 0xfffcd1bce8ull, 0x0ull);
    {   /* 0045b065 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b06au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0045b06au);
    s3_instruction(c, 0x0045b06au, 1u, 0x51ull, 0x0ull);
    {   /* 0045b06a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b06bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045b06b MOV ECX,ESP */
    s3_instruction(c, 0x0045b06du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0045b06d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0045b070u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b071u, 5u, 0xfffcaa67e8ull, 0x0ull);
    {   /* 0045b071 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x45b076u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0045b076u);
    s3_instruction(c, 0x0045b076u, 2u, 0x326aull, 0x0ull);
    {   /* 0045b076 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b078u, 2u, 0x7c6aull, 0x0ull);
    {   /* 0045b078 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b07au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0045b07a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045b07du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0045b07d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0045b081u, 5u, 0xfffb94f0e8ull, 0x0ull);
    {   /* 0045b081 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b086u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0045b086u);
    s3_instruction(c, 0x0045b086u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045b086 MOV ECX,EAX */
    s3_instruction(c, 0x0045b088u, 5u, 0xfffcc720e8ull, 0x0ull);
    {   /* 0045b088 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x45b08du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0045b08du);
    s3_instruction(c, 0x0045b08du, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045b08d LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b090u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b091u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0045b091 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0045b095u, 5u, 0xfffa7883e8ull, 0x0ull);
    {   /* 0045b095 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b09au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b09au);
    s3_instruction(c, 0x0045b09au, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b09a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b09cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045b09c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b09du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b0a5; }  /* 0045b09d JGE 0x45b0a5 */
    s3_instruction(c, 0x0045b09fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b09f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0a0u, 5u, 0x604d3fe8ull, 0x0ull);
    {   /* 0045b0a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b0a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b0a5u);
L_0045b0a5: ;
    s3_instruction(c, 0x0045b0a5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045b0a5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b0a9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b0a9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b0acu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0adu, 5u, 0xfffa786be8ull, 0x0ull);
    {   /* 0045b0ad CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b0b2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b0b2u);
    s3_instruction(c, 0x0045b0b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b0b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b0b4u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b0b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b0b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b0bd; }  /* 0045b0b5 JGE 0x45b0bd */
    s3_instruction(c, 0x0045b0b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0b8u, 5u, 0x604d27e8ull, 0x0ull);
    {   /* 0045b0b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b0bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b0bdu);
L_0045b0bd: ;
    s3_instruction(c, 0x0045b0bdu, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 0045b0bd MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0045b0c3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b0c3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b0c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0c7u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0045b0c7 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x45b0c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045b0c9u);
    s3_instruction(c, 0x0045b0c9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b0c9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b0ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0045b0cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0ceu, 5u, 0xfffa7ab9e8ull, 0x0ull);
    {   /* 0045b0ce CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45b0d3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045b0d3u);
    s3_instruction(c, 0x0045b0d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b0d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b0d5u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b0d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b0d6u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b0d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b0d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b0df; }  /* 0045b0d7 JGE 0x45b0df */
    s3_instruction(c, 0x0045b0d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0dau, 5u, 0x604d05e8ull, 0x0ull);
    {   /* 0045b0da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b0dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b0dfu);
L_0045b0df: ;
    s3_instruction(c, 0x0045b0dfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b0df LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b0e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0e3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0045b0e3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0045b0e7u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0045b0e7 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x45b0e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045b0e9u);
    s3_instruction(c, 0x0045b0e9u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b0e9 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b0ecu, 1u, 0x56ull, 0x0ull);
    {   /* 0045b0ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0edu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0eeu, 5u, 0xfffa7a99e8ull, 0x0ull);
    {   /* 0045b0ee CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45b0f3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045b0f3u);
    s3_instruction(c, 0x0045b0f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b0f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b0f5u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b0f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b0f6u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b0f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b0f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b0ff; }  /* 0045b0f7 JGE 0x45b0ff */
    s3_instruction(c, 0x0045b0f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b0fau, 5u, 0x604ce5e8ull, 0x0ull);
    {   /* 0045b0fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b0ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b0ffu);
L_0045b0ff: ;
    s3_instruction(c, 0x0045b0ffu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b0ff LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b102u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b103u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b103 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b106u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b107u, 6u, 0x2648f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x264u);  /* 0045b107 LEA ECX,dword ptr [EDI + 0x264] */
    s3_instruction(c, 0x0045b10du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0045b10d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0045b111u, 5u, 0xfffcd38fe8ull, 0x0ull);
    {   /* 0045b111 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b116u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0045b116u);
    s3_instruction(c, 0x0045b116u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b117u, 6u, 0x2608f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x260u);  /* 0045b117 LEA ECX,dword ptr [EDI + 0x260] */
    s3_instruction(c, 0x0045b11du, 5u, 0xfffcd104e8ull, 0x0ull);
    {   /* 0045b11d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b122u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0045b122u);
    s3_instruction(c, 0x0045b122u, 1u, 0x51ull, 0x0ull);
    {   /* 0045b122 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b123u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045b123 MOV ECX,ESP */
    s3_instruction(c, 0x0045b125u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0045b125 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0045b128u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b129u, 5u, 0xfffca9afe8ull, 0x0ull);
    {   /* 0045b129 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x45b12eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0045b12eu);
    s3_instruction(c, 0x0045b12eu, 2u, 0x446aull, 0x0ull);
    {   /* 0045b12e PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b130u, 2u, 0x7c6aull, 0x0ull);
    {   /* 0045b130 PUSH 0x7c */
        uint32_t v_ = 0x7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b132u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0045b132 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045b135u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0045b135 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0045b139u, 5u, 0xfffb9438e8ull, 0x0ull);
    {   /* 0045b139 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b13eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0045b13eu);
    s3_instruction(c, 0x0045b13eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045b13e MOV ECX,EAX */
    s3_instruction(c, 0x0045b140u, 5u, 0xfffcc668e8ull, 0x0ull);
    {   /* 0045b140 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x45b145u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0045b145u);
    s3_instruction(c, 0x0045b145u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b145 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b148u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b149u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0045b149 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0045b14du, 5u, 0xfffa77cbe8ull, 0x0ull);
    {   /* 0045b14d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b152u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b152u);
    s3_instruction(c, 0x0045b152u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b152 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b154u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b154 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b155u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b15d; }  /* 0045b155 JGE 0x45b15d */
    s3_instruction(c, 0x0045b157u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b158u, 5u, 0x604c87e8ull, 0x0ull);
    {   /* 0045b158 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b15du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b15du);
L_0045b15d: ;
    s3_instruction(c, 0x0045b15du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045b15d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b161u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b161 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b164u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b164 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b165u, 5u, 0xfffa77b3e8ull, 0x0ull);
    {   /* 0045b165 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b16au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b16au);
    s3_instruction(c, 0x0045b16au, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b16a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b16cu, 1u, 0x59ull, 0x0ull);
    {   /* 0045b16c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b16du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b175; }  /* 0045b16d JGE 0x45b175 */
    s3_instruction(c, 0x0045b16fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b16f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b170u, 5u, 0x604c6fe8ull, 0x0ull);
    {   /* 0045b170 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b175u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b175u);
L_0045b175: ;
    s3_instruction(c, 0x0045b175u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045b175 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b178u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b178 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b179u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0045b179 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x45b17bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045b17bu);
    s3_instruction(c, 0x0045b17bu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045b17b LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b17eu, 1u, 0x56ull, 0x0ull);
    {   /* 0045b17e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b17fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b17f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b180u, 5u, 0xfffa7a07e8ull, 0x0ull);
    {   /* 0045b180 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45b185u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045b185u);
    s3_instruction(c, 0x0045b185u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b185 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b187u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b187 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b188u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b189u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b191; }  /* 0045b189 JGE 0x45b191 */
    s3_instruction(c, 0x0045b18bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b18cu, 5u, 0x604c53e8ull, 0x0ull);
    {   /* 0045b18c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b191u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b191u);
L_0045b191: ;
    s3_instruction(c, 0x0045b191u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b191 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b194u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b195u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0045b195 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0045b199u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0045b199 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x45b19bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045b19bu);
    s3_instruction(c, 0x0045b19bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b19b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b19eu, 1u, 0x56ull, 0x0ull);
    {   /* 0045b19e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b19fu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b19f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1a0u, 5u, 0xfffa79e7e8ull, 0x0ull);
    {   /* 0045b1a0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45b1a5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045b1a5u);
    s3_instruction(c, 0x0045b1a5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b1a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b1a7u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b1a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b1a8u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b1a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b1a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b1b1; }  /* 0045b1a9 JGE 0x45b1b1 */
    s3_instruction(c, 0x0045b1abu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1acu, 5u, 0x604c33e8ull, 0x0ull);
    {   /* 0045b1ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b1b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b1b1u);
L_0045b1b1: ;
    s3_instruction(c, 0x0045b1b1u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b1b1 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b1b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1b5u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0045b1b5 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0045b1b9u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0045b1b9 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x45b1bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045b1bbu);
    s3_instruction(c, 0x0045b1bbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b1bb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b1beu, 1u, 0x56ull, 0x0ull);
    {   /* 0045b1be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1c0u, 5u, 0xfffa79c7e8ull, 0x0ull);
    {   /* 0045b1c0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x45b1c5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0045b1c5u);
    s3_instruction(c, 0x0045b1c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b1c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b1c7u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b1c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b1c8u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b1c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b1c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b1d1; }  /* 0045b1c9 JGE 0x45b1d1 */
    s3_instruction(c, 0x0045b1cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1ccu, 5u, 0x604c13e8ull, 0x0ull);
    {   /* 0045b1cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b1d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b1d1u);
L_0045b1d1: ;
    s3_instruction(c, 0x0045b1d1u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045b1d1 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b1d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1d5u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b1d5 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b1d8u, 6u, 0x268b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x268u);  /* 0045b1d8 LEA ESI,dword ptr [EDI + 0x268] */
    s3_instruction(c, 0x0045b1deu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1dfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045b1df MOV ECX,ESI */
    s3_instruction(c, 0x0045b1e1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0045b1e1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0045b1e5u, 5u, 0xfffcd2bbe8ull, 0x0ull);
    {   /* 0045b1e5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b1eau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0045b1eau);
    s3_instruction(c, 0x0045b1eau, 6u, 0x250c781ull, 0x0ull);
    {   /* 0045b1ea ADD EDI,0x250 */
        uint32_t a_ = c->r[7], b_ = 0x250u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b1f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1f1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0045b1f1 MOV ECX,EDI */
    s3_instruction(c, 0x0045b1f3u, 5u, 0xfffcd02ee8ull, 0x0ull);
    {   /* 0045b1f3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b1f8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0045b1f8u);
    s3_instruction(c, 0x0045b1f8u, 1u, 0x51ull, 0x0ull);
    {   /* 0045b1f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045b1f9 MOV ECX,ESP */
    s3_instruction(c, 0x0045b1fbu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0045b1fb MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0045b1feu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b1fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b1ffu, 5u, 0xfffca8d9e8ull, 0x0ull);
    {   /* 0045b1ff CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x45b204u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0045b204u);
    s3_instruction(c, 0x0045b204u, 2u, 0x546aull, 0x0ull);
    {   /* 0045b204 PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b206u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b206 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b209u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b20au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0045b20a MOV ECX,EDI */
    s3_instruction(c, 0x0045b20cu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0045b20c MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0045b210u, 5u, 0xfffcd011e8ull, 0x0ull);
    {   /* 0045b210 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b215u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0045b215u);
    s3_instruction(c, 0x0045b215u, 1u, 0x51ull, 0x0ull);
    {   /* 0045b215 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b216u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0045b216 MOV ECX,ESP */
    s3_instruction(c, 0x0045b218u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0045b218 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0045b21bu, 1u, 0x50ull, 0x0ull);
    {   /* 0045b21b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b21cu, 5u, 0xfffca8bce8ull, 0x0ull);
    {   /* 0045b21c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x45b221u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0045b221u);
    s3_instruction(c, 0x0045b221u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045b221 MOV ECX,ESI */
    s3_instruction(c, 0x0045b223u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0045b223 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0045b227u, 5u, 0xfffcd27ce8ull, 0x0ull);
    {   /* 0045b227 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b22cu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0045b22cu);
    s3_instruction(c, 0x0045b22cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045b22c MOV ECX,EAX */
    s3_instruction(c, 0x0045b22eu, 5u, 0xfffcc5fbe8ull, 0x0ull);
    {   /* 0045b22e CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x45b233u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0045b233u);
    s3_instruction(c, 0x0045b233u, 2u, 0x4e6aull, 0x0ull);
    {   /* 0045b233 PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b235u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b235 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b236u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0045b236 SHR EAX,0x1 */
    s3_instruction(c, 0x0045b238u, 2u, 0xc82bull, 0x0ull);
    {   /* 0045b238 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b23au, 1u, 0x51ull, 0x0ull);
    {   /* 0045b23a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b23bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0045b23b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045b23eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0045b23e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0045b242u, 5u, 0xfffb932fe8ull, 0x0ull);
    {   /* 0045b242 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b247u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0045b247u);
    s3_instruction(c, 0x0045b247u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0045b247 MOV ECX,EAX */
    s3_instruction(c, 0x0045b249u, 5u, 0xfffcc55fe8ull, 0x0ull);
    {   /* 0045b249 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x45b24eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0045b24eu);
    s3_instruction(c, 0x0045b24eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0045b24e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0045b251u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b251 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b252u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0045b252 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0045b256u, 5u, 0xfffa76c2e8ull, 0x0ull);
    {   /* 0045b256 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b25bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b25bu);
    s3_instruction(c, 0x0045b25bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b25b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b25du, 1u, 0x59ull, 0x0ull);
    {   /* 0045b25d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b25eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b266; }  /* 0045b25e JGE 0x45b266 */
    s3_instruction(c, 0x0045b260u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b261u, 5u, 0x604b7ee8ull, 0x0ull);
    {   /* 0045b261 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b266u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b266u);
L_0045b266: ;
    s3_instruction(c, 0x0045b266u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0045b266 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0045b269u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b269 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b26au, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0045b26a MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0045b26eu, 5u, 0xfffa76aae8ull, 0x0ull);
    {   /* 0045b26e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b273u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b273u);
    s3_instruction(c, 0x0045b273u, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b273 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b275u, 1u, 0x59ull, 0x0ull);
    {   /* 0045b275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b276u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b27e; }  /* 0045b276 JGE 0x45b27e */
    s3_instruction(c, 0x0045b278u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b278 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b279u, 5u, 0x604b66e8ull, 0x0ull);
    {   /* 0045b279 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b27eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b27eu);
L_0045b27e: ;
    s3_instruction(c, 0x0045b27eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0045b27e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b282u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0045b282 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0045b285u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b286u, 5u, 0xfffa7692e8ull, 0x0ull);
    {   /* 0045b286 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x45b28bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0045b28bu);
    s3_instruction(c, 0x0045b28bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b28b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b28du, 1u, 0x59ull, 0x0ull);
    {   /* 0045b28d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0045b28eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0045b296; }  /* 0045b28e JGE 0x45b296 */
    s3_instruction(c, 0x0045b290u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b291u, 5u, 0x604b4ee8ull, 0x0ull);
    {   /* 0045b291 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x45b296u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0045b296u);
L_0045b296: ;
    s3_instruction(c, 0x0045b296u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0045b296 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045b299u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0045b299 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b29du, 2u, 0xc085ull, 0x0ull);
    {   /* 0045b29d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045b29fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045b2a7; }  /* 0045b29f JE 0x45b2a7 */
    s3_instruction(c, 0x0045b2a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0045b2a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0045b2a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0045b2a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b2a4u, 3u, 0x851ffull, 0x0ull);
    {   /* 0045b2a4 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x45b2a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0045b2a7u);
L_0045b2a7: ;
    s3_instruction(c, 0x0045b2a7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0045b2a7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045b2aau, 1u, 0x5full, 0x0ull);
    {   /* 0045b2aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0045b2abu, 1u, 0x5eull, 0x0ull);
    {   /* 0045b2ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045b2acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0045b2ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0045b2b3u, 1u, 0x5bull, 0x0ull);
    {   /* 0045b2b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0045b2b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0045b2b4 LEAVE */
    s3_instruction(c, 0x0045b2b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0045b2b5 RET 0x4 */
}
void fn_0045b2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045b2b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045b2b8 RET */
}
void fn_0045b9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045b9fcu, 1u, 0x55ull, 0x0ull);
    {   /* 0045b9fc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045b9fdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0045b9fd MOV EBP,ESP */
    s3_instruction(c, 0x0045b9ffu, 3u, 0xcec83ull, 0x0ull);
    {   /* 0045b9ff SUB ESP,0xc */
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
    s3_instruction(c, 0x0045ba02u, 7u, 0x205087d81ull, 0x0ull);
    {   /* 0045ba02 CMP dword ptr [EBP + 0x8],0x205 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x205u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ba09u, 1u, 0x56ull, 0x0ull);
    {   /* 0045ba09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba0au, 2u, 0x6175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045ba6d; }  /* 0045ba0a JNE 0x45ba6d */
    s3_instruction(c, 0x0045ba0cu, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 0045ba0c MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0045ba12u, 2u, 0xf685ull, 0x0ull);
    {   /* 0045ba12 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ba14u, 2u, 0x5774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045ba6d; }  /* 0045ba14 JE 0x45ba6d */
    s3_instruction(c, 0x0045ba16u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0045ba16 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0045ba1cu, 2u, 0x6aull, 0x0ull);
    {   /* 0045ba1c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba1eu, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0045ba1e LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045ba21u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ba21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba22u, 5u, 0x5876f4e8ull, 0x0ull);
    {   /* 0045ba22 CALL 0x9e311b */
        c->r[4] -= 4; wr32(c->r[4], 0x45ba27u);
        recomp_call(c, 0x9e311bu);
    }
    s3_verify_return(c, 0x0045ba27u);
    s3_instruction(c, 0x0045ba27u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0045ba27 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045ba2au, 1u, 0x50ull, 0x0ull);
    {   /* 0045ba2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba2bu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0045ba2b LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0045ba2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0045ba2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba2fu, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0045ba2f LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0045ba32u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ba32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba33u, 6u, 0x2ea88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ea8u);  /* 0045ba33 LEA ECX,dword ptr [ESI + 0x2ea8] */
    s3_instruction(c, 0x0045ba39u, 5u, 0x357617e8ull, 0x0ull);
    {   /* 0045ba39 CALL 0x7b3055 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ba3eu);
        CALL_FN(007b3055);
    }
    s3_verify_return(c, 0x0045ba3eu);
    s3_instruction(c, 0x0045ba3eu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0045ba3e MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0045ba41u, 1u, 0x48ull, 0x0ull);
    {   /* 0045ba41 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ba42u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045ba60; }  /* 0045ba42 JE 0x45ba60 */
    s3_instruction(c, 0x0045ba44u, 1u, 0x48ull, 0x0ull);
    {   /* 0045ba44 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ba45u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0045ba6d; }  /* 0045ba45 JNE 0x45ba6d */
    s3_instruction(c, 0x0045ba47u, 7u, 0x14011e087d81ull, 0x0ull);
    {   /* 0045ba47 CMP dword ptr [EBP + 0x8],0x14011e */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14011eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ba4eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0045ba6d; }  /* 0045ba4e JE 0x45ba6d */
    s3_instruction(c, 0x0045ba50u, 3u, 0x875ffull, 0x0ull);
    {   /* 0045ba50 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba53u, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0045ba53 MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0045ba59u, 5u, 0x511e15e8ull, 0x0ull);
    {   /* 0045ba59 CALL 0x96d873 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ba5eu);
        recomp_call(c, 0x96d873u);
    }
    s3_verify_return(c, 0x0045ba5eu);
    s3_instruction(c, 0x0045ba5eu, 2u, 0xdebull, 0x0ull);
    goto L_0045ba6d;  /* 0045ba5e JMP 0x45ba6d */
L_0045ba60: ;
    s3_instruction(c, 0x0045ba60u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0045ba60 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0045ba63u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0045ba63 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x0045ba65u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ba65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba66u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0045ba66 MOV ECX,ESI */
    s3_instruction(c, 0x0045ba68u, 5u, 0x5adc42e8ull, 0x0ull);
    {   /* 0045ba68 CALL 0xa096af */
        c->r[4] -= 4; wr32(c->r[4], 0x45ba6du);
        CALL_FN(00a096af);
    }
    s3_verify_return(c, 0x0045ba6du);
L_0045ba6d: ;
    s3_instruction(c, 0x0045ba6du, 1u, 0x5eull, 0x0ull);
    {   /* 0045ba6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0045ba6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0045ba6e LEAVE */
    s3_instruction(c, 0x0045ba6fu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0045ba6f RET 0x10 */
}
void fn_0045ba72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045ba72u, 1u, 0x55ull, 0x0ull);
    {   /* 0045ba72 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba73u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0045ba73 MOV EBP,ESP */
    s3_instruction(c, 0x0045ba75u, 1u, 0x51ull, 0x0ull);
    {   /* 0045ba75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba76u, 1u, 0x51ull, 0x0ull);
    {   /* 0045ba76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba77u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0045ba77 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0045ba7du, 2u, 0x6aull, 0x0ull);
    {   /* 0045ba7d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba7fu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0045ba7f LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0045ba82u, 1u, 0x50ull, 0x0ull);
    {   /* 0045ba82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba83u, 5u, 0x587693e8ull, 0x0ull);
    {   /* 0045ba83 CALL 0x9e311b */
        c->r[4] -= 4; wr32(c->r[4], 0x45ba88u);
        recomp_call(c, 0x9e311bu);
    }
    s3_verify_return(c, 0x0045ba88u);
    s3_instruction(c, 0x0045ba88u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0045ba88 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba8bu, 6u, 0xbebf980d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf98u);  /* 0045ba8b MOV ECX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0045ba91u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0045ba91 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045ba94u, 5u, 0x4f152ae8ull, 0x0ull);
    {   /* 0045ba94 CALL 0x94cfc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x45ba99u);
        CALL_FN(0094cfc3);
    }
    s3_verify_return(c, 0x0045ba99u);
    s3_instruction(c, 0x0045ba99u, 2u, 0xc033ull, 0x0ull);
    {   /* 0045ba99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045ba9bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0045ba9b LEAVE */
    s3_instruction(c, 0x0045ba9cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0045ba9c RET 0x8 */
}
void fn_0045ba9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045ba9fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0045ba9f RET 0x8 */
}
void fn_0045baa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045baa2u, 5u, 0x584bd7e9ull, 0x0ull);
    TAIL_FN(009e067e); return;  /* 0045baa2 JMP 0x9e067e */
}
