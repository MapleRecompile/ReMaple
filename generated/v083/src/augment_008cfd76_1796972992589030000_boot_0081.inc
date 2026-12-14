#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00818eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00818effu, 5u, 0xac1bacb8ull, 0x0ull);
    c->r[0] = 0xac1bacu;  /* 00818eff MOV EAX,0xac1bac */
    s3_instruction(c, 0x00818f04u, 5u, 0x247c8fe8ull, 0x0ull);
    {   /* 00818f04 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f09u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00818f09u);
    s3_instruction(c, 0x00818f09u, 6u, 0xd8ec81ull, 0x0ull);
    {   /* 00818f09 SUB ESP,0xd8 */
        uint32_t a_ = c->r[4], b_ = 0xd8u;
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
    s3_instruction(c, 0x00818f0fu, 1u, 0x53ull, 0x0ull);
    {   /* 00818f0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f10u, 1u, 0x56ull, 0x0ull);
    {   /* 00818f10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f11u, 2u, 0xf633ull, 0x0ull);
    {   /* 00818f11 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00818f13u, 1u, 0x57ull, 0x0ull);
    {   /* 00818f13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f14u, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 00818f14 MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x00818f17u, 3u, 0xc7539ull, 0x0ull);
    {   /* 00818f17 CMP dword ptr [EBP + 0xc],ESI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00818f1au, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00818f1a MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00818f21u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00818f2d; }  /* 00818f21 JNE 0x818f2d */
    s3_instruction(c, 0x00818f23u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00818f23 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00818f26u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00818f26 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00818f28u, 5u, 0x100e9ull, 0x0ull);
    goto L_0081902d;  /* 00818f28 JMP 0x81902d */
L_00818f2d: ;
    s3_instruction(c, 0x00818f2du, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00818f2d MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00818f32u, 1u, 0x57ull, 0x0ull);
    {   /* 00818f32 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f33u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00818f33 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00818f39u, 5u, 0xffbea047e8ull, 0x0ull);
    {   /* 00818f39 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f3eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00818f3eu);
    s3_instruction(c, 0x00818f3eu, 1u, 0x57ull, 0x0ull);
    {   /* 00818f3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f3fu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00818f3f LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00818f45u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00818f45 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00818f49u, 5u, 0xffbea037e8ull, 0x0ull);
    {   /* 00818f49 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f4eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00818f4eu);
    s3_instruction(c, 0x00818f4eu, 1u, 0x56ull, 0x0ull);
    {   /* 00818f4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f4fu, 1u, 0x56ull, 0x0ull);
    {   /* 00818f4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f50u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00818f50 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00818f56u, 1u, 0x50ull, 0x0ull);
    {   /* 00818f56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f57u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00818f57 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00818f5du, 1u, 0x50ull, 0x0ull);
    {   /* 00818f5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f5eu, 1u, 0x51ull, 0x0ull);
    {   /* 00818f5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f5fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00818f5f MOV EAX,ESP */
    s3_instruction(c, 0x00818f61u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00818f61 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00818f64u, 5u, 0xc6f68ull, 0x0ull);
    {   /* 00818f64 PUSH 0xc6f */
        uint32_t v_ = 0xc6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f69u, 1u, 0x50ull, 0x0ull);
    {   /* 00818f69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f6au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00818f6a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00818f6eu, 5u, 0xfff85892e8ull, 0x0ull);
    {   /* 00818f6e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f73u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00818f73u);
    s3_instruction(c, 0x00818f73u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00818f73 MOV ECX,EAX */
    s3_instruction(c, 0x00818f75u, 5u, 0xffbed318e8ull, 0x0ull);
    {   /* 00818f75 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f7au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00818f7au);
    s3_instruction(c, 0x00818f7au, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00818f7a LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00818f80u, 1u, 0x50ull, 0x0ull);
    {   /* 00818f80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818f81u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00818f81 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00818f85u, 5u, 0xffbed4e8e8ull, 0x0ull);
    {   /* 00818f85 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f8au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00818f8au);
    s3_instruction(c, 0x00818f8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00818f8a MOV ECX,EAX */
    s3_instruction(c, 0x00818f8cu, 5u, 0xffbe96efe8ull, 0x0ull);
    {   /* 00818f8c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f91u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00818f91u);
    s3_instruction(c, 0x00818f91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00818f91 MOV ECX,EAX */
    s3_instruction(c, 0x00818f93u, 5u, 0xffbeaafbe8ull, 0x0ull);
    {   /* 00818f93 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x818f98u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00818f98u);
    s3_instruction(c, 0x00818f98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00818f98 MOV ECX,EAX */
    s3_instruction(c, 0x00818f9au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00818f9a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00818f9eu, 5u, 0xffbea30fe8ull, 0x0ull);
    {   /* 00818f9e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x818fa3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00818fa3u);
    s3_instruction(c, 0x00818fa3u, 2u, 0xc63bull, 0x0ull);
    {   /* 00818fa3 CMP EAX,ESI */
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
    s3_instruction(c, 0x00818fa5u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00818fa5 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00818fa8u, 3u, 0xd47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[6]));  /* 00818fa8 MOV dword ptr [EBP + -0x2c],ESI */
    s3_instruction(c, 0x00818fabu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00818fca; }  /* 00818fab JE 0x818fca */
    s3_instruction(c, 0x00818fadu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00818fad LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00818fb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00818fb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818fb1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00818fb1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00818fb4u, 5u, 0xffbec2f4e8ull, 0x0ull);
    {   /* 00818fb4 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x818fb9u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00818fb9u);
    s3_instruction(c, 0x00818fb9u, 2u, 0xc63bull, 0x0ull);
    {   /* 00818fb9 CMP EAX,ESI */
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
    s3_instruction(c, 0x00818fbbu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00818fca; }  /* 00818fbb JGE 0x818fca */
    s3_instruction(c, 0x00818fbdu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00818fbd CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00818fc2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00818fca; }  /* 00818fc2 JE 0x818fca */
    s3_instruction(c, 0x00818fc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00818fc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818fc5u, 5u, 0x246e1ae8ull, 0x0ull);
    {   /* 00818fc5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x818fcau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00818fcau);
L_00818fca: ;
    s3_instruction(c, 0x00818fcau, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00818fca LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00818fd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00818fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818fd1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00818fd1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00818fd5u, 5u, 0xffbe9943e8ull, 0x0ull);
    {   /* 00818fd5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x818fdau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00818fdau);
    s3_instruction(c, 0x00818fdau, 2u, 0xc63bull, 0x0ull);
    {   /* 00818fda CMP EAX,ESI */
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
    s3_instruction(c, 0x00818fdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00818fdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00818fddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00818fe5; }  /* 00818fdd JGE 0x818fe5 */
    s3_instruction(c, 0x00818fdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00818fdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818fe0u, 5u, 0x246dffe8ull, 0x0ull);
    {   /* 00818fe0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x818fe5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00818fe5u);
L_00818fe5: ;
    s3_instruction(c, 0x00818fe5u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00818fe5 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00818febu, 1u, 0x50ull, 0x0ull);
    {   /* 00818feb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818fecu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00818fec MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00818ff0u, 5u, 0xffbe9928e8ull, 0x0ull);
    {   /* 00818ff0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x818ff5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00818ff5u);
    s3_instruction(c, 0x00818ff5u, 2u, 0xc63bull, 0x0ull);
    {   /* 00818ff5 CMP EAX,ESI */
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
    s3_instruction(c, 0x00818ff7u, 1u, 0x59ull, 0x0ull);
    {   /* 00818ff7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00818ff8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819000; }  /* 00818ff8 JGE 0x819000 */
    s3_instruction(c, 0x00818ffau, 1u, 0x50ull, 0x0ull);
    {   /* 00818ffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00818ffbu, 5u, 0x246de4e8ull, 0x0ull);
    {   /* 00818ffb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819000u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819000u);
L_00819000: ;
    s3_instruction(c, 0x00819000u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00819000 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00819006u, 1u, 0x50ull, 0x0ull);
    {   /* 00819006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819007u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00819007 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0081900bu, 5u, 0xffbe990de8ull, 0x0ull);
    {   /* 0081900b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x819010u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00819010u);
    s3_instruction(c, 0x00819010u, 2u, 0xc63bull, 0x0ull);
    {   /* 00819010 CMP EAX,ESI */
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
    s3_instruction(c, 0x00819012u, 1u, 0x59ull, 0x0ull);
    {   /* 00819012 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819013u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081901b; }  /* 00819013 JGE 0x81901b */
    s3_instruction(c, 0x00819015u, 1u, 0x50ull, 0x0ull);
    {   /* 00819015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819016u, 5u, 0x246dc9e8ull, 0x0ull);
    {   /* 00819016 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81901bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081901bu);
L_0081901b: ;
    s3_instruction(c, 0x0081901bu, 3u, 0xd47539ull, 0x0ull);
    {   /* 0081901b CMP dword ptr [EBP + -0x2c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0081901eu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00819044; }  /* 0081901e JNE 0x819044 */
    s3_instruction(c, 0x00819020u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00819020 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00819023u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00819023 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00819026u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00819026 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00819028u, 5u, 0xffbe97bce8ull, 0x0ull);
    {   /* 00819028 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81902du);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0081902du);
L_0081902d: ;
    s3_instruction(c, 0x0081902du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0081902d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00819030u, 5u, 0xffc42ab9e8ull, 0x0ull);
    {   /* 00819030 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x819035u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00819035u);
    s3_instruction(c, 0x00819035u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00819035 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00819038u, 5u, 0xffbfc688e8ull, 0x0ull);
    {   /* 00819038 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x81903du);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0081903du);
    s3_instruction(c, 0x0081903du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0081903d MOV EAX,EDI */
    s3_instruction(c, 0x0081903fu, 5u, 0x7bfe9ull, 0x0ull);
    goto L_00819803;  /* 0081903f JMP 0x819803 */
L_00819044: ;
    s3_instruction(c, 0x00819044u, 3u, 0x1c5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x1cu));  /* 00819044 MOV EBX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00819047u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00819047 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0081904au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0081904a MOV dword ptr [EBP + -0x10],ESI */
L_0081904d: ;
    s3_instruction(c, 0x0081904du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0081904d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0081904fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0081904f CMP EAX,ESI */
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
    s3_instruction(c, 0x00819051u, 6u, 0xa9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00819100; }  /* 00819051 JE 0x819100 */
    s3_instruction(c, 0x00819057u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00819057 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081905au, 3u, 0xfc483bull, 0x0ull);
    {   /* 0081905a CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x0081905du, 6u, 0x9d830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00819100; }  /* 0081905d JAE 0x819100 */
    s3_instruction(c, 0x00819063u, 1u, 0x57ull, 0x0ull);
    {   /* 00819063 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819064u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00819064 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819067u, 5u, 0xffbe9f19e8ull, 0x0ull);
    {   /* 00819067 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81906cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081906cu);
    s3_instruction(c, 0x0081906cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0081906c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0081906eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0081906e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00819071u, 3u, 0x88048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 00819071 MOV EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00819074u, 1u, 0x56ull, 0x0ull);
    {   /* 00819074 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819075u, 1u, 0x56ull, 0x0ull);
    {   /* 00819075 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819076u, 2u, 0xff6aull, 0x0ull);
    {   /* 00819076 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819078u, 1u, 0x50ull, 0x0ull);
    {   /* 00819078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819079u, 1u, 0x56ull, 0x0ull);
    {   /* 00819079 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081907au, 1u, 0x56ull, 0x0ull);
    {   /* 0081907a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081907bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0081907b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0081907fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0081907f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x819085u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819085u);
    s3_instruction(c, 0x00819085u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00819085 SHL EAX,0x1 */
    s3_instruction(c, 0x00819087u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00819087 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x0081908au, 3u, 0xfce083ull, 0x0ull);
    {   /* 0081908a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081908du, 5u, 0x2480fee8ull, 0x0ull);
    {   /* 0081908d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x819092u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00819092u);
    s3_instruction(c, 0x00819092u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00819092 MOV EAX,ESP */
    s3_instruction(c, 0x00819094u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00819094 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819097u, 1u, 0x51ull, 0x0ull);
    {   /* 00819097 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819098u, 2u, 0xff6aull, 0x0ull);
    {   /* 00819098 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081909au, 1u, 0x50ull, 0x0ull);
    {   /* 0081909a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081909bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0081909b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081909eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0081909e MOV ECX,EBX */
    s3_instruction(c, 0x008190a0u, 5u, 0x773e8ull, 0x0ull);
    {   /* 008190a0 CALL 0x819818 */
        c->r[4] -= 4; wr32(c->r[4], 0x8190a5u);
        CALL_FN(00819818);
    }
    s3_verify_return(c, 0x008190a5u);
    s3_instruction(c, 0x008190a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008190a5 MOV ECX,EAX */
    s3_instruction(c, 0x008190a7u, 5u, 0xffc0f17ae8ull, 0x0ull);
    {   /* 008190a7 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8190acu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008190acu);
    s3_instruction(c, 0x008190acu, 1u, 0x50ull, 0x0ull);
    {   /* 008190ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008190adu, 5u, 0xffc51b00e8ull, 0x0ull);
    {   /* 008190ad CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8190b2u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x008190b2u);
    s3_instruction(c, 0x008190b2u, 1u, 0x59ull, 0x0ull);
    {   /* 008190b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008190b3u, 1u, 0x59ull, 0x0ull);
    {   /* 008190b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008190b4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008190b4 MOV ECX,ESP */
    s3_instruction(c, 0x008190b6u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008190b6 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008190b9u, 1u, 0x50ull, 0x0ull);
    {   /* 008190b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008190bau, 5u, 0xffbea2c3e8ull, 0x0ull);
    {   /* 008190ba CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8190bfu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008190bfu);
    s3_instruction(c, 0x008190bfu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008190bf LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008190c2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008190c2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008190c6u, 5u, 0xffc0f3dde8ull, 0x0ull);
    {   /* 008190c6 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8190cbu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008190cbu);
    s3_instruction(c, 0x008190cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008190cb MOV ECX,EAX */
    s3_instruction(c, 0x008190cdu, 5u, 0xffc0e75ce8ull, 0x0ull);
    {   /* 008190cd CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8190d2u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008190d2u);
    s3_instruction(c, 0x008190d2u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008190d2 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008190d5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008190d5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008190d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008190d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008190d9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008190d9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008190ddu, 5u, 0xffbe983be8ull, 0x0ull);
    {   /* 008190dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8190e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008190e2u);
    s3_instruction(c, 0x008190e2u, 2u, 0xc63bull, 0x0ull);
    {   /* 008190e2 CMP EAX,ESI */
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
    s3_instruction(c, 0x008190e4u, 1u, 0x59ull, 0x0ull);
    {   /* 008190e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008190e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008190ed; }  /* 008190e5 JGE 0x8190ed */
    s3_instruction(c, 0x008190e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008190e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008190e8u, 5u, 0x246cf7e8ull, 0x0ull);
    {   /* 008190e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8190edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008190edu);
L_008190ed: ;
    s3_instruction(c, 0x008190edu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008190ed MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008190f0u, 3u, 0xe8453bull, 0x0ull);
    {   /* 008190f0 CMP EAX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008190f3u, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008190f8; }  /* 008190f3 JLE 0x8190f8 */
    s3_instruction(c, 0x008190f5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008190f5 MOV dword ptr [EBP + -0x18],EAX */
L_008190f8: ;
    s3_instruction(c, 0x008190f8u, 3u, 0xf045ffull, 0x0ull);
    {   /* 008190f8 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x008190fbu, 5u, 0xffffff4de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0081904d;  /* 008190fb JMP 0x81904d */
L_00819100: ;
    s3_instruction(c, 0x00819100u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00819100 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00819102u, 4u, 0x14e84583ull, 0x0ull);
    {   /* 00819102 ADD dword ptr [EBP + -0x18],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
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
    s3_instruction(c, 0x00819106u, 2u, 0xde3bull, 0x0ull);
    {   /* 00819106 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819108u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081910e; }  /* 00819108 JNE 0x81910e */
    s3_instruction(c, 0x0081910au, 2u, 0xc033ull, 0x0ull);
    {   /* 0081910a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081910cu, 2u, 0x3ebull, 0x0ull);
    goto L_00819111;  /* 0081910c JMP 0x819111 */
L_0081910e: ;
    s3_instruction(c, 0x0081910eu, 3u, 0xfc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfffffffcu));  /* 0081910e MOV EAX,dword ptr [EBX + -0x4] */
L_00819111: ;
    s3_instruction(c, 0x00819111u, 3u, 0xfc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xfu);  /* 00819111 IMUL EAX,EAX,0xf */
    s3_instruction(c, 0x00819114u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00819114 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00819117u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00819117 MOV EDX,EAX */
    s3_instruction(c, 0x00819119u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00819119 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0081911cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0081911c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081911eu, 2u, 0xc62bull, 0x0ull);
    {   /* 0081911e SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00819120u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00819120 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x00819123u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00819123 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00819126u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00819126 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00819129u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00819129 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0081912cu, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 0081912c MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x0081912fu, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 0081912f MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x00819132u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 00819132 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x00819135u, 6u, 0x8c840full, 0x0ull);
    if (c->eflags_zf) { goto L_008191c7; }  /* 00819135 JE 0x8191c7 */
    s3_instruction(c, 0x0081913bu, 1u, 0x48ull, 0x0ull);
    {   /* 0081913b DEC EAX */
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
    s3_instruction(c, 0x0081913cu, 2u, 0x5674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00819194; }  /* 0081913c JE 0x819194 */
    s3_instruction(c, 0x0081913eu, 1u, 0x48ull, 0x0ull);
    {   /* 0081913e DEC EAX */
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
    s3_instruction(c, 0x0081913fu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081916c; }  /* 0081913f JE 0x81916c */
    s3_instruction(c, 0x00819141u, 1u, 0x48ull, 0x0ull);
    {   /* 00819141 DEC EAX */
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
    s3_instruction(c, 0x00819142u, 6u, 0xa8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008191f0; }  /* 00819142 JNE 0x8191f0 */
    s3_instruction(c, 0x00819148u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 00819148 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0081914bu, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 0081914b MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0081914eu, 2u, 0x176aull, 0x0ull);
    {   /* 0081914e PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819150u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00819150 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00819153u, 1u, 0x58ull, 0x0ull);
    {   /* 00819153 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00819154u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00819154 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00819157u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00819157 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0081915au, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 0081915a MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x0081915du, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 0081915d MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x00819160u, 7u, 0x580cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x580u));  /* 00819160 MOV dword ptr [EBP + -0x34],0x580 */
    s3_instruction(c, 0x00819167u, 5u, 0x84e9ull, 0x0ull);
    goto L_008191f0;  /* 00819167 JMP 0x8191f0 */
L_0081916c: ;
    s3_instruction(c, 0x0081916cu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0081916c MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0081916fu, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 0081916f MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00819172u, 2u, 0x176aull, 0x0ull);
    {   /* 00819172 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819174u, 2u, 0xca2bull, 0x0ull);
    {   /* 00819174 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x00819176u, 1u, 0x58ull, 0x0ull);
    {   /* 00819176 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00819177u, 2u, 0xc82bull, 0x0ull);
    {   /* 00819177 SUB ECX,EAX */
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
    s3_instruction(c, 0x00819179u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00819179 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0081917cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0081917c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0081917fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0081917f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00819182u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00819182 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00819185u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00819185 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00819188u, 3u, 0xc85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 00819188 MOV dword ptr [EBP + -0x38],EDX */
    s3_instruction(c, 0x0081918bu, 7u, 0x57ecc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x57eu));  /* 0081918b MOV dword ptr [EBP + -0x34],0x57e */
    s3_instruction(c, 0x00819192u, 2u, 0x5cebull, 0x0ull);
    goto L_008191f0;  /* 00819192 JMP 0x8191f0 */
L_00819194: ;
    s3_instruction(c, 0x00819194u, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 00819194 MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00819197u, 3u, 0xe85d2bull, 0x0ull);
    {   /* 00819197 SUB EBX,dword ptr [EBP + -0x18] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffe8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081919au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 0081919a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0081919du, 2u, 0x176aull, 0x0ull);
    {   /* 0081919d PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081919fu, 1u, 0x58ull, 0x0ull);
    {   /* 0081919f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008191a0u, 2u, 0xca2bull, 0x0ull);
    {   /* 008191a0 SUB ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x008191a2u, 2u, 0xc82bull, 0x0ull);
    {   /* 008191a2 SUB ECX,EAX */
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
    s3_instruction(c, 0x008191a4u, 2u, 0xd82bull, 0x0ull);
    {   /* 008191a4 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008191a6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008191a6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008191a9u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 008191a9 ADD EAX,-0x8 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008191acu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 008191ac ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x008191afu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008191af MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008191b2u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 008191b2 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x008191b5u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 008191b5 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x008191b8u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 008191b8 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x008191bbu, 3u, 0xc85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 008191bb MOV dword ptr [EBP + -0x38],EDX */
    s3_instruction(c, 0x008191beu, 7u, 0x57dcc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x57du));  /* 008191be MOV dword ptr [EBP + -0x34],0x57d */
    s3_instruction(c, 0x008191c5u, 2u, 0x29ebull, 0x0ull);
    goto L_008191f0;  /* 008191c5 JMP 0x8191f0 */
L_008191c7: ;
    s3_instruction(c, 0x008191c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008191c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008191cau, 3u, 0x145d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x14u));  /* 008191ca MOV EBX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x008191cdu, 3u, 0x18558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 008191cd MOV EDX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x008191d0u, 2u, 0x176aull, 0x0ull);
    {   /* 008191d0 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008191d2u, 2u, 0xd92bull, 0x0ull);
    {   /* 008191d2 SUB EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008191d4u, 1u, 0x58ull, 0x0ull);
    {   /* 008191d4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008191d5u, 2u, 0xd82bull, 0x0ull);
    {   /* 008191d5 SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008191d7u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 008191d7 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x008191dau, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 008191da MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x008191ddu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 008191dd MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x008191e0u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008191e0 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x008191e3u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 008191e3 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x008191e6u, 3u, 0xc87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[6]));  /* 008191e6 MOV dword ptr [EBP + -0x38],ESI */
    s3_instruction(c, 0x008191e9u, 7u, 0x57fcc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x57fu));  /* 008191e9 MOV dword ptr [EBP + -0x34],0x57f */
L_008191f0: ;
    s3_instruction(c, 0x008191f0u, 1u, 0x57ull, 0x0ull);
    {   /* 008191f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008191f1u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 008191f1 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x008191f7u, 5u, 0xffbe9d89e8ull, 0x0ull);
    {   /* 008191f7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8191fcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008191fcu);
    s3_instruction(c, 0x008191fcu, 1u, 0x57ull, 0x0ull);
    {   /* 008191fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008191fdu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 008191fd LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00819200u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00819200 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00819204u, 5u, 0xffbe9d7ce8ull, 0x0ull);
    {   /* 00819204 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x819209u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00819209u);
    s3_instruction(c, 0x00819209u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 00819209 CMP dword ptr [0xbf14ec],ESI */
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
    s3_instruction(c, 0x0081920fu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0081920f MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00819213u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081921f; }  /* 00819213 JNE 0x81921f */
    s3_instruction(c, 0x00819215u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00819215 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081921au, 5u, 0x246bc5e8ull, 0x0ull);
    {   /* 0081921a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81921fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081921fu);
L_0081921f: ;
    s3_instruction(c, 0x0081921fu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0081921f MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00819225u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00819225 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x0081922bu, 1u, 0x50ull, 0x0ull);
    {   /* 0081922b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081922cu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0081922c LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0081922fu, 1u, 0x50ull, 0x0ull);
    {   /* 0081922f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819230u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00819230 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00819233u, 2u, 0xa6aull, 0x0ull);
    {   /* 00819233 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819235u, 3u, 0x17c083ull, 0x0ull);
    {   /* 00819235 ADD EAX,0x17 */
        uint32_t a_ = c->r[0], b_ = 0x17u;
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
    s3_instruction(c, 0x00819238u, 1u, 0x50ull, 0x0ull);
    {   /* 00819238 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819239u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00819239 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0081923cu, 3u, 0x17c083ull, 0x0ull);
    {   /* 0081923c ADD EAX,0x17 */
        uint32_t a_ = c->r[0], b_ = 0x17u;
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
    s3_instruction(c, 0x0081923fu, 1u, 0x50ull, 0x0ull);
    {   /* 0081923f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819240u, 1u, 0x56ull, 0x0ull);
    {   /* 00819240 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819241u, 1u, 0x56ull, 0x0ull);
    {   /* 00819241 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819242u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00819242 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00819245u, 1u, 0x50ull, 0x0ull);
    {   /* 00819245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819246u, 5u, 0xffc0da33e8ull, 0x0ull);
    {   /* 00819246 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x81924bu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0081924bu);
    s3_instruction(c, 0x0081924bu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0081924b LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0081924eu, 1u, 0x50ull, 0x0ull);
    {   /* 0081924e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081924fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0081924f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00819253u, 5u, 0xffbe96c5e8ull, 0x0ull);
    {   /* 00819253 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x819258u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00819258u);
    s3_instruction(c, 0x00819258u, 2u, 0xc63bull, 0x0ull);
    {   /* 00819258 CMP EAX,ESI */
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
    s3_instruction(c, 0x0081925au, 1u, 0x59ull, 0x0ull);
    {   /* 0081925a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081925bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819263; }  /* 0081925b JGE 0x819263 */
    s3_instruction(c, 0x0081925du, 1u, 0x50ull, 0x0ull);
    {   /* 0081925d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081925eu, 5u, 0x246b81e8ull, 0x0ull);
    {   /* 0081925e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819263u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819263u);
L_00819263: ;
    s3_instruction(c, 0x00819263u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00819263 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00819269u, 1u, 0x50ull, 0x0ull);
    {   /* 00819269 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081926au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0081926a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0081926eu, 5u, 0xffbe96aae8ull, 0x0ull);
    {   /* 0081926e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x819273u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00819273u);
    s3_instruction(c, 0x00819273u, 2u, 0xc63bull, 0x0ull);
    {   /* 00819273 CMP EAX,ESI */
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
    s3_instruction(c, 0x00819275u, 1u, 0x59ull, 0x0ull);
    {   /* 00819275 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819276u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081927e; }  /* 00819276 JGE 0x81927e */
    s3_instruction(c, 0x00819278u, 1u, 0x50ull, 0x0ull);
    {   /* 00819278 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819279u, 5u, 0x246b66e8ull, 0x0ull);
    {   /* 00819279 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81927eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081927eu);
L_0081927e: ;
    s3_instruction(c, 0x0081927eu, 1u, 0x56ull, 0x0ull);
    {   /* 0081927e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081927fu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 0081927f LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00819282u, 5u, 0xffc2bc8ee8ull, 0x0ull);
    {   /* 00819282 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x819287u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00819287u);
    s3_instruction(c, 0x00819287u, 2u, 0xc084ull, 0x0ull);
    {   /* 00819287 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819289u, 6u, 0xcb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0081935a; }  /* 00819289 JNE 0x81935a */
    s3_instruction(c, 0x0081928fu, 2u, 0x16aull, 0x0ull);
    {   /* 0081928f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819291u, 3u, 0x2075ffull, 0x0ull);
    {   /* 00819291 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819294u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00819294 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819297u, 5u, 0xffbf7d43e8ull, 0x0ull);
    {   /* 00819297 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x81929cu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0081929cu);
    s3_instruction(c, 0x0081929cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0081929c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0081929fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081929f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008192a1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008192a1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008192a5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008192b4; }  /* 008192a5 JNE 0x8192b4 */
    s3_instruction(c, 0x008192a7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008192a7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192acu, 5u, 0x246b33e8ull, 0x0ull);
    {   /* 008192ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8192b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008192b1u);
    s3_instruction(c, 0x008192b1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008192b1 MOV EAX,dword ptr [EBP + -0x14] */
L_008192b4: ;
    s3_instruction(c, 0x008192b4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008192b4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008192b6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008192b6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x008192b9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008192b9 MOV EDI,ESP */
    s3_instruction(c, 0x008192bbu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 008192bb LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008192beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008192be MOVSD */
    s3_instruction(c, 0x008192bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008192bf MOVSD */
    s3_instruction(c, 0x008192c0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008192c0 MOVSD */
    s3_instruction(c, 0x008192c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008192c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192c2u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008192c2 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008192c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008192c5 MOVSD */
    s3_instruction(c, 0x008192c6u, 3u, 0x6451ffull, 0x0ull);
    {   /* 008192c6 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x8192c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008192c9u);
    s3_instruction(c, 0x008192c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008192c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008192cbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008192db; }  /* 008192cb JGE 0x8192db */
    s3_instruction(c, 0x008192cdu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008192cd PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192d2u, 3u, 0x1475ffull, 0x0ull);
    {   /* 008192d2 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192d5u, 1u, 0x50ull, 0x0ull);
    {   /* 008192d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192d6u, 5u, 0x246b17e8ull, 0x0ull);
    {   /* 008192d6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8192dbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008192dbu);
L_008192db: ;
    s3_instruction(c, 0x008192dbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008192db LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008192deu, 1u, 0x50ull, 0x0ull);
    {   /* 008192de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192dfu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008192df MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008192e3u, 5u, 0xffbe9635e8ull, 0x0ull);
    {   /* 008192e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8192e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008192e8u);
    s3_instruction(c, 0x008192e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008192e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008192eau, 1u, 0x59ull, 0x0ull);
    {   /* 008192ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008192ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008192f3; }  /* 008192eb JGE 0x8192f3 */
    s3_instruction(c, 0x008192edu, 1u, 0x50ull, 0x0ull);
    {   /* 008192ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192eeu, 5u, 0x246af1e8ull, 0x0ull);
    {   /* 008192ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8192f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008192f3u);
L_008192f3: ;
    s3_instruction(c, 0x008192f3u, 2u, 0x16aull, 0x0ull);
    {   /* 008192f3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192f5u, 3u, 0x2075ffull, 0x0ull);
    {   /* 008192f5 PUSH dword ptr [EBP + 0x20] */
        uint32_t v_ = rd32((c->r[5] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008192f8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 008192f8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008192fbu, 5u, 0xffbf7cdfe8ull, 0x0ull);
    {   /* 008192fb CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x819300u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x00819300u);
    s3_instruction(c, 0x00819300u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00819300 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00819303u, 2u, 0xc085ull, 0x0ull);
    {   /* 00819303 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819305u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00819305 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00819309u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00819318; }  /* 00819309 JNE 0x819318 */
    s3_instruction(c, 0x0081930bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0081930b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819310u, 5u, 0x246acfe8ull, 0x0ull);
    {   /* 00819310 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819315u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819315u);
    s3_instruction(c, 0x00819315u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00819315 MOV EAX,dword ptr [EBP + -0x14] */
L_00819318: ;
    s3_instruction(c, 0x00819318u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00819318 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081931au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0081931a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0081931du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0081931d MOV EDI,ESP */
    s3_instruction(c, 0x0081931fu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0081931f LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819322u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819322 MOVSD */
    s3_instruction(c, 0x00819323u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819323 MOVSD */
    s3_instruction(c, 0x00819324u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819324 MOVSD */
    s3_instruction(c, 0x00819325u, 1u, 0x50ull, 0x0ull);
    {   /* 00819325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819326u, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 00819326 MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x00819329u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819329 MOVSD */
    s3_instruction(c, 0x0081932au, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0081932a CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x819330u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819330u);
    s3_instruction(c, 0x00819330u, 2u, 0xc085ull, 0x0ull);
    {   /* 00819330 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819332u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819342; }  /* 00819332 JGE 0x819342 */
    s3_instruction(c, 0x00819334u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00819334 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819339u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00819339 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081933cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081933c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081933du, 5u, 0x246ab0e8ull, 0x0ull);
    {   /* 0081933d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x819342u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00819342u);
L_00819342: ;
    s3_instruction(c, 0x00819342u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00819342 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819345u, 1u, 0x50ull, 0x0ull);
    {   /* 00819345 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819346u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00819346 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0081934au, 5u, 0xffbe95cee8ull, 0x0ull);
    {   /* 0081934a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81934fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081934fu);
    s3_instruction(c, 0x0081934fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081934f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819351u, 1u, 0x59ull, 0x0ull);
    {   /* 00819351 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819352u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081935a; }  /* 00819352 JGE 0x81935a */
    s3_instruction(c, 0x00819354u, 1u, 0x50ull, 0x0ull);
    {   /* 00819354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819355u, 5u, 0x246a8ae8ull, 0x0ull);
    {   /* 00819355 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81935au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081935au);
L_0081935a: ;
    s3_instruction(c, 0x0081935au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0081935a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0081935fu, 1u, 0x56ull, 0x0ull);
    {   /* 0081935f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819360u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00819360 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00819363u, 5u, 0xffbe9c1de8ull, 0x0ull);
    {   /* 00819363 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x819368u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00819368u);
    s3_instruction(c, 0x00819368u, 1u, 0x56ull, 0x0ull);
    {   /* 00819368 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819369u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00819369 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0081936cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0081936c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00819370u, 5u, 0xffbe9c10e8ull, 0x0ull);
    {   /* 00819370 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x819375u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00819375u);
    s3_instruction(c, 0x00819375u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00819375 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00819378u, 2u, 0xc085ull, 0x0ull);
    {   /* 00819378 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081937au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0081937a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0081937eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081938d; }  /* 0081937e JNE 0x81938d */
    s3_instruction(c, 0x00819380u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00819380 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819385u, 5u, 0x246a5ae8ull, 0x0ull);
    {   /* 00819385 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81938au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081938au);
    s3_instruction(c, 0x0081938au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0081938a MOV EAX,dword ptr [EBP + -0x14] */
L_0081938d: ;
    s3_instruction(c, 0x0081938du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0081938d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00819390u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00819390 MOV EDI,ESP */
    s3_instruction(c, 0x00819392u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 00819392 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00819395u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819395 MOVSD */
    s3_instruction(c, 0x00819396u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819396 MOVSD */
    s3_instruction(c, 0x00819397u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00819397 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00819399u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819399 MOVSD */
    s3_instruction(c, 0x0081939au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081939a MOVSD */
    s3_instruction(c, 0x0081939bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0081939b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0081939eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0081939e MOV EDI,ESP */
    s3_instruction(c, 0x008193a0u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 008193a0 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008193a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008193a3 MOVSD */
    s3_instruction(c, 0x008193a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008193a4 MOVSD */
    s3_instruction(c, 0x008193a5u, 2u, 0x6aull, 0x0ull);
    {   /* 008193a5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193a7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008193a7 MOVSD */
    s3_instruction(c, 0x008193a8u, 2u, 0x6aull, 0x0ull);
    {   /* 008193a8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193aau, 1u, 0x50ull, 0x0ull);
    {   /* 008193aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193abu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008193ab MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008193aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008193ae MOVSD */
    s3_instruction(c, 0x008193afu, 6u, 0x9091ffull, 0x0ull);
    {   /* 008193af CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x8193b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008193b5u);
    s3_instruction(c, 0x008193b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008193b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008193b7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008193c7; }  /* 008193b7 JGE 0x8193c7 */
    s3_instruction(c, 0x008193b9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 008193b9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193beu, 3u, 0x1475ffull, 0x0ull);
    {   /* 008193be PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008193c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193c2u, 5u, 0x246a2be8ull, 0x0ull);
    {   /* 008193c2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8193c7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008193c7u);
L_008193c7: ;
    s3_instruction(c, 0x008193c7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008193c7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008193cau, 1u, 0x50ull, 0x0ull);
    {   /* 008193ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193cbu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008193cb MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008193cfu, 5u, 0xffbe9549e8ull, 0x0ull);
    {   /* 008193cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8193d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008193d4u);
    s3_instruction(c, 0x008193d4u, 2u, 0xff33ull, 0x0ull);
    {   /* 008193d4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008193d6u, 2u, 0xc73bull, 0x0ull);
    {   /* 008193d6 CMP EAX,EDI */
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
    s3_instruction(c, 0x008193d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008193d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008193d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008193e1; }  /* 008193d9 JGE 0x8193e1 */
    s3_instruction(c, 0x008193dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008193db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193dcu, 5u, 0x246a03e8ull, 0x0ull);
    {   /* 008193dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8193e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008193e1u);
L_008193e1: ;
    s3_instruction(c, 0x008193e1u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008193e1 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008193e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008193e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193e5u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008193e5 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008193e9u, 5u, 0xffbe952fe8ull, 0x0ull);
    {   /* 008193e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8193eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008193eeu);
    s3_instruction(c, 0x008193eeu, 2u, 0xc73bull, 0x0ull);
    {   /* 008193ee CMP EAX,EDI */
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
    s3_instruction(c, 0x008193f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008193f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008193f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008193f9; }  /* 008193f1 JGE 0x8193f9 */
    s3_instruction(c, 0x008193f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008193f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008193f4u, 5u, 0x2469ebe8ull, 0x0ull);
    {   /* 008193f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8193f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008193f9u);
L_008193f9: ;
    s3_instruction(c, 0x008193f9u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 008193f9 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008193fcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00819408; }  /* 008193fc JNE 0x819408 */
    s3_instruction(c, 0x008193feu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008193fe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819403u, 5u, 0x2469dce8ull, 0x0ull);
    {   /* 00819403 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819408u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819408u);
L_00819408: ;
    s3_instruction(c, 0x00819408u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00819408 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0081940bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0081940b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0081940du, 2u, 0xff6aull, 0x0ull);
    {   /* 0081940d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081940fu, 1u, 0x56ull, 0x0ull);
    {   /* 0081940f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819410u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00819410 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x819416u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819416u);
    s3_instruction(c, 0x00819416u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819416 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819418u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819426; }  /* 00819418 JGE 0x819426 */
    s3_instruction(c, 0x0081941au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0081941a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081941fu, 1u, 0x56ull, 0x0ull);
    {   /* 0081941f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819420u, 1u, 0x50ull, 0x0ull);
    {   /* 00819420 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819421u, 5u, 0x2469cce8ull, 0x0ull);
    {   /* 00819421 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x819426u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00819426u);
L_00819426: ;
    s3_instruction(c, 0x00819426u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00819426 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00819429u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00819435; }  /* 00819429 JNE 0x819435 */
    s3_instruction(c, 0x0081942bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0081942b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819430u, 5u, 0x2469afe8ull, 0x0ull);
    {   /* 00819430 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819435u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819435u);
L_00819435: ;
    s3_instruction(c, 0x00819435u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00819435 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819438u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00819438 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0081943bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0081943b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0081943du, 1u, 0x53ull, 0x0ull);
    {   /* 0081943d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081943eu, 1u, 0x56ull, 0x0ull);
    {   /* 0081943e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081943fu, 3u, 0x4450ffull, 0x0ull);
    {   /* 0081943f CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x819442u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819442u);
    s3_instruction(c, 0x00819442u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819442 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819444u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819452; }  /* 00819444 JGE 0x819452 */
    s3_instruction(c, 0x00819446u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00819446 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081944bu, 1u, 0x56ull, 0x0ull);
    {   /* 0081944b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081944cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081944c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081944du, 5u, 0x2469a0e8ull, 0x0ull);
    {   /* 0081944d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x819452u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00819452u);
L_00819452: ;
    s3_instruction(c, 0x00819452u, 2u, 0x36aull, 0x0ull);
    {   /* 00819452 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819454u, 1u, 0x57ull, 0x0ull);
    {   /* 00819454 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819455u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00819455 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0081945bu, 5u, 0xffbe9b4be8ull, 0x0ull);
    {   /* 0081945b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x819460u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00819460u);
    s3_instruction(c, 0x00819460u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00819460 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00819463u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00819463 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00819467u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00819473; }  /* 00819467 JNE 0x819473 */
    s3_instruction(c, 0x00819469u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00819469 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081946eu, 5u, 0x246971e8ull, 0x0ull);
    {   /* 0081946e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819473u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819473u);
L_00819473: ;
    s3_instruction(c, 0x00819473u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00819473 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00819476u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00819476 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0081947cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081947c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081947du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0081947d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00819480u, 1u, 0x50ull, 0x0ull);
    {   /* 00819480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819481u, 5u, 0xffc0c8a8e8ull, 0x0ull);
    {   /* 00819481 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x819486u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00819486u);
    s3_instruction(c, 0x00819486u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00819486 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0081948cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081948c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081948du, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0081948d MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00819491u, 5u, 0xffbe9487e8ull, 0x0ull);
    {   /* 00819491 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x819496u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00819496u);
    s3_instruction(c, 0x00819496u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819496 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819498u, 1u, 0x59ull, 0x0ull);
    {   /* 00819498 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819499u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008194a1; }  /* 00819499 JGE 0x8194a1 */
    s3_instruction(c, 0x0081949bu, 1u, 0x50ull, 0x0ull);
    {   /* 0081949b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081949cu, 5u, 0x246943e8ull, 0x0ull);
    {   /* 0081949c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8194a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008194a1u);
L_008194a1: ;
    s3_instruction(c, 0x008194a1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 008194a1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194a4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008194a4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008194a7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008194a7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194aau, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008194aa PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194adu, 3u, 0xe075ffull, 0x0ull);
    {   /* 008194ad PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194b0u, 1u, 0x51ull, 0x0ull);
    {   /* 008194b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194b1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008194b1 MOV ECX,ESP */
    s3_instruction(c, 0x008194b3u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 008194b3 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x008194b6u, 1u, 0x50ull, 0x0ull);
    {   /* 008194b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194b7u, 5u, 0xffc0ed21e8ull, 0x0ull);
    {   /* 008194b7 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x8194bcu);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x008194bcu);
    s3_instruction(c, 0x008194bcu, 5u, 0x173d9ce8ull, 0x0ull);
    {   /* 008194bc CALL 0x98d25d */
        c->r[4] -= 4; wr32(c->r[4], 0x8194c1u);
        recomp_call(c, 0x98d25du);
    }
    s3_verify_return(c, 0x008194c1u);
    s3_instruction(c, 0x008194c1u, 3u, 0x14c483ull, 0x0ull);
    {   /* 008194c1 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x008194c4u, 1u, 0x57ull, 0x0ull);
    {   /* 008194c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194c5u, 1u, 0x57ull, 0x0ull);
    {   /* 008194c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194c6u, 1u, 0x51ull, 0x0ull);
    {   /* 008194c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194c7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008194c7 MOV EAX,ESP */
    s3_instruction(c, 0x008194c9u, 3u, 0x146589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[4]));  /* 008194c9 MOV dword ptr [EBP + 0x14],ESP */
    s3_instruction(c, 0x008194ccu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 008194cc PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008194cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194d0u, 5u, 0xfff85330e8ull, 0x0ull);
    {   /* 008194d0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8194d5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008194d5u);
    s3_instruction(c, 0x008194d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008194d5 MOV ECX,EAX */
    s3_instruction(c, 0x008194d7u, 5u, 0xffbecdb6e8ull, 0x0ull);
    {   /* 008194d7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8194dcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008194dcu);
    s3_instruction(c, 0x008194dcu, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 008194dc LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x008194e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008194e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008194e3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 008194e3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008194e6u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008194e6 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008194eau, 5u, 0xffbe914ce8ull, 0x0ull);
    {   /* 008194ea CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x8194efu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x008194efu);
    s3_instruction(c, 0x008194efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008194ef MOV ECX,EAX */
    s3_instruction(c, 0x008194f1u, 5u, 0xffbea43fe8ull, 0x0ull);
    {   /* 008194f1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x8194f6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x008194f6u);
    s3_instruction(c, 0x008194f6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008194f6 MOV ECX,EAX */
    s3_instruction(c, 0x008194f8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008194f8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008194fcu, 5u, 0xffbe9db1e8ull, 0x0ull);
    {   /* 008194fc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x819501u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00819501u);
    s3_instruction(c, 0x00819501u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819501 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819503u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 00819503 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x00819506u, 3u, 0xb47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[7]));  /* 00819506 MOV dword ptr [EBP + -0x4c],EDI */
    s3_instruction(c, 0x00819509u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00819528; }  /* 00819509 JE 0x819528 */
    s3_instruction(c, 0x0081950bu, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 0081950b LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0081950eu, 1u, 0x50ull, 0x0ull);
    {   /* 0081950e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081950fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0081950f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00819512u, 5u, 0xffc05010e8ull, 0x0ull);
    {   /* 00819512 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x819517u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00819517u);
    s3_instruction(c, 0x00819517u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819517 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819519u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819528; }  /* 00819519 JGE 0x819528 */
    s3_instruction(c, 0x0081951bu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0081951b CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00819520u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00819528; }  /* 00819520 JE 0x819528 */
    s3_instruction(c, 0x00819522u, 1u, 0x50ull, 0x0ull);
    {   /* 00819522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819523u, 5u, 0x2468bce8ull, 0x0ull);
    {   /* 00819523 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819528u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819528u);
L_00819528: ;
    s3_instruction(c, 0x00819528u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00819528 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0081952eu, 1u, 0x50ull, 0x0ull);
    {   /* 0081952e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081952fu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0081952f MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00819533u, 5u, 0xffbe93e5e8ull, 0x0ull);
    {   /* 00819533 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x819538u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00819538u);
    s3_instruction(c, 0x00819538u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819538 CMP EAX,EDI */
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
    s3_instruction(c, 0x0081953au, 1u, 0x59ull, 0x0ull);
    {   /* 0081953a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081953bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819543; }  /* 0081953b JGE 0x819543 */
    s3_instruction(c, 0x0081953du, 1u, 0x50ull, 0x0ull);
    {   /* 0081953d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081953eu, 5u, 0x2468a1e8ull, 0x0ull);
    {   /* 0081953e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819543u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819543u);
L_00819543: ;
    s3_instruction(c, 0x00819543u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00819543 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819548u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00819548 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0081954bu, 5u, 0xffbe9a35e8ull, 0x0ull);
    {   /* 0081954b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x819550u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00819550u);
    s3_instruction(c, 0x00819550u, 3u, 0xd87d39ull, 0x0ull);
    {   /* 00819550 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00819553u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00819553 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00819557u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00819563; }  /* 00819557 JNE 0x819563 */
    s3_instruction(c, 0x00819559u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00819559 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081955eu, 5u, 0x246881e8ull, 0x0ull);
    {   /* 0081955e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819563u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819563u);
L_00819563: ;
    s3_instruction(c, 0x00819563u, 3u, 0xd85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd8u));  /* 00819563 MOV EBX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00819566u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00819566 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00819568u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00819568 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0081956bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0081956b MOV EDI,ESP */
    s3_instruction(c, 0x0081956du, 3u, 0xb475ffull, 0x0ull);
    {   /* 0081956d PUSH dword ptr [EBP + -0x4c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819570u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00819570 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819573u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00819573 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819576u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00819576 MOVSD */
    s3_instruction(c, 0x00819577u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00819577 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081957au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081957a MOVSD */
    s3_instruction(c, 0x0081957bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081957b MOVSD */
    s3_instruction(c, 0x0081957cu, 1u, 0x53ull, 0x0ull);
    {   /* 0081957c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081957du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081957d MOVSD */
    s3_instruction(c, 0x0081957eu, 6u, 0x8090ffull, 0x0ull);
    {   /* 0081957e CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x819584u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819584u);
    s3_instruction(c, 0x00819584u, 2u, 0xff33ull, 0x0ull);
    {   /* 00819584 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819586u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819586 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819588u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819596; }  /* 00819588 JGE 0x819596 */
    s3_instruction(c, 0x0081958au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0081958a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081958fu, 1u, 0x53ull, 0x0ull);
    {   /* 0081958f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819590u, 1u, 0x50ull, 0x0ull);
    {   /* 00819590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819591u, 5u, 0x24685ce8ull, 0x0ull);
    {   /* 00819591 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x819596u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00819596u);
L_00819596: ;
    s3_instruction(c, 0x00819596u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00819596 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819599u, 1u, 0x50ull, 0x0ull);
    {   /* 00819599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081959au, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0081959a MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0081959eu, 5u, 0xffbe937ae8ull, 0x0ull);
    {   /* 0081959e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8195a3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008195a3u);
    s3_instruction(c, 0x008195a3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008195a3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008195a5u, 1u, 0x59ull, 0x0ull);
    {   /* 008195a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008195a6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008195ae; }  /* 008195a6 JGE 0x8195ae */
    s3_instruction(c, 0x008195a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008195a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195a9u, 5u, 0x246836e8ull, 0x0ull);
    {   /* 008195a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8195aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008195aeu);
L_008195ae: ;
    s3_instruction(c, 0x008195aeu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 008195ae MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008195b1u, 3u, 0x1c758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 008195b1 MOV ESI,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x008195b4u, 3u, 0xac083ull, 0x0ull);
    {   /* 008195b4 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x008195b7u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008195b7 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008195bau, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 008195ba MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x008195bdu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008195bd MOV EBX,0xbf6300 */
L_008195c2: ;
    s3_instruction(c, 0x008195c2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008195c2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008195c4u, 2u, 0xc73bull, 0x0ull);
    {   /* 008195c4 CMP EAX,EDI */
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
    s3_instruction(c, 0x008195c6u, 6u, 0x1b0840full, 0x0ull);
    if (c->eflags_zf) { goto L_0081977c; }  /* 008195c6 JE 0x81977c */
    s3_instruction(c, 0x008195ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008195cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008195cfu, 3u, 0xfc483bull, 0x0ull);
    {   /* 008195cf CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x008195d2u, 6u, 0x1a4830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0081977c; }  /* 008195d2 JAE 0x81977c */
    s3_instruction(c, 0x008195d8u, 1u, 0x53ull, 0x0ull);
    {   /* 008195d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195d9u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 008195d9 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008195dfu, 5u, 0xffbe99a1e8ull, 0x0ull);
    {   /* 008195df CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8195e4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008195e4u);
    s3_instruction(c, 0x008195e4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008195e4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008195e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008195e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008195e9u, 3u, 0x88048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 008195e9 MOV EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x008195ecu, 1u, 0x57ull, 0x0ull);
    {   /* 008195ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195edu, 1u, 0x57ull, 0x0ull);
    {   /* 008195ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195eeu, 2u, 0xff6aull, 0x0ull);
    {   /* 008195ee PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008195f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195f1u, 1u, 0x57ull, 0x0ull);
    {   /* 008195f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195f2u, 1u, 0x57ull, 0x0ull);
    {   /* 008195f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008195f3u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008195f3 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008195f7u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008195f7 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8195fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008195fdu);
    s3_instruction(c, 0x008195fdu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008195fd SHL EAX,0x1 */
    s3_instruction(c, 0x008195ffu, 3u, 0x3c083ull, 0x0ull);
    {   /* 008195ff ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00819602u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00819602 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819605u, 5u, 0x247b86e8ull, 0x0ull);
    {   /* 00819605 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x81960au);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0081960au);
    s3_instruction(c, 0x0081960au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0081960a MOV EAX,ESP */
    s3_instruction(c, 0x0081960cu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 0081960c LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00819612u, 1u, 0x51ull, 0x0ull);
    {   /* 00819612 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819613u, 2u, 0xff6aull, 0x0ull);
    {   /* 00819613 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819615u, 1u, 0x50ull, 0x0ull);
    {   /* 00819615 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819616u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00819616 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819619u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00819619 MOV ECX,ESI */
    s3_instruction(c, 0x0081961bu, 5u, 0x1f8e8ull, 0x0ull);
    {   /* 0081961b CALL 0x819818 */
        c->r[4] -= 4; wr32(c->r[4], 0x819620u);
        CALL_FN(00819818);
    }
    s3_verify_return(c, 0x00819620u);
    s3_instruction(c, 0x00819620u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00819620 MOV ECX,EAX */
    s3_instruction(c, 0x00819622u, 5u, 0xffc0ebffe8ull, 0x0ull);
    {   /* 00819622 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x819627u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00819627u);
    s3_instruction(c, 0x00819627u, 1u, 0x50ull, 0x0ull);
    {   /* 00819627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819628u, 5u, 0xffc51585e8ull, 0x0ull);
    {   /* 00819628 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x81962du);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x0081962du);
    s3_instruction(c, 0x0081962du, 1u, 0x59ull, 0x0ull);
    {   /* 0081962d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081962eu, 1u, 0x59ull, 0x0ull);
    {   /* 0081962e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081962fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0081962f MOV ECX,ESP */
    s3_instruction(c, 0x00819631u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 00819631 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x00819634u, 1u, 0x50ull, 0x0ull);
    {   /* 00819634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819635u, 5u, 0xffbe9d48e8ull, 0x0ull);
    {   /* 00819635 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x81963au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0081963au);
    s3_instruction(c, 0x0081963au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0081963a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0081963du, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0081963d MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00819641u, 5u, 0xffc0ee62e8ull, 0x0ull);
    {   /* 00819641 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x819646u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00819646u);
    s3_instruction(c, 0x00819646u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00819646 MOV ECX,EAX */
    s3_instruction(c, 0x00819648u, 5u, 0xffc0e1e1e8ull, 0x0ull);
    {   /* 00819648 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x81964du);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0081964du);
    s3_instruction(c, 0x0081964du, 3u, 0x104589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0081964d MOV dword ptr [EBP + 0x10],EAX */
    s3_instruction(c, 0x00819650u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00819650 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00819656u, 1u, 0x50ull, 0x0ull);
    {   /* 00819656 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819657u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00819657 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0081965bu, 5u, 0xffbe92bde8ull, 0x0ull);
    {   /* 0081965b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x819660u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00819660u);
    s3_instruction(c, 0x00819660u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819660 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819662u, 1u, 0x59ull, 0x0ull);
    {   /* 00819662 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819663u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081966b; }  /* 00819663 JGE 0x81966b */
    s3_instruction(c, 0x00819665u, 1u, 0x50ull, 0x0ull);
    {   /* 00819665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819666u, 5u, 0x246779e8ull, 0x0ull);
    {   /* 00819666 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81966bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081966bu);
L_0081966b: ;
    s3_instruction(c, 0x0081966bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0081966b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0081966eu, 1u, 0x50ull, 0x0ull);
    {   /* 0081966e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081966fu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0081966f CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x819675u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819675u);
    s3_instruction(c, 0x00819675u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00819675 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00819678u, 1u, 0x53ull, 0x0ull);
    {   /* 00819678 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819679u, 1u, 0x50ull, 0x0ull);
    {   /* 00819679 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081967au, 5u, 0xffbe950de8ull, 0x0ull);
    {   /* 0081967a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x81967fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0081967fu);
    s3_instruction(c, 0x0081967fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0081967f CMP EAX,EDI */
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
    s3_instruction(c, 0x00819681u, 1u, 0x59ull, 0x0ull);
    {   /* 00819681 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819682u, 1u, 0x59ull, 0x0ull);
    {   /* 00819682 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819683u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081968b; }  /* 00819683 JGE 0x81968b */
    s3_instruction(c, 0x00819685u, 1u, 0x50ull, 0x0ull);
    {   /* 00819685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819686u, 5u, 0x246759e8ull, 0x0ull);
    {   /* 00819686 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81968bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081968bu);
L_0081968b: ;
    s3_instruction(c, 0x0081968bu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0081968b LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0081968eu, 1u, 0x50ull, 0x0ull);
    {   /* 0081968e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081968fu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0081968f MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00819693u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00819693 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x819699u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819699u);
    s3_instruction(c, 0x00819699u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00819699 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0081969cu, 1u, 0x53ull, 0x0ull);
    {   /* 0081969c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081969du, 1u, 0x50ull, 0x0ull);
    {   /* 0081969d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081969eu, 5u, 0xffbe94e9e8ull, 0x0ull);
    {   /* 0081969e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8196a3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008196a3u);
    s3_instruction(c, 0x008196a3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008196a3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008196a5u, 1u, 0x59ull, 0x0ull);
    {   /* 008196a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008196a6u, 1u, 0x59ull, 0x0ull);
    {   /* 008196a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008196a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008196af; }  /* 008196a7 JGE 0x8196af */
    s3_instruction(c, 0x008196a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008196a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196aau, 5u, 0x246735e8ull, 0x0ull);
    {   /* 008196aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8196afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008196afu);
L_008196af: ;
    s3_instruction(c, 0x008196afu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008196af MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008196b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008196b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008196b4u, 3u, 0x88048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 008196b4 MOV EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x008196b7u, 1u, 0x57ull, 0x0ull);
    {   /* 008196b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196b8u, 1u, 0x57ull, 0x0ull);
    {   /* 008196b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196b9u, 2u, 0xff6aull, 0x0ull);
    {   /* 008196b9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196bbu, 1u, 0x50ull, 0x0ull);
    {   /* 008196bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196bcu, 1u, 0x57ull, 0x0ull);
    {   /* 008196bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196bdu, 1u, 0x57ull, 0x0ull);
    {   /* 008196bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196beu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008196be MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008196c2u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 008196c2 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x8196c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008196c8u);
    s3_instruction(c, 0x008196c8u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 008196c8 SHL EAX,0x1 */
    s3_instruction(c, 0x008196cau, 3u, 0x3c083ull, 0x0ull);
    {   /* 008196ca ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x008196cdu, 3u, 0xfce083ull, 0x0ull);
    {   /* 008196cd AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008196d0u, 5u, 0x247abbe8ull, 0x0ull);
    {   /* 008196d0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8196d5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008196d5u);
    s3_instruction(c, 0x008196d5u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 008196d5 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x008196d8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 008196d8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008196dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008196db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196dcu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 008196dc LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008196dfu, 1u, 0x50ull, 0x0ull);
    {   /* 008196df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196e0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 008196e0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008196e3u, 5u, 0xffc0edbde8ull, 0x0ull);
    {   /* 008196e3 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8196e8u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008196e8u);
    s3_instruction(c, 0x008196e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008196e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196e9u, 2u, 0xff6aull, 0x0ull);
    {   /* 008196e9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196ebu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 008196eb PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008196ee MOV ECX,ESI */
    s3_instruction(c, 0x008196f0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 008196f0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008196f3u, 5u, 0x120e8ull, 0x0ull);
    {   /* 008196f3 CALL 0x819818 */
        c->r[4] -= 4; wr32(c->r[4], 0x8196f8u);
        CALL_FN(00819818);
    }
    s3_verify_return(c, 0x008196f8u);
    s3_instruction(c, 0x008196f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008196f8 MOV ECX,EAX */
    s3_instruction(c, 0x008196fau, 5u, 0xffc0eb27e8ull, 0x0ull);
    {   /* 008196fa CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8196ffu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008196ffu);
    s3_instruction(c, 0x008196ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008196ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819700u, 5u, 0xffc514ade8ull, 0x0ull);
    {   /* 00819700 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x819705u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00819705u);
    s3_instruction(c, 0x00819705u, 1u, 0x59ull, 0x0ull);
    {   /* 00819705 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819706u, 1u, 0x59ull, 0x0ull);
    {   /* 00819706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819707u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00819707 MOV ECX,ESP */
    s3_instruction(c, 0x00819709u, 3u, 0x1c6589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[4]));  /* 00819709 MOV dword ptr [EBP + 0x1c],ESP */
    s3_instruction(c, 0x0081970cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081970c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081970du, 5u, 0xffbe9c70e8ull, 0x0ull);
    {   /* 0081970d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x819712u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00819712u);
    s3_instruction(c, 0x00819712u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00819712 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00819715u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00819715 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819718u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00819718 CDQ */
    s3_instruction(c, 0x00819719u, 2u, 0xc22bull, 0x0ull);
    {   /* 00819719 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0081971bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081971b MOV ECX,EAX */
    s3_instruction(c, 0x0081971du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0081971d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00819720u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00819720 CDQ */
    s3_instruction(c, 0x00819721u, 2u, 0xc22bull, 0x0ull);
    {   /* 00819721 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00819723u, 2u, 0xf9d1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 00819723 SAR ECX,0x1 */
    s3_instruction(c, 0x00819725u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00819725 SAR EAX,0x1 */
    s3_instruction(c, 0x00819727u, 2u, 0xc12bull, 0x0ull);
    {   /* 00819727 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00819729u, 3u, 0xe04503ull, 0x0ull);
    {   /* 00819729 ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x0081972cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0081972c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0081972fu, 1u, 0x50ull, 0x0ull);
    {   /* 0081972f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819730u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00819730 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00819734u, 5u, 0xffbfae3de8ull, 0x0ull);
    {   /* 00819734 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x819739u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00819739u);
    s3_instruction(c, 0x00819739u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00819739 MOV ECX,EAX */
    s3_instruction(c, 0x0081973bu, 5u, 0xffc0e06de8ull, 0x0ull);
    {   /* 0081973b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x819740u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00819740u);
    s3_instruction(c, 0x00819740u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00819740 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00819743u, 1u, 0x50ull, 0x0ull);
    {   /* 00819743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819744u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00819744 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00819748u, 5u, 0xffbe91d0e8ull, 0x0ull);
    {   /* 00819748 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81974du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081974du);
    s3_instruction(c, 0x0081974du, 2u, 0xc73bull, 0x0ull);
    {   /* 0081974d CMP EAX,EDI */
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
    s3_instruction(c, 0x0081974fu, 1u, 0x59ull, 0x0ull);
    {   /* 0081974f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819750u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819758; }  /* 00819750 JGE 0x819758 */
    s3_instruction(c, 0x00819752u, 1u, 0x50ull, 0x0ull);
    {   /* 00819752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00819753u, 5u, 0x24668ce8ull, 0x0ull);
    {   /* 00819753 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819758u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819758u);
L_00819758: ;
    s3_instruction(c, 0x00819758u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00819758 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0081975bu, 1u, 0x50ull, 0x0ull);
    {   /* 0081975b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081975cu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0081975c MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00819760u, 5u, 0xffbe91b8e8ull, 0x0ull);
    {   /* 00819760 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x819765u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00819765u);
    s3_instruction(c, 0x00819765u, 2u, 0xc73bull, 0x0ull);
    {   /* 00819765 CMP EAX,EDI */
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
    s3_instruction(c, 0x00819767u, 1u, 0x59ull, 0x0ull);
    {   /* 00819767 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00819768u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00819770; }  /* 00819768 JGE 0x819770 */
    s3_instruction(c, 0x0081976au, 1u, 0x50ull, 0x0ull);
    {   /* 0081976a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081976bu, 5u, 0x246674e8ull, 0x0ull);
    {   /* 0081976b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x819770u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00819770u);
L_00819770: ;
    s3_instruction(c, 0x00819770u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00819770 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00819773u, 4u, 0xf144583ull, 0x0ull);
    {   /* 00819773 ADD dword ptr [EBP + 0x14],0xf */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0xfu;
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
    s3_instruction(c, 0x00819777u, 5u, 0xfffffe46e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008195c2;  /* 00819777 JMP 0x8195c2 */
L_0081977c: ;
    s3_instruction(c, 0x0081977cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0081977c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0081977fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0081977f CMP EAX,EDI */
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
    s3_instruction(c, 0x00819781u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00819781 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00819784u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00819784 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00819786u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00819791; }  /* 00819786 JE 0x819791 */
    s3_instruction(c, 0x00819788u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00819788 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081978au, 1u, 0x50ull, 0x0ull);
    {   /* 0081978a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081978bu, 3u, 0x451ffull, 0x0ull);
    {   /* 0081978b CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x81978eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081978eu);
    s3_instruction(c, 0x0081978eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0081978e MOV EAX,dword ptr [EBP + -0x14] */
L_00819791: ;
    s3_instruction(c, 0x00819791u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00819791 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00819794u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00819794 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00819796u, 7u, 0x1b045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x1u));  /* 00819796 MOV dword ptr [EBP + -0x50],0x1 */
    s3_instruction(c, 0x0081979du, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0081979d MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008197a1u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008197ac; }  /* 008197a1 JE 0x8197ac */
    s3_instruction(c, 0x008197a3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008197a3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008197a5u, 1u, 0x51ull, 0x0ull);
    {   /* 008197a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008197a6u, 3u, 0x850ffull, 0x0ull);
    {   /* 008197a6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8197a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008197a9u);
    s3_instruction(c, 0x008197a9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008197a9 MOV EAX,dword ptr [EBP + -0x14] */
L_008197ac: ;
    s3_instruction(c, 0x008197acu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 008197ac MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008197afu, 2u, 0xcf3bull, 0x0ull);
    {   /* 008197af CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008197b1u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008197b1 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008197b5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008197c0; }  /* 008197b5 JE 0x8197c0 */
    s3_instruction(c, 0x008197b7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008197b7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008197b9u, 1u, 0x51ull, 0x0ull);
    {   /* 008197b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008197bau, 3u, 0x850ffull, 0x0ull);
    {   /* 008197ba CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8197bdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008197bdu);
    s3_instruction(c, 0x008197bdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008197bd MOV EAX,dword ptr [EBP + -0x14] */
L_008197c0: ;
    s3_instruction(c, 0x008197c0u, 2u, 0xc73bull, 0x0ull);
    {   /* 008197c0 CMP EAX,EDI */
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
    s3_instruction(c, 0x008197c2u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008197c2 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008197c6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008197ce; }  /* 008197c6 JE 0x8197ce */
    s3_instruction(c, 0x008197c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008197c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008197cau, 1u, 0x50ull, 0x0ull);
    {   /* 008197ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008197cbu, 3u, 0x851ffull, 0x0ull);
    {   /* 008197cb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8197ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008197ceu);
L_008197ce: ;
    s3_instruction(c, 0x008197ceu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 008197ce MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008197d1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008197d1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008197d3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008197d3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008197d7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008197df; }  /* 008197d7 JE 0x8197df */
    s3_instruction(c, 0x008197d9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008197d9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008197dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008197db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008197dcu, 3u, 0x851ffull, 0x0ull);
    {   /* 008197dc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8197dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008197dfu);
L_008197df: ;
    s3_instruction(c, 0x008197dfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 008197df MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008197e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 008197e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x008197e4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008197e4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008197e8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008197f0; }  /* 008197e8 JE 0x8197f0 */
    s3_instruction(c, 0x008197eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008197ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008197ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008197ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008197edu, 3u, 0x851ffull, 0x0ull);
    {   /* 008197ed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8197f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008197f0u);
L_008197f0: ;
    s3_instruction(c, 0x008197f0u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 008197f0 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x008197f3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008197f3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008197f7u, 2u, 0xc73bull, 0x0ull);
    {   /* 008197f7 CMP EAX,EDI */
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
    s3_instruction(c, 0x008197f9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00819801; }  /* 008197f9 JE 0x819801 */
    s3_instruction(c, 0x008197fbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008197fb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008197fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008197fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008197feu, 3u, 0x851ffull, 0x0ull);
    {   /* 008197fe CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x819801u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00819801u);
L_00819801: ;
    s3_instruction(c, 0x00819801u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00819801 MOV EAX,ESI */
L_00819803: ;
    s3_instruction(c, 0x00819803u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00819803 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00819806u, 6u, 0xffffff10a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff10u);  /* 00819806 LEA ESP,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x0081980cu, 1u, 0x5full, 0x0ull);
    {   /* 0081980c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081980du, 1u, 0x5eull, 0x0ull);
    {   /* 0081980d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081980eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0081980e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00819815u, 1u, 0x5bull, 0x0ull);
    {   /* 00819815 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00819816u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00819816 LEAVE */
    s3_instruction(c, 0x00819817u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00819817 RET */
}
void fn_00819818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00819818u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00819818 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0081981au, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 0081981a MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0081981eu, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0081981e LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00819821u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00819821 RET 0x4 */
}
