#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007f9bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f9badu, 5u, 0xabf41db8ull, 0x0ull);
    c->r[0] = 0xabf41du;  /* 007f9bad MOV EAX,0xabf41d */
    s3_instruction(c, 0x007f9bb2u, 5u, 0x266fe1e8ull, 0x0ull);
    {   /* 007f9bb2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9bb7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f9bb7u);
    s3_instruction(c, 0x007f9bb7u, 6u, 0xe4ec81ull, 0x0ull);
    {   /* 007f9bb7 SUB ESP,0xe4 */
        uint32_t a_ = c->r[4], b_ = 0xe4u;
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
    s3_instruction(c, 0x007f9bbdu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007f9bbd MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f9bc0u, 6u, 0x5b0813bull, 0x0ull);
    {   /* 007f9bc0 CMP EAX,dword ptr [ECX + 0x5b0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x5b0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9bc6u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 007f9bc6 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9bc9u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9bc9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9bcau, 1u, 0x56ull, 0x0ull);
    {   /* 007f9bca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9bcbu, 1u, 0x57ull, 0x0ull);
    {   /* 007f9bcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9bccu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007f9bcc MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007f9bcfu, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f9bdd; }  /* 007f9bcf JNE 0x7f9bdd */
    s3_instruction(c, 0x007f9bd1u, 6u, 0x5b4913bull, 0x0ull);
    {   /* 007f9bd1 CMP EDX,dword ptr [ECX + 0x5b4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x5b4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9bd7u, 6u, 0xe19840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fa9f6; }  /* 007f9bd7 JE 0x7fa9f6 */
L_007f9bdd: ;
    s3_instruction(c, 0x007f9bddu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007f9bdd XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9bdfu, 6u, 0x5b08189ull, 0x0ull);
    wr32((c->r[1] + 0x5b0u), (uint32_t)(c->r[0]));  /* 007f9bdf MOV dword ptr [ECX + 0x5b0],EAX */
    s3_instruction(c, 0x007f9be5u, 6u, 0x5b49189ull, 0x0ull);
    wr32((c->r[1] + 0x5b4u), (uint32_t)(c->r[2]));  /* 007f9be5 MOV dword ptr [ECX + 0x5b4],EDX */
    s3_instruction(c, 0x007f9bebu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007f9beb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007f9beeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f9bee LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f9bf1u, 5u, 0x3bc68ull, 0x0ull);
    {   /* 007f9bf1 PUSH 0x3bc */
        uint32_t v_ = 0x3bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9bf6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9bf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9bf7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007f9bf7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007f9bfau, 5u, 0xfffa4c06e8ull, 0x0ull);
    {   /* 007f9bfa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9bffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f9bffu);
    s3_instruction(c, 0x007f9bffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9bff MOV ECX,EAX */
    s3_instruction(c, 0x007f9c01u, 5u, 0xffc0c670e8ull, 0x0ull);
    {   /* 007f9c01 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9c06u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007f9c06u);
    s3_instruction(c, 0x007f9c06u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007f9c06 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007f9c08u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9c08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c09u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007f9c09 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f9c0cu, 1u, 0x51ull, 0x0ull);
    {   /* 007f9c0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c0du, 1u, 0x50ull, 0x0ull);
    {   /* 007f9c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c0eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f9c0e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f9c12u, 5u, 0xffc09c02e8ull, 0x0ull);
    {   /* 007f9c12 CALL 0x403819 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9c17u);
        recomp_call(c, 0x403819u);
    }
    s3_verify_return(c, 0x007f9c17u);
    s3_instruction(c, 0x007f9c17u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007f9c17 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f9c1au, 3u, 0xcc483ull, 0x0ull);
    {   /* 007f9c1a ADD ESP,0xc */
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
    s3_instruction(c, 0x007f9c1du, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9c1d CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9c1fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f9c1f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f9c22u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f9c2e; }  /* 007f9c22 JE 0x7f9c2e */
    s3_instruction(c, 0x007f9c24u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007f9c24 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007f9c27u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9c27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c28u, 5u, 0xffc0977ae8ull, 0x0ull);
    {   /* 007f9c28 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9c2du);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x007f9c2du);
    s3_instruction(c, 0x007f9c2du, 1u, 0x59ull, 0x0ull);
    {   /* 007f9c2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007f9c2e: ;
    s3_instruction(c, 0x007f9c2eu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007f9c2e MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007f9c33u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9c33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c34u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 007f9c34 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007f9c37u, 5u, 0xffc09349e8ull, 0x0ull);
    {   /* 007f9c37 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9c3cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f9c3cu);
    s3_instruction(c, 0x007f9c3cu, 1u, 0x56ull, 0x0ull);
    {   /* 007f9c3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c3du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 007f9c3d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9c40u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f9c40 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f9c44u, 5u, 0xffc0933ce8ull, 0x0ull);
    {   /* 007f9c44 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9c49u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f9c49u);
    s3_instruction(c, 0x007f9c49u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f9c49 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f9c4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9c4c CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9c4eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f9c4e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f9c52u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f9c61; }  /* 007f9c52 JNE 0x7f9c61 */
    s3_instruction(c, 0x007f9c54u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f9c54 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c59u, 5u, 0x266186e8ull, 0x0ull);
    {   /* 007f9c59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9c5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9c5eu);
    s3_instruction(c, 0x007f9c5eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007f9c5e MOV EAX,dword ptr [EBP + -0x10] */
L_007f9c61: ;
    s3_instruction(c, 0x007f9c61u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007f9c61 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f9c64u, 3u, 0x28518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x28u));  /* 007f9c64 MOV EDX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x007f9c67u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f9c67 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f9c6au, 3u, 0x24498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x24u));  /* 007f9c6a MOV ECX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x007f9c6du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f9c6d MOV EDI,ESP */
    s3_instruction(c, 0x007f9c6fu, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 007f9c6f LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007f9c72u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c72 MOVSD */
    s3_instruction(c, 0x007f9c73u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c73 MOVSD */
    s3_instruction(c, 0x007f9c74u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c74 MOVSD */
    s3_instruction(c, 0x007f9c75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c75 MOVSD */
    s3_instruction(c, 0x007f9c76u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007f9c76 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007f9c79u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007f9c79 MOV EDI,ESP */
    s3_instruction(c, 0x007f9c7bu, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 007f9c7b LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9c7eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c7e MOVSD */
    s3_instruction(c, 0x007f9c7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c7f MOVSD */
    s3_instruction(c, 0x007f9c80u, 1u, 0x52ull, 0x0ull);
    {   /* 007f9c80 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c81u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 007f9c81 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x007f9c84u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007f9c84 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c87u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f9c87 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f9c89u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c89 MOVSD */
    s3_instruction(c, 0x007f9c8au, 1u, 0x50ull, 0x0ull);
    {   /* 007f9c8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c8bu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 007f9c8b MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x007f9c8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007f9c8e MOVSD */
    s3_instruction(c, 0x007f9c8fu, 3u, 0x2c51ffull, 0x0ull);
    {   /* 007f9c8f CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7f9c92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f9c92u);
    s3_instruction(c, 0x007f9c92u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9c92 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9c94u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9ca4; }  /* 007f9c94 JGE 0x7f9ca4 */
    s3_instruction(c, 0x007f9c96u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f9c96 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c9bu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007f9c9b PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c9eu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9c9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9c9fu, 5u, 0x26614ee8ull, 0x0ull);
    {   /* 007f9c9f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ca4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f9ca4u);
L_007f9ca4: ;
    s3_instruction(c, 0x007f9ca4u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007f9ca4 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9ca8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f9ca8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f9cacu, 5u, 0xffc08c6ce8ull, 0x0ull);
    {   /* 007f9cac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9cb1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9cb1u);
    s3_instruction(c, 0x007f9cb1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9cb1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9cb3u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9cb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9cb4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9cbc; }  /* 007f9cb4 JGE 0x7f9cbc */
    s3_instruction(c, 0x007f9cb6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9cb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9cb7u, 5u, 0x266128e8ull, 0x0ull);
    {   /* 007f9cb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9cbcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9cbcu);
L_007f9cbc: ;
    s3_instruction(c, 0x007f9cbcu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 007f9cbc LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007f9cbfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9cbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9cc0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007f9cc0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007f9cc3u, 5u, 0xffc08c55e8ull, 0x0ull);
    {   /* 007f9cc3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9cc8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9cc8u);
    s3_instruction(c, 0x007f9cc8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9cc8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9ccau, 1u, 0x59ull, 0x0ull);
    {   /* 007f9cca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9ccbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9cd3; }  /* 007f9ccb JGE 0x7f9cd3 */
    s3_instruction(c, 0x007f9ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9cceu, 5u, 0x266111e8ull, 0x0ull);
    {   /* 007f9cce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9cd3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9cd3u);
L_007f9cd3: ;
    s3_instruction(c, 0x007f9cd3u, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007f9cd3 CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007f9cd6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f9ce2; }  /* 007f9cd6 JNE 0x7f9ce2 */
    s3_instruction(c, 0x007f9cd8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f9cd8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9cddu, 5u, 0x266102e8ull, 0x0ull);
    {   /* 007f9cdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ce2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9ce2u);
L_007f9ce2: ;
    s3_instruction(c, 0x007f9ce2u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 007f9ce2 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f9ce5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f9ce5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f9ce7u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9ce7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9ce8u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9ce8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9ce9u, 3u, 0x7050ffull, 0x0ull);
    {   /* 007f9ce9 CALL dword ptr [EAX + 0x70] */
        uint32_t t_ = rd32((c->r[0] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f9cecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f9cecu);
    s3_instruction(c, 0x007f9cecu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9cec CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9ceeu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9cfc; }  /* 007f9cee JGE 0x7f9cfc */
    s3_instruction(c, 0x007f9cf0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f9cf0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9cf5u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9cf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9cf6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9cf6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9cf7u, 5u, 0x2660f6e8ull, 0x0ull);
    {   /* 007f9cf7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9cfcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f9cfcu);
L_007f9cfc: ;
    s3_instruction(c, 0x007f9cfcu, 3u, 0xf05d39ull, 0x0ull);
    {   /* 007f9cfc CMP dword ptr [EBP + -0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007f9cffu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f9d0b; }  /* 007f9cff JNE 0x7f9d0b */
    s3_instruction(c, 0x007f9d01u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f9d01 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d06u, 5u, 0x2660d9e8ull, 0x0ull);
    {   /* 007f9d06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9d0bu);
L_007f9d0b: ;
    s3_instruction(c, 0x007f9d0bu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 007f9d0b MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007f9d0eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f9d0e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f9d10u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9d10 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d11u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9d11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d12u, 3u, 0x7850ffull, 0x0ull);
    {   /* 007f9d12 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d15u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f9d15u);
    s3_instruction(c, 0x007f9d15u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9d15 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9d17u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9d25; }  /* 007f9d17 JGE 0x7f9d25 */
    s3_instruction(c, 0x007f9d19u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f9d19 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 007f9d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d1fu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9d1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d20u, 5u, 0x2660cde8ull, 0x0ull);
    {   /* 007f9d20 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d25u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f9d25u);
L_007f9d25: ;
    s3_instruction(c, 0x007f9d25u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007f9d25 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007f9d2au, 1u, 0x56ull, 0x0ull);
    {   /* 007f9d2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d2bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 007f9d2b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9d2eu, 5u, 0xffc09252e8ull, 0x0ull);
    {   /* 007f9d2e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d33u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f9d33u);
    s3_instruction(c, 0x007f9d33u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9d33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d34u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 007f9d34 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007f9d37u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f9d37 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f9d3bu, 5u, 0xffc09245e8ull, 0x0ull);
    {   /* 007f9d3b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d40u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007f9d40u);
    s3_instruction(c, 0x007f9d40u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9d40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d41u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9d41 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d42u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007f9d42 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9d45u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9d45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d46u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 007f9d46 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007f9d49u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d4au, 1u, 0x51ull, 0x0ull);
    {   /* 007f9d4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d4bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f9d4b MOV EAX,ESP */
    s3_instruction(c, 0x007f9d4du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007f9d4d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007f9d50u, 5u, 0x75b68ull, 0x0ull);
    {   /* 007f9d50 PUSH 0x75b */
        uint32_t v_ = 0x75bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d55u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d56u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f9d56 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f9d5au, 5u, 0xfffa4aa6e8ull, 0x0ull);
    {   /* 007f9d5a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d5fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f9d5fu);
    s3_instruction(c, 0x007f9d5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9d5f MOV ECX,EAX */
    s3_instruction(c, 0x007f9d61u, 5u, 0xffc0c52ce8ull, 0x0ull);
    {   /* 007f9d61 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d66u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f9d66u);
    s3_instruction(c, 0x007f9d66u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 007f9d66 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x007f9d6cu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9d6du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007f9d6d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f9d71u, 5u, 0xffc0c6fce8ull, 0x0ull);
    {   /* 007f9d71 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d76u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007f9d76u);
    s3_instruction(c, 0x007f9d76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9d76 MOV ECX,EAX */
    s3_instruction(c, 0x007f9d78u, 5u, 0xffc08903e8ull, 0x0ull);
    {   /* 007f9d78 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d7du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007f9d7du);
    s3_instruction(c, 0x007f9d7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9d7d MOV ECX,EAX */
    s3_instruction(c, 0x007f9d7fu, 5u, 0xffc09d0fe8ull, 0x0ull);
    {   /* 007f9d7f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d84u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007f9d84u);
    s3_instruction(c, 0x007f9d84u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9d84 MOV ECX,EAX */
    s3_instruction(c, 0x007f9d86u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007f9d86 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007f9d8au, 5u, 0xffc09523e8ull, 0x0ull);
    {   /* 007f9d8a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9d8fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007f9d8fu);
    s3_instruction(c, 0x007f9d8fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9d8f CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9d91u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 007f9d91 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x007f9d94u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 007f9d94 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x007f9d97u, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 007f9d97 MOV EDI,0x80004002 */
    s3_instruction(c, 0x007f9d9cu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f9db8; }  /* 007f9d9c JE 0x7f9db8 */
    s3_instruction(c, 0x007f9d9eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007f9d9e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f9da1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9da1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9da2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f9da2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f9da5u, 5u, 0xffc0b503e8ull, 0x0ull);
    {   /* 007f9da5 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9daau);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007f9daau);
    s3_instruction(c, 0x007f9daau, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9daa CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9dacu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9db8; }  /* 007f9dac JGE 0x7f9db8 */
    s3_instruction(c, 0x007f9daeu, 2u, 0xc73bull, 0x0ull);
    {   /* 007f9dae CMP EAX,EDI */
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
    s3_instruction(c, 0x007f9db0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f9db8; }  /* 007f9db0 JE 0x7f9db8 */
    s3_instruction(c, 0x007f9db2u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9db2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9db3u, 5u, 0x26602ce8ull, 0x0ull);
    {   /* 007f9db3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9db8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9db8u);
L_007f9db8: ;
    s3_instruction(c, 0x007f9db8u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 007f9db8 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x007f9dbeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9dbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9dbfu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007f9dbf MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007f9dc3u, 5u, 0xffc08b55e8ull, 0x0ull);
    {   /* 007f9dc3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9dc8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9dc8u);
    s3_instruction(c, 0x007f9dc8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9dc8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9dcau, 1u, 0x59ull, 0x0ull);
    {   /* 007f9dca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9dcbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9dd3; }  /* 007f9dcb JGE 0x7f9dd3 */
    s3_instruction(c, 0x007f9dcdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9dceu, 5u, 0x266011e8ull, 0x0ull);
    {   /* 007f9dce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9dd3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9dd3u);
L_007f9dd3: ;
    s3_instruction(c, 0x007f9dd3u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 007f9dd3 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007f9dd6u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9dd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9dd7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007f9dd7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007f9ddbu, 5u, 0xffc08b3de8ull, 0x0ull);
    {   /* 007f9ddb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9de0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9de0u);
    s3_instruction(c, 0x007f9de0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9de0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9de2u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9de2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9de3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9deb; }  /* 007f9de3 JGE 0x7f9deb */
    s3_instruction(c, 0x007f9de5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9de6u, 5u, 0x265ff9e8ull, 0x0ull);
    {   /* 007f9de6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9debu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9debu);
L_007f9deb: ;
    s3_instruction(c, 0x007f9debu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007f9deb LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9deeu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9dee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9defu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f9def MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f9df3u, 5u, 0xffc08b25e8ull, 0x0ull);
    {   /* 007f9df3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9df8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9df8u);
    s3_instruction(c, 0x007f9df8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9df8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9dfau, 1u, 0x59ull, 0x0ull);
    {   /* 007f9dfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9dfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9e03; }  /* 007f9dfb JGE 0x7f9e03 */
    s3_instruction(c, 0x007f9dfdu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9dfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9dfeu, 5u, 0x265fe1e8ull, 0x0ull);
    {   /* 007f9dfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9e03u);
L_007f9e03: ;
    s3_instruction(c, 0x007f9e03u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007f9e03 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9e06u, 3u, 0x84539ull, 0x0ull);
    {   /* 007f9e06 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007f9e09u, 6u, 0x2d7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa0e6; }  /* 007f9e09 JNE 0x7fa0e6 */
    s3_instruction(c, 0x007f9e0fu, 2u, 0x36aull, 0x0ull);
    {   /* 007f9e0f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e11u, 2u, 0xfe6aull, 0x0ull);
    {   /* 007f9e11 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e13u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007f9e13 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f9e16u, 5u, 0xffc09190e8ull, 0x0ull);
    {   /* 007f9e16 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e1bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007f9e1bu);
    s3_instruction(c, 0x007f9e1bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007f9e1b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f9e1eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f9e1e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f9e21u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9e21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e22u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007f9e22 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007f9e26u, 5u, 0xffc2c7d9e8ull, 0x0ull);
    {   /* 007f9e26 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e2bu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007f9e2bu);
    s3_instruction(c, 0x007f9e2bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007f9e2b MOV ESI,EAX */
    s3_instruction(c, 0x007f9e2du, 2u, 0x1e39ull, 0x0ull);
    {   /* 007f9e2d CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007f9e2fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007f9e2f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007f9e33u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f9e3f; }  /* 007f9e33 JNE 0x7f9e3f */
    s3_instruction(c, 0x007f9e35u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f9e35 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e3au, 5u, 0x265fa5e8ull, 0x0ull);
    {   /* 007f9e3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9e3fu);
L_007f9e3f: ;
    s3_instruction(c, 0x007f9e3fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007f9e3f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007f9e41u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f9e41 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f9e44u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e45u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007f9e45 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9e48u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9e48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e49u, 5u, 0xffc1a5ade8ull, 0x0ull);
    {   /* 007f9e49 CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e4eu);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x007f9e4eu);
    s3_instruction(c, 0x007f9e4eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f9e4e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9e51u, 5u, 0xffc1b855e8ull, 0x0ull);
    {   /* 007f9e51 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e56u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007f9e56u);
    s3_instruction(c, 0x007f9e56u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007f9e56 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f9e59u, 5u, 0xffc1b867e8ull, 0x0ull);
    {   /* 007f9e59 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e5eu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007f9e5eu);
    s3_instruction(c, 0x007f9e5eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007f9e5e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007f9e61u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9e61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e62u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f9e62 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f9e66u, 5u, 0xffc08ab2e8ull, 0x0ull);
    {   /* 007f9e66 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e6bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9e6bu);
    s3_instruction(c, 0x007f9e6bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9e6b CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9e6du, 1u, 0x59ull, 0x0ull);
    {   /* 007f9e6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9e6eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9e76; }  /* 007f9e6e JGE 0x7f9e76 */
    s3_instruction(c, 0x007f9e70u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9e70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e71u, 5u, 0x265f6ee8ull, 0x0ull);
    {   /* 007f9e71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9e76u);
L_007f9e76: ;
    s3_instruction(c, 0x007f9e76u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9e76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e77u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9e77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e78u, 1u, 0x51ull, 0x0ull);
    {   /* 007f9e78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e79u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f9e79 MOV EAX,ESP */
    s3_instruction(c, 0x007f9e7bu, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007f9e7b MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007f9e7eu, 5u, 0x66c68ull, 0x0ull);
    {   /* 007f9e7e PUSH 0x66c */
        uint32_t v_ = 0x66cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e83u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9e83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e84u, 5u, 0xfffa497ce8ull, 0x0ull);
    {   /* 007f9e84 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e89u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007f9e89u);
    s3_instruction(c, 0x007f9e89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9e89 MOV ECX,EAX */
    s3_instruction(c, 0x007f9e8bu, 5u, 0xffc0c402e8ull, 0x0ull);
    {   /* 007f9e8b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9e90u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007f9e90u);
    s3_instruction(c, 0x007f9e90u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f9e90 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f9e93u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9e93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9e94u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007f9e94 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007f9e97u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007f9e97 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007f9e9bu, 5u, 0xffc0879be8ull, 0x0ull);
    {   /* 007f9e9b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ea0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007f9ea0u);
    s3_instruction(c, 0x007f9ea0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9ea0 MOV ECX,EAX */
    s3_instruction(c, 0x007f9ea2u, 5u, 0xffc09a8ee8ull, 0x0ull);
    {   /* 007f9ea2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ea7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007f9ea7u);
    s3_instruction(c, 0x007f9ea7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9ea7 MOV ECX,EAX */
    s3_instruction(c, 0x007f9ea9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007f9ea9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007f9eadu, 5u, 0xffc09400e8ull, 0x0ull);
    {   /* 007f9ead CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9eb2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007f9eb2u);
    s3_instruction(c, 0x007f9eb2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9eb2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9eb4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007f9eb4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007f9eb7u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 007f9eb7 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x007f9ebau, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f9ed6; }  /* 007f9eba JE 0x7f9ed6 */
    s3_instruction(c, 0x007f9ebcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007f9ebc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007f9ebfu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9ebf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9ec0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f9ec0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f9ec3u, 5u, 0xffc0b3e5e8ull, 0x0ull);
    {   /* 007f9ec3 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ec8u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007f9ec8u);
    s3_instruction(c, 0x007f9ec8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9ec8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9ecau, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9ed6; }  /* 007f9eca JGE 0x7f9ed6 */
    s3_instruction(c, 0x007f9eccu, 2u, 0xc73bull, 0x0ull);
    {   /* 007f9ecc CMP EAX,EDI */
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
    s3_instruction(c, 0x007f9eceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f9ed6; }  /* 007f9ece JE 0x7f9ed6 */
    s3_instruction(c, 0x007f9ed0u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9ed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9ed1u, 5u, 0x265f0ee8ull, 0x0ull);
    {   /* 007f9ed1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ed6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9ed6u);
L_007f9ed6: ;
    s3_instruction(c, 0x007f9ed6u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007f9ed6 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007f9ed9u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9ed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9edau, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007f9eda MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007f9edeu, 5u, 0xffc08a3ae8ull, 0x0ull);
    {   /* 007f9ede CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ee3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9ee3u);
    s3_instruction(c, 0x007f9ee3u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9ee3 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9ee5u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9ee5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9ee6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9eee; }  /* 007f9ee6 JGE 0x7f9eee */
    s3_instruction(c, 0x007f9ee8u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9ee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9ee9u, 5u, 0x265ef6e8ull, 0x0ull);
    {   /* 007f9ee9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9eeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9eeeu);
L_007f9eee: ;
    s3_instruction(c, 0x007f9eeeu, 2u, 0xff33ull, 0x0ull);
    {   /* 007f9eee XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007f9ef0: ;
    s3_instruction(c, 0x007f9ef0u, 2u, 0x206aull, 0x0ull);
    {   /* 007f9ef0 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9ef2u, 1u, 0x58ull, 0x0ull);
    {   /* 007f9ef2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007f9ef3u, 5u, 0x267298e8ull, 0x0ull);
    {   /* 007f9ef3 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ef8u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007f9ef8u);
    s3_instruction(c, 0x007f9ef8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007f9ef8 MOV EAX,ESP */
    s3_instruction(c, 0x007f9efau, 1u, 0x50ull, 0x0ull);
    {   /* 007f9efa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9efbu, 1u, 0x57ull, 0x0ull);
    {   /* 007f9efb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9efcu, 5u, 0xffc1abbbe8ull, 0x0ull);
    {   /* 007f9efc CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f01u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x007f9f01u);
    s3_instruction(c, 0x007f9f01u, 3u, 0x4c483ull, 0x0ull);
    {   /* 007f9f01 ADD ESP,0x4 */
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
    s3_instruction(c, 0x007f9f04u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007f9f04 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007f9f07u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f9f07 MOV ECX,ESP */
    s3_instruction(c, 0x007f9f09u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f0au, 5u, 0xffc08cd9e8ull, 0x0ull);
    {   /* 007f9f0a CALL 0x402be8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f0fu);
        recomp_call(c, 0x402be8u);
    }
    s3_verify_return(c, 0x007f9f0fu);
    s3_instruction(c, 0x007f9f0fu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007f9f0f LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9f12u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9f12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f13u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007f9f13 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007f9f16u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007f9f16 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007f9f1au, 5u, 0xffc0871ce8ull, 0x0ull);
    {   /* 007f9f1a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f1fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007f9f1fu);
    s3_instruction(c, 0x007f9f1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007f9f1f MOV ECX,EAX */
    s3_instruction(c, 0x007f9f21u, 5u, 0xffc09a0fe8ull, 0x0ull);
    {   /* 007f9f21 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f26u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007f9f26u);
    s3_instruction(c, 0x007f9f26u, 4u, 0x985d3966ull, 0x0ull);
    {   /* 007f9f26 CMP word ptr [EBP + -0x68],BX */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9f2au, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007f9f2a MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007f9f2eu, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fa000; }  /* 007f9f2e JE 0x7fa000 */
    s3_instruction(c, 0x007f9f34u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007f9f34 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9f37u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9f37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f38u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007f9f38 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f9f3bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9f3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f3cu, 5u, 0xffc1ab99e8ull, 0x0ull);
    {   /* 007f9f3c CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f41u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x007f9f41u);
    s3_instruction(c, 0x007f9f41u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9f41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9f42u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9f42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9f43u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9f43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f44u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f9f44 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9f47u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007f9f47 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007f9f4bu, 5u, 0xffc20902e8ull, 0x0ull);
    {   /* 007f9f4b CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f50u);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x007f9f50u);
    s3_instruction(c, 0x007f9f50u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007f9f50 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007f9f53u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007f9f53 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007f9f57u, 5u, 0xffc08855e8ull, 0x0ull);
    {   /* 007f9f57 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f5cu);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x007f9f5cu);
    s3_instruction(c, 0x007f9f5cu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007f9f5c MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9f5fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9f5f CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9f61u, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_007f9ff8; }  /* 007f9f61 JE 0x7f9ff8 */
    s3_instruction(c, 0x007f9f67u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007f9f67 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007f9f69u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9f69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f6au, 1u, 0x50ull, 0x0ull);
    {   /* 007f9f6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f6bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007f9f6b MOV ESI,EAX */
    s3_instruction(c, 0x007f9f6du, 3u, 0x7051ffull, 0x0ull);
    {   /* 007f9f6d CALL dword ptr [ECX + 0x70] */
        uint32_t t_ = rd32((c->r[1] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f9f70u);
    s3_instruction(c, 0x007f9f70u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9f70 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9f72u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9f80; }  /* 007f9f72 JGE 0x7f9f80 */
    s3_instruction(c, 0x007f9f74u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f9f74 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f79u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9f79 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f7au, 1u, 0x50ull, 0x0ull);
    {   /* 007f9f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f7bu, 5u, 0x265e72e8ull, 0x0ull);
    {   /* 007f9f7b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f80u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f9f80u);
L_007f9f80: ;
    s3_instruction(c, 0x007f9f80u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 007f9f80 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007f9f83u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007f9f8f; }  /* 007f9f83 JNE 0x7f9f8f */
    s3_instruction(c, 0x007f9f85u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007f9f85 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f8au, 5u, 0x265e55e8ull, 0x0ull);
    {   /* 007f9f8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9f8fu);
L_007f9f8f: ;
    s3_instruction(c, 0x007f9f8fu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 007f9f8f MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9f92u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007f9f92 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007f9f94u, 1u, 0x53ull, 0x0ull);
    {   /* 007f9f94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f95u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9f95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9f96u, 3u, 0x7850ffull, 0x0ull);
    {   /* 007f9f96 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x7f9f99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007f9f99u);
    s3_instruction(c, 0x007f9f99u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9f99 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9f9bu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9fa9; }  /* 007f9f9b JGE 0x7f9fa9 */
    s3_instruction(c, 0x007f9f9du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007f9f9d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fa2u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9fa2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fa4u, 5u, 0x265e49e8ull, 0x0ull);
    {   /* 007f9fa4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9fa9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007f9fa9u);
L_007f9fa9: ;
    s3_instruction(c, 0x007f9fa9u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007f9fa9 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9facu, 1u, 0x51ull, 0x0ull);
    {   /* 007f9fac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fadu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f9fad MOV ECX,ESP */
    s3_instruction(c, 0x007f9fafu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007f9faf MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007f9fb2u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007f9fb2 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007f9fb4u, 5u, 0xffc1b6ffe8ull, 0x0ull);
    {   /* 007f9fb4 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9fb9u);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x007f9fb9u);
    s3_instruction(c, 0x007f9fb9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007f9fb9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007f9fbcu, 1u, 0x51ull, 0x0ull);
    {   /* 007f9fbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fbdu, 3u, 0x18c083ull, 0x0ull);
    {   /* 007f9fbd ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x007f9fc0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007f9fc0 MOV ECX,ESP */
    s3_instruction(c, 0x007f9fc2u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007f9fc2 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007f9fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 007f9fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fc6u, 5u, 0xffc1a5e0e8ull, 0x0ull);
    {   /* 007f9fc6 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9fcbu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x007f9fcbu);
    s3_instruction(c, 0x007f9fcbu, 5u, 0xffc45798e8ull, 0x0ull);
    {   /* 007f9fcb CALL 0x43f768 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9fd0u);
        recomp_call(c, 0x43f768u);
    }
    s3_verify_return(c, 0x007f9fd0u);
    s3_instruction(c, 0x007f9fd0u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9fd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9fd1u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9fd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9fd2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f9fd2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9fd5u, 5u, 0xffc1b6d1e8ull, 0x0ull);
    {   /* 007f9fd5 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9fdau);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007f9fdau);
    s3_instruction(c, 0x007f9fdau, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007f9fda LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007f9fddu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9fdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fdeu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007f9fde MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007f9fe2u, 5u, 0xffc08936e8ull, 0x0ull);
    {   /* 007f9fe2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9fe7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007f9fe7u);
    s3_instruction(c, 0x007f9fe7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007f9fe7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007f9fe9u, 1u, 0x59ull, 0x0ull);
    {   /* 007f9fe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007f9feau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007f9ff2; }  /* 007f9fea JGE 0x7f9ff2 */
    s3_instruction(c, 0x007f9fecu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9fedu, 5u, 0x265df2e8ull, 0x0ull);
    {   /* 007f9fed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9ff2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007f9ff2u);
L_007f9ff2: ;
    s3_instruction(c, 0x007f9ff2u, 1u, 0x47ull, 0x0ull);
    {   /* 007f9ff2 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9ff3u, 5u, 0xfffffef8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007f9ef0;  /* 007f9ff3 JMP 0x7f9ef0 */
L_007f9ff8: ;
    s3_instruction(c, 0x007f9ff8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 007f9ff8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007f9ffbu, 5u, 0xffc1b6abe8ull, 0x0ull);
    {   /* 007f9ffb CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa000u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007fa000u);
L_007fa000: ;
    s3_instruction(c, 0x007fa000u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 007fa000 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x007fa003u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa003 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa004u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007fa004 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007fa008u, 5u, 0xffc08910e8ull, 0x0ull);
    {   /* 007fa008 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa00du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa00du);
    s3_instruction(c, 0x007fa00du, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa00d CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa00fu, 1u, 0x59ull, 0x0ull);
    {   /* 007fa00f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa010u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa018; }  /* 007fa010 JGE 0x7fa018 */
    s3_instruction(c, 0x007fa012u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa013u, 5u, 0x265dcce8ull, 0x0ull);
    {   /* 007fa013 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa018u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa018u);
L_007fa018: ;
    s3_instruction(c, 0x007fa018u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007fa018 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007fa01du, 1u, 0x56ull, 0x0ull);
    {   /* 007fa01d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa01eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 007fa01e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007fa021u, 5u, 0xffc08f5fe8ull, 0x0ull);
    {   /* 007fa021 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa026u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa026u);
    s3_instruction(c, 0x007fa026u, 1u, 0x56ull, 0x0ull);
    {   /* 007fa026 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa027u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007fa027 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa02au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007fa02a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007fa02eu, 5u, 0xffc08f52e8ull, 0x0ull);
    {   /* 007fa02e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa033u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa033u);
    s3_instruction(c, 0x007fa033u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fa033 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa036u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007fa036 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fa039u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa03au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007fa03a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007fa03eu, 5u, 0xffc2c5c1e8ull, 0x0ull);
    {   /* 007fa03e CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa043u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fa043u);
    s3_instruction(c, 0x007fa043u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007fa043 MOV ESI,EAX */
    s3_instruction(c, 0x007fa045u, 2u, 0x1e39ull, 0x0ull);
    {   /* 007fa045 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007fa047u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007fa047 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007fa04bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa057; }  /* 007fa04b JNE 0x7fa057 */
    s3_instruction(c, 0x007fa04du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa04d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa052u, 5u, 0x265d8de8ull, 0x0ull);
    {   /* 007fa052 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa057u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa057u);
L_007fa057: ;
    s3_instruction(c, 0x007fa057u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007fa057 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007fa059u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fa059 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fa05cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fa05c MOV EDI,ESP */
    s3_instruction(c, 0x007fa05eu, 3u, 0x88758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff88u);  /* 007fa05e LEA ESI,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007fa061u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa061 MOVSD */
    s3_instruction(c, 0x007fa062u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa062 MOVSD */
    s3_instruction(c, 0x007fa063u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa063 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa065u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa065 MOVSD */
    s3_instruction(c, 0x007fa066u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa066 MOVSD */
    s3_instruction(c, 0x007fa067u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fa067 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fa06au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fa06a MOV EDI,ESP */
    s3_instruction(c, 0x007fa06cu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007fa06c LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa06fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa06f MOVSD */
    s3_instruction(c, 0x007fa070u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa070 MOVSD */
    s3_instruction(c, 0x007fa071u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa071 MOVSD */
    s3_instruction(c, 0x007fa072u, 2u, 0x206aull, 0x0ull);
    {   /* 007fa072 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa074u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa075u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fa075 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fa078u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa078 MOVSD */
    s3_instruction(c, 0x007fa079u, 6u, 0x11091ffull, 0x0ull);
    {   /* 007fa079 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa07fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa07fu);
    s3_instruction(c, 0x007fa07fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa07f CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa081u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa091; }  /* 007fa081 JGE 0x7fa091 */
    s3_instruction(c, 0x007fa083u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007fa083 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa088u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fa088 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa08bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa08b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa08cu, 5u, 0x265d61e8ull, 0x0ull);
    {   /* 007fa08c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa091u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fa091u);
L_007fa091: ;
    s3_instruction(c, 0x007fa091u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007fa091 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007fa094u, 5u, 0xffc1b62ce8ull, 0x0ull);
    {   /* 007fa094 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa099u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x007fa099u);
    s3_instruction(c, 0x007fa099u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007fa099 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa09cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa09c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa09du, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007fa09d MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007fa0a1u, 5u, 0xffc08877e8ull, 0x0ull);
    {   /* 007fa0a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa0a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa0a6u);
    s3_instruction(c, 0x007fa0a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa0a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa0a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa0a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa0a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa0b1; }  /* 007fa0a9 JGE 0x7fa0b1 */
    s3_instruction(c, 0x007fa0abu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa0ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0acu, 5u, 0x265d33e8ull, 0x0ull);
    {   /* 007fa0ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa0b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa0b1u);
L_007fa0b1: ;
    s3_instruction(c, 0x007fa0b1u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 007fa0b1 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007fa0b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa0b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0b5u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007fa0b5 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007fa0b9u, 5u, 0xffc0885fe8ull, 0x0ull);
    {   /* 007fa0b9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa0beu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa0beu);
    s3_instruction(c, 0x007fa0beu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa0be CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa0c0u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa0c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa0c1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa0c9; }  /* 007fa0c1 JGE 0x7fa0c9 */
    s3_instruction(c, 0x007fa0c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa0c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0c4u, 5u, 0x265d1be8ull, 0x0ull);
    {   /* 007fa0c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa0c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa0c9u);
L_007fa0c9: ;
    s3_instruction(c, 0x007fa0c9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007fa0c9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fa0ccu, 5u, 0xffc08718e8ull, 0x0ull);
    {   /* 007fa0cc CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa0d1u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x007fa0d1u);
    s3_instruction(c, 0x007fa0d1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007fa0d1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fa0d4u, 5u, 0xffc08710e8ull, 0x0ull);
    {   /* 007fa0d4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa0d9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x007fa0d9u);
    s3_instruction(c, 0x007fa0d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007fa0d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fa0dcu, 5u, 0xffc1b5cae8ull, 0x0ull);
    {   /* 007fa0dc CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa0e1u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x007fa0e1u);
    s3_instruction(c, 0x007fa0e1u, 5u, 0x910e9ull, 0x0ull);
    goto L_007fa9f6;  /* 007fa0e1 JMP 0x7fa9f6 */
L_007fa0e6: ;
    s3_instruction(c, 0x007fa0e6u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 007fa0e6 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x007fa0e9u, 3u, 0xac5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[3]));  /* 007fa0e9 MOV dword ptr [EBP + -0x54],EBX */
    s3_instruction(c, 0x007fa0ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007fa0ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0edu, 1u, 0x53ull, 0x0ull);
    {   /* 007fa0ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0eeu, 1u, 0x51ull, 0x0ull);
    {   /* 007fa0ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fa0ef MOV EAX,ESP */
    s3_instruction(c, 0x007fa0f1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fa0f1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fa0f4u, 5u, 0x57668ull, 0x0ull);
    {   /* 007fa0f4 PUSH 0x576 */
        uint32_t v_ = 0x576u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa0f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa0fau, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa0fa MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa0feu, 5u, 0xfffa4702e8ull, 0x0ull);
    {   /* 007fa0fe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa103u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fa103u);
    s3_instruction(c, 0x007fa103u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa103 MOV ECX,EAX */
    s3_instruction(c, 0x007fa105u, 5u, 0xffc0c188e8ull, 0x0ull);
    {   /* 007fa105 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa10au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007fa10au);
    s3_instruction(c, 0x007fa10au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa10a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa10du, 1u, 0x50ull, 0x0ull);
    {   /* 007fa10d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa10eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007fa10e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fa111u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa111 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa115u, 5u, 0xffc08521e8ull, 0x0ull);
    {   /* 007fa115 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa11au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007fa11au);
    s3_instruction(c, 0x007fa11au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa11a MOV ECX,EAX */
    s3_instruction(c, 0x007fa11cu, 5u, 0xffc09814e8ull, 0x0ull);
    {   /* 007fa11c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa121u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007fa121u);
    s3_instruction(c, 0x007fa121u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa121 MOV ECX,EAX */
    s3_instruction(c, 0x007fa123u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 007fa123 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x007fa127u, 5u, 0xffc09186e8ull, 0x0ull);
    {   /* 007fa127 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa12cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007fa12cu);
    s3_instruction(c, 0x007fa12cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fa12c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fa12fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007fa12f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa132u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa133u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007fa133 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fa136u, 5u, 0xffc243ece8ull, 0x0ull);
    {   /* 007fa136 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa13bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007fa13bu);
    s3_instruction(c, 0x007fa13bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa13b CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa13du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa149; }  /* 007fa13d JGE 0x7fa149 */
    s3_instruction(c, 0x007fa13fu, 2u, 0xc73bull, 0x0ull);
    {   /* 007fa13f CMP EAX,EDI */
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
    s3_instruction(c, 0x007fa141u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa149; }  /* 007fa141 JE 0x7fa149 */
    s3_instruction(c, 0x007fa143u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa144u, 5u, 0x265c9be8ull, 0x0ull);
    {   /* 007fa144 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa149u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa149u);
L_007fa149: ;
    s3_instruction(c, 0x007fa149u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa149 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa14cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa14c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa14du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa14d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa151u, 5u, 0xffc087c7e8ull, 0x0ull);
    {   /* 007fa151 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa156u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa156u);
    s3_instruction(c, 0x007fa156u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa156 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa158u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa158 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa159u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa161; }  /* 007fa159 JGE 0x7fa161 */
    s3_instruction(c, 0x007fa15bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa15b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa15cu, 5u, 0x265c83e8ull, 0x0ull);
    {   /* 007fa15c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa161u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa161u);
L_007fa161: ;
    s3_instruction(c, 0x007fa161u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa161 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa162u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa162 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa163u, 1u, 0x51ull, 0x0ull);
    {   /* 007fa163 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa164u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fa164 MOV EAX,ESP */
    s3_instruction(c, 0x007fa166u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fa166 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fa169u, 5u, 0x57568ull, 0x0ull);
    {   /* 007fa169 PUSH 0x575 */
        uint32_t v_ = 0x575u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa16eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa16e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa16fu, 5u, 0xfffa4691e8ull, 0x0ull);
    {   /* 007fa16f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa174u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fa174u);
    s3_instruction(c, 0x007fa174u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa174 MOV ECX,EAX */
    s3_instruction(c, 0x007fa176u, 5u, 0xffc0c117e8ull, 0x0ull);
    {   /* 007fa176 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa17bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007fa17bu);
    s3_instruction(c, 0x007fa17bu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa17b LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa17eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa17e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa17fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007fa17f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fa182u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa182 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa186u, 5u, 0xffc084b0e8ull, 0x0ull);
    {   /* 007fa186 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa18bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007fa18bu);
    s3_instruction(c, 0x007fa18bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa18b MOV ECX,EAX */
    s3_instruction(c, 0x007fa18du, 5u, 0xffc097a3e8ull, 0x0ull);
    {   /* 007fa18d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa192u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007fa192u);
    s3_instruction(c, 0x007fa192u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa192 MOV ECX,EAX */
    s3_instruction(c, 0x007fa194u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 007fa194 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x007fa198u, 5u, 0xffc09115e8ull, 0x0ull);
    {   /* 007fa198 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa19du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007fa19du);
    s3_instruction(c, 0x007fa19du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fa19d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fa1a0u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007fa1a0 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa1a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa1a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa1a4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007fa1a4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007fa1a7u, 5u, 0xffc2437be8ull, 0x0ull);
    {   /* 007fa1a7 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa1acu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007fa1acu);
    s3_instruction(c, 0x007fa1acu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa1ac CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa1aeu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa1ba; }  /* 007fa1ae JGE 0x7fa1ba */
    s3_instruction(c, 0x007fa1b0u, 2u, 0xc73bull, 0x0ull);
    {   /* 007fa1b0 CMP EAX,EDI */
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
    s3_instruction(c, 0x007fa1b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa1ba; }  /* 007fa1b2 JE 0x7fa1ba */
    s3_instruction(c, 0x007fa1b4u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa1b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa1b5u, 5u, 0x265c2ae8ull, 0x0ull);
    {   /* 007fa1b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa1bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa1bau);
L_007fa1ba: ;
    s3_instruction(c, 0x007fa1bau, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa1ba LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa1bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa1bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa1beu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa1be MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa1c2u, 5u, 0xffc08756e8ull, 0x0ull);
    {   /* 007fa1c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa1c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa1c7u);
    s3_instruction(c, 0x007fa1c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa1c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa1c9u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa1c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa1cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa1d2; }  /* 007fa1ca JGE 0x7fa1d2 */
    s3_instruction(c, 0x007fa1ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa1cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa1cdu, 5u, 0x265c12e8ull, 0x0ull);
    {   /* 007fa1cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa1d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa1d2u);
L_007fa1d2: ;
    s3_instruction(c, 0x007fa1d2u, 2u, 0x36aull, 0x0ull);
    {   /* 007fa1d2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa1d4u, 5u, 0xb468ull, 0x0ull);
    {   /* 007fa1d4 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa1d9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007fa1d9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa1dcu, 5u, 0xffc08dcae8ull, 0x0ull);
    {   /* 007fa1dc CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa1e1u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fa1e1u);
    s3_instruction(c, 0x007fa1e1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa1e1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fa1e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa1e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa1e6u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 007fa1e6 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x007fa1eau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa1f9; }  /* 007fa1ea JNE 0x7fa1f9 */
    s3_instruction(c, 0x007fa1ecu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa1ec PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa1f1u, 5u, 0x265beee8ull, 0x0ull);
    {   /* 007fa1f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa1f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa1f6u);
    s3_instruction(c, 0x007fa1f6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa1f6 MOV EAX,dword ptr [EBP + -0x10] */
L_007fa1f9: ;
    s3_instruction(c, 0x007fa1f9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa1f9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa1fbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fa1fb SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fa1feu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fa1fe MOV EDI,ESP */
    s3_instruction(c, 0x007fa200u, 3u, 0xd475ffull, 0x0ull);
    {   /* 007fa200 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa203u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007fa203 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa206u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa206 MOVSD */
    s3_instruction(c, 0x007fa207u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa207 MOVSD */
    s3_instruction(c, 0x007fa208u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa208 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa209u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa209 MOVSD */
    s3_instruction(c, 0x007fa20au, 1u, 0x53ull, 0x0ull);
    {   /* 007fa20a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa20bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa20b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa20cu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fa20c MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fa20fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa20f MOVSD */
    s3_instruction(c, 0x007fa210u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007fa210 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa216u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa216u);
    s3_instruction(c, 0x007fa216u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa216 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa218u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa228; }  /* 007fa218 JGE 0x7fa228 */
    s3_instruction(c, 0x007fa21au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007fa21a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa21fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fa21f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa222u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa222 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa223u, 5u, 0x265bcae8ull, 0x0ull);
    {   /* 007fa223 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa228u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fa228u);
L_007fa228: ;
    s3_instruction(c, 0x007fa228u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007fa228 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa22bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa22b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa22cu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa22c MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa230u, 5u, 0xffc086e8e8ull, 0x0ull);
    {   /* 007fa230 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa235u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa235u);
    s3_instruction(c, 0x007fa235u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa235 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa237u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa237 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa238u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa240; }  /* 007fa238 JGE 0x7fa240 */
    s3_instruction(c, 0x007fa23au, 1u, 0x50ull, 0x0ull);
    {   /* 007fa23a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa23bu, 5u, 0x265ba4e8ull, 0x0ull);
    {   /* 007fa23b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa240u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa240u);
L_007fa240: ;
    s3_instruction(c, 0x007fa240u, 2u, 0x36aull, 0x0ull);
    {   /* 007fa240 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa242u, 5u, 0xb468ull, 0x0ull);
    {   /* 007fa242 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa247u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007fa247 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa24au, 5u, 0xffc08d5ce8ull, 0x0ull);
    {   /* 007fa24a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa24fu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fa24fu);
    s3_instruction(c, 0x007fa24fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa24f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fa252u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007fa252 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fa254u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 007fa254 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x007fa258u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa267; }  /* 007fa258 JNE 0x7fa267 */
    s3_instruction(c, 0x007fa25au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa25a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa25fu, 5u, 0x265b80e8ull, 0x0ull);
    {   /* 007fa25f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa264u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa264u);
    s3_instruction(c, 0x007fa264u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa264 MOV ECX,dword ptr [EBP + -0x10] */
L_007fa267: ;
    s3_instruction(c, 0x007fa267u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fa267 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa26au, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 007fa26a MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x007fa26du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 007fa26d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x007fa26fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fa26f SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fa272u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fa272 MOV EDI,ESP */
    s3_instruction(c, 0x007fa274u, 3u, 0xac75ffull, 0x0ull);
    {   /* 007fa274 PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa277u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007fa277 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa27au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa27a MOVSD */
    s3_instruction(c, 0x007fa27bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa27b MOVSD */
    s3_instruction(c, 0x007fa27cu, 1u, 0x53ull, 0x0ull);
    {   /* 007fa27c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa27du, 3u, 0x6e883ull, 0x0ull);
    {   /* 007fa27d SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x007fa280u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa280 MOVSD */
    s3_instruction(c, 0x007fa281u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa282u, 1u, 0x51ull, 0x0ull);
    {   /* 007fa282 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa283u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 007fa283 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x007fa286u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa286 MOVSD */
    s3_instruction(c, 0x007fa287u, 6u, 0x8092ffull, 0x0ull);
    {   /* 007fa287 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa28du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa28du);
    s3_instruction(c, 0x007fa28du, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa28d CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa28fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa29f; }  /* 007fa28f JGE 0x7fa29f */
    s3_instruction(c, 0x007fa291u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007fa291 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa296u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fa296 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa299u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa29au, 5u, 0x265b53e8ull, 0x0ull);
    {   /* 007fa29a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa29fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fa29fu);
L_007fa29f: ;
    s3_instruction(c, 0x007fa29fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007fa29f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa2a2u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa2a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2a3u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa2a3 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa2a7u, 5u, 0xffc08671e8ull, 0x0ull);
    {   /* 007fa2a7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa2acu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa2acu);
    s3_instruction(c, 0x007fa2acu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa2ac CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa2aeu, 1u, 0x59ull, 0x0ull);
    {   /* 007fa2ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa2afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa2b7; }  /* 007fa2af JGE 0x7fa2b7 */
    s3_instruction(c, 0x007fa2b1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa2b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2b2u, 5u, 0x265b2de8ull, 0x0ull);
    {   /* 007fa2b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa2b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa2b7u);
L_007fa2b7: ;
    s3_instruction(c, 0x007fa2b7u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa2b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2b8u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa2b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2b9u, 1u, 0x51ull, 0x0ull);
    {   /* 007fa2b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2bau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fa2ba MOV EAX,ESP */
    s3_instruction(c, 0x007fa2bcu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007fa2bc MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007fa2bfu, 5u, 0x57768ull, 0x0ull);
    {   /* 007fa2bf PUSH 0x577 */
        uint32_t v_ = 0x577u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa2c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2c5u, 5u, 0xfffa453be8ull, 0x0ull);
    {   /* 007fa2c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa2cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fa2cau);
    s3_instruction(c, 0x007fa2cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa2ca MOV ECX,EAX */
    s3_instruction(c, 0x007fa2ccu, 5u, 0xffc0bfc1e8ull, 0x0ull);
    {   /* 007fa2cc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa2d1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007fa2d1u);
    s3_instruction(c, 0x007fa2d1u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa2d1 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa2d4u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa2d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2d5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007fa2d5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fa2d8u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa2d8 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa2dcu, 5u, 0xffc0835ae8ull, 0x0ull);
    {   /* 007fa2dc CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa2e1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007fa2e1u);
    s3_instruction(c, 0x007fa2e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa2e1 MOV ECX,EAX */
    s3_instruction(c, 0x007fa2e3u, 5u, 0xffc0964de8ull, 0x0ull);
    {   /* 007fa2e3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa2e8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007fa2e8u);
    s3_instruction(c, 0x007fa2e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa2e8 MOV ECX,EAX */
    s3_instruction(c, 0x007fa2eau, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 007fa2ea MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x007fa2eeu, 5u, 0xffc08fbfe8ull, 0x0ull);
    {   /* 007fa2ee CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa2f3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007fa2f3u);
    s3_instruction(c, 0x007fa2f3u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fa2f3 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fa2f6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007fa2f6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa2f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa2f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa2fau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007fa2fa LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fa2fdu, 5u, 0xffc24225e8ull, 0x0ull);
    {   /* 007fa2fd CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa302u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007fa302u);
    s3_instruction(c, 0x007fa302u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa302 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa304u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa313; }  /* 007fa304 JGE 0x7fa313 */
    s3_instruction(c, 0x007fa306u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007fa306 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007fa30bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa313; }  /* 007fa30b JE 0x7fa313 */
    s3_instruction(c, 0x007fa30du, 1u, 0x50ull, 0x0ull);
    {   /* 007fa30d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa30eu, 5u, 0x265ad1e8ull, 0x0ull);
    {   /* 007fa30e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa313u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa313u);
L_007fa313: ;
    s3_instruction(c, 0x007fa313u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa313 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa316u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa317u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa317 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa31bu, 5u, 0xffc085fde8ull, 0x0ull);
    {   /* 007fa31b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa320u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa320u);
    s3_instruction(c, 0x007fa320u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa320 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa322u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa322 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa323u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa32b; }  /* 007fa323 JGE 0x7fa32b */
    s3_instruction(c, 0x007fa325u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa326u, 5u, 0x265ab9e8ull, 0x0ull);
    {   /* 007fa326 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa32bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa32bu);
L_007fa32b: ;
    s3_instruction(c, 0x007fa32bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fa32b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa32eu, 3u, 0x24498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x24u));  /* 007fa32e MOV ECX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x007fa331u, 2u, 0x66aull, 0x0ull);
    {   /* 007fa331 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa333u, 1u, 0x58ull, 0x0ull);
    {   /* 007fa333 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007fa334u, 2u, 0xc82bull, 0x0ull);
    {   /* 007fa334 SUB ECX,EAX */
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
    s3_instruction(c, 0x007fa336u, 2u, 0xc83bull, 0x0ull);
    {   /* 007fa336 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fa338u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fa338 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fa33bu, 6u, 0x858e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007fa3c6; }  /* 007fa33b JLE 0x7fa3c6 */
L_007fa341: ;
    s3_instruction(c, 0x007fa341u, 2u, 0x36aull, 0x0ull);
    {   /* 007fa341 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa343u, 5u, 0xb468ull, 0x0ull);
    {   /* 007fa343 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa348u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007fa348 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa34bu, 5u, 0xffc08c5be8ull, 0x0ull);
    {   /* 007fa34b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa350u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fa350u);
    s3_instruction(c, 0x007fa350u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa350 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fa353u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa353 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa355u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 007fa355 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x007fa359u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa368; }  /* 007fa359 JNE 0x7fa368 */
    s3_instruction(c, 0x007fa35bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa35b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa360u, 5u, 0x265a7fe8ull, 0x0ull);
    {   /* 007fa360 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa365u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa365u);
    s3_instruction(c, 0x007fa365u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa365 MOV EAX,dword ptr [EBP + -0x10] */
L_007fa368: ;
    s3_instruction(c, 0x007fa368u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa368 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa36au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fa36a SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fa36du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fa36d MOV EDI,ESP */
    s3_instruction(c, 0x007fa36fu, 3u, 0xd475ffull, 0x0ull);
    {   /* 007fa36f PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa372u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 007fa372 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa375u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa375 MOVSD */
    s3_instruction(c, 0x007fa376u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa376 MOVSD */
    s3_instruction(c, 0x007fa377u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa377 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa378u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fa378 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa37bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa37b MOVSD */
    s3_instruction(c, 0x007fa37cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa37c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa37du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007fa37d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007fa380u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa380 MOVSD */
    s3_instruction(c, 0x007fa381u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007fa381 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa387u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa387u);
    s3_instruction(c, 0x007fa387u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa387 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa389u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa399; }  /* 007fa389 JGE 0x7fa399 */
    s3_instruction(c, 0x007fa38bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007fa38b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa390u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fa390 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa393u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa394u, 5u, 0x265a59e8ull, 0x0ull);
    {   /* 007fa394 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa399u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fa399u);
L_007fa399: ;
    s3_instruction(c, 0x007fa399u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007fa399 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa39cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa39c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa39du, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa39d MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa3a1u, 5u, 0xffc08577e8ull, 0x0ull);
    {   /* 007fa3a1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa3a6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa3a6u);
    s3_instruction(c, 0x007fa3a6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa3a6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa3a8u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa3a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa3a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa3b1; }  /* 007fa3a9 JGE 0x7fa3b1 */
    s3_instruction(c, 0x007fa3abu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa3ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa3acu, 5u, 0x265a33e8ull, 0x0ull);
    {   /* 007fa3ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa3b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa3b1u);
L_007fa3b1: ;
    s3_instruction(c, 0x007fa3b1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fa3b1 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa3b4u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 007fa3b4 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x007fa3b7u, 3u, 0xc45ffull, 0x0ull);
    {   /* 007fa3b7 INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007fa3bau, 3u, 0x6e883ull, 0x0ull);
    {   /* 007fa3ba SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x007fa3bdu, 3u, 0xc4539ull, 0x0ull);
    {   /* 007fa3bd CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007fa3c0u, 6u, 0xffffff7b8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007fa341; }  /* 007fa3c0 JL 0x7fa341 */
L_007fa3c6: ;
    s3_instruction(c, 0x007fa3c6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fa3c6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa3c9u, 6u, 0x5b0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5b0u));  /* 007fa3c9 MOV EAX,dword ptr [ECX + 0x5b0] */
    s3_instruction(c, 0x007fa3cfu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 007fa3cf OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fa3d2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa3d2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa3d4u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 007fa3d4 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x007fa3d7u, 6u, 0x412840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fa7ef; }  /* 007fa3d7 JE 0x7fa7ef */
    s3_instruction(c, 0x007fa3ddu, 6u, 0x5b4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5b4u));  /* 007fa3dd MOV EAX,dword ptr [ECX + 0x5b4] */
    s3_instruction(c, 0x007fa3e3u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa3e3 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa3e5u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 007fa3e5 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x007fa3e8u, 6u, 0x401840full, 0x0ull);
    if (c->eflags_zf) { goto L_007fa7ef; }  /* 007fa3e8 JE 0x7fa7ef */
    s3_instruction(c, 0x007fa3eeu, 3u, 0xc45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 007fa3ee FILD dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa3f1u, 3u, 0x875daull, 0x0ull);
    {   /* 007fa3f1 FIDIV dword ptr [EBP + 0x8] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0x8u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x007fa3f4u, 6u, 0xb389880dd8ull, 0x0ull);
    {   /* 007fa3f4 FMUL float ptr [0xb38988] */
        double v_ = (double)rdf32(0xb38988u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x007fa3fau, 5u, 0x267c19e8ull, 0x0ull);
    {   /* 007fa3fa CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa3ffu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x007fa3ffu);
    s3_instruction(c, 0x007fa3ffu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007fa3ff MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007fa402u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 007fa402 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x007fa405u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 007fa405 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x007fa408u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007fa408 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa40bu, 5u, 0x75c68ull, 0x0ull);
    {   /* 007fa40b PUSH 0x75c */
        uint32_t v_ = 0x75cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa410u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa411u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 007fa411 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x007fa415u, 5u, 0xfffa43ebe8ull, 0x0ull);
    {   /* 007fa415 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa41au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fa41au);
    s3_instruction(c, 0x007fa41au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa41a MOV ECX,EAX */
    s3_instruction(c, 0x007fa41cu, 5u, 0xffc0c034e8ull, 0x0ull);
    {   /* 007fa41c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa421u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007fa421u);
    s3_instruction(c, 0x007fa421u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007fa421 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa423u, 2u, 0x16aull, 0x0ull);
    {   /* 007fa423 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa425u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa426u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007fa426 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007fa429u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa42au, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 007fa42a MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x007fa42eu, 5u, 0xffc4b718e8ull, 0x0ull);
    {   /* 007fa42e CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa433u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007fa433u);
    s3_instruction(c, 0x007fa433u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007fa433 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa436u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007fa436 ADD ESP,0xc */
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
    s3_instruction(c, 0x007fa439u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa439 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa43bu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 007fa43b MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x007fa43fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa44b; }  /* 007fa43f JE 0x7fa44b */
    s3_instruction(c, 0x007fa441u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007fa441 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007fa444u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa445u, 5u, 0xffc2e8c9e8ull, 0x0ull);
    {   /* 007fa445 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa44au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007fa44au);
    s3_instruction(c, 0x007fa44au, 1u, 0x59ull, 0x0ull);
    {   /* 007fa44a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007fa44b: ;
    s3_instruction(c, 0x007fa44bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007fa44b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa44eu, 5u, 0x75d68ull, 0x0ull);
    {   /* 007fa44e PUSH 0x75d */
        uint32_t v_ = 0x75du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa453u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa454u, 5u, 0xfffa43ace8ull, 0x0ull);
    {   /* 007fa454 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa459u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007fa459u);
    s3_instruction(c, 0x007fa459u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa459 MOV ECX,EAX */
    s3_instruction(c, 0x007fa45bu, 5u, 0xffc0bff5e8ull, 0x0ull);
    {   /* 007fa45b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa460u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007fa460u);
    s3_instruction(c, 0x007fa460u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007fa460 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa462u, 2u, 0x16aull, 0x0ull);
    {   /* 007fa462 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa464u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa465u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fa465 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fa468u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa468 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa469u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 007fa469 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x007fa46du, 5u, 0xffc4b6d9e8ull, 0x0ull);
    {   /* 007fa46d CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa472u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007fa472u);
    s3_instruction(c, 0x007fa472u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007fa472 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa475u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007fa475 ADD ESP,0xc */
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
    s3_instruction(c, 0x007fa478u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa478 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa47au, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 007fa47a MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x007fa47eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa48a; }  /* 007fa47e JE 0x7fa48a */
    s3_instruction(c, 0x007fa480u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007fa480 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007fa483u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa483 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa484u, 5u, 0xffc2e88ae8ull, 0x0ull);
    {   /* 007fa484 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa489u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007fa489u);
    s3_instruction(c, 0x007fa489u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa489 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007fa48a: ;
    s3_instruction(c, 0x007fa48au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007fa48a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007fa48fu, 1u, 0x56ull, 0x0ull);
    {   /* 007fa48f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa490u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 007fa490 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007fa496u, 5u, 0xffc08aeae8ull, 0x0ull);
    {   /* 007fa496 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa49bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa49bu);
    s3_instruction(c, 0x007fa49bu, 1u, 0x56ull, 0x0ull);
    {   /* 007fa49b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa49cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007fa49c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa49fu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 007fa49f MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x007fa4a3u, 5u, 0xffc08adde8ull, 0x0ull);
    {   /* 007fa4a3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa4a8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa4a8u);
    s3_instruction(c, 0x007fa4a8u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa4a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4a9u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa4a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4aau, 1u, 0x57ull, 0x0ull);
    {   /* 007fa4aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4abu, 3u, 0xd075ffull, 0x0ull);
    {   /* 007fa4ab PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4aeu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 007fa4ae MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x007fa4b2u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa4b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4b3u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa4b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4b4u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007fa4b4 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7fa4bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa4bau);
    s3_instruction(c, 0x007fa4bau, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007fa4ba SHL EAX,0x1 */
    s3_instruction(c, 0x007fa4bcu, 3u, 0x3c083ull, 0x0ull);
    {   /* 007fa4bc ADD EAX,0x3 */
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
    s3_instruction(c, 0x007fa4bfu, 3u, 0xfce083ull, 0x0ull);
    {   /* 007fa4bf AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fa4c2u, 5u, 0x266cc9e8ull, 0x0ull);
    {   /* 007fa4c2 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa4c7u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007fa4c7u);
    s3_instruction(c, 0x007fa4c7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fa4c7 MOV EAX,ESP */
    s3_instruction(c, 0x007fa4c9u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa4c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4cau, 1u, 0x53ull, 0x0ull);
    {   /* 007fa4ca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4cbu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 007fa4cb LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007fa4d1u, 1u, 0x51ull, 0x0ull);
    {   /* 007fa4d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4d2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 007fa4d2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa4d5u, 1u, 0x51ull, 0x0ull);
    {   /* 007fa4d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4d6u, 1u, 0x57ull, 0x0ull);
    {   /* 007fa4d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4d8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007fa4d8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007fa4dbu, 5u, 0xffc2dd46e8ull, 0x0ull);
    {   /* 007fa4db CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa4e0u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007fa4e0u);
    s3_instruction(c, 0x007fa4e0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa4e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4e1u, 5u, 0xffc706cce8ull, 0x0ull);
    {   /* 007fa4e1 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa4e6u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007fa4e6u);
    s3_instruction(c, 0x007fa4e6u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa4e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa4e7u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa4e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa4e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fa4e8 MOV ECX,ESP */
    s3_instruction(c, 0x007fa4eau, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007fa4ea MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007fa4edu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa4ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4eeu, 5u, 0xffc08e8fe8ull, 0x0ull);
    {   /* 007fa4ee CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa4f3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007fa4f3u);
    s3_instruction(c, 0x007fa4f3u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 007fa4f3 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007fa4f9u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa4f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa4fau, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 007fa4fa MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x007fa4feu, 5u, 0xffc0bf6fe8ull, 0x0ull);
    {   /* 007fa4fe CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa503u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007fa503u);
    s3_instruction(c, 0x007fa503u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa503 MOV ECX,EAX */
    s3_instruction(c, 0x007fa505u, 5u, 0xffc08176e8ull, 0x0ull);
    {   /* 007fa505 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa50au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007fa50au);
    s3_instruction(c, 0x007fa50au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa50a MOV ECX,EAX */
    s3_instruction(c, 0x007fa50cu, 5u, 0xffc09582e8ull, 0x0ull);
    {   /* 007fa50c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa511u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007fa511u);
    s3_instruction(c, 0x007fa511u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa511 MOV ECX,EAX */
    s3_instruction(c, 0x007fa513u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 007fa513 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x007fa517u, 5u, 0xffc08d96e8ull, 0x0ull);
    {   /* 007fa517 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa51cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007fa51cu);
    s3_instruction(c, 0x007fa51cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa51c CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa51eu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 007fa51e MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x007fa521u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 007fa521 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x007fa524u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa543; }  /* 007fa524 JE 0x7fa543 */
    s3_instruction(c, 0x007fa526u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007fa526 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007fa529u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa52au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007fa52a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fa52du, 5u, 0xffc23ff5e8ull, 0x0ull);
    {   /* 007fa52d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa532u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007fa532u);
    s3_instruction(c, 0x007fa532u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa532 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa534u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa543; }  /* 007fa534 JGE 0x7fa543 */
    s3_instruction(c, 0x007fa536u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007fa536 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007fa53bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa543; }  /* 007fa53b JE 0x7fa543 */
    s3_instruction(c, 0x007fa53du, 1u, 0x50ull, 0x0ull);
    {   /* 007fa53d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa53eu, 5u, 0x2658a1e8ull, 0x0ull);
    {   /* 007fa53e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa543u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa543u);
L_007fa543: ;
    s3_instruction(c, 0x007fa543u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 007fa543 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007fa549u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa54au, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 007fa54a MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x007fa54eu, 5u, 0xffc083cae8ull, 0x0ull);
    {   /* 007fa54e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa553u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa553u);
    s3_instruction(c, 0x007fa553u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa553 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa555u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa556u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa55e; }  /* 007fa556 JGE 0x7fa55e */
    s3_instruction(c, 0x007fa558u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa559u, 5u, 0x265886e8ull, 0x0ull);
    {   /* 007fa559 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa55eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa55eu);
L_007fa55e: ;
    s3_instruction(c, 0x007fa55eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007fa55e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007fa561u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa562u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 007fa562 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x007fa566u, 5u, 0xffc083b2e8ull, 0x0ull);
    {   /* 007fa566 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa56bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa56bu);
    s3_instruction(c, 0x007fa56bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa56b CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa56du, 1u, 0x59ull, 0x0ull);
    {   /* 007fa56d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa56eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa576; }  /* 007fa56e JGE 0x7fa576 */
    s3_instruction(c, 0x007fa570u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa571u, 5u, 0x26586ee8ull, 0x0ull);
    {   /* 007fa571 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa576u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa576u);
L_007fa576: ;
    s3_instruction(c, 0x007fa576u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007fa576 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007fa57cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa57c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa57du, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 007fa57d MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x007fa581u, 5u, 0xffc08397e8ull, 0x0ull);
    {   /* 007fa581 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa586u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa586u);
    s3_instruction(c, 0x007fa586u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa586 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa588u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa589u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa591; }  /* 007fa589 JGE 0x7fa591 */
    s3_instruction(c, 0x007fa58bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa58cu, 5u, 0x265853e8ull, 0x0ull);
    {   /* 007fa58c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa591u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa591u);
L_007fa591: ;
    s3_instruction(c, 0x007fa591u, 1u, 0x56ull, 0x0ull);
    {   /* 007fa591 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa592u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 007fa592 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007fa598u, 5u, 0xffc089e8e8ull, 0x0ull);
    {   /* 007fa598 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa59du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa59du);
    s3_instruction(c, 0x007fa59du, 1u, 0x56ull, 0x0ull);
    {   /* 007fa59d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa59eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 007fa59e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fa5a4u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 007fa5a4 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x007fa5a8u, 5u, 0xffc089d8e8ull, 0x0ull);
    {   /* 007fa5a8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa5adu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa5adu);
    s3_instruction(c, 0x007fa5adu, 1u, 0x53ull, 0x0ull);
    {   /* 007fa5ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5aeu, 1u, 0x53ull, 0x0ull);
    {   /* 007fa5ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5afu, 1u, 0x57ull, 0x0ull);
    {   /* 007fa5af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5b0u, 3u, 0x875ffull, 0x0ull);
    {   /* 007fa5b0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5b3u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 007fa5b3 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x007fa5b7u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa5b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5b8u, 1u, 0x53ull, 0x0ull);
    {   /* 007fa5b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5b9u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 007fa5b9 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x7fa5bfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa5bfu);
    s3_instruction(c, 0x007fa5bfu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 007fa5bf SHL EAX,0x1 */
    s3_instruction(c, 0x007fa5c1u, 3u, 0x3c083ull, 0x0ull);
    {   /* 007fa5c1 ADD EAX,0x3 */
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
    s3_instruction(c, 0x007fa5c4u, 3u, 0xfce083ull, 0x0ull);
    {   /* 007fa5c4 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fa5c7u, 5u, 0x266bc4e8ull, 0x0ull);
    {   /* 007fa5c7 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa5ccu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x007fa5ccu);
    s3_instruction(c, 0x007fa5ccu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007fa5cc MOV EAX,ESP */
    s3_instruction(c, 0x007fa5ceu, 1u, 0x53ull, 0x0ull);
    {   /* 007fa5ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5cfu, 1u, 0x53ull, 0x0ull);
    {   /* 007fa5cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5d0u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 007fa5d0 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007fa5d6u, 1u, 0x51ull, 0x0ull);
    {   /* 007fa5d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5d7u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 007fa5d7 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fa5ddu, 1u, 0x51ull, 0x0ull);
    {   /* 007fa5dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5deu, 1u, 0x57ull, 0x0ull);
    {   /* 007fa5de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007fa5e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fa5e3u, 5u, 0xffc2dc3ee8ull, 0x0ull);
    {   /* 007fa5e3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa5e8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007fa5e8u);
    s3_instruction(c, 0x007fa5e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa5e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5e9u, 5u, 0xffc705c4e8ull, 0x0ull);
    {   /* 007fa5e9 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa5eeu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x007fa5eeu);
    s3_instruction(c, 0x007fa5eeu, 1u, 0x59ull, 0x0ull);
    {   /* 007fa5ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa5efu, 1u, 0x59ull, 0x0ull);
    {   /* 007fa5ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa5f0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007fa5f0 MOV ECX,ESP */
    s3_instruction(c, 0x007fa5f2u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 007fa5f2 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x007fa5f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa5f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa5f6u, 5u, 0xffc08d87e8ull, 0x0ull);
    {   /* 007fa5f6 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa5fbu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x007fa5fbu);
    s3_instruction(c, 0x007fa5fbu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007fa5fb LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007fa601u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa602u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 007fa602 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x007fa606u, 5u, 0xffc0be67e8ull, 0x0ull);
    {   /* 007fa606 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa60bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007fa60bu);
    s3_instruction(c, 0x007fa60bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa60b MOV ECX,EAX */
    s3_instruction(c, 0x007fa60du, 5u, 0xffc0806ee8ull, 0x0ull);
    {   /* 007fa60d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa612u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007fa612u);
    s3_instruction(c, 0x007fa612u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa612 MOV ECX,EAX */
    s3_instruction(c, 0x007fa614u, 5u, 0xffc0947ae8ull, 0x0ull);
    {   /* 007fa614 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa619u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007fa619u);
    s3_instruction(c, 0x007fa619u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007fa619 MOV ECX,EAX */
    s3_instruction(c, 0x007fa61bu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 007fa61b MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x007fa61fu, 5u, 0xffc08c8ee8ull, 0x0ull);
    {   /* 007fa61f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa624u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007fa624u);
    s3_instruction(c, 0x007fa624u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa624 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa626u, 3u, 0x844589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[0]));  /* 007fa626 MOV dword ptr [EBP + -0x7c],EAX */
    s3_instruction(c, 0x007fa629u, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 007fa629 MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x007fa62cu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa64b; }  /* 007fa62c JE 0x7fa64b */
    s3_instruction(c, 0x007fa62eu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 007fa62e LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x007fa631u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa632u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 007fa632 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007fa635u, 5u, 0xffc23eede8ull, 0x0ull);
    {   /* 007fa635 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa63au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007fa63au);
    s3_instruction(c, 0x007fa63au, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa63a CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa63cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa64b; }  /* 007fa63c JGE 0x7fa64b */
    s3_instruction(c, 0x007fa63eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007fa63e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007fa643u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa64b; }  /* 007fa643 JE 0x7fa64b */
    s3_instruction(c, 0x007fa645u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa646u, 5u, 0x265799e8ull, 0x0ull);
    {   /* 007fa646 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa64bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa64bu);
L_007fa64b: ;
    s3_instruction(c, 0x007fa64bu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007fa64b LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007fa651u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa652u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 007fa652 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x007fa656u, 5u, 0xffc082c2e8ull, 0x0ull);
    {   /* 007fa656 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa65bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa65bu);
    s3_instruction(c, 0x007fa65bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa65b CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa65du, 1u, 0x59ull, 0x0ull);
    {   /* 007fa65d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa65eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa666; }  /* 007fa65e JGE 0x7fa666 */
    s3_instruction(c, 0x007fa660u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa661u, 5u, 0x26577ee8ull, 0x0ull);
    {   /* 007fa661 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa666u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa666u);
L_007fa666: ;
    s3_instruction(c, 0x007fa666u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007fa666 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fa66cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa66c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa66du, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 007fa66d MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x007fa671u, 5u, 0xffc082a7e8ull, 0x0ull);
    {   /* 007fa671 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa676u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa676u);
    s3_instruction(c, 0x007fa676u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa676 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa678u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa678 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa679u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa681; }  /* 007fa679 JGE 0x7fa681 */
    s3_instruction(c, 0x007fa67bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa67b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa67cu, 5u, 0x265763e8ull, 0x0ull);
    {   /* 007fa67c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa681u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa681u);
L_007fa681: ;
    s3_instruction(c, 0x007fa681u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007fa681 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007fa687u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa687 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa688u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 007fa688 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x007fa68cu, 5u, 0xffc0828ce8ull, 0x0ull);
    {   /* 007fa68c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa691u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa691u);
    s3_instruction(c, 0x007fa691u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa691 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa693u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa693 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa694u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa69c; }  /* 007fa694 JGE 0x7fa69c */
    s3_instruction(c, 0x007fa696u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa697u, 5u, 0x265748e8ull, 0x0ull);
    {   /* 007fa697 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa69cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa69cu);
L_007fa69c: ;
    s3_instruction(c, 0x007fa69cu, 3u, 0xe85d39ull, 0x0ull);
    {   /* 007fa69c CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x007fa69fu, 6u, 0x10e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007fa7b3; }  /* 007fa69f JLE 0x7fa7b3 */
    s3_instruction(c, 0x007fa6a5u, 7u, 0x20c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(0x2u));  /* 007fa6a5 MOV dword ptr [EBP + 0xc],0x2 */
L_007fa6ac: ;
    s3_instruction(c, 0x007fa6acu, 4u, 0x20c7d83ull, 0x0ull);
    {   /* 007fa6ac CMP dword ptr [EBP + 0xc],0x2 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007fa6b0u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa72b; }  /* 007fa6b0 JE 0x7fa72b */
    s3_instruction(c, 0x007fa6b2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007fa6b2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa6b5u, 3u, 0x24408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x24u));  /* 007fa6b5 MOV EAX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x007fa6b8u, 3u, 0x3e883ull, 0x0ull);
    {   /* 007fa6b8 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x007fa6bbu, 3u, 0xc4539ull, 0x0ull);
    {   /* 007fa6bb CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007fa6beu, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa72b; }  /* 007fa6be JE 0x7fa72b */
    s3_instruction(c, 0x007fa6c0u, 2u, 0x36aull, 0x0ull);
    {   /* 007fa6c0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa6c2u, 5u, 0xff68ull, 0x0ull);
    {   /* 007fa6c2 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa6c7u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 007fa6c7 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fa6cdu, 5u, 0xffc088d9e8ull, 0x0ull);
    {   /* 007fa6cd CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa6d2u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fa6d2u);
    s3_instruction(c, 0x007fa6d2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa6d2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fa6d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa6d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa6d7u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 007fa6d7 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x007fa6dbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa6ea; }  /* 007fa6db JNE 0x7fa6ea */
    s3_instruction(c, 0x007fa6ddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa6dd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa6e2u, 5u, 0x2656fde8ull, 0x0ull);
    {   /* 007fa6e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa6e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa6e7u);
    s3_instruction(c, 0x007fa6e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa6e7 MOV EAX,dword ptr [EBP + -0x10] */
L_007fa6ea: ;
    s3_instruction(c, 0x007fa6eau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa6ea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa6ecu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fa6ec SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fa6efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fa6ef MOV EDI,ESP */
    s3_instruction(c, 0x007fa6f1u, 3u, 0xa875ffull, 0x0ull);
    {   /* 007fa6f1 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa6f4u, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 007fa6f4 LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fa6fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa6fa MOVSD */
    s3_instruction(c, 0x007fa6fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa6fb MOVSD */
    s3_instruction(c, 0x007fa6fcu, 2u, 0x26aull, 0x0ull);
    {   /* 007fa6fc PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa6feu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fa6fe PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa701u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa701 MOVSD */
    s3_instruction(c, 0x007fa702u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa703u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007fa703 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007fa706u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa706 MOVSD */
    s3_instruction(c, 0x007fa707u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007fa707 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa70du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa70du);
    s3_instruction(c, 0x007fa70du, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa70d CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa70fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa71f; }  /* 007fa70f JGE 0x7fa71f */
    s3_instruction(c, 0x007fa711u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007fa711 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa716u, 3u, 0xe075ffull, 0x0ull);
    {   /* 007fa716 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa719u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa71au, 5u, 0x2656d3e8ull, 0x0ull);
    {   /* 007fa71a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa71fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fa71fu);
L_007fa71f: ;
    s3_instruction(c, 0x007fa71fu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 007fa71f MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x007fa723u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007fa723 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fa729u, 2u, 0x60ebull, 0x0ull);
    goto L_007fa78b;  /* 007fa729 JMP 0x7fa78b */
L_007fa72b: ;
    s3_instruction(c, 0x007fa72bu, 2u, 0x36aull, 0x0ull);
    {   /* 007fa72b PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa72du, 5u, 0xff68ull, 0x0ull);
    {   /* 007fa72d PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa732u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007fa732 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa735u, 5u, 0xffc08871e8ull, 0x0ull);
    {   /* 007fa735 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa73au);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fa73au);
    s3_instruction(c, 0x007fa73au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa73a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fa73du, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa73d CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa73fu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 007fa73f MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x007fa743u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa752; }  /* 007fa743 JNE 0x7fa752 */
    s3_instruction(c, 0x007fa745u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa745 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa74au, 5u, 0x265695e8ull, 0x0ull);
    {   /* 007fa74a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa74fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa74fu);
    s3_instruction(c, 0x007fa74fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa74f MOV EAX,dword ptr [EBP + -0x10] */
L_007fa752: ;
    s3_instruction(c, 0x007fa752u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa752 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa754u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007fa754 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007fa757u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007fa757 MOV EDI,ESP */
    s3_instruction(c, 0x007fa759u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 007fa759 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa75cu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 007fa75c LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa75fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa75f MOVSD */
    s3_instruction(c, 0x007fa760u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa760 MOVSD */
    s3_instruction(c, 0x007fa761u, 2u, 0x36aull, 0x0ull);
    {   /* 007fa761 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa763u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007fa763 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa766u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa766 MOVSD */
    s3_instruction(c, 0x007fa767u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa768u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 007fa768 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x007fa76bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007fa76b MOVSD */
    s3_instruction(c, 0x007fa76cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 007fa76c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa772u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa772u);
    s3_instruction(c, 0x007fa772u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa772 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa774u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa784; }  /* 007fa774 JGE 0x7fa784 */
    s3_instruction(c, 0x007fa776u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007fa776 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa77bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 007fa77b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa77eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa77e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa77fu, 5u, 0x26566ee8ull, 0x0ull);
    {   /* 007fa77f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa784u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007fa784u);
L_007fa784: ;
    s3_instruction(c, 0x007fa784u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 007fa784 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x007fa788u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa788 LEA EAX,dword ptr [EBP + -0x50] */
L_007fa78b: ;
    s3_instruction(c, 0x007fa78bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa78b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa78cu, 5u, 0xffc0818ce8ull, 0x0ull);
    {   /* 007fa78c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa791u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa791u);
    s3_instruction(c, 0x007fa791u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa791 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa793u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa793 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa794u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa79c; }  /* 007fa794 JGE 0x7fa79c */
    s3_instruction(c, 0x007fa796u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa796 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa797u, 5u, 0x265648e8ull, 0x0ull);
    {   /* 007fa797 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa79cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa79cu);
L_007fa79c: ;
    s3_instruction(c, 0x007fa79cu, 3u, 0xc45ffull, 0x0ull);
    {   /* 007fa79c INC dword ptr [EBP + 0xc] */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007fa79fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007fa79f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa7a2u, 3u, 0xfec083ull, 0x0ull);
    {   /* 007fa7a2 ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x007fa7a5u, 3u, 0xe8453bull, 0x0ull);
    {   /* 007fa7a5 CMP EAX,dword ptr [EBP + -0x18] */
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
    s3_instruction(c, 0x007fa7a8u, 6u, 0xfffffefe8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007fa6ac; }  /* 007fa7a8 JL 0x7fa6ac */
    s3_instruction(c, 0x007fa7aeu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007fa7ae MOV ESI,0xbf6300 */
L_007fa7b3: ;
    s3_instruction(c, 0x007fa7b3u, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 007fa7b3 MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x007fa7b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa7b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa7b8u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 007fa7b8 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x007fa7bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa7c4; }  /* 007fa7bc JE 0x7fa7c4 */
    s3_instruction(c, 0x007fa7beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa7be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa7c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa7c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa7c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa7c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa7c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa7c4u);
L_007fa7c4: ;
    s3_instruction(c, 0x007fa7c4u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 007fa7c4 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007fa7c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa7c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa7c9u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 007fa7c9 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x007fa7cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa7d5; }  /* 007fa7cd JE 0x7fa7d5 */
    s3_instruction(c, 0x007fa7cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa7cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa7d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa7d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa7d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa7d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa7d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa7d5u);
L_007fa7d5: ;
    s3_instruction(c, 0x007fa7d5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007fa7d5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fa7d8u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 007fa7d8 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x007fa7dcu, 5u, 0xffc0bafee8ull, 0x0ull);
    {   /* 007fa7dc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa7e1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007fa7e1u);
    s3_instruction(c, 0x007fa7e1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 007fa7e1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007fa7e4u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa7e4 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa7e8u, 5u, 0xffc0baf2e8ull, 0x0ull);
    {   /* 007fa7e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa7edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007fa7edu);
    s3_instruction(c, 0x007fa7edu, 2u, 0x5ebull, 0x0ull);
    goto L_007fa7f4;  /* 007fa7ed JMP 0x7fa7f4 */
L_007fa7ef: ;
    s3_instruction(c, 0x007fa7efu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007fa7ef MOV ESI,0xbf6300 */
L_007fa7f4: ;
    s3_instruction(c, 0x007fa7f4u, 2u, 0x36aull, 0x0ull);
    {   /* 007fa7f4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa7f6u, 2u, 0xfe6aull, 0x0ull);
    {   /* 007fa7f6 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa7f8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007fa7f8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa7fbu, 5u, 0xffc087abe8ull, 0x0ull);
    {   /* 007fa7fb CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa800u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007fa800u);
    s3_instruction(c, 0x007fa800u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fa800 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa803u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007fa803 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fa806u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa807u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 007fa807 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x007fa80bu, 5u, 0xffc2bdf4e8ull, 0x0ull);
    {   /* 007fa80b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa810u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fa810u);
    s3_instruction(c, 0x007fa810u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007fa810 MOV EDI,EAX */
    s3_instruction(c, 0x007fa812u, 2u, 0x1f39ull, 0x0ull);
    {   /* 007fa812 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x007fa814u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 007fa814 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x007fa818u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa824; }  /* 007fa818 JNE 0x7fa824 */
    s3_instruction(c, 0x007fa81au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa81a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa81fu, 5u, 0x2655c0e8ull, 0x0ull);
    {   /* 007fa81f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa824u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa824u);
L_007fa824: ;
    s3_instruction(c, 0x007fa824u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 007fa824 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x007fa826u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa826 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa829u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa82au, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007fa82a LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa82du, 1u, 0x50ull, 0x0ull);
    {   /* 007fa82d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa82eu, 5u, 0xffc19bc8e8ull, 0x0ull);
    {   /* 007fa82e CALL 0x4143fb */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa833u);
        recomp_call(c, 0x4143fbu);
    }
    s3_verify_return(c, 0x007fa833u);
    s3_instruction(c, 0x007fa833u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007fa833 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa836u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa836 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa838u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa840; }  /* 007fa838 JE 0x7fa840 */
    s3_instruction(c, 0x007fa83au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa83a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa83cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa83c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa83du, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa83d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa840u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa840u);
L_007fa840: ;
    s3_instruction(c, 0x007fa840u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007fa840 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007fa843u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa843 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa845u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 007fa845 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x007fa849u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa851; }  /* 007fa849 JE 0x7fa851 */
    s3_instruction(c, 0x007fa84bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa84b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa84du, 1u, 0x50ull, 0x0ull);
    {   /* 007fa84d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa84eu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa84e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa851u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa851u);
L_007fa851: ;
    s3_instruction(c, 0x007fa851u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa851 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa854u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa855u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa855 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa859u, 5u, 0xffc080bfe8ull, 0x0ull);
    {   /* 007fa859 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa85eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa85eu);
    s3_instruction(c, 0x007fa85eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa85e CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa860u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa860 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa861u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa869; }  /* 007fa861 JGE 0x7fa869 */
    s3_instruction(c, 0x007fa863u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa864u, 5u, 0x26557be8ull, 0x0ull);
    {   /* 007fa864 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa869u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa869u);
L_007fa869: ;
    s3_instruction(c, 0x007fa869u, 1u, 0x56ull, 0x0ull);
    {   /* 007fa869 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa86au, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 007fa86a LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007fa870u, 5u, 0xffc08710e8ull, 0x0ull);
    {   /* 007fa870 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa875u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa875u);
    s3_instruction(c, 0x007fa875u, 1u, 0x56ull, 0x0ull);
    {   /* 007fa875 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa876u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 007fa876 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fa87cu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 007fa87c MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x007fa880u, 5u, 0xffc08700e8ull, 0x0ull);
    {   /* 007fa880 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa885u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa885u);
    s3_instruction(c, 0x007fa885u, 1u, 0x56ull, 0x0ull);
    {   /* 007fa885 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa886u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 007fa886 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007fa88cu, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 007fa88c MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x007fa890u, 5u, 0xffc086f0e8ull, 0x0ull);
    {   /* 007fa890 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa895u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa895u);
    s3_instruction(c, 0x007fa895u, 1u, 0x56ull, 0x0ull);
    {   /* 007fa895 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa896u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 007fa896 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fa89cu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 007fa89c MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x007fa8a0u, 5u, 0xffc086e0e8ull, 0x0ull);
    {   /* 007fa8a0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa8a5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa8a5u);
    s3_instruction(c, 0x007fa8a5u, 1u, 0x56ull, 0x0ull);
    {   /* 007fa8a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8a6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 007fa8a6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa8a9u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 007fa8a9 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x007fa8adu, 5u, 0xffc086d3e8ull, 0x0ull);
    {   /* 007fa8ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa8b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007fa8b2u);
    s3_instruction(c, 0x007fa8b2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007fa8b2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007fa8b5u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 007fa8b5 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa8b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa8b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8b9u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 007fa8b9 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x007fa8bdu, 5u, 0xffc2bd42e8ull, 0x0ull);
    {   /* 007fa8bd CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa8c2u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x007fa8c2u);
    s3_instruction(c, 0x007fa8c2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007fa8c2 MOV ESI,EAX */
    s3_instruction(c, 0x007fa8c4u, 2u, 0x1e39ull, 0x0ull);
    {   /* 007fa8c4 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007fa8c6u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 007fa8c6 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x007fa8cau, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007fa8d6; }  /* 007fa8ca JNE 0x7fa8d6 */
    s3_instruction(c, 0x007fa8ccu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007fa8cc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8d1u, 5u, 0x26550ee8ull, 0x0ull);
    {   /* 007fa8d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa8d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa8d6u);
L_007fa8d6: ;
    s3_instruction(c, 0x007fa8d6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007fa8d6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007fa8d8u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007fa8d8 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007fa8deu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa8de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8dfu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007fa8df LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fa8e5u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa8e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8e6u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007fa8e6 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007fa8ecu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa8ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8edu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007fa8ed LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fa8f3u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa8f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8f4u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa8f4 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa8f7u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa8f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8f8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007fa8f8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa8fbu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007fa8fb LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007fa901u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa901 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa902u, 5u, 0xffc2c2a4e8ull, 0x0ull);
    {   /* 007fa902 CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa907u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x007fa907u);
    s3_instruction(c, 0x007fa907u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007fa907 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007fa90du, 1u, 0x50ull, 0x0ull);
    {   /* 007fa90d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa90eu, 5u, 0xffc0800ae8ull, 0x0ull);
    {   /* 007fa90e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa913u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa913u);
    s3_instruction(c, 0x007fa913u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa913 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa915u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa915 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa916u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa91e; }  /* 007fa916 JGE 0x7fa91e */
    s3_instruction(c, 0x007fa918u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa918 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa919u, 5u, 0x2654c6e8ull, 0x0ull);
    {   /* 007fa919 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa91eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa91eu);
L_007fa91e: ;
    s3_instruction(c, 0x007fa91eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007fa91e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007fa921u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa921 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa923u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 007fa923 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x007fa927u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa92f; }  /* 007fa927 JE 0x7fa92f */
    s3_instruction(c, 0x007fa929u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa929 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa92bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa92b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa92cu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa92c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa92fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa92fu);
L_007fa92f: ;
    s3_instruction(c, 0x007fa92fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 007fa92f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x007fa932u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa933u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 007fa933 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x007fa937u, 5u, 0xffc07fe1e8ull, 0x0ull);
    {   /* 007fa937 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa93cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa93cu);
    s3_instruction(c, 0x007fa93cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa93c CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa93eu, 1u, 0x59ull, 0x0ull);
    {   /* 007fa93e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa93fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa947; }  /* 007fa93f JGE 0x7fa947 */
    s3_instruction(c, 0x007fa941u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa942u, 5u, 0x26549de8ull, 0x0ull);
    {   /* 007fa942 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa947u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa947u);
L_007fa947: ;
    s3_instruction(c, 0x007fa947u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007fa947 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007fa94du, 1u, 0x50ull, 0x0ull);
    {   /* 007fa94d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa94eu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 007fa94e MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x007fa952u, 5u, 0xffc07fc6e8ull, 0x0ull);
    {   /* 007fa952 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa957u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa957u);
    s3_instruction(c, 0x007fa957u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa957 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa959u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa959 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa95au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa962; }  /* 007fa95a JGE 0x7fa962 */
    s3_instruction(c, 0x007fa95cu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa95c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa95du, 5u, 0x265482e8ull, 0x0ull);
    {   /* 007fa95d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa962u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa962u);
L_007fa962: ;
    s3_instruction(c, 0x007fa962u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 007fa962 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x007fa968u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa968 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa969u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 007fa969 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x007fa96du, 5u, 0xffc07fabe8ull, 0x0ull);
    {   /* 007fa96d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa972u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa972u);
    s3_instruction(c, 0x007fa972u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa972 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa974u, 1u, 0x59ull, 0x0ull);
    {   /* 007fa974 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa975u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa97d; }  /* 007fa975 JGE 0x7fa97d */
    s3_instruction(c, 0x007fa977u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa977 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa978u, 5u, 0x265467e8ull, 0x0ull);
    {   /* 007fa978 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa97du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa97du);
L_007fa97d: ;
    s3_instruction(c, 0x007fa97du, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007fa97d LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007fa983u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa984u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 007fa984 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x007fa988u, 5u, 0xffc07f90e8ull, 0x0ull);
    {   /* 007fa988 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa98du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa98du);
    s3_instruction(c, 0x007fa98du, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa98d CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa98fu, 1u, 0x59ull, 0x0ull);
    {   /* 007fa98f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa990u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa998; }  /* 007fa990 JGE 0x7fa998 */
    s3_instruction(c, 0x007fa992u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa992 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa993u, 5u, 0x26544ce8ull, 0x0ull);
    {   /* 007fa993 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa998u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa998u);
L_007fa998: ;
    s3_instruction(c, 0x007fa998u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 007fa998 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007fa99eu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa99e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa99fu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007fa99f MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007fa9a3u, 5u, 0xffc07f75e8ull, 0x0ull);
    {   /* 007fa9a3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa9a8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007fa9a8u);
    s3_instruction(c, 0x007fa9a8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa9a8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa9aau, 1u, 0x59ull, 0x0ull);
    {   /* 007fa9aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007fa9abu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007fa9b3; }  /* 007fa9ab JGE 0x7fa9b3 */
    s3_instruction(c, 0x007fa9adu, 1u, 0x50ull, 0x0ull);
    {   /* 007fa9ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa9aeu, 5u, 0x265431e8ull, 0x0ull);
    {   /* 007fa9ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fa9b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007fa9b3u);
L_007fa9b3: ;
    s3_instruction(c, 0x007fa9b3u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 007fa9b3 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007fa9b6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa9b6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa9b8u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007fa9b8 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007fa9bcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa9c4; }  /* 007fa9bc JE 0x7fa9c4 */
    s3_instruction(c, 0x007fa9beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa9be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa9c0u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa9c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa9c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa9c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa9c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa9c4u);
L_007fa9c4: ;
    s3_instruction(c, 0x007fa9c4u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 007fa9c4 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007fa9c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa9c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa9c9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007fa9c9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007fa9cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa9d5; }  /* 007fa9cd JE 0x7fa9d5 */
    s3_instruction(c, 0x007fa9cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa9cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa9d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa9d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa9d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa9d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa9d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa9d5u);
L_007fa9d5: ;
    s3_instruction(c, 0x007fa9d5u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007fa9d5 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007fa9d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa9d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa9dau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007fa9da MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007fa9ddu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa9e5; }  /* 007fa9dd JE 0x7fa9e5 */
    s3_instruction(c, 0x007fa9dfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa9df MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa9e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa9e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa9e2u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa9e2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa9e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa9e5u);
L_007fa9e5: ;
    s3_instruction(c, 0x007fa9e5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007fa9e5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007fa9e8u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fa9e8 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fa9ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 007fa9ec CMP EAX,EBX */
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
    s3_instruction(c, 0x007fa9eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fa9f6; }  /* 007fa9ee JE 0x7fa9f6 */
    s3_instruction(c, 0x007fa9f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fa9f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fa9f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007fa9f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fa9f3u, 3u, 0x851ffull, 0x0ull);
    {   /* 007fa9f3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fa9f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fa9f6u);
L_007fa9f6: ;
    s3_instruction(c, 0x007fa9f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fa9f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fa9f9u, 6u, 0xffffff04a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff04u);  /* 007fa9f9 LEA ESP,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x007fa9ffu, 1u, 0x5full, 0x0ull);
    {   /* 007fa9ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007faa00u, 1u, 0x5eull, 0x0ull);
    {   /* 007faa00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007faa01u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007faa01 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007faa08u, 1u, 0x5bull, 0x0ull);
    {   /* 007faa08 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007faa09u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007faa09 LEAVE */
    s3_instruction(c, 0x007faa0au, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007faa0a RET 0x8 */
}
