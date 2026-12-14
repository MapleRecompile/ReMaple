#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a229c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a229c0u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a229c0 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a229c3u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 00a229c3 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a229c9u, 5u, 0x37a68ull, 0x0ull);
    {   /* 00a229c9 PUSH 0x37a */
        uint32_t v_ = 0x37au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a229ceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a229ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a229cfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a229cf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a229d3u, 5u, 0xffd7be2de8ull, 0x0ull);
    {   /* 00a229d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa229d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a229d8u);
    s3_instruction(c, 0x00a229d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a229d8 MOV ECX,EAX */
    s3_instruction(c, 0x00a229dau, 5u, 0xff9e3a76e8ull, 0x0ull);
    {   /* 00a229da CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa229dfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a229dfu);
    s3_instruction(c, 0x00a229dfu, 5u, 0xaf1e7868ull, 0x0ull);
    {   /* 00a229df PUSH 0xaf1e78 */
        uint32_t v_ = 0xaf1e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a229e4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a229e4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a229e7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a229e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a229e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a229e8 MOV ECX,EAX */
    s3_instruction(c, 0x00a229eau, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a229ea MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a229eeu, 5u, 0xffa59f64e8ull, 0x0ull);
    {   /* 00a229ee CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0xa229f3u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00a229f3u);
    s3_instruction(c, 0x00a229f3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a229f3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a229f6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a229f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a229f7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a229f7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a229fau, 1u, 0x51ull, 0x0ull);
    {   /* 00a229fa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a229fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a229fb MOV ECX,EAX */
    s3_instruction(c, 0x00a229fdu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a229fd MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a22a01u, 5u, 0xffa50d56e8ull, 0x0ull);
    {   /* 00a22a01 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a06u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00a22a06u);
    s3_instruction(c, 0x00a22a06u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22a06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a07u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a22a07 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22a0au, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a22a0a MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a22a0eu, 5u, 0xff9f57b6e8ull, 0x0ull);
    {   /* 00a22a0e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a13u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a22a13u);
    s3_instruction(c, 0x00a22a13u, 3u, 0xa4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa4u));  /* 00a22a13 MOV EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a22a16u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22a16 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22a18u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a22a18 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a22a1cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22a28; }  /* 00a22a1c JE 0xa22a28 */
    s3_instruction(c, 0x00a22a1eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22a1e ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22a21u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22a21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a22u, 5u, 0xffa062ece8ull, 0x0ull);
    {   /* 00a22a22 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a27u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22a27u);
    s3_instruction(c, 0x00a22a27u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22a27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22a28: ;
    s3_instruction(c, 0x00a22a28u, 3u, 0x80458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff80u));  /* 00a22a28 MOV EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a22a2bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22a2b CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22a2du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a22a2d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a22a31u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22a3d; }  /* 00a22a31 JE 0xa22a3d */
    s3_instruction(c, 0x00a22a33u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22a33 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22a36u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22a36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a37u, 5u, 0xffa062d7e8ull, 0x0ull);
    {   /* 00a22a37 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a3cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22a3cu);
    s3_instruction(c, 0x00a22a3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a22a3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22a3d: ;
    s3_instruction(c, 0x00a22a3du, 6u, 0xffffff78858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff78u));  /* 00a22a3d MOV EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a22a43u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22a43 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22a45u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a22a45 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a22a49u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22a55; }  /* 00a22a49 JE 0xa22a55 */
    s3_instruction(c, 0x00a22a4bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22a4b ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22a4eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22a4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a4fu, 5u, 0xffa062bfe8ull, 0x0ull);
    {   /* 00a22a4f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a54u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22a54u);
    s3_instruction(c, 0x00a22a54u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22a54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22a55: ;
    s3_instruction(c, 0x00a22a55u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00a22a55 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22a5bu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22a6c; }  /* 00a22a5b JE 0xa22a6c */
    s3_instruction(c, 0x00a22a5du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a22a5d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22a60u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a22a60 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a62u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22a62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a63u, 5u, 0xffa6dc4de8ull, 0x0ull);
    {   /* 00a22a63 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a68u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a22a68u);
    s3_instruction(c, 0x00a22a68u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22a68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22a69u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22a69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22a6au, 2u, 0x1bebull, 0x0ull);
    TAIL_FN(00a22a87); return;  /* 00a22a6a JMP 0xa22a87 */
L_00a22a6c: ;
    s3_instruction(c, 0x00a22a6cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22a6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a6du, 1u, 0x53ull, 0x0ull);
    {   /* 00a22a6d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a6eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22a6e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a6fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22a6f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a70u, 1u, 0x51ull, 0x0ull);
    {   /* 00a22a70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a71u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a22a71 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22a74u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a22a74 MOV ECX,ESP */
    s3_instruction(c, 0x00a22a76u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00a22a76 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00a22a79u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22a79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a7au, 5u, 0xffa05792e8ull, 0x0ull);
    {   /* 00a22a7a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a7fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a22a7fu);
    TAIL_FN(00a22a7f); return;
}
static void body_00a22a7f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa22a87u: goto L_00a22a87;
    case 0xa22a8eu: goto L_00a22a8e;
    default: break;
    }
    s3_instruction(c, 0x00a22a7fu, 5u, 0xfff6ff59e8ull, 0x0ull);
    {   /* 00a22a7f CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a84u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a22a84u);
    s3_instruction(c, 0x00a22a84u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a22a84 ADD ESP,0x14 */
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
L_00a22a87: ;
    s3_instruction(c, 0x00a22a87u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a22a87 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22a8au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a22a8a MOV byte ptr [EBP + -0x4],0x4 */
L_00a22a8e: ;
    s3_instruction(c, 0x00a22a8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22a8e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22a90u, 6u, 0xbf1840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a23687); return; }  /* 00a22a90 JE 0xa23687 */
    s3_instruction(c, 0x00a22a96u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22a96 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22a99u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22a9au, 5u, 0xffa06274e8ull, 0x0ull);
    {   /* 00a22a9a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22a9fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22a9fu);
    s3_instruction(c, 0x00a22a9fu, 5u, 0xac5e9ull, 0x0ull);
    TAIL_FN2(00a23569); return;  /* 00a22a9f JMP 0xa23569 */
}
void fn_00a22a7f(X86 *RECOMP_CTX c) { body_00a22a7f(c, 0u); }
void fn_00a22a87(X86 *RECOMP_CTX c) { body_00a22a7f(c, 0xa22a87u); }
void fn_00a22a8e(X86 *RECOMP_CTX c) { body_00a22a7f(c, 0xa22a8eu); }
void fn_00a22aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a22aa4u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a22aa4 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a22aa7u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00a22aa7 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a22aaau, 5u, 0x37a68ull, 0x0ull);
    {   /* 00a22aaa PUSH 0x37a */
        uint32_t v_ = 0x37au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22aafu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22aaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ab0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a22ab0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a22ab4u, 5u, 0xffd7bd4ce8ull, 0x0ull);
    {   /* 00a22ab4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ab9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a22ab9u);
    s3_instruction(c, 0x00a22ab9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a22ab9 MOV ECX,EAX */
    s3_instruction(c, 0x00a22abbu, 5u, 0xff9e3995e8ull, 0x0ull);
    {   /* 00a22abb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ac0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a22ac0u);
    s3_instruction(c, 0x00a22ac0u, 5u, 0xaf1e7868ull, 0x0ull);
    {   /* 00a22ac0 PUSH 0xaf1e78 */
        uint32_t v_ = 0xaf1e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ac5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a22ac5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a22ac8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a22ac8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ac9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a22ac9 MOV ECX,EAX */
    s3_instruction(c, 0x00a22acbu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00a22acb MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00a22acfu, 5u, 0xffa59e83e8ull, 0x0ull);
    {   /* 00a22acf CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ad4u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x00a22ad4u);
    s3_instruction(c, 0x00a22ad4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22ad4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22ad7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a22ad7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ad8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a22ad8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a22adeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a22ade PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22adfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a22adf MOV ECX,EAX */
    s3_instruction(c, 0x00a22ae1u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a22ae1 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a22ae5u, 5u, 0xffa50c72e8ull, 0x0ull);
    {   /* 00a22ae5 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0xa22aeau);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00a22aeau);
    s3_instruction(c, 0x00a22aeau, 1u, 0x50ull, 0x0ull);
    {   /* 00a22aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22aebu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a22aeb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22aeeu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00a22aee MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00a22af2u, 5u, 0xff9f56d2e8ull, 0x0ull);
    {   /* 00a22af2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22af7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a22af7u);
    s3_instruction(c, 0x00a22af7u, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 00a22af7 MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a22afdu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22afd CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22affu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a22aff MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a22b03u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22b0f; }  /* 00a22b03 JE 0xa22b0f */
    s3_instruction(c, 0x00a22b05u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22b05 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22b08u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b09u, 5u, 0xffa06205e8ull, 0x0ull);
    {   /* 00a22b09 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b0eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22b0eu);
    s3_instruction(c, 0x00a22b0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a22b0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22b0f: ;
    s3_instruction(c, 0x00a22b0fu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 00a22b0f MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a22b12u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22b12 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22b14u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00a22b14 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00a22b18u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22b24; }  /* 00a22b18 JE 0xa22b24 */
    s3_instruction(c, 0x00a22b1au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22b1a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22b1du, 1u, 0x50ull, 0x0ull);
    {   /* 00a22b1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b1eu, 5u, 0xffa061f0e8ull, 0x0ull);
    {   /* 00a22b1e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b23u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22b23u);
    s3_instruction(c, 0x00a22b23u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22b23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22b24: ;
    s3_instruction(c, 0x00a22b24u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 00a22b24 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a22b27u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22b27 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22b29u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a22b29 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a22b2du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22b39; }  /* 00a22b2d JE 0xa22b39 */
    s3_instruction(c, 0x00a22b2fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22b2f ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22b32u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22b32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b33u, 5u, 0xffa061dbe8ull, 0x0ull);
    {   /* 00a22b33 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b38u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22b38u);
    s3_instruction(c, 0x00a22b38u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22b38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22b39: ;
    s3_instruction(c, 0x00a22b39u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00a22b39 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22b3fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22b50; }  /* 00a22b3f JE 0xa22b50 */
    s3_instruction(c, 0x00a22b41u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a22b41 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22b44u, 2u, 0xa6aull, 0x0ull);
    {   /* 00a22b44 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b46u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b47u, 5u, 0xffa6db69e8ull, 0x0ull);
    {   /* 00a22b47 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b4cu);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a22b4cu);
    s3_instruction(c, 0x00a22b4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a22b4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22b4du, 1u, 0x59ull, 0x0ull);
    {   /* 00a22b4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22b4eu, 2u, 0x1bebull, 0x0ull);
    TAIL_FN(00a22b6b); return;  /* 00a22b4e JMP 0xa22b6b */
L_00a22b50: ;
    s3_instruction(c, 0x00a22b50u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22b50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b51u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22b51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b52u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22b52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b53u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22b53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b54u, 1u, 0x51ull, 0x0ull);
    {   /* 00a22b54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b55u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a22b55 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22b58u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a22b58 MOV ECX,ESP */
    s3_instruction(c, 0x00a22b5au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00a22b5a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00a22b5du, 1u, 0x50ull, 0x0ull);
    {   /* 00a22b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b5eu, 5u, 0xffa056aee8ull, 0x0ull);
    {   /* 00a22b5e CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b63u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a22b63u);
    TAIL_FN(00a22b63); return;
}
static void body_00a22b63(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa22b6bu: goto L_00a22b6b;
    default: break;
    }
    s3_instruction(c, 0x00a22b63u, 5u, 0xfff6fe75e8ull, 0x0ull);
    {   /* 00a22b63 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b68u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a22b68u);
    s3_instruction(c, 0x00a22b68u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a22b68 ADD ESP,0x14 */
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
L_00a22b6b: ;
    s3_instruction(c, 0x00a22b6bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a22b6b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b6eu, 6u, 0xbe7b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7b38u);  /* 00a22b6e MOV ECX,dword ptr [0xbe7b38] */
    s3_instruction(c, 0x00a22b74u, 5u, 0xfffd6b01e8ull, 0x0ull);
    {   /* 00a22b74 CALL 0x9f967a */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b79u);
        recomp_call(c, 0x9f967au);
    }
    s3_verify_return(c, 0x00a22b79u);
    s3_instruction(c, 0x00a22b79u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a22b79 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22b7cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a22b7c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a22b80u, 5u, 0xffffff09e9ull, 0x0ull);
    TAIL_FN2(00a22a8e); return;  /* 00a22b80 JMP 0xa22a8e */
}
void fn_00a22b63(X86 *RECOMP_CTX c) { body_00a22b63(c, 0u); }
void fn_00a22b6b(X86 *RECOMP_CTX c) { body_00a22b63(c, 0xa22b6bu); }
void fn_00a22b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a22b85u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22b85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b86u, 2u, 0x16aull, 0x0ull);
    {   /* 00a22b86 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b88u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22b88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b89u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22b89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b8au, 1u, 0x51ull, 0x0ull);
    {   /* 00a22b8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22b8bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a22b8b MOV ECX,ESP */
    s3_instruction(c, 0x00a22b8du, 3u, 0xb06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[4]));  /* 00a22b8d MOV dword ptr [EBP + -0x50],ESP */
    s3_instruction(c, 0x00a22b90u, 5u, 0xa4fe9ull, 0x0ull);
    TAIL_FN(00a235e4); return;  /* 00a22b90 JMP 0xa235e4 */
}
void fn_00a22b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a22b95u, 5u, 0xffa14e72e8ull, 0x0ull);
    {   /* 00a22b95 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa22b9au);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a22b9au);
    s3_instruction(c, 0x00a22b9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a22b9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22b9cu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22bb2; }  /* 00a22b9c JE 0xa22bb2 */
    s3_instruction(c, 0x00a22b9eu, 5u, 0xffa14e69e8ull, 0x0ull);
    {   /* 00a22b9e CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ba3u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a22ba3u);
    s3_instruction(c, 0x00a22ba3u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00a22ba3 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00a22ba9u, 5u, 0xffb162a8e8ull, 0x0ull);
    {   /* 00a22ba9 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22baeu);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00a22baeu);
    s3_instruction(c, 0x00a22baeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a22bae MOV EDI,EAX */
    s3_instruction(c, 0x00a22bb0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a22bb4;  /* 00a22bb0 JMP 0xa22bb4 */
L_00a22bb2: ;
    s3_instruction(c, 0x00a22bb2u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a22bb2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22bb4: ;
    s3_instruction(c, 0x00a22bb4u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00a22bb4 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22bb7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a22bb7 MOV ECX,ESI */
    s3_instruction(c, 0x00a22bb9u, 5u, 0xffad0d15e8ull, 0x0ull);
    {   /* 00a22bb9 CALL 0x4f38d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22bbeu);
        recomp_call(c, 0x4f38d3u);
    }
    s3_verify_return(c, 0x00a22bbeu);
    s3_instruction(c, 0x00a22bbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a22bbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22bc0u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a22bdd; }  /* 00a22bc0 JNE 0xa22bdd */
    s3_instruction(c, 0x00a22bc2u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a22bc2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22bc4u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00a22bc4 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00a22bc9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a22bc9 MOV EAX,EDI */
    s3_instruction(c, 0x00a22bcbu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa22bcbu);  /* 00a22bcb DIV ECX */
    s3_instruction(c, 0x00a22bcdu, 2u, 0x646aull, 0x0ull);
    {   /* 00a22bcd PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22bcfu, 2u, 0xd233ull, 0x0ull);
    {   /* 00a22bcf XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22bd1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22bd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22bd2u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa22bd2u);  /* 00a22bd2 DIV ECX */
    s3_instruction(c, 0x00a22bd4u, 3u, 0x9fa83ull, 0x0ull);
    {   /* 00a22bd4 CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22bd7u, 6u, 0x661840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a2323e); return; }  /* 00a22bd7 JE 0xa2323e */
L_00a22bdd: ;
    s3_instruction(c, 0x00a22bddu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22bdd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22bdeu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22bde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22bdfu, 5u, 0xaf39a4bfull, 0x0ull);
    c->r[7] = 0xaf39a4u;  /* 00a22bdf MOV EDI,0xaf39a4 */
    s3_instruction(c, 0x00a22be4u, 1u, 0x57ull, 0x0ull);
    {   /* 00a22be4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22be5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22be5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22be8u, 5u, 0xffa44423e8ull, 0x0ull);
    {   /* 00a22be8 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22bedu);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a22bedu);
    s3_instruction(c, 0x00a22bedu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22bed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22beeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a22bee LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a22bf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22bf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22bf2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22bf2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22bf5u, 5u, 0xffa50ba5e8ull, 0x0ull);
    {   /* 00a22bf5 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0xa22bfau);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00a22bfau);
    s3_instruction(c, 0x00a22bfau, 6u, 0x20b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20b8u));  /* 00a22bfa MOV EAX,dword ptr [ESI + 0x20b8] */
    s3_instruction(c, 0x00a22c00u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22c00 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22c02u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00a22c02 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00a22c06u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22c0d; }  /* 00a22c06 JE 0xa22c0d */
    s3_instruction(c, 0x00a22c08u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a22c08 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a22c0bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a22c0f;  /* 00a22c0b JMP 0xa22c0f */
L_00a22c0d: ;
    s3_instruction(c, 0x00a22c0du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a22c0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22c0f: ;
    s3_instruction(c, 0x00a22c0fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a22c0f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c12u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22c12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c13u, 6u, 0xbf03c415ffull, 0x0ull);
    {   /* 00a22c13 CALL dword ptr [0xbf03c4] */
        uint32_t t_ = rd32(0xbf03c4u);
        c->r[4] -= 4; wr32(c->r[4], 0xa22c19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a22c19u);
    s3_instruction(c, 0x00a22c19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a22c19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22c1bu, 6u, 0xac840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a22ccd); return; }  /* 00a22c1b JE 0xa22ccd */
    s3_instruction(c, 0x00a22c21u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a22c21 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22c24u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22c24 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22c26u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22c2d; }  /* 00a22c26 JE 0xa22c2d */
    s3_instruction(c, 0x00a22c28u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a22c28 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a22c2bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a22c2f;  /* 00a22c2b JMP 0xa22c2f */
L_00a22c2d: ;
    s3_instruction(c, 0x00a22c2du, 2u, 0xf633ull, 0x0ull);
    {   /* 00a22c2d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22c2f: ;
    s3_instruction(c, 0x00a22c2fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22c2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c30u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22c30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c31u, 1u, 0x57ull, 0x0ull);
    {   /* 00a22c31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c32u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22c32 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22c35u, 5u, 0xffa443d6e8ull, 0x0ull);
    {   /* 00a22c35 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22c3au);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a22c3au);
    s3_instruction(c, 0x00a22c3au, 2u, 0xf02bull, 0x0ull);
    {   /* 00a22c3a SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00a22c3cu, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00a22c3c SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00a22c3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a22c3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c40u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a22c40 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22c43u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22c44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22c47u, 5u, 0xffa50b6fe8ull, 0x0ull);
    {   /* 00a22c47 CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa22c4cu);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x00a22c4cu);
    s3_instruction(c, 0x00a22c4cu, 2u, 0x16aull, 0x0ull);
    {   /* 00a22c4c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c4eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22c4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c4fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a22c4f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00a22c51); return;
}
static void body_00a22c51(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa22ccdu: goto L_00a22ccd;
    default: break;
    }
    s3_instruction(c, 0x00a22c51u, 5u, 0x40068ull, 0x0ull);
    {   /* 00a22c51 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c56u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a22c56 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22c59u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00a22c59 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00a22c5du, 5u, 0xff9f3a12e8ull, 0x0ull);
    {   /* 00a22c5d CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22c62u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a22c62u);
    s3_instruction(c, 0x00a22c62u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22c62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c63u, 5u, 0xffd7da8be8ull, 0x0ull);
    {   /* 00a22c63 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22c68u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00a22c68u);
    s3_instruction(c, 0x00a22c68u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a22c68 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a22c6bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a22c6b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c6du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a22c6d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22c70u, 5u, 0xff9f3aaae8ull, 0x0ull);
    {   /* 00a22c70 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa22c75u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a22c75u);
    s3_instruction(c, 0x00a22c75u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00a22c75 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a22c78u, 5u, 0x70468ull, 0x0ull);
    {   /* 00a22c78 PUSH 0x704 */
        uint32_t v_ = 0x704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c7du, 1u, 0x50ull, 0x0ull);
    {   /* 00a22c7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c7eu, 5u, 0xffd7bb82e8ull, 0x0ull);
    {   /* 00a22c7e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22c83u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a22c83u);
    s3_instruction(c, 0x00a22c83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a22c83 MOV ECX,EAX */
    s3_instruction(c, 0x00a22c85u, 5u, 0xff9e37cbe8ull, 0x0ull);
    {   /* 00a22c85 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22c8au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a22c8au);
    s3_instruction(c, 0x00a22c8au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a22c8a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c8du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a22c8d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a22c8fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a22c8f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c92u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00a22c92 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00a22c96u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22c96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c97u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a22c97 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22c9au, 1u, 0x50ull, 0x0ull);
    {   /* 00a22c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22c9bu, 5u, 0xffa22eabe8ull, 0x0ull);
    {   /* 00a22c9b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ca0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a22ca0u);
    s3_instruction(c, 0x00a22ca0u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 00a22ca0 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a22ca3u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a22ca3 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a22ca6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22ca6 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22ca8u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00a22ca8 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00a22cacu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22cb8; }  /* 00a22cac JE 0xa22cb8 */
    s3_instruction(c, 0x00a22caeu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22cae ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22cb1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22cb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22cb2u, 5u, 0xffa0605ce8ull, 0x0ull);
    {   /* 00a22cb2 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22cb7u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22cb7u);
    s3_instruction(c, 0x00a22cb7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22cb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22cb8: ;
    s3_instruction(c, 0x00a22cb8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a22cb8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22cbbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22cbb CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22cbdu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00a22cbd MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00a22cc1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22ccd; }  /* 00a22cc1 JE 0xa22ccd */
    s3_instruction(c, 0x00a22cc3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22cc3 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22cc6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22cc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22cc7u, 5u, 0xffa06047e8ull, 0x0ull);
    {   /* 00a22cc7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22cccu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22cccu);
    s3_instruction(c, 0x00a22cccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a22ccc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22ccd: ;
    s3_instruction(c, 0x00a22ccdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a22ccd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22cd0u, 2u, 0xd6aull, 0x0ull);
    {   /* 00a22cd0 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22cd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22cd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22cd3u, 5u, 0xffa6d9dde8ull, 0x0ull);
    {   /* 00a22cd3 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22cd8u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a22cd8u);
    s3_instruction(c, 0x00a22cd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22cd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22cd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22cd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22cdau, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a22cda MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00a22cddu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a22cdd LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a22ce0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22ce0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ce1u, 2u, 0x16aull, 0x0ull);
    {   /* 00a22ce1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ce3u, 5u, 0x40068ull, 0x0ull);
    {   /* 00a22ce3 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ce8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22ce8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22cebu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00a22ceb MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a22cefu, 5u, 0xff9f3980e8ull, 0x0ull);
    {   /* 00a22cef CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22cf4u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a22cf4u);
    s3_instruction(c, 0x00a22cf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22cf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22cf5u, 5u, 0xffd7dcd0e8ull, 0x0ull);
    {   /* 00a22cf5 CALL 0x7a09ca */
        c->r[4] -= 4; wr32(c->r[4], 0xa22cfau);
        recomp_call(c, 0x7a09cau);
    }
    s3_verify_return(c, 0x00a22cfau);
    s3_instruction(c, 0x00a22cfau, 1u, 0x59ull, 0x0ull);
    {   /* 00a22cfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22cfbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a22cfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22cfcu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a22cfc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22cfeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22cfe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22d01u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a22d01 MOV ESI,EAX */
    s3_instruction(c, 0x00a22d03u, 5u, 0xff9f3a17e8ull, 0x0ull);
    {   /* 00a22d03 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d08u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a22d08u);
    s3_instruction(c, 0x00a22d08u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a22d08 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22d0au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a22d19); return; }  /* 00a22d0a JE 0xa22d19 */
    s3_instruction(c, 0x00a22d0cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a22d0c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a22d0fu, 2u, 0x86aull, 0x0ull);
    {   /* 00a22d0f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00a22d11); return;
}
void fn_00a22c51(X86 *RECOMP_CTX c) { body_00a22c51(c, 0u); }
void fn_00a22ccd(X86 *RECOMP_CTX c) { body_00a22c51(c, 0xa22ccdu); }
static void body_00a22d11(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa22d19u: goto L_00a22d19;
    default: break;
    }
    s3_instruction(c, 0x00a22d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d12u, 5u, 0xffa6d99ee8ull, 0x0ull);
    {   /* 00a22d12 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d17u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a22d17u);
    s3_instruction(c, 0x00a22d17u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22d17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22d18u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22d18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22d19: ;
    s3_instruction(c, 0x00a22d19u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a22d19 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a22d1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22d1c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22d1eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00a22d1e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00a22d22u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22d2e; }  /* 00a22d22 JE 0xa22d2e */
    s3_instruction(c, 0x00a22d24u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22d24 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22d27u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d28u, 5u, 0xffa05fe6e8ull, 0x0ull);
    {   /* 00a22d28 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d2du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22d2du);
    s3_instruction(c, 0x00a22d2du, 1u, 0x59ull, 0x0ull);
    {   /* 00a22d2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22d2e: ;
    s3_instruction(c, 0x00a22d2eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a22d2e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a22d31u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a22d31 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a22d35u, 5u, 0xfffffd54e9ull, 0x0ull);
    TAIL_FN2(00a22a8e); return;  /* 00a22d35 JMP 0xa22a8e */
}
void fn_00a22d11(X86 *RECOMP_CTX c) { body_00a22d11(c, 0u); }
void fn_00a22d19(X86 *RECOMP_CTX c) { body_00a22d11(c, 0xa22d19u); }
void fn_00a22d3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a22d3au, 5u, 0xffa14ccde8ull, 0x0ull);
    {   /* 00a22d3a CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d3fu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a22d3fu);
    s3_instruction(c, 0x00a22d3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a22d3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22d41u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22d57; }  /* 00a22d41 JE 0xa22d57 */
    s3_instruction(c, 0x00a22d43u, 5u, 0xffa14cc4e8ull, 0x0ull);
    {   /* 00a22d43 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d48u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a22d48u);
    s3_instruction(c, 0x00a22d48u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00a22d48 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00a22d4eu, 5u, 0xffb16103e8ull, 0x0ull);
    {   /* 00a22d4e CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d53u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00a22d53u);
    s3_instruction(c, 0x00a22d53u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a22d53 MOV ESI,EAX */
    s3_instruction(c, 0x00a22d55u, 2u, 0x2ebull, 0x0ull);
    goto L_00a22d59;  /* 00a22d55 JMP 0xa22d59 */
L_00a22d57: ;
    s3_instruction(c, 0x00a22d57u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a22d57 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22d59: ;
    s3_instruction(c, 0x00a22d59u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a22d59 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22d5cu, 5u, 0xffad0b72e8ull, 0x0ull);
    {   /* 00a22d5c CALL 0x4f38d3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d61u);
        recomp_call(c, 0x4f38d3u);
    }
    s3_verify_return(c, 0x00a22d61u);
    s3_instruction(c, 0x00a22d61u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a22d61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22d63u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a22d80; }  /* 00a22d63 JNE 0xa22d80 */
    s3_instruction(c, 0x00a22d65u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a22d65 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22d67u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00a22d67 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00a22d6cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a22d6c MOV EAX,ESI */
    s3_instruction(c, 0x00a22d6eu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa22d6eu);  /* 00a22d6e DIV ECX */
    s3_instruction(c, 0x00a22d70u, 2u, 0x646aull, 0x0ull);
    {   /* 00a22d70 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d72u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a22d72 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22d74u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22d74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a22d75u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa22d75u);  /* 00a22d75 DIV ECX */
    s3_instruction(c, 0x00a22d77u, 3u, 0x9fa83ull, 0x0ull);
    {   /* 00a22d77 CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22d7au, 6u, 0x4be840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a2323e); return; }  /* 00a22d7a JE 0xa2323e */
L_00a22d80: ;
    s3_instruction(c, 0x00a22d80u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22d80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d81u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22d81 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d82u, 5u, 0xaf39a4bfull, 0x0ull);
    c->r[7] = 0xaf39a4u;  /* 00a22d82 MOV EDI,0xaf39a4 */
    s3_instruction(c, 0x00a22d87u, 1u, 0x57ull, 0x0ull);
    {   /* 00a22d87 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22d88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22d8bu, 5u, 0xffa44280e8ull, 0x0ull);
    {   /* 00a22d8b CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d90u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a22d90u);
    s3_instruction(c, 0x00a22d90u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22d90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d91u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a22d91 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a22d94u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22d94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22d95u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22d95 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22d98u, 5u, 0xffa50a02e8ull, 0x0ull);
    {   /* 00a22d98 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0xa22d9du);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00a22d9du);
    s3_instruction(c, 0x00a22d9du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a22d9d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22da0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22da0 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22da2u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00a22da2 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00a22da6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22dad; }  /* 00a22da6 JE 0xa22dad */
    s3_instruction(c, 0x00a22da8u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a22da8 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a22dabu, 2u, 0x2ebull, 0x0ull);
    goto L_00a22daf;  /* 00a22dab JMP 0xa22daf */
L_00a22dad: ;
    s3_instruction(c, 0x00a22dadu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a22dad XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22daf: ;
    s3_instruction(c, 0x00a22dafu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22daf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22db0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22db0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22db1u, 1u, 0x57ull, 0x0ull);
    {   /* 00a22db1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22db2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22db2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22db5u, 5u, 0xffa44256e8ull, 0x0ull);
    {   /* 00a22db5 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22dbau);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a22dbau);
    s3_instruction(c, 0x00a22dbau, 2u, 0xf02bull, 0x0ull);
    {   /* 00a22dba SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00a22dbcu, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00a22dbc SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00a22dbfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a22dbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22dc0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a22dc0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a22dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22dc4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22dc4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22dc7u, 5u, 0xffa509efe8ull, 0x0ull);
    {   /* 00a22dc7 CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa22dccu);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x00a22dccu);
    s3_instruction(c, 0x00a22dccu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a22dcc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22dcfu, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 00a22dcf MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x00a22dd5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22dd5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22dd7u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a22dd7 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a22ddbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22de2; }  /* 00a22ddb JE 0xa22de2 */
    s3_instruction(c, 0x00a22dddu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a22ddd ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a22de0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a22de4;  /* 00a22de0 JMP 0xa22de4 */
L_00a22de2: ;
    s3_instruction(c, 0x00a22de2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a22de2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22de4: ;
    s3_instruction(c, 0x00a22de4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a22de4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22de7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22de7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22de8u, 6u, 0xbf03c415ffull, 0x0ull);
    {   /* 00a22de8 CALL dword ptr [0xbf03c4] */
        uint32_t t_ = rd32(0xbf03c4u);
        c->r[4] -= 4; wr32(c->r[4], 0xa22deeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a22deeu);
    s3_instruction(c, 0x00a22deeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a22dee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22df0u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a22e17); return; }  /* 00a22df0 JE 0xa22e17 */
    s3_instruction(c, 0x00a22df2u, 2u, 0x16aull, 0x0ull);
    {   /* 00a22df2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22df4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a22df4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22df5u, 2u, 0x16aull, 0x0ull);
    {   /* 00a22df5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00a22df7); return;
}
static void body_00a22df7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa22e17u: goto L_00a22e17;
    default: break;
    }
    s3_instruction(c, 0x00a22df7u, 5u, 0x40068ull, 0x0ull);
    {   /* 00a22df7 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22dfcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a22dfc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a22dffu, 5u, 0xff9f3870e8ull, 0x0ull);
    {   /* 00a22dff CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e04u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a22e04u);
    s3_instruction(c, 0x00a22e04u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e05u, 5u, 0xffd7d8e9e8ull, 0x0ull);
    {   /* 00a22e05 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e0au);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00a22e0au);
    s3_instruction(c, 0x00a22e0au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a22e0a ADD ESP,0xc */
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
    s3_instruction(c, 0x00a22e0du, 2u, 0xff6aull, 0x0ull);
    {   /* 00a22e0d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e0fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a22e0f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a22e12u, 5u, 0xff9f3908e8ull, 0x0ull);
    {   /* 00a22e12 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e17u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a22e17u);
L_00a22e17: ;
    s3_instruction(c, 0x00a22e17u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a22e17 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a22e1au, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22e1a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22e1cu, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22e99; }  /* 00a22e1c JE 0xa22e99 */
    s3_instruction(c, 0x00a22e1eu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a22e1e LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a22e21u, 5u, 0xffa05917e8ull, 0x0ull);
    {   /* 00a22e21 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e26u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a22e26u);
    s3_instruction(c, 0x00a22e26u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a22e26 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a22e2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e2du, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00a22e2d LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a22e30u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e31u, 5u, 0xffbac808e8ull, 0x0ull);
    {   /* 00a22e31 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e36u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00a22e36u);
    s3_instruction(c, 0x00a22e36u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a22e36 MOV ESI,EAX */
    s3_instruction(c, 0x00a22e38u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00a22e38 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a22e3eu, 5u, 0x114e68ull, 0x0ull);
    {   /* 00a22e3e PUSH 0x114e */
        uint32_t v_ = 0x114eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e43u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e44u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00a22e44 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00a22e48u, 5u, 0xffd7b9b8e8ull, 0x0ull);
    {   /* 00a22e48 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e4du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a22e4du);
    s3_instruction(c, 0x00a22e4du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a22e4d MOV ECX,EAX */
    s3_instruction(c, 0x00a22e4fu, 5u, 0xff9e3601e8ull, 0x0ull);
    {   /* 00a22e4f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e54u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a22e54u);
    s3_instruction(c, 0x00a22e54u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a22e54 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e57u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a22e57 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a22e59u, 2u, 0x36ffull, 0x0ull);
    {   /* 00a22e59 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e5bu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00a22e5b MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00a22e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e60u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a22e60 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a22e63u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e64u, 5u, 0xffa22ce2e8ull, 0x0ull);
    {   /* 00a22e64 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e69u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a22e69u);
    s3_instruction(c, 0x00a22e69u, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 00a22e69 MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a22e6fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a22e6f ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a22e72u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22e72 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22e74u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00a22e74 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00a22e78u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22e84; }  /* 00a22e78 JE 0xa22e84 */
    s3_instruction(c, 0x00a22e7au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22e7a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22e7du, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e7eu, 5u, 0xffa05e90e8ull, 0x0ull);
    {   /* 00a22e7e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e83u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22e83u);
    s3_instruction(c, 0x00a22e83u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22e83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22e84: ;
    s3_instruction(c, 0x00a22e84u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 00a22e84 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a22e87u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22e87 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22e89u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a22e89 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a22e8du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22e99; }  /* 00a22e8d JE 0xa22e99 */
    s3_instruction(c, 0x00a22e8fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22e8f ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22e92u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22e92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22e93u, 5u, 0xffa05e7be8ull, 0x0ull);
    {   /* 00a22e93 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22e98u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22e98u);
    s3_instruction(c, 0x00a22e98u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22e98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22e99: ;
    s3_instruction(c, 0x00a22e99u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00a22e99 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a22e9fu, 5u, 0x70468ull, 0x0ull);
    {   /* 00a22e9f PUSH 0x704 */
        uint32_t v_ = 0x704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ea4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22ea4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ea5u, 5u, 0xffd7b95be8ull, 0x0ull);
    {   /* 00a22ea5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22eaau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a22eaau);
    s3_instruction(c, 0x00a22eaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a22eaa MOV ECX,EAX */
    s3_instruction(c, 0x00a22eacu, 5u, 0xff9e35a4e8ull, 0x0ull);
    {   /* 00a22eac CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22eb1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a22eb1u);
    s3_instruction(c, 0x00a22eb1u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a22eb1 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22eb4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a22eb4 MOV EAX,dword ptr [EAX] */
    TAIL_FN2(00a22eb6); return;
}
void fn_00a22df7(X86 *RECOMP_CTX c) { body_00a22df7(c, 0u); }
void fn_00a22e17(X86 *RECOMP_CTX c) { body_00a22df7(c, 0xa22e17u); }
void fn_00a22eb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a22eb6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a22eb6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22eb9u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00a22eb9 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00a22ebdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22ebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ebeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a22ebe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22ec1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22ec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ec2u, 5u, 0xffa22c84e8ull, 0x0ull);
    {   /* 00a22ec2 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ec7u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a22ec7u);
    s3_instruction(c, 0x00a22ec7u, 6u, 0xffffff7c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff7cu));  /* 00a22ec7 MOV EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a22ecdu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a22ecd ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a22ed0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22ed0 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22ed2u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a22ed2 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a22ed6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22ee2; }  /* 00a22ed6 JE 0xa22ee2 */
    s3_instruction(c, 0x00a22ed8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22ed8 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22edbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22edcu, 5u, 0xffa05e32e8ull, 0x0ull);
    {   /* 00a22edc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ee1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22ee1u);
    s3_instruction(c, 0x00a22ee1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a22ee1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22ee2: ;
    s3_instruction(c, 0x00a22ee2u, 4u, 0x3e47d83ull, 0x0ull);
    {   /* 00a22ee2 CMP dword ptr [EBP + -0x1c],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22ee6u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22f08; }  /* 00a22ee6 JE 0xa22f08 */
    s3_instruction(c, 0x00a22ee8u, 4u, 0xae47d83ull, 0x0ull);
    {   /* 00a22ee8 CMP dword ptr [EBP + -0x1c],0xa */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22eecu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22f08; }  /* 00a22eec JE 0xa22f08 */
    s3_instruction(c, 0x00a22eeeu, 4u, 0xbe47d83ull, 0x0ull);
    {   /* 00a22eee CMP dword ptr [EBP + -0x1c],0xb */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22ef2u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a22f04; }  /* 00a22ef2 JNE 0xa22f04 */
    s3_instruction(c, 0x00a22ef4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a22ef4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22ef6u, 4u, 0xffdc7d83ull, 0x0ull);
    {   /* 00a22ef6 CMP dword ptr [EBP + -0x24],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22efau, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a22efa SETE AL */
    s3_instruction(c, 0x00a22efdu, 3u, 0x12c083ull, 0x0ull);
    {   /* 00a22efd ADD EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x00a22f00u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a22f00 MOV ESI,EAX */
    s3_instruction(c, 0x00a22f02u, 2u, 0x7ebull, 0x0ull);
    goto L_00a22f0b;  /* 00a22f02 JMP 0xa22f0b */
L_00a22f04: ;
    s3_instruction(c, 0x00a22f04u, 2u, 0xf6aull, 0x0ull);
    {   /* 00a22f04 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f06u, 2u, 0x2ebull, 0x0ull);
    goto L_00a22f0a;  /* 00a22f06 JMP 0xa22f0a */
L_00a22f08: ;
    s3_instruction(c, 0x00a22f08u, 2u, 0xe6aull, 0x0ull);
    {   /* 00a22f08 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a22f0a: ;
    s3_instruction(c, 0x00a22f0au, 1u, 0x5eull, 0x0ull);
    {   /* 00a22f0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a22f0b: ;
    s3_instruction(c, 0x00a22f0bu, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00a22f0b CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22f11u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22f45; }  /* 00a22f11 JE 0xa22f45 */
    s3_instruction(c, 0x00a22f13u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a22f13 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a22f16u, 1u, 0x51ull, 0x0ull);
    {   /* 00a22f16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f17u, 1u, 0x51ull, 0x0ull);
    {   /* 00a22f17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f18u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a22f18 MOV ECX,ESP */
    s3_instruction(c, 0x00a22f1au, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a22f1a MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a22f1du, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a22f1d MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a22f20u, 5u, 0xffa0598ae8ull, 0x0ull);
    {   /* 00a22f20 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0xa22f25u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00a22f25u);
    s3_instruction(c, 0x00a22f25u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a22f25 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a22f28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a22f2bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a22f2b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f2eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a22f2e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a22f32u, 1u, 0x56ull, 0x0ull);
    {   /* 00a22f32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f33u, 5u, 0xffa052eee8ull, 0x0ull);
    {   /* 00a22f33 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22f38u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a22f38u);
    s3_instruction(c, 0x00a22f38u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22f38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f39u, 5u, 0xffa38baae8ull, 0x0ull);
    {   /* 00a22f39 CALL 0x45bae8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22f3eu);
        recomp_call(c, 0x45bae8u);
    }
    s3_verify_return(c, 0x00a22f3eu);
    s3_instruction(c, 0x00a22f3eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a22f3e MOV ECX,EAX */
    s3_instruction(c, 0x00a22f40u, 5u, 0xffeb812be8ull, 0x0ull);
    {   /* 00a22f40 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22f45u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x00a22f45u);
L_00a22f45: ;
    s3_instruction(c, 0x00a22f45u, 4u, 0xae47d83ull, 0x0ull);
    {   /* 00a22f45 CMP dword ptr [EBP + -0x1c],0xa */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22f49u, 6u, 0x224850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00a23173); return; }  /* 00a22f49 JNE 0xa23173 */
    s3_instruction(c, 0x00a22f4fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a22f4f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a22f52u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 00a22f52 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x00a22f58u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22f58 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22f5au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22f61; }  /* 00a22f5a JE 0xa22f61 */
    s3_instruction(c, 0x00a22f5cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a22f5c ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00a22f5fu, 2u, 0x2ebull, 0x0ull);
    goto L_00a22f63;  /* 00a22f5f JMP 0xa22f63 */
L_00a22f61: ;
    s3_instruction(c, 0x00a22f61u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a22f61 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22f63: ;
    s3_instruction(c, 0x00a22f63u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a22f63 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f66u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22f66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f67u, 6u, 0xbf03c415ffull, 0x0ull);
    {   /* 00a22f67 CALL dword ptr [0xbf03c4] */
        uint32_t t_ = rd32(0xbf03c4u);
        c->r[4] -= 4; wr32(c->r[4], 0xa22f6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a22f6du);
    s3_instruction(c, 0x00a22f6du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a22f6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22f6fu, 6u, 0x184840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a230f9); return; }  /* 00a22f6f JE 0xa230f9 */
    TAIL_FN(00a22f75); return;
}
void fn_00a22f75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a22f75u, 4u, 0x1b87d83ull, 0x0ull);
    {   /* 00a22f75 CMP dword ptr [EBP + -0x48],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22f79u, 6u, 0xbb8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN(00a2303a); return; }  /* 00a22f79 JLE 0xa2303a */
    s3_instruction(c, 0x00a22f7fu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00a22f7f MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a22f82u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22f82 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22f84u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22f8b; }  /* 00a22f84 JE 0xa22f8b */
    s3_instruction(c, 0x00a22f86u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a22f86 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a22f89u, 2u, 0x2ebull, 0x0ull);
    goto L_00a22f8d;  /* 00a22f89 JMP 0xa22f8d */
L_00a22f8b: ;
    s3_instruction(c, 0x00a22f8bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a22f8b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a22f8d: ;
    s3_instruction(c, 0x00a22f8du, 1u, 0x53ull, 0x0ull);
    {   /* 00a22f8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22f8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f8fu, 1u, 0x57ull, 0x0ull);
    {   /* 00a22f8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f90u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a22f90 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a22f93u, 5u, 0xffa44078e8ull, 0x0ull);
    {   /* 00a22f93 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22f98u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a22f98u);
    s3_instruction(c, 0x00a22f98u, 2u, 0xf02bull, 0x0ull);
    {   /* 00a22f98 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00a22f9au, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00a22f9a SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00a22f9du, 1u, 0x56ull, 0x0ull);
    {   /* 00a22f9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22f9eu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00a22f9e LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a22fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fa2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a22fa2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a22fa5u, 5u, 0xffa50811e8ull, 0x0ull);
    {   /* 00a22fa5 CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa22faau);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x00a22faau);
    s3_instruction(c, 0x00a22faau, 1u, 0x50ull, 0x0ull);
    {   /* 00a22faa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fabu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a22fab LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a22faeu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00a22fae MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00a22fb2u, 5u, 0xff9f5212e8ull, 0x0ull);
    {   /* 00a22fb2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22fb7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a22fb7u);
    s3_instruction(c, 0x00a22fb7u, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 00a22fb7 MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a22fbau, 2u, 0xc33bull, 0x0ull);
    {   /* 00a22fba CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a22fbcu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a22fbc MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a22fc0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a22fcc; }  /* 00a22fc0 JE 0xa22fcc */
    s3_instruction(c, 0x00a22fc2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a22fc2 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a22fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fc6u, 5u, 0xffa05d48e8ull, 0x0ull);
    {   /* 00a22fc6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22fcbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a22fcbu);
    s3_instruction(c, 0x00a22fcbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a22fcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a22fcc: ;
    s3_instruction(c, 0x00a22fccu, 2u, 0x16aull, 0x0ull);
    {   /* 00a22fcc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fceu, 1u, 0x53ull, 0x0ull);
    {   /* 00a22fce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fcfu, 2u, 0x16aull, 0x0ull);
    {   /* 00a22fcf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fd1u, 5u, 0x40068ull, 0x0ull);
    {   /* 00a22fd1 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fd6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a22fd6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a22fd9u, 5u, 0xff9f3696e8ull, 0x0ull);
    {   /* 00a22fd9 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22fdeu);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a22fdeu);
    s3_instruction(c, 0x00a22fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fdfu, 5u, 0xffd7d70fe8ull, 0x0ull);
    {   /* 00a22fdf CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22fe4u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00a22fe4u);
    s3_instruction(c, 0x00a22fe4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a22fe4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a22fe7u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a22fe7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22fe9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a22fe9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a22fecu, 5u, 0xff9f372ee8ull, 0x0ull);
    {   /* 00a22fec CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa22ff1u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a22ff1u);
    s3_instruction(c, 0x00a22ff1u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00a22ff1 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a22ff7u, 5u, 0x70468ull, 0x0ull);
    {   /* 00a22ff7 PUSH 0x704 */
        uint32_t v_ = 0x704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a22ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22ffdu, 5u, 0xffd7b803e8ull, 0x0ull);
    {   /* 00a22ffd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23002u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a23002u);
    s3_instruction(c, 0x00a23002u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23002 MOV ECX,EAX */
    s3_instruction(c, 0x00a23004u, 5u, 0xff9e344ce8ull, 0x0ull);
    {   /* 00a23004 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23009u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23009u);
    s3_instruction(c, 0x00a23009u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a23009 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2300cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a2300c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a2300eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a2300e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23011u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00a23011 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00a23015u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23016u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a23016 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a23019u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2301au, 5u, 0xffa22b2ce8ull, 0x0ull);
    {   /* 00a2301a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa2301fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a2301fu);
    s3_instruction(c, 0x00a2301fu, 6u, 0xffffff6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff6cu));  /* 00a2301f MOV EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a23025u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a23025 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a23028u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23028 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2302au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a2302a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a2302eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a2303a); return; }  /* 00a2302e JE 0xa2303a */
    s3_instruction(c, 0x00a23030u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a23030 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a23033u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23033 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00a23034); return;
}
static void body_00a23034(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa2303au: goto L_00a2303a;
    default: break;
    }
    s3_instruction(c, 0x00a23034u, 5u, 0xffa05cdae8ull, 0x0ull);
    {   /* 00a23034 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23039u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23039u);
    s3_instruction(c, 0x00a23039u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23039 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a2303a: ;
    s3_instruction(c, 0x00a2303au, 4u, 0x2b87d83ull, 0x0ull);
    {   /* 00a2303a CMP dword ptr [EBP + -0x48],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2303eu, 6u, 0xb58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { TAIL_FN2(00a230f9); return; }  /* 00a2303e JLE 0xa230f9 */
    s3_instruction(c, 0x00a23044u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a23044 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23047u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23047 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23049u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23050; }  /* 00a23049 JE 0xa23050 */
    s3_instruction(c, 0x00a2304bu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a2304b MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a2304eu, 2u, 0x2ebull, 0x0ull);
    goto L_00a23052;  /* 00a2304e JMP 0xa23052 */
L_00a23050: ;
    s3_instruction(c, 0x00a23050u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a23050 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a23052: ;
    s3_instruction(c, 0x00a23052u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23052 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23053u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23053 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23054u, 1u, 0x57ull, 0x0ull);
    {   /* 00a23054 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23055u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23055 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23058u, 5u, 0xffa43fb3e8ull, 0x0ull);
    {   /* 00a23058 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2305du);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a2305du);
    s3_instruction(c, 0x00a2305du, 2u, 0xf02bull, 0x0ull);
    {   /* 00a2305d SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00a2305fu, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00a2305f SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00a23062u, 1u, 0x56ull, 0x0ull);
    {   /* 00a23062 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23063u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 00a23063 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a23066u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23067u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23067 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a2306au, 5u, 0xffa5074ce8ull, 0x0ull);
    {   /* 00a2306a CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa2306fu);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x00a2306fu);
    s3_instruction(c, 0x00a2306fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2306f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23070u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a23070 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a23073u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00a23073 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00a23077u, 5u, 0xff9f514de8ull, 0x0ull);
    {   /* 00a23077 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2307cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a2307cu);
    s3_instruction(c, 0x00a2307cu, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 00a2307c MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a2307fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2307f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23081u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a23081 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a23085u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23091; }  /* 00a23085 JE 0xa23091 */
    s3_instruction(c, 0x00a23087u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a23087 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a2308au, 1u, 0x50ull, 0x0ull);
    {   /* 00a2308a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2308bu, 5u, 0xffa05c83e8ull, 0x0ull);
    {   /* 00a2308b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23090u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23090u);
    s3_instruction(c, 0x00a23090u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23090 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23091: ;
    s3_instruction(c, 0x00a23091u, 2u, 0x16aull, 0x0ull);
    {   /* 00a23091 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23093u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23093 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23094u, 2u, 0x16aull, 0x0ull);
    {   /* 00a23094 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23096u, 5u, 0x40068ull, 0x0ull);
    {   /* 00a23096 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2309bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a2309b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a2309eu, 5u, 0xff9f35d1e8ull, 0x0ull);
    {   /* 00a2309e CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa230a3u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a230a3u);
    s3_instruction(c, 0x00a230a3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a230a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230a4u, 5u, 0xffd7d64ae8ull, 0x0ull);
    {   /* 00a230a4 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa230a9u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x00a230a9u);
    s3_instruction(c, 0x00a230a9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a230a9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a230acu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a230ac PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230aeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a230ae LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a230b1u, 5u, 0xff9f3669e8ull, 0x0ull);
    {   /* 00a230b1 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa230b6u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a230b6u);
    s3_instruction(c, 0x00a230b6u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00a230b6 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a230b9u, 5u, 0x70468ull, 0x0ull);
    {   /* 00a230b9 PUSH 0x704 */
        uint32_t v_ = 0x704u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230beu, 1u, 0x50ull, 0x0ull);
    {   /* 00a230be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230bfu, 5u, 0xffd7b741e8ull, 0x0ull);
    {   /* 00a230bf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa230c4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a230c4u);
    s3_instruction(c, 0x00a230c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a230c4 MOV ECX,EAX */
    s3_instruction(c, 0x00a230c6u, 5u, 0xff9e338ae8ull, 0x0ull);
    {   /* 00a230c6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa230cbu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a230cbu);
    s3_instruction(c, 0x00a230cbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a230cb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230ceu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a230ce MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a230d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a230d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230d3u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00a230d3 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00a230d7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a230d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230d8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a230d8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a230dbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a230db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a230dcu, 5u, 0xffa22a6ae8ull, 0x0ull);
    {   /* 00a230dc CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa230e1u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a230e1u);
    s3_instruction(c, 0x00a230e1u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 00a230e1 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a230e4u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a230e4 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a230e7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a230e7 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a230e9u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a230e9 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a230edu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a230f9); return; }  /* 00a230ed JE 0xa230f9 */
    s3_instruction(c, 0x00a230efu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a230ef ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a230f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a230f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00a230f3); return;
}
void fn_00a23034(X86 *RECOMP_CTX c) { body_00a23034(c, 0u); }
void fn_00a2303a(X86 *RECOMP_CTX c) { body_00a23034(c, 0xa2303au); }
static void body_00a230f3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa230f9u: goto L_00a230f9;
    case 0xa23173u: goto L_00a23173;
    default: break;
    }
    s3_instruction(c, 0x00a230f3u, 5u, 0xffa05c1be8ull, 0x0ull);
    {   /* 00a230f3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa230f8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a230f8u);
    s3_instruction(c, 0x00a230f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a230f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a230f9: ;
    s3_instruction(c, 0x00a230f9u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00a230f9 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a230ffu, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23173; }  /* 00a230ff JE 0xa23173 */
    s3_instruction(c, 0x00a23101u, 4u, 0x1b87d83ull, 0x0ull);
    {   /* 00a23101 CMP dword ptr [EBP + -0x48],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23105u, 2u, 0x337eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a2313a; }  /* 00a23105 JLE 0xa2313a */
    s3_instruction(c, 0x00a23107u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a23107 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a2310au, 1u, 0x51ull, 0x0ull);
    {   /* 00a2310a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2310bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2310b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2310cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a2310c MOV ECX,ESP */
    s3_instruction(c, 0x00a2310eu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a2310e MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a23111u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a23111 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a23114u, 5u, 0xffa05796e8ull, 0x0ull);
    {   /* 00a23114 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0xa23119u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00a23119u);
    s3_instruction(c, 0x00a23119u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a23119 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2311cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a2311c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a2311fu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a2311f PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23122u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a23122 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a23126u, 2u, 0xe6aull, 0x0ull);
    {   /* 00a23126 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23128u, 5u, 0xffa050f9e8ull, 0x0ull);
    {   /* 00a23128 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2312du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a2312du);
    s3_instruction(c, 0x00a2312du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2312d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2312eu, 5u, 0xffa389b5e8ull, 0x0ull);
    {   /* 00a2312e CALL 0x45bae8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23133u);
        recomp_call(c, 0x45bae8u);
    }
    s3_verify_return(c, 0x00a23133u);
    s3_instruction(c, 0x00a23133u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23133 MOV ECX,EAX */
    s3_instruction(c, 0x00a23135u, 5u, 0xffeb7f36e8ull, 0x0ull);
    {   /* 00a23135 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2313au);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x00a2313au);
L_00a2313a: ;
    s3_instruction(c, 0x00a2313au, 4u, 0x2b87d83ull, 0x0ull);
    {   /* 00a2313a CMP dword ptr [EBP + -0x48],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2313eu, 2u, 0x337eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a23173; }  /* 00a2313e JLE 0xa23173 */
    s3_instruction(c, 0x00a23140u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a23140 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a23143u, 1u, 0x51ull, 0x0ull);
    {   /* 00a23143 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23144u, 1u, 0x51ull, 0x0ull);
    {   /* 00a23144 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23145u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a23145 MOV ECX,ESP */
    s3_instruction(c, 0x00a23147u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a23147 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a2314au, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a2314a MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a2314du, 5u, 0xffa0575de8ull, 0x0ull);
    {   /* 00a2314d CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0xa23152u);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00a23152u);
    s3_instruction(c, 0x00a23152u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a23152 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23155u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a23155 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23158u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a23158 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2315bu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a2315b MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a2315fu, 2u, 0xe6aull, 0x0ull);
    {   /* 00a2315f PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23161u, 5u, 0xffa050c0e8ull, 0x0ull);
    {   /* 00a23161 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23166u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a23166u);
    s3_instruction(c, 0x00a23166u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23167u, 5u, 0xffa3897ce8ull, 0x0ull);
    {   /* 00a23167 CALL 0x45bae8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2316cu);
        recomp_call(c, 0x45bae8u);
    }
    s3_verify_return(c, 0x00a2316cu);
    s3_instruction(c, 0x00a2316cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2316c MOV ECX,EAX */
    s3_instruction(c, 0x00a2316eu, 5u, 0xffeb7efde8ull, 0x0ull);
    {   /* 00a2316e CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23173u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x00a23173u);
L_00a23173: ;
    s3_instruction(c, 0x00a23173u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a23173 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a23176u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a23176 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23179u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2317au, 2u, 0x16aull, 0x0ull);
    {   /* 00a2317a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2317cu, 5u, 0x40068ull, 0x0ull);
    {   /* 00a2317c PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23181u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a23181 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23184u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00a23184 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00a23188u, 5u, 0xff9f34e7e8ull, 0x0ull);
    {   /* 00a23188 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2318du);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a2318du);
    s3_instruction(c, 0x00a2318du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2318d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2318eu, 5u, 0xffd7d837e8ull, 0x0ull);
    {   /* 00a2318e CALL 0x7a09ca */
        c->r[4] -= 4; wr32(c->r[4], 0xa23193u);
        recomp_call(c, 0x7a09cau);
    }
    s3_verify_return(c, 0x00a23193u);
    s3_instruction(c, 0x00a23193u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23193 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23194u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23194 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23195u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a23195 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23197u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a23197 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2319au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a2319a MOV ESI,EAX */
    s3_instruction(c, 0x00a2319cu, 5u, 0xff9f357ee8ull, 0x0ull);
    {   /* 00a2319c CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa231a1u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a231a1u);
    s3_instruction(c, 0x00a231a1u, 2u, 0xf33bull, 0x0ull);
    {   /* 00a231a1 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a231a3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a231b2); return; }  /* 00a231a3 JE 0xa231b2 */
    s3_instruction(c, 0x00a231a5u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a231a5 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a231a8u, 2u, 0x86aull, 0x0ull);
    {   /* 00a231a8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a231aau, 1u, 0x50ull, 0x0ull);
    {   /* 00a231aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a231abu, 5u, 0xffa6d505e8ull, 0x0ull);
    {   /* 00a231ab CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa231b0u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a231b0u);
    s3_instruction(c, 0x00a231b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a231b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a231b1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a231b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    TAIL_FN2(00a231b2); return;
}
void fn_00a230f3(X86 *RECOMP_CTX c) { body_00a230f3(c, 0u); }
void fn_00a230f9(X86 *RECOMP_CTX c) { body_00a230f3(c, 0xa230f9u); }
void fn_00a23173(X86 *RECOMP_CTX c) { body_00a230f3(c, 0xa23173u); }
void fn_00a231b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a231b2u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a231b2 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a231b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a231b5 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a231b7u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a231b7 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a231bbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a231c7; }  /* 00a231bb JE 0xa231c7 */
    s3_instruction(c, 0x00a231bdu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a231bd ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a231c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a231c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a231c1u, 5u, 0xffa05b4de8ull, 0x0ull);
    {   /* 00a231c1 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa231c6u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a231c6u);
    s3_instruction(c, 0x00a231c6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a231c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a231c7: ;
    s3_instruction(c, 0x00a231c7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a231c7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a231cau, 2u, 0xc33bull, 0x0ull);
    {   /* 00a231ca CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a231ccu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00a231cc MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00a231d0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a231dc; }  /* 00a231d0 JE 0xa231dc */
    s3_instruction(c, 0x00a231d2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a231d2 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a231d5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a231d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a231d6u, 5u, 0xffa05b38e8ull, 0x0ull);
    {   /* 00a231d6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa231dbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a231dbu);
    s3_instruction(c, 0x00a231dbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a231db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a231dc: ;
    s3_instruction(c, 0x00a231dcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a231dc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a231dfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a231df MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a231e3u, 5u, 0xfffff8a6e9ull, 0x0ull);
    TAIL_FN(00a22a8e); return;  /* 00a231e3 JMP 0xa22a8e */
}
static void body_00a231e8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa2323eu: goto L_00a2323e;
    default: break;
    }
    s3_instruction(c, 0x00a231e8u, 5u, 0xffa1481fe8ull, 0x0ull);
    {   /* 00a231e8 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa231edu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a231edu);
    s3_instruction(c, 0x00a231edu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a231ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a231efu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23205; }  /* 00a231ef JE 0xa23205 */
    s3_instruction(c, 0x00a231f1u, 5u, 0xffa14816e8ull, 0x0ull);
    {   /* 00a231f1 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa231f6u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a231f6u);
    s3_instruction(c, 0x00a231f6u, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 00a231f6 LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00a231fcu, 5u, 0xffb15c55e8ull, 0x0ull);
    {   /* 00a231fc CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23201u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00a23201u);
    s3_instruction(c, 0x00a23201u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a23201 MOV ESI,EAX */
    s3_instruction(c, 0x00a23203u, 2u, 0x2ebull, 0x0ull);
    goto L_00a23207;  /* 00a23203 JMP 0xa23207 */
L_00a23205: ;
    s3_instruction(c, 0x00a23205u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a23205 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a23207: ;
    s3_instruction(c, 0x00a23207u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a23207 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a2320au, 6u, 0x2030888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x2030u);  /* 00a2320a LEA ECX,dword ptr [EAX + 0x2030] */
    s3_instruction(c, 0x00a23210u, 5u, 0xffa50ac9e8ull, 0x0ull);
    {   /* 00a23210 CALL 0x473cde */
        c->r[4] -= 4; wr32(c->r[4], 0xa23215u);
        recomp_call(c, 0x473cdeu);
    }
    s3_verify_return(c, 0x00a23215u);
    s3_instruction(c, 0x00a23215u, 2u, 0x1a8ull, 0x0ull);
    {   /* 00a23215 TEST AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23217u, 6u, 0x89850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a232a6; }  /* 00a23217 JNE 0xa232a6 */
    s3_instruction(c, 0x00a2321du, 2u, 0xd233ull, 0x0ull);
    {   /* 00a2321d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2321fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2321f MOV EAX,ESI */
    s3_instruction(c, 0x00a23221u, 5u, 0xf4240b9ull, 0x0ull);
    c->r[1] = 0xf4240u;  /* 00a23221 MOV ECX,0xf4240 */
    s3_instruction(c, 0x00a23226u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0xa23226u);  /* 00a23226 DIV ECX */
    s3_instruction(c, 0x00a23228u, 2u, 0x646aull, 0x0ull);
    {   /* 00a23228 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2322au, 2u, 0xd233ull, 0x0ull);
    {   /* 00a2322a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2322cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2322c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2322du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2322d MOV ECX,EAX */
    s3_instruction(c, 0x00a2322fu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0xa2322fu);  /* 00a2322f DIV ESI */
    s3_instruction(c, 0x00a23231u, 3u, 0x9fa83ull, 0x0ull);
    {   /* 00a23231 CMP EDX,0x9 */
        uint32_t a_ = c->r[2], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23234u, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a232a6; }  /* 00a23234 JNE 0xa232a6 */
    s3_instruction(c, 0x00a23236u, 6u, 0x329f981ull, 0x0ull);
    {   /* 00a23236 CMP ECX,0x329 */
        uint32_t a_ = c->r[1], b_ = 0x329u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2323cu, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a232a6; }  /* 00a2323c JE 0xa232a6 */
L_00a2323e: ;
    s3_instruction(c, 0x00a2323eu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00a2323e MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a23241u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23241 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23243u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a23243 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a23247u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23253; }  /* 00a23247 JE 0xa23253 */
    s3_instruction(c, 0x00a23249u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a23249 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a2324cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2324c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2324du, 5u, 0xffa05ac1e8ull, 0x0ull);
    {   /* 00a2324d CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23252u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23252u);
    s3_instruction(c, 0x00a23252u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23252 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23253: ;
    s3_instruction(c, 0x00a23253u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a23253 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a23256u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a23256 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a2325au, 5u, 0xffa05662e8ull, 0x0ull);
    {   /* 00a2325a CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2325fu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00a2325fu);
    s3_instruction(c, 0x00a2325fu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a2325f MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a23262u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23262 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23264u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a23264 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a23268u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23274; }  /* 00a23268 JE 0xa23274 */
    s3_instruction(c, 0x00a2326au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a2326a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a2326du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2326d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2326eu, 5u, 0xffa05aa0e8ull, 0x0ull);
    {   /* 00a2326e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23273u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23273u);
    s3_instruction(c, 0x00a23273u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23273 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23274: ;
    s3_instruction(c, 0x00a23274u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00a23274 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a23277u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23277 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23279u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a23279 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a2327cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23288; }  /* 00a2327c JE 0xa23288 */
    s3_instruction(c, 0x00a2327eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a2327e ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a23281u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23282u, 5u, 0xffa05a8ce8ull, 0x0ull);
    {   /* 00a23282 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23287u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23287u);
    s3_instruction(c, 0x00a23287u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23287 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23288: ;
    s3_instruction(c, 0x00a23288u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a23288 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2328bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2328b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2328fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2328f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23291u, 6u, 0x42b840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0xa23291u; recomp_jump(c, 0xa236c2u); return; }  /* 00a23291 JE 0xa236c2 */
    s3_instruction(c, 0x00a23297u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a23297 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a2329au, 1u, 0x50ull, 0x0ull);
    {   /* 00a2329a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2329bu, 5u, 0xffa05a73e8ull, 0x0ull);
    {   /* 00a2329b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa232a0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a232a0u);
    s3_instruction(c, 0x00a232a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a232a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a232a1u, 5u, 0x41ce9ull, 0x0ull);
    c->eip = 0xa232a1u; recomp_jump(c, 0xa236c2u); return;  /* 00a232a1 JMP 0xa236c2 */
L_00a232a6: ;
    s3_instruction(c, 0x00a232a6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a232a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232a7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a232a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00a232a8); return;
}
void fn_00a231e8(X86 *RECOMP_CTX c) { body_00a231e8(c, 0u); }
void fn_00a2323e(X86 *RECOMP_CTX c) { body_00a231e8(c, 0xa2323eu); }
void fn_00a232a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a232a8u, 5u, 0xaf39a4bfull, 0x0ull);
    c->r[7] = 0xaf39a4u;  /* 00a232a8 MOV EDI,0xaf39a4 */
    s3_instruction(c, 0x00a232adu, 1u, 0x57ull, 0x0ull);
    {   /* 00a232ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232aeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a232ae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a232b1u, 5u, 0xffa43d5ae8ull, 0x0ull);
    {   /* 00a232b1 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa232b6u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a232b6u);
    s3_instruction(c, 0x00a232b6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a232b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232b7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a232b7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a232bau, 1u, 0x50ull, 0x0ull);
    {   /* 00a232ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232bbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a232bb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a232beu, 5u, 0xffa504dce8ull, 0x0ull);
    {   /* 00a232be CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0xa232c3u);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x00a232c3u);
    s3_instruction(c, 0x00a232c3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a232c3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a232c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a232c6 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a232c8u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00a232c8 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00a232ccu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a232d3; }  /* 00a232cc JE 0xa232d3 */
    s3_instruction(c, 0x00a232ceu, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 00a232ce MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a232d1u, 2u, 0x2ebull, 0x0ull);
    goto L_00a232d5;  /* 00a232d1 JMP 0xa232d5 */
L_00a232d3: ;
    s3_instruction(c, 0x00a232d3u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a232d3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a232d5: ;
    s3_instruction(c, 0x00a232d5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a232d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232d6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a232d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232d7u, 1u, 0x57ull, 0x0ull);
    {   /* 00a232d7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a232d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a232dbu, 5u, 0xffa43d30e8ull, 0x0ull);
    {   /* 00a232db CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0xa232e0u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00a232e0u);
    s3_instruction(c, 0x00a232e0u, 2u, 0xf02bull, 0x0ull);
    {   /* 00a232e0 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00a232e2u, 3u, 0x3ee83ull, 0x0ull);
    {   /* 00a232e2 SUB ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00a232e5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a232e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232e6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a232e6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a232e9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a232e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a232eau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a232ea LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a232edu, 5u, 0xffa504c9e8ull, 0x0ull);
    {   /* 00a232ed CALL 0x4737bb */
        c->r[4] -= 4; wr32(c->r[4], 0xa232f2u);
        recomp_call(c, 0x4737bbu);
    }
    s3_verify_return(c, 0x00a232f2u);
    s3_instruction(c, 0x00a232f2u, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00a232f2 CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a232f8u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a232f8 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a232fcu, 6u, 0x15a840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a2345c); return; }  /* 00a232fc JE 0xa2345c */
    s3_instruction(c, 0x00a23302u, 4u, 0xffdc7d83ull, 0x0ull);
    {   /* 00a23302 CMP dword ptr [EBP + -0x24],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23306u, 6u, 0x9f850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00a233ab); return; }  /* 00a23306 JNE 0xa233ab */
    s3_instruction(c, 0x00a2330cu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a2330c MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a2330fu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 00a2330f MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a23315u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a23315 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a23318u, 5u, 0xffa05420e8ull, 0x0ull);
    {   /* 00a23318 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa2331du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a2331du);
    s3_instruction(c, 0x00a2331du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2331d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2331eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00a2331e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a23321u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23322u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a23322 MOV ECX,ESI */
    s3_instruction(c, 0x00a23324u, 5u, 0xffbac315e8ull, 0x0ull);
    {   /* 00a23324 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0xa23329u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00a23329u);
    s3_instruction(c, 0x00a23329u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a23329 MOV ESI,EAX */
    s3_instruction(c, 0x00a2332bu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00a2332b LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a2332eu, 5u, 0x137e68ull, 0x0ull);
    {   /* 00a2332e PUSH 0x137e */
        uint32_t v_ = 0x137eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23333u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23334u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00a23334 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00a23338u, 5u, 0xffd7b4c8e8ull, 0x0ull);
    {   /* 00a23338 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2333du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a2333du);
    s3_instruction(c, 0x00a2333du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2333d MOV ECX,EAX */
    s3_instruction(c, 0x00a2333fu, 5u, 0xff9e3111e8ull, 0x0ull);
    {   /* 00a2333f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23344u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23344u);
    s3_instruction(c, 0x00a23344u, 2u, 0x36ffull, 0x0ull);
    {   /* 00a23344 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23346u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a23346 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a23348u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a23348 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2334bu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00a2334b MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00a2334fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a2334f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23352u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23353u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a23353 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23356u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23357u, 5u, 0xffa227efe8ull, 0x0ull);
    {   /* 00a23357 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa2335cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a2335cu);
    s3_instruction(c, 0x00a2335cu, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 00a2335c MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a2335fu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a2335f ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a23362u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23362 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23364u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00a23364 MOV byte ptr [EBP + -0x4],0x26 */
    TAIL_FN(00a23368); return;
}
void fn_00a23368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a23368u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23374; }  /* 00a23368 JE 0xa23374 */
    s3_instruction(c, 0x00a2336au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a2336a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a2336du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2336d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2336eu, 5u, 0xffa059a0e8ull, 0x0ull);
    {   /* 00a2336e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23373u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23373u);
    s3_instruction(c, 0x00a23373u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23373 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23374: ;
    s3_instruction(c, 0x00a23374u, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00a23374 MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a23377u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23377 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23379u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a23379 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a2337du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23389; }  /* 00a2337d JE 0xa23389 */
    s3_instruction(c, 0x00a2337fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a2337f ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a23382u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23382 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23383u, 5u, 0xffa0598be8ull, 0x0ull);
    {   /* 00a23383 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23388u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23388u);
    s3_instruction(c, 0x00a23388u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23389: ;
    s3_instruction(c, 0x00a23389u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a23389 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a2338cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2338c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2338du, 1u, 0x51ull, 0x0ull);
    {   /* 00a2338d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2338eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a2338e MOV ECX,ESP */
    s3_instruction(c, 0x00a23390u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a23390 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a23393u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a23393 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a23396u, 5u, 0xffa05514e8ull, 0x0ull);
    {   /* 00a23396 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0xa2339bu);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00a2339bu);
    s3_instruction(c, 0x00a2339bu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a2339b PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2339eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a2339e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a233a2u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a233a2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233a4u, 2u, 0x136aull, 0x0ull);
    {   /* 00a233a4 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233a6u, 5u, 0x9ce9ull, 0x0ull);
    TAIL_FN(00a23447); return;  /* 00a233a6 JMP 0xa23447 */
}
static void body_00a233ab(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa23447u: goto L_00a23447;
    default: break;
    }
    s3_instruction(c, 0x00a233abu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a233ab MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a233aeu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a233ae LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a233b1u, 5u, 0xffa05387e8ull, 0x0ull);
    {   /* 00a233b1 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa233b6u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a233b6u);
    s3_instruction(c, 0x00a233b6u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a233b6 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a233bcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a233bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233bdu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a233bd LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a233c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a233c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233c1u, 5u, 0xffbac278e8ull, 0x0ull);
    {   /* 00a233c1 CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0xa233c6u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00a233c6u);
    s3_instruction(c, 0x00a233c6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a233c6 MOV ESI,EAX */
    s3_instruction(c, 0x00a233c8u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00a233c8 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a233cbu, 5u, 0x137d68ull, 0x0ull);
    {   /* 00a233cb PUSH 0x137d */
        uint32_t v_ = 0x137du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233d0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a233d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233d1u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00a233d1 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00a233d5u, 5u, 0xffd7b42be8ull, 0x0ull);
    {   /* 00a233d5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa233dau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a233dau);
    s3_instruction(c, 0x00a233dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a233da MOV ECX,EAX */
    s3_instruction(c, 0x00a233dcu, 5u, 0xff9e3074e8ull, 0x0ull);
    {   /* 00a233dc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa233e1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a233e1u);
    s3_instruction(c, 0x00a233e1u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00a233e1 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233e4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a233e4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a233e6u, 2u, 0x36ffull, 0x0ull);
    {   /* 00a233e6 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233e8u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00a233e8 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00a233ecu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a233ec PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233efu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a233ef PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233f2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a233f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233f3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a233f3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a233f6u, 1u, 0x50ull, 0x0ull);
    {   /* 00a233f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a233f7u, 5u, 0xffa2274fe8ull, 0x0ull);
    {   /* 00a233f7 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa233fcu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a233fcu);
    s3_instruction(c, 0x00a233fcu, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 00a233fc MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a233ffu, 3u, 0x18c483ull, 0x0ull);
    {   /* 00a233ff ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00a23402u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23402 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23404u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00a23404 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00a23408u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23414; }  /* 00a23408 JE 0xa23414 */
    s3_instruction(c, 0x00a2340au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a2340a ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a2340du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2340d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2340eu, 5u, 0xffa05900e8ull, 0x0ull);
    {   /* 00a2340e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23413u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23413u);
    s3_instruction(c, 0x00a23413u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23413 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23414: ;
    s3_instruction(c, 0x00a23414u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00a23414 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a23417u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23417 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23419u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a23419 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a2341du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23429; }  /* 00a2341d JE 0xa23429 */
    s3_instruction(c, 0x00a2341fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a2341f ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a23422u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23423u, 5u, 0xffa058ebe8ull, 0x0ull);
    {   /* 00a23423 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23428u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a23428u);
    s3_instruction(c, 0x00a23428u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23428 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23429: ;
    s3_instruction(c, 0x00a23429u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a23429 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a2342cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2342c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2342du, 1u, 0x51ull, 0x0ull);
    {   /* 00a2342d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2342eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a2342e MOV ECX,ESP */
    s3_instruction(c, 0x00a23430u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a23430 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a23433u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00a23433 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00a23436u, 5u, 0xffa05474e8ull, 0x0ull);
    {   /* 00a23436 CALL 0x4288af */
        c->r[4] -= 4; wr32(c->r[4], 0xa2343bu);
        recomp_call(c, 0x4288afu);
    }
    s3_verify_return(c, 0x00a2343bu);
    s3_instruction(c, 0x00a2343bu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a2343b PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2343eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a2343e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a23442u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a23442 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23445u, 2u, 0x126aull, 0x0ull);
    {   /* 00a23445 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a23447: ;
    s3_instruction(c, 0x00a23447u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a23447 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2344au, 5u, 0xffa04dd7e8ull, 0x0ull);
    {   /* 00a2344a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2344fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a2344fu);
    s3_instruction(c, 0x00a2344fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2344f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23450u, 5u, 0xffa38693e8ull, 0x0ull);
    {   /* 00a23450 CALL 0x45bae8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23455u);
        recomp_call(c, 0x45bae8u);
    }
    s3_verify_return(c, 0x00a23455u);
    s3_instruction(c, 0x00a23455u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23455 MOV ECX,EAX */
    s3_instruction(c, 0x00a23457u, 5u, 0xffeb7c14e8ull, 0x0ull);
    {   /* 00a23457 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2345cu);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x00a2345cu);
    TAIL_FN2(00a2345c); return;
}
void fn_00a233ab(X86 *RECOMP_CTX c) { body_00a233ab(c, 0u); }
void fn_00a23447(X86 *RECOMP_CTX c) { body_00a233ab(c, 0xa23447u); }
void fn_00a2345c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2345cu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a2345c MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a2345fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a2345f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23462u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23463u, 2u, 0x16aull, 0x0ull);
    {   /* 00a23463 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23465u, 5u, 0x40068ull, 0x0ull);
    {   /* 00a23465 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2346au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a2346a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2346du, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00a2346d MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00a23471u, 5u, 0xff9f31fee8ull, 0x0ull);
    {   /* 00a23471 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23476u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00a23476u);
    s3_instruction(c, 0x00a23476u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23477u, 5u, 0xffd7d54ee8ull, 0x0ull);
    {   /* 00a23477 CALL 0x7a09ca */
        c->r[4] -= 4; wr32(c->r[4], 0xa2347cu);
        recomp_call(c, 0x7a09cau);
    }
    s3_verify_return(c, 0x00a2347cu);
    s3_instruction(c, 0x00a2347cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a2347c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2347du, 1u, 0x59ull, 0x0ull);
    {   /* 00a2347d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2347eu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a2347e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23480u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a23480 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23483u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a23483 MOV ESI,EAX */
    s3_instruction(c, 0x00a23485u, 5u, 0xff9f3295e8ull, 0x0ull);
    {   /* 00a23485 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0xa2348au);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00a2348au);
    s3_instruction(c, 0x00a2348au, 2u, 0xf33bull, 0x0ull);
    {   /* 00a2348a CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2348cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2349b; }  /* 00a2348c JE 0xa2349b */
    s3_instruction(c, 0x00a2348eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a2348e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23491u, 2u, 0x86aull, 0x0ull);
    {   /* 00a23491 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23493u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23494u, 5u, 0xffa6d21ce8ull, 0x0ull);
    {   /* 00a23494 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23499u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a23499u);
    s3_instruction(c, 0x00a23499u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23499 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2349au, 1u, 0x59ull, 0x0ull);
    {   /* 00a2349a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a2349b: ;
    s3_instruction(c, 0x00a2349bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a2349b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a2349eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2349e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a234a0u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00a234a0 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00a234a4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a234b0; }  /* 00a234a4 JE 0xa234b0 */
    s3_instruction(c, 0x00a234a6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a234a6 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a234a9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a234a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a234aau, 5u, 0xffa05864e8ull, 0x0ull);
    {   /* 00a234aa CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa234afu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a234afu);
    s3_instruction(c, 0x00a234afu, 1u, 0x59ull, 0x0ull);
    {   /* 00a234af POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a234b0: ;
    s3_instruction(c, 0x00a234b0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a234b0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a234b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a234b3 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a234b5u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00a234b5 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00a234b9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a234c5; }  /* 00a234b9 JE 0xa234c5 */
    s3_instruction(c, 0x00a234bbu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a234bb ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a234beu, 1u, 0x50ull, 0x0ull);
    {   /* 00a234be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a234bfu, 5u, 0xffa0584fe8ull, 0x0ull);
    {   /* 00a234bf CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa234c4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a234c4u);
    s3_instruction(c, 0x00a234c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a234c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a234c5: ;
    s3_instruction(c, 0x00a234c5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a234c5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a234c8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a234c8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a234ccu, 5u, 0xfffff5bde9ull, 0x0ull);
    TAIL_FN(00a22a8e); return;  /* 00a234cc JMP 0xa22a8e */
}
static void body_00a23542(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa2355fu: goto L_00a2355f;
    case 0xa23569u: goto L_00a23569;
    default: break;
    }
    s3_instruction(c, 0x00a23542u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a23542 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23544u, 2u, 0x19ebull, 0x0ull);
    goto L_00a2355f;  /* 00a23544 JMP 0xa2355f */
L_00a2355f: ;
    s3_instruction(c, 0x00a2355fu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a2355f LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23562u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23562 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23563u, 5u, 0xffa6d14de8ull, 0x0ull);
    {   /* 00a23563 CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23568u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a23568u);
    s3_instruction(c, 0x00a23568u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a23569: ;
    s3_instruction(c, 0x00a23569u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23569 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2356au, 5u, 0x118e9ull, 0x0ull);
    TAIL_FN2(00a23687); return;  /* 00a2356a JMP 0xa23687 */
}
void fn_00a23542(X86 *RECOMP_CTX c) { body_00a23542(c, 0u); }
void fn_00a2355f(X86 *RECOMP_CTX c) { body_00a23542(c, 0xa2355fu); }
void fn_00a23569(X86 *RECOMP_CTX c) { body_00a23542(c, 0xa23569u); }
static void body_00a23546(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa235e4u: goto L_00a235e4;
    default: break;
    }
    s3_instruction(c, 0x00a23546u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a23546 MOV ECX,EDI */
    s3_instruction(c, 0x00a23548u, 5u, 0xff9e30dce8ull, 0x0ull);
    {   /* 00a23548 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2354du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a2354du);
    s3_instruction(c, 0x00a2354du, 6u, 0xbec2081d39ull, 0x0ull);
    {   /* 00a2354d CMP dword ptr [0xbec208],EBX */
        uint32_t ad_ = 0xbec208u;
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23553u, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a235da; }  /* 00a23553 JE 0xa235da */
    s3_instruction(c, 0x00a23559u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a23559 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2355bu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2356f; }  /* 00a2355b JNE 0xa2356f */
    s3_instruction(c, 0x00a2355du, 2u, 0xa6aull, 0x0ull);
    {   /* 00a2355d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00a2355f); return;
L_00a2356f: ;
    s3_instruction(c, 0x00a2356fu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a2356f MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a23575u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23576u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00a23576 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a2357cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2357c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2357du, 5u, 0xffbb2813e8ull, 0x0ull);
    {   /* 00a2357d CALL 0x5d5d95 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23582u);
        recomp_call(c, 0x5d5d95u);
    }
    s3_verify_return(c, 0x00a23582u);
    s3_instruction(c, 0x00a23582u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23583u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a23583 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a23586u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00a23586 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00a2358au, 5u, 0xffa04cf6e8ull, 0x0ull);
    {   /* 00a2358a CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2358fu);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x00a2358fu);
    s3_instruction(c, 0x00a2358fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a2358f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a23595u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a23595 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a23599u, 5u, 0xffa05323e8ull, 0x0ull);
    {   /* 00a23599 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2359eu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00a2359eu);
    s3_instruction(c, 0x00a2359eu, 3u, 0xd05d39ull, 0x0ull);
    {   /* 00a2359e CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a235a1u, 6u, 0xe0840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a23687); return; }  /* 00a235a1 JE 0xa23687 */
    s3_instruction(c, 0x00a235a7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a235a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235a8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a235a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235a9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a235a9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a235acu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a235ac MOV ECX,ESP */
    s3_instruction(c, 0x00a235aeu, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a235ae MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a235b1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a235b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235b2u, 5u, 0xffac4915e8ull, 0x0ull);
    {   /* 00a235b2 CALL 0x4e7ecc */
        c->r[4] -= 4; wr32(c->r[4], 0xa235b7u);
        recomp_call(c, 0x4e7eccu);
    }
    s3_verify_return(c, 0x00a235b7u);
    s3_instruction(c, 0x00a235b7u, 1u, 0x53ull, 0x0ull);
    {   /* 00a235b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235b8u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a235b8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235bau, 2u, 0xa6aull, 0x0ull);
    {   /* 00a235ba PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a235bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a235bfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a235bf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a235c3u, 5u, 0xffa04c5ee8ull, 0x0ull);
    {   /* 00a235c3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0xa235c8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00a235c8u);
    s3_instruction(c, 0x00a235c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a235c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235c9u, 5u, 0xffa3851ae8ull, 0x0ull);
    {   /* 00a235c9 CALL 0x45bae8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa235ceu);
        recomp_call(c, 0x45bae8u);
    }
    s3_verify_return(c, 0x00a235ceu);
    s3_instruction(c, 0x00a235ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a235ce MOV ECX,EAX */
    s3_instruction(c, 0x00a235d0u, 5u, 0xffeb7a9be8ull, 0x0ull);
    {   /* 00a235d0 CALL 0x8db070 */
        c->r[4] -= 4; wr32(c->r[4], 0xa235d5u);
        recomp_call(c, 0x8db070u);
    }
    s3_verify_return(c, 0x00a235d5u);
    s3_instruction(c, 0x00a235d5u, 5u, 0xade9ull, 0x0ull);
    TAIL_FN2(00a23687); return;  /* 00a235d5 JMP 0xa23687 */
L_00a235da: ;
    s3_instruction(c, 0x00a235dau, 1u, 0x53ull, 0x0ull);
    {   /* 00a235da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235dbu, 1u, 0x53ull, 0x0ull);
    {   /* 00a235db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235dcu, 1u, 0x53ull, 0x0ull);
    {   /* 00a235dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235ddu, 1u, 0x53ull, 0x0ull);
    {   /* 00a235dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235deu, 1u, 0x51ull, 0x0ull);
    {   /* 00a235de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235dfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a235df MOV ECX,ESP */
    s3_instruction(c, 0x00a235e1u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a235e1 MOV dword ptr [EBP + -0x40],ESP */
L_00a235e4: ;
    s3_instruction(c, 0x00a235e4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a235e4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a235e7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a235e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235e8u, 5u, 0xffa04c24e8ull, 0x0ull);
    {   /* 00a235e8 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa235edu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a235edu);
    s3_instruction(c, 0x00a235edu, 5u, 0xfff6f3ebe8ull, 0x0ull);
    {   /* 00a235ed CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa235f2u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a235f2u);
    s3_instruction(c, 0x00a235f2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a235f2 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a235f5u, 5u, 0x8de9ull, 0x0ull);
    TAIL_FN2(00a23687); return;  /* 00a235f5 JMP 0xa23687 */
}
void fn_00a23546(X86 *RECOMP_CTX c) { body_00a23546(c, 0u); }
void fn_00a235e4(X86 *RECOMP_CTX c) { body_00a23546(c, 0xa235e4u); }
void fn_00a235fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a235fau, 5u, 0x6e868ull, 0x0ull);
    {   /* 00a235fa PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a235ffu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a235ff MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a23604u, 5u, 0xff9dfa5ce8ull, 0x0ull);
    {   /* 00a23604 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23609u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a23609u);
    s3_instruction(c, 0x00a23609u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00a23609 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00a2360cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2360c CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2360eu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00a2360e MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00a23612u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2361d; }  /* 00a23612 JE 0xa2361d */
    s3_instruction(c, 0x00a23614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23614 MOV ECX,EAX */
    s3_instruction(c, 0x00a23616u, 5u, 0xfff7fb92e8ull, 0x0ull);
    {   /* 00a23616 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0xa2361bu);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x00a2361bu);
    s3_instruction(c, 0x00a2361bu, 2u, 0x2ebull, 0x0ull);
    goto L_00a2361f;  /* 00a2361b JMP 0xa2361f */
L_00a2361d: ;
    s3_instruction(c, 0x00a2361du, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2361d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2361f: ;
    s3_instruction(c, 0x00a2361fu, 2u, 0x16aull, 0x0ull);
    {   /* 00a2361f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23621u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23622u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a23622 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a23625u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a23625 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a23629u, 5u, 0xffff1451e8ull, 0x0ull);
    {   /* 00a23629 CALL 0xa14a7f */
        c->r[4] -= 4; wr32(c->r[4], 0xa2362eu);
        recomp_call(c, 0xa14a7fu);
    }
    s3_verify_return(c, 0x00a2362eu);
    s3_instruction(c, 0x00a2362eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a2362e MOV ECX,EDI */
    s3_instruction(c, 0x00a23630u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00a23630 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00a23634u, 5u, 0xff9e2ff0e8ull, 0x0ull);
    {   /* 00a23634 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23639u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a23639u);
    s3_instruction(c, 0x00a23639u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23639 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2363au, 1u, 0x53ull, 0x0ull);
    {   /* 00a2363a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2363bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2363b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2363cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a2363c MOV ESI,EAX */
    s3_instruction(c, 0x00a2363eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a2363e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23641u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a23641 MOV ECX,ESP */
    s3_instruction(c, 0x00a23643u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 00a23643 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x00a23646u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23647u, 5u, 0xffa04bc5e8ull, 0x0ull);
    {   /* 00a23647 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2364cu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a2364cu);
    s3_instruction(c, 0x00a2364cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2364c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2364du, 1u, 0x53ull, 0x0ull);
    {   /* 00a2364d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2364eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a2364e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a23651u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00a23651 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00a23655u, 5u, 0xffa0502ee8ull, 0x0ull);
    {   /* 00a23655 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2365au);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x00a2365au);
    s3_instruction(c, 0x00a2365au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2365a MOV ECX,EAX */
    s3_instruction(c, 0x00a2365cu, 5u, 0xfff88ef1e8ull, 0x0ull);
    {   /* 00a2365c CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23661u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x00a23661u);
    s3_instruction(c, 0x00a23661u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a23661 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a23664u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23664 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23665u, 1u, 0x53ull, 0x0ull);
    {   /* 00a23665 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23666u, 5u, 0xfff89065e8ull, 0x0ull);
    {   /* 00a23666 CALL 0x9ac6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2366bu);
        recomp_call(c, 0x9ac6d0u);
    }
    s3_verify_return(c, 0x00a2366bu);
    s3_instruction(c, 0x00a2366bu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a2366b MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a2366eu, 5u, 0xfff807c5e8ull, 0x0ull);
    {   /* 00a2366e CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23673u);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x00a23673u);
    s3_instruction(c, 0x00a23673u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00a23673 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a23676u, 5u, 0xffaca526e8ull, 0x0ull);
    {   /* 00a23676 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2367bu);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a2367bu);
    s3_instruction(c, 0x00a2367bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a2367b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a2367eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a2367e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a23682u, 5u, 0xffa05363e8ull, 0x0ull);
    {   /* 00a23682 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0xa23687u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x00a23687u);
    TAIL_FN(00a23687); return;
}
void fn_00a23687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a23687u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a23687 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a2368au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a2368a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a2368eu, 5u, 0xff9e2c4ce8ull, 0x0ull);
    {   /* 00a2368e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa23693u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a23693u);
    s3_instruction(c, 0x00a23693u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a23693 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a23696u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a23696 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a2369au, 5u, 0xffa05222e8ull, 0x0ull);
    {   /* 00a2369a CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2369fu);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x00a2369fu);
    s3_instruction(c, 0x00a2369fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a2369f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a236a2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a236a2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a236a6u, 5u, 0xff9e2c34e8ull, 0x0ull);
    {   /* 00a236a6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa236abu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a236abu);
    s3_instruction(c, 0x00a236abu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a236ab LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a236aeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a236ae MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a236b1u, 5u, 0xff9e2c29e8ull, 0x0ull);
    {   /* 00a236b1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa236b6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a236b6u);
    s3_instruction(c, 0x00a236b6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a236b6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a236bau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a236ba LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a236bdu, 5u, 0xff9e2c1de8ull, 0x0ull);
    {   /* 00a236bd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa236c2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a236c2u);
    s3_instruction(c, 0x00a236c2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a236c2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a236c5u, 1u, 0x5full, 0x0ull);
    {   /* 00a236c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a236c6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a236c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a236c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a236c7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a236ceu, 1u, 0x5bull, 0x0ull);
    {   /* 00a236ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a236cfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a236cf LEAVE */
    s3_instruction(c, 0x00a236d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a236d0 RET 0x4 */
}
